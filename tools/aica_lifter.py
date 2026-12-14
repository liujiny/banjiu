"""Compile frequently executed ARM sound-driver blocks for the Banjiu AICA core.

Keep the input driver and the emitted include outside the source tree. The
profile contains addresses and the original driver digest, not guest code.
"""

import argparse
import hashlib
import json
import struct
from collections import Counter
from pathlib import Path


def driver(path):
    data = path.read_bytes()
    if not 64 < len(data) <= 0x200040 or len(data) % 4:
        raise ValueError("Expected an aligned SDRV image with a 32-byte header")
    if (
        data[:4] != b"SDRV"
        or struct.unpack_from("<I", data, 8)[0] != len(data)
        or struct.unpack_from("<I", data, 24)[0] != len(data) - 64
    ):
        raise ValueError("Unsupported sound driver header")
    return hashlib.sha256(data).hexdigest(), data[32:-32]


def hot_addresses(paths, image, limit):
    """Read H <pc hex> <word hex> <count> <changes> from each interpreter trace."""
    counts = Counter()
    unstable = set()
    for path in paths:
        for line in path.read_text(encoding="utf-8").splitlines():
            if not line.startswith("H "):
                continue
            _, pc, opcode, count, changed = line.split()
            pc = int(pc, 16)
            if pc < 0 or pc % 4 or pc + 4 > len(image):
                continue
            if int(changed) or int(opcode, 16) != word(image, pc):
                unstable.add(pc)
            counts[pc] += int(count)
    return sorted(
        pc for pc, n in counts.most_common(limit) if pc not in unstable and n > 0
    )


def word(image, pc):
    if type(pc) is not int or pc < 0 or pc % 4 or pc + 4 > len(image):
        raise ValueError(f"Bad profile offset {pc!r}")
    return struct.unpack_from("<I", image, pc)[0]


def target(pc, op):
    offset = op & 0xFFFFFF
    if offset >= 0x800000:
        offset -= 0x1000000
    return (pc + 8 + 4 * offset) & 0xFFFFFFFF


def kind(op):
    group = op >> 25 & 7
    rd, rn = op >> 12 & 15, op >> 16 & 15
    if group == 5:
        return "branch"
    if rd == 15:
        return None
    if group == 2 and rn != 15:
        return "load" if op & (1 << 20) else "store"
    if group not in (0, 1):
        return None
    # Leave PSR access, multiplies and halfword operations to arm_step.
    if op & 0x0DB0F000 == 0x0120F000 or op & 0x0FBF0FFF == 0x010F0000:
        return None
    # Register shifts read Rs directly. R15 changes inside a block.
    if group == 0 and op & 16 and (op & 128 or op >> 8 & 15 == 15):
        return None
    return "alu"


def blocks(image, offsets):
    ops = {pc: word(image, pc) for pc in offsets}
    targets = {target(pc, op) for pc, op in ops.items() if kind(op) == "branch"}
    current = []
    for pc, op in sorted(ops.items()):
        if not kind(op):
            continue
        if current and (pc != current[-1][0] + 4 or pc in targets):
            if len(current) >= 2:
                yield current
            current = []
        current.append((pc, op))
        # All stores terminate a block, even stores into code or the AICA MMIO range.
        if len(current) >= 12 or kind(op) in ("branch", "store"):
            if len(current) >= 2:
                yield current
            current = []
    if len(current) >= 2:
        yield current


def instruction(pc, op):
    rn, rd = op >> 16 & 15, op >> 12 & 15
    a, dst = f"g_arm.r[{rn}]", f"g_arm.r[{rd}]"
    category = kind(op)
    if category == "branch":
        link = f"g_arm.r[14]={pc + 4}u; " if op & (1 << 24) else ""
        return link + f"g_arm.r[15]={target(pc, op)}u;"
    if category in ("load", "store"):
        width = 8 if op & (1 << 22) else 32
        sign = "+" if op & (1 << 23) else "-"
        pre = op & (1 << 24)
        addr = "ea" if pre else a
        update = f"{a}=ea; " if not pre or op & (1 << 21) else ""
        init = f"uint32_t ea=({a} {sign} {op & 4095}u),addr={addr}; "
        if category == "load":
            return init + update + f"{dst}=arm_read{width}(addr);"
        return init + f"arm_write{width}(addr,(uint{width}_t){dst}); " + update
    if category != "alu":
        raise ValueError("Unsupported opcode")
    if rn == 15:
        reg_shift = not op & (1 << 25) and op & 16
        a = f"{pc + (12 if reg_shift else 8)}u"
    opcode, flags = op >> 21 & 15, op >> 20 & 1
    write = opcode not in (8, 9, 10, 11)
    logic = {
        0: a + "&b",
        1: a + "^b",
        8: a + "&b",
        9: a + "^b",
        12: a + "|b",
        13: "b",
        14: a + "&~b",
        15: "~b",
    }
    code = f"uint32_t c=0u,b=arm_barrel_shift(0x{op:08X}u,{pc + 8}u,&c); "
    update = ""
    if opcode in logic:
        expr = logic[opcode]
        if flags:
            update = (
                "g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|"
                "(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); "
            )
    else:
        args = "b," + a if opcode in (3, 7) else a + ",b"
        fn = "add" if opcode in (4, 5, 11) else "sub"
        carry = "0u" if fn == "add" else "1u"
        if opcode in (5, 6, 7):
            carry = "((g_arm.cpsr & CPSR_C)!=0)"
        expr = f"arm_{fn}_flags({args},{carry},{int(flags or not write)})"
    return (
        code + f"uint32_t z={expr}; " + update + (dst + "=z;" if write else "(void)z;")
    )


