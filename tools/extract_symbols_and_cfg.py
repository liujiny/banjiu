#!/usr/bin/env python3
"""
Detailed symbol & subsystem extraction for Phase 0:
1. Disassemble main() (0x8C056A20) and its init/loop callees
2. Disassemble all BIOS syscall wrappers (0x8C04B140..0x8C04B790, 0x8C04C280..0x8C04C300)
3. Inspect Kamui2 / Ninja2 vertex & TA PCW submission patterns (check Modifier Volume, blend modes, vertex types)
4. Inspect SD2 / Manatee host API calls from game code (0x8C056000..0x8C0CA2F4)
5. Build clean recursive-descent CFG + function list & indirect jump census
"""

from __future__ import annotations

import collections
import struct
import sys
from pathlib import Path
from typing import Dict, List, Set, Tuple

sys.path.insert(0, str(Path(__file__).resolve().parent))
from sh4_lifter.decoder import decode_sh4

BASE_ADDR = 0x8C010000
CODE_END = 0x8C0CA2F4


def u32(data: bytes, addr: int) -> int:
    return struct.unpack_from("<I", data, addr - BASE_ADDR)[0]


def u16(data: bytes, addr: int) -> int:
    return struct.unpack_from("<H", data, addr - BASE_ADDR)[0]


def cstr(data: bytes, addr: int, max_len: int = 48) -> str:
    off = addr - BASE_ADDR
    if off < 0 or off >= len(data):
        return ""
    end = data.find(b"\x00", off, min(len(data), off + max_len))
    if end <= off:
        return ""
    raw = data[off:end]
    if all(32 <= b < 127 for b in raw):
        return raw.decode("ascii")
    return ""


def disasm_func(data: bytes, start_pc: int, max_insns: int = 120) -> List[int]:
    """Disassemble a function stopping at literal pools or next function, returning referenced call targets."""
    bin_end = BASE_ADDR + len(data)
    pools: Set[int] = set()
    targets: List[int] = []
    pc = start_pc
    count = 0
    seen_rts = False
    while count < max_insns and pc + 2 <= bin_end:
        if pc in pools:
            pc += 2
            continue
        op = u16(data, pc)
        ins = decode_sh4(pc, op)
        extra = ""
        if ins.mnemonic == "MOV.L" and ins.target is not None and pc + 4 <= ins.target <= min(pc + 1028, bin_end - 4):
            pools.add(ins.target)
            pools.add(ins.target + 2)
            val = u32(data, ins.target)
            s = cstr(data, val)
            if s:
                extra = f'  ; = 0x{val:08X} "{s}"'
            else:
                extra = f"  ; = 0x{val:08X}"
            if BASE_ADDR <= val < CODE_END and (val & 1) == 0:
                targets.append(val)
        elif ins.mnemonic == "MOV.W" and ins.target is not None and pc + 4 <= ins.target <= min(pc + 516, bin_end - 2):
            pools.add(ins.target)
            val = u16(data, ins.target)
            extra = f"  ; = 0x{val:04X}"
        elif ins.mnemonic == "BSR" and ins.target is not None:
            targets.append(ins.target)
        print(f"  0x{pc:08X}: {op:04X}  {ins.format()}{extra}")
        count += 1
        pc += 2
        if ins.mnemonic == "RTS":
            # print delay slot too
            if pc + 2 <= bin_end:
                op2 = u16(data, pc)
                ins2 = decode_sh4(pc, op2)
                print(f"  0x{pc:08X}: {op2:04X}  {ins2.format()}  ; [delay]")
            seen_rts = True
            # Check if there are forward branches beyond pc+2? Simple stop here for overview
            break
    return targets


