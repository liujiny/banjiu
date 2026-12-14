#!/usr/bin/env python3
"""
Focused subsystem analyzer for Phase 0 completion:
- Full main() tail (0x8C056B30..0x8C056C60)
- Game entry 0x8C064538 and audio/file/save loaders
- All BIOS wrappers in 0x8C04B148..0x8C04B790
- Kamui2 / Ninja2 TA submission & Modifier Volume check
- Complete SDK function inventory for symbols.toml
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


def disasm(data: bytes, start_pc: int, end_pc: int) -> None:
    bin_end = BASE_ADDR + len(data)
    pools: Set[int] = set()
    pc = start_pc
    while pc < end_pc and pc + 2 <= bin_end:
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
            extra = f'  ; = 0x{val:08X} "{s}"' if s else f"  ; = 0x{val:08X}"
        elif ins.mnemonic == "MOV.W" and ins.target is not None and pc + 4 <= ins.target <= min(pc + 516, bin_end - 2):
            pools.add(ins.target)
            val = u16(data, ins.target)
            extra = f"  ; = 0x{val:04X}"
        print(f"  0x{pc:08X}: {op:04X}  {ins.format()}{extra}")
        pc += 2


def build_val_refs(data: bytes) -> Dict[int, List[int]]:
    refs: Dict[int, List[int]] = collections.defaultdict(list)
    pools: Set[int] = set()
    pc = BASE_ADDR
    while pc < CODE_END:
        if pc in pools:
            pc += 2
            continue
        ins = decode_sh4(pc, u16(data, pc))
        if ins.mnemonic == "MOV.L" and ins.target is not None and pc + 4 <= ins.target <= min(pc + 1028, BASE_ADDR + len(data) - 4):
            pools.add(ins.target)
            pools.add(ins.target + 2)
            refs[u32(data, ins.target)].append(pc)
        elif ins.mnemonic == "MOV.W" and ins.target is not None and pc + 4 <= ins.target <= min(pc + 516, BASE_ADDR + len(data) - 2):
            pools.add(ins.target)
        pc += 2
    return refs


def main() -> int:
    data = Path("/mnt/d/banjiuwork/extracted/1ST_READ.BIN").read_bytes()
    refs = build_val_refs(data)

    print("=== 1. main() tail (0x8C056B30..0x8C056C64) ===")
    disasm(data, 0x8C056B30, 0x8C056C64)

    print("\n=== 2. 0x8C064538 (Game Main / Loop) ===")
    disasm(data, 0x8C064538, 0x8C064680)

    print("\n=== 3. All BIOS GD-ROM wrappers (0x8C04B5F8..0x8C04B788) ===")
    # Each wrapper sets R7 (and R6=0 for GD-ROM) then jumps via [0x8C0000Bx]
    for vec_name, vec_addr in [
        ("BIOS_FONT", 0x8C0000B4),
        ("BIOS_GDROM", 0x8C0000BC),
        ("BIOS_SYSINFO", 0x8C0000B0),
        ("BIOS_FLASHROM", 0x8C0000B8),
        ("BIOS_RESET_E0", 0x8C0000E0),
    ]:
        print(f"  [{vec_name} = 0x{vec_addr:08X}]")
        for pc in sorted(refs.get(vec_addr, [])):
            # Walk back 2-6 bytes to find R7/R4 constant load
            r7_val = None
            entry = pc
            for back in (2, 4, 6, 8):
                cand = pc - back
                ins = decode_sh4(cand, u16(data, cand))
                if ins.mnemonic == "MOV.L" and ins.rn == 7 and ins.target:
                    r7_val = u32(data, ins.target)
                    entry = cand
                elif ins.mnemonic == "MOV" and ins.rn == 6 and ins.imm == 0:
                    entry = cand
                elif ins.mnemonic == "MOV" and ins.rn == 7:
                    r7_val = ins.imm
                    entry = cand
            print(f"    entry~0x{entry:08X} ref=0x{pc:08X} R7={r7_val}")

    print("\n=== 4. String references to audio/save/stage files ===")
    for needle in [b"MANATEE.DRV", b"SFX_DEFAULT.BIN", b"SFX_MDSEL.BIN", b"SFX_ST01.BIN", b"IKARUGA_DATA", b"pal_0.pvp", b"FONT16.pvr", b"AUTO SAVE"]:
        idx = data.find(needle)
        if idx >= 0:
            saddr = BASE_ADDR + idx
            print(f"  {needle.decode()!r:20s} @ 0x{saddr:08X} -> code refs: {[hex(p) for p in refs.get(saddr, [])]}")
            # Also search pointers in .data/.rodata pointing to saddr
            drefs = []
            for off in range(CODE_END - BASE_ADDR, len(data) - 3, 4):
                if struct.unpack_from("<I", data, off)[0] == saddr:
                    drefs.append(BASE_ADDR + off)
            if drefs:
                print(f"    data table refs: {[hex(d) for d in drefs[:8]]}")

    print("\n=== 5. Check Kamui2 Vertex Context / List Buffer Allocation in main() ===")
    # In main() (0x8C056A5C..0x8C056A90), R4 = 0x8C1520E0 is KMVERTEXBUFFDESC / KMSYSTEMCONFIGSTRUCT!
    # Look at the stores we saw:
    # @(8,R4)=0x80000, @(12,R4)=0, @(16,R4)=1, @(20,R4)=0x400, @(24,R4)=0x80, @(28,R4)=0, @(32,R4)=-1,
    # @(36,R4)=0x40000, @(40,R4)=0x80000, @(44,R4)=0x40000, @(48,R4)=0x40000
    # Let's check 0x8C011132 (called right after) and 0x8C0109DE and 0x8C010F28!
    print("  --- 0x8C0109DE (init call 2 in main) ---")
    disasm(data, 0x8C0109DE, 0x8C010A40)
    print("  --- 0x8C011132 (init call 3 in main) ---")
    disasm(data, 0x8C011132, 0x8C0111A0)

    print("\n=== 6. Check all calls into SD2/Manatee (0x8C04EE00..0x8C056748) from Game Code (0x8C056748..0x8C0CA2F4) ===")
    sd2_callees = collections.Counter()
    for target, pcs in refs.items():
        if 0x8C04EC00 <= target < 0x8C056748:
            game_pcs = [p for p in pcs if p >= 0x8C056748]
            if game_pcs:
                sd2_callees[target] += len(game_pcs)
    print(f"  Unique SD2/Manatee functions called from game code: {len(sd2_callees)}")
    for tgt, cnt in sd2_callees.most_common(40):
        print(f"    0x{tgt:08X} : {cnt:3d} call sites")

    print("\n=== 7. Check all calls into Ninja2/Kamui2 (0x8C010138..0x8C03D800) from Game Code (>=0x8C056748) ===")
    gfx_callees = collections.Counter()
    for target, pcs in refs.items():
        if 0x8C010138 <= target < 0x8C03D800:
            game_pcs = [p for p in pcs if p >= 0x8C056748]
            if game_pcs:
                gfx_callees[target] += len(game_pcs)
    print(f"  Unique Ninja2/Kamui2 functions called from game code: {len(gfx_callees)}")
    for tgt, cnt in gfx_callees.most_common(50):
        print(f"    0x{tgt:08X} : {cnt:3d} call sites")

    print("\n=== 8. Check all calls into Shinobi/gdFs/pd/bu (0x8C03D800..0x8C04EC00) from Game Code (>=0x8C056748) ===")
    sys_callees = collections.Counter()
    for target, pcs in refs.items():
        if 0x8C03D800 <= target < 0x8C04EC00:
            game_pcs = [p for p in pcs if p >= 0x8C056748]
            if game_pcs:
                sys_callees[target] += len(game_pcs)
    print(f"  Unique Shinobi/gdFs/pd/bu functions called from game code: {len(sys_callees)}")
    for tgt, cnt in sys_callees.most_common(50):
        print(f"    0x{tgt:08X} : {cnt:3d} call sites")

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