def statements(block, indent):
    for pc, op in block:
        cond = op >> 28
        check = "" if cond == 14 else f"if(arm_cond_ok({cond}u)) "
        yield indent + check + "{ " + instruction(pc, op) + " }"


def paired_loop(first, heads):
    """Only join a conditional backedge when FIQ is masked and pending.

    Without a pending interrupt, each backward branch is visible to the
    idle observer. Stores could change the instructions, MMIO or IRQ line.
    """
    p = first[0][0]
    u, branch = first[-1]
    q = target(u, branch)
    if kind(branch) != "branch" or q <= p or q not in heads:
        return []
    second = heads[q]
    v, back = second[-1]
    if kind(back) != "branch" or target(v, back) != p:
        return []
    if any(kind(op) == "store" for pc, op in first + second):
        return []
    n, m = len(first), len(second)
    guard = " && ".join(f"words[{pc // 4}]==0x{op:08X}u" for pc, op in first + second)
    return [
        f"        if(room>={n + m}u && g_intreq && ({guard})){{",
        "            unsigned done=0;",
        "            do {",
        f"                *last={u}u; done+={n}u; g_arm.r[15]={u + 4}u;",
        *statements(first, "            "),
        f"                if(g_arm.r[15]!={q}u)break;",
        f"                *last={v}u; done+={m}u; g_arm.r[15]={v + 4}u;",
        *statements(second, "            "),
        f"            }}while(g_arm.r[15]=={p}u && room-done>={n + m}u);",
        "            g_arm.insns+=done;",
        "            return done;",
        "        }",
    ]


def generate(selected):
    heads = {b[0][0]: b for b in selected}
    lines = [
        "static unsigned arm_native(unsigned p,unsigned room,unsigned *last) {",
        "    const uint32_t *words=(const uint32_t*)g_dc_bus.aica_ram;",
        "    if(g_intreq && !(g_arm.cpsr & CPSR_F))return 0;",
        "    switch(p) {",
    ]
    for block in selected:
        pc, end = block[0][0], block[-1][0]
        size = len(block)
        guards = " || ".join(f"words[{ip // 4}]!=0x{op:08X}u" for ip, op in block)
        lines.extend(
            [
                f"    case {pc}u:",
                *paired_loop(block, heads),
                f"        if(room<{size}u || {guards})return 0;",
                f"        *last={end}u; g_arm.insns+={size}u; g_arm.r[15]={end + 4}u;",
            ]
        )
        lines.extend(statements(block, "        "))
        lines.append(f"        return {size}u;")
    lines.extend(["    default: return 0;", "    }", "}"])
    return "\n".join(lines) + "\n"


def compile_driver(path, profile):
    digest, image = driver(path)
    info = json.loads(profile.read_text(encoding="ascii"))
    if digest != info["sha256"]:
        raise ValueError("Driver differs from the training input")
    selected = list(blocks(image, info["offsets"]))
    if not selected:
        raise ValueError("No suitable blocks")
    return generate(selected)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("driver", type=Path)
    parser.add_argument("profile", type=Path)
    parser.add_argument(
        "--train", type=Path, nargs="+", help="Interpreter traces in replay order"
    )
    parser.add_argument("--limit", type=int, default=256)
    args = parser.parse_args()
    if args.train:
        digest, image = driver(args.driver)
        offsets = hot_addresses(args.train, image, args.limit)
        if not list(blocks(image, offsets)):
            parser.error("No valid instruction blocks in traces")
        with args.profile.open("x", encoding="ascii") as out:
            json.dump({"sha256": digest, "offsets": offsets}, out, indent=2)
            out.write("\n")
    else:
        print(compile_driver(args.driver, args.profile), end="")