def build_cfg_and_functions(data: bytes) -> Tuple[Set[int], Dict[int, Set[int]], Dict[int, int]]:
    """
    Accurate SH-4 code/data separation using recursive-descent CFG seeded from:
    - Entrypoint 0x8C010000
    - All aligned 32-bit pointers in data/literal pools pointing into code region with valid prologue or BSR/JSR targets
    Returns (code_pcs, call_graph_edges, literal_pool_map).
    """
    bin_end = BASE_ADDR + len(data)

    # Pass 1: Seed from entrypoint and scan literal pools reachable via BFS
    visited_code: Set[int] = set()
    pool_bytes: Set[int] = set()
    func_entries: Set[int] = {0x8C010000, 0x8C010068, 0x8C01009C, 0x8C056A20}
    queue: collections.deque[int] = collections.deque(func_entries)

    # Also seed from known prologue patterns inside 0x8C010000..CODE_END:
    # STS.L PR, @-R15 (0x4F22) at function start or preceded by MOV.L R8..R14, @-R15 (0x2F86..0x2FE6)
    def explore_from(seeds: List[int]) -> None:
        q = collections.deque(s for s in seeds if BASE_ADDR <= s < CODE_END and (s & 1) == 0)
        while q:
            pc = q.popleft()
            if pc in visited_code or pc in pool_bytes or pc < BASE_ADDR or pc >= CODE_END:
                continue
            visited_code.add(pc)
            op = u16(data, pc)
            ins = decode_sh4(pc, op)
            if ins.mnemonic == "ILLEGAL":
                visited_code.discard(pc)
                continue

            # Record literal pools
            if ins.mnemonic == "MOV.L" and ins.target is not None and pc + 4 <= ins.target <= min(pc + 1028, bin_end - 4):
                pool_bytes.add(ins.target)
                pool_bytes.add(ins.target + 2)
                val = u32(data, ins.target)
                # If loaded into register right before JSR/JMP or stored as callback, remember candidate
                if BASE_ADDR <= val < CODE_END and (val & 1) == 0:
                    # Check if next few instructions have JSR @Rn or JMP @Rn
                    for delta in (2, 4, 6, 8, 10):
                        if pc + delta + 2 <= CODE_END:
                            op_n = u16(data, pc + delta)
                            ins_n = decode_sh4(pc + delta, op_n)
                            if ins_n.mnemonic in ("JSR", "JMP") and ins_n.rm == ins.rn:
                                func_entries.add(val)
                                q.append(val)
                                break
            elif ins.mnemonic == "MOV.W" and ins.target is not None and pc + 4 <= ins.target <= min(pc + 516, bin_end - 2):
                pool_bytes.add(ins.target)

            # Control flow
            if ins.flow == "seq":
                q.append(pc + 2)
            elif ins.flow == "cond_branch":
                if ins.has_delay_slot:
                    visited_code.add(pc + 2)
                    q.append(pc + 4)
                else:
                    q.append(pc + 2)
                if ins.target is not None:
                    q.append(ins.target)
            elif ins.flow == "uncond_branch":
                if ins.has_delay_slot:
                    visited_code.add(pc + 2)
                if ins.target is not None:
                    q.append(ins.target)
            elif ins.flow == "call":
                if ins.has_delay_slot:
                    visited_code.add(pc + 2)
                    q.append(pc + 4)
                else:
                    q.append(pc + 2)
                if ins.target is not None:
                    func_entries.add(ins.target)
                    q.append(ins.target)
            elif ins.flow == "indirect_call":
                if ins.has_delay_slot:
                    visited_code.add(pc + 2)
                    q.append(pc + 4)
                else:
                    q.append(pc + 2)
            elif ins.flow in ("ret", "indirect_branch"):
                if ins.has_delay_slot:
                    visited_code.add(pc + 2)
            elif ins.flow == "trap":
                q.append(pc + 2)

    explore_from(list(func_entries))
    print(f"[CFG Pass 1 - direct from entry] code_insns={len(visited_code):,}, funcs={len(func_entries):,}")

    # Pass 2: Add function pointers stored in .rodata/.data (0x8C0CA2F4..end) and literal pools
    # Filter to pointers targeting plausible function starts (push regs / STS.L PR / MOV.L @(PC) / ADD #-imm,R15 / RTS)
    extra_seeds: List[int] = []
    for off in range(0x8C0CA2F4 - BASE_ADDR, len(data) - 3, 4):
        val = struct.unpack_from("<I", data, off)[0]
        if BASE_ADDR <= val < CODE_END and (val & 1) == 0 and val not in visited_code and val not in pool_bytes:
            op0 = u16(data, val)
            ins0 = decode_sh4(val, op0)
            if ins0.mnemonic != "ILLEGAL" and (
                (ins0.mnemonic == "STS.L" and ins0.sysreg == "PR")
                or (ins0.mnemonic == "MOV.L" and ins0.rn == 15 and "@-R15" in ins0.raw_operands)
                or (ins0.mnemonic == "ADD" and ins0.rn == 15 and ins0.imm < 0)
                or (ins0.mnemonic in ("MOV.L", "MOV", "MOV.W", "EXTU.B", "EXTU.W", "TST", "CMP/EQ", "FMOV.S", "RTS", "SHLL2", "BRA"))
            ):
                extra_seeds.append(val)
                func_entries.add(val)

    # Also add any literal pool pointer in visited code that points to a prologue
    for paddr in sorted(pool_bytes):
        if paddr % 4 == 0 and paddr + 4 <= bin_end:
            val = u32(data, paddr)
            if BASE_ADDR <= val < CODE_END and (val & 1) == 0 and val not in visited_code and val not in pool_bytes:
                op0 = u16(data, val)
                ins0 = decode_sh4(val, op0)
                if (ins0.mnemonic == "STS.L" and ins0.sysreg == "PR") or (
                    ins0.mnemonic == "MOV.L" and "@-R15" in ins0.raw_operands
                ):
                    extra_seeds.append(val)
                    func_entries.add(val)

    explore_from(extra_seeds)
    print(f"[CFG Pass 2 - +data/pool func ptrs] code_insns={len(visited_code):,}, funcs={len(func_entries):,}")

    # Pass 3: Scan remaining unvisited prologues (0x2FE6/0x2FD6..0x2F86 or 0x4F22) in 0x8C010000..CODE_END
    prologue_seeds: List[int] = []
    for addr in range(BASE_ADDR, CODE_END, 2):
        if addr in visited_code or addr in pool_bytes:
            continue
        op0 = u16(data, addr)
        if op0 in (0x4F22, 0x2FE6, 0x2FD6, 0x2FC6, 0x2FB6, 0x2FA6, 0x2F96, 0x2F86):
            # Verify preceding word is not already pushing R15 (to avoid middle of prologue)
            if addr >= BASE_ADDR + 2:
                prev_op = u16(data, addr - 2)
                if prev_op in (0x4F22, 0x2FE6, 0x2FD6, 0x2FC6, 0x2FB6, 0x2FA6, 0x2F96, 0x2F86):
                    continue
            prologue_seeds.append(addr)
            func_entries.add(addr)

    explore_from(prologue_seeds)
    print(f"[CFG Pass 3 - +prologue sweep]     code_insns={len(visited_code):,}, funcs={len(func_entries):,}")

    # Count indirect control transfers in visited_code
    ind_counts = collections.Counter()
    pref_in_code = 0
    ftrv_in_code = 0
    fipr_in_code = 0
    fsca_in_code = 0
    trapa_in_code = 0
    illegal_in_code = 0
    for pc in visited_code:
        ins = decode_sh4(pc, u16(data, pc))
        if ins.mnemonic in ("JSR", "JMP", "BRAF", "BSRF"):
            ind_counts[ins.mnemonic] += 1
        elif ins.mnemonic == "PREF":
            pref_in_code += 1
        elif ins.mnemonic == "FTRV":
            ftrv_in_code += 1
        elif ins.mnemonic == "FIPR":
            fipr_in_code += 1
        elif ins.mnemonic == "FSCA":
            fsca_in_code += 1
        elif ins.mnemonic == "TRAPA":
            trapa_in_code += 1
        elif ins.mnemonic == "ILLEGAL":
            illegal_in_code += 1

    print(f"Verified code stats:")
    print(f"  Total verified code bytes : {len(visited_code)*2:,} B ({len(visited_code)*2/1024:.1f} KiB)")
    print(f"  Literal pool bytes        : {len(pool_bytes)*2:,} B ({len(pool_bytes)*2/1024:.1f} KiB)")
    print(f"  Coverage of 0x8C010000..0x8C0CA2F4 ({(CODE_END-BASE_ADDR):,} B): {(len(visited_code)+len(pool_bytes))*2/(CODE_END-BASE_ADDR)*100:.1f}%")
    print(f"  Indirect jumps/calls      : {dict(ind_counts)}")
    print(f"  PREF={pref_in_code}, FTRV={ftrv_in_code}, FIPR={fipr_in_code}, FSCA={fsca_in_code}, TRAPA={trapa_in_code}, ILLEGAL={illegal_in_code}")
    return visited_code, {}, {}


def check_ta_and_modifier_usage(data: bytes, visited_code: Set[int]) -> None:
    print("\n" + "=" * 72)
    print("E. TA / PVR2 / MODIFIER VOLUME & BLEND MODE STATIC INDICATORS")
    print("=" * 72)
    # In Kamui2/Ninja2, TA ParaControl Word (PCW) values are constructed or loaded as constants:
    # Bit 31-29: ParaType (0=EndOfList, 1=UserTileClip, 2=ObjListSet, 4=Poly/ModVol, 5=Sprite, 7=Vertex)
    # Bit 26-24: ListType (0=Opaque, 1=OpaqueModVol, 2=Trans, 3=TransModVol, 4=PunchThrough)
    # Check references to PVR2 ISP/TSP/TA registers and km* vertex context setup
    # Also scan .NJ files for Ninja chunk types (NJCM, NJTL, NMDM, etc.)
    extracted = Path("/mnt/d/banjiuwork/extracted")
    nj_chunks = collections.Counter()
    nj_count = 0
    for p in extracted.rglob("*.NJ"):
        nj_count += 1
        blob = p.read_bytes()
        # Walk IFF-like chunks (4-byte ASCII tag + 4-byte LE size)
        pos = 0
        while pos + 8 <= len(blob):
            tag = blob[pos : pos + 4]
            sz = struct.unpack_from("<I", blob, pos + 4)[0]
            if tag.isascii() and all(32 <= b < 127 for b in tag) and sz < len(blob):
                nj_chunks[tag.decode("ascii")] += 1
                pos += 8 + sz
            else:
                break
    print(f"Scanned {nj_count} .NJ model files -> top-level chunks: {dict(nj_chunks)}")

    # Check if any code references Kamui2 Modifier Volume PCWs or ISP/TSP modifier bit (bit 7 of PCW = 0x80)
    # Check Ninja2 / Kamui2 functions in 0x8C010138..0x8C03D000 that write to SQ (0xE0000000)
    sq_funcs = []
    sorted_code = sorted(visited_code)
    for pc in sorted_code:
        if 0x8C010138 <= pc < 0x8C040000:
            ins = decode_sh4(pc, u16(data, pc))
            if ins.mnemonic == "PREF":
                sq_funcs.append(pc)
    print(f"PREF instructions in Ninja2/Kamui2/Shinobi (0x8C010138..0x8C040000): {len(sq_funcs)}")

    # Inspect strings in 0x8C0CA2F4..end for any modifier/fog/alpha/blend/kamui hints
    import re
    for m in re.finditer(rb"[\x20-\x7e]{5,}", data[0x8C0CA2F4 - BASE_ADDR :]):
        s = m.group(0).decode("ascii")
        if any(k in s.lower() for k in ("mod", "fog", "bump", "pal", "pvr", "vmu", "save", "score", "tate", "vertical", "hori", "vga", "rgb", "ntsc", "60hz", "50hz", "audio", "sound", "stereo", "mono", "sfx_", "stg", "boss", "manatee")):
            addr = 0x8C0CA2F4 + m.start()
            print(f"  0x{addr:08X}: {s[:90]}")


def main() -> int:
    data = Path("/mnt/d/banjiuwork/extracted/1ST_READ.BIN").read_bytes()

    print("=" * 72)
    print("1. main() DISASSEMBLY (0x8C056A20)")
    print("=" * 72)
    callees = disasm_func(data, 0x8C056A20, max_insns=140)
    print(f"Direct callees/targets from main(): {[hex(c) for c in callees]}")

    print("\n" + "=" * 72)
    print("2. BIOS SYSCALL WRAPPERS")
    print("=" * 72)
    print("--- BIOS Font (0x8C04B148..0x8C04B190) ---")
    disasm_func(data, 0x8C04B148, max_insns=40)
    print("--- BIOS GD-ROM / Sysinfo / FlashROM (0x8C04B5F0..0x8C04B790) ---")
    for addr in (0x8C04B5F4, 0x8C04B6F8, 0x8C04B734):
        print(f"  [start 0x{addr:08X}]")
        disasm_func(data, addr, max_insns=24)
    print("--- BIOS 0x8C0000E0 (0x8C04C2A4..0x8C04C2DC) ---")
    disasm_func(data, 0x8C04C2A4, max_insns=30)

    print("\n" + "=" * 72)
    print("3. SOUND INIT (refs to MANATEE.DRV around 0x8C0568C0)")
    print("=" * 72)
    disasm_func(data, 0x8C0568C0, max_insns=90)

    print("\n" + "=" * 72)
    print("4. CFG & CODE COVERAGE ANALYSIS")
    print("=" * 72)
    visited_code, _, _ = build_cfg_and_functions(data)
    check_ta_and_modifier_usage(data, visited_code)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
