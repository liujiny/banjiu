#!/usr/bin/env python3
"""
Phase 0 deep graphics & symbol extractor:
1. Verify TA 5-list configuration in 0x8C011132 & 0x8C010F28
2. Parse all 159 .NJ (Ninja Chunk Model) files to extract EVERY vertex chunk type,
   material blend mode (src/dst alpha), culling, specular, and strip flags used in all 5 stages!
3. Inspect the 49 most-called Ninja2/Kamui2, Shinobi/gdFs/pd/bu, and SD2 functions to identify exact SDK names.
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
            extra = f"  ; = 0x{u32(data, ins.target):08X}"
        elif ins.mnemonic == "MOV.W" and ins.target is not None and pc + 4 <= ins.target <= min(pc + 516, bin_end - 2):
            pools.add(ins.target)
            extra = f"  ; = 0x{u16(data, ins.target):04X}"
        print(f"  0x{pc:08X}: {op:04X}  {ins.format()}{extra}")
        pc += 2


# ---------------------------------------------------------------------------
# Ninja Chunk Model (NJCM) parser
# Reference: Sega Katana Ninja2 Chunk Model specification (NJD_CV_*, NJD_CM_*, NJD_CS_*, NJD_CB_*)
# ---------------------------------------------------------------------------
BLEND_NAMES = {
    0: "ZERO",
    1: "ONE",
    2: "OTHER_COLOR",
    3: "INV_OTHER_COLOR",
    4: "SRC_ALPHA",
    5: "INV_SRC_ALPHA",
    6: "DST_ALPHA",
    7: "INV_DST_ALPHA",
}

VLIST_TYPES = {
    32: "NJ_CV_SH (pos only, 4-float)",
    33: "NJ_CV_VN_SH (pos+nrm, 4-float)",
    34: "NJ_CV (pos 3f)",
    35: "NJ_CV_D8 (pos + diffuse BGRA8888)",
    36: "NJ_CV_UF (pos + user flags)",
    37: "NJ_CV_NF (pos + ninja flags/weight)",
    38: "NJ_CV_S5 (pos + 565 color)",
    39: "NJ_CV_S4 (pos + 4444 color)",
    40: "NJ_CV_IN (pos + 16-bit intensity)",
    41: "NJ_CV_VN (pos + nrm 3f)",
    42: "NJ_CV_VN_D8 (pos + nrm + diffuse BGRA8888)",
    43: "NJ_CV_VN_UF (pos + nrm + user flags)",
    44: "NJ_CV_VN_NF (pos + nrm + weight)",
    45: "NJ_CV_VN_S5 (pos + nrm + 565)",
    46: "NJ_CV_VN_S4 (pos + nrm + 4444)",
    47: "NJ_CV_VN_IN (pos + nrm + intensity)",
    48: "NJ_CV_VNX (pos + packed 10-10-10 nrm)",
    49: "NJ_CV_VNX_D8 (pos + packed nrm + diffuse)",
    50: "NJ_CV_VNX_UF (pos + packed nrm + user flags)",
}

PLIST_STRIP_TYPES = {
    64: "NJ_CS (strip, no UV)",
    65: "NJ_CS_UVN (strip + UV 0..255)",
    66: "NJ_CS_UVH (strip + UV 0..1023)",
    67: "NJ_CS_VN (strip + strip normals)",
    68: "NJ_CS_UVN_VN (strip + UVN + normals)",
    69: "NJ_CS_UVH_VN (strip + UVH + normals)",
    70: "NJ_CS_D8 (strip + diffuse)",
    71: "NJ_CS_UVN_D8 (strip + UVN + diffuse)",
    72: "NJ_CS_UVH_D8 (strip + UVH + diffuse)",
    73: "NJ_CS_2 (strip 2-pass)",
    74: "NJ_CS_UVN2",
    75: "NJ_CS_UVH2",
}


def parse_nj_models(extracted: Path) -> None:
    print("=" * 72)
    print("1. FULL NJCM (NINJA2 CHUNK MODEL) FORMAT & BLEND MODE INVENTORY")
    print("=" * 72)
    vlist_counts = collections.Counter()
    plist_counts = collections.Counter()
    blend_pairs = collections.Counter()
    mat_types = collections.Counter()
    tiny_flags = collections.Counter()
    strip_flags = collections.Counter()
    obj_count = 0
    model_count = 0

    for p in sorted(extracted.rglob("*.NJ")):
        blob = p.read_bytes()
        pos = 0
        while pos + 8 <= len(blob):
            tag = blob[pos : pos + 4]
            sz = struct.unpack_from("<I", blob, pos + 4)[0]
            if tag == b"NJCM" and pos + 8 + sz <= len(blob):
                chunk = blob[pos + 8 : pos + 8 + sz]
                # Walk NJS_CNK_OBJECT tree starting at offset 0
                seen_objs: Set[int] = set()
                seen_vlists: Set[int] = set()
                seen_plists: Set[int] = set()
                stack = [0]
                while stack:
                    o = stack.pop()
                    if o in seen_objs or o < 0 or o + 52 > len(chunk):
                        continue
                    seen_objs.add(o)
                    obj_count += 1
                    # NJS_CNK_OBJECT: evalflags(4), model_ptr(4), pos(12), ang(12), scl(12), child(4), sibling(4)
                    evalflags, model_off = struct.unpack_from("<II", chunk, o)
                    child_off, sib_off = struct.unpack_from("<II", chunk, o + 44)
                    if child_off:
                        stack.append(child_off)
                    if sib_off:
                        stack.append(sib_off)
                    if model_off and model_off + 24 <= len(chunk):
                        model_count += 1
                        # NJS_CNK_MODEL: vlist(4), plist(4), center(12), r(4)
                        vlist_off, plist_off = struct.unpack_from("<II", chunk, model_off)
                        # Parse vlist
                        if vlist_off and vlist_off not in seen_vlists and vlist_off < len(chunk):
                            seen_vlists.add(vlist_off)
                            vp = vlist_off
                            while vp + 4 <= len(chunk):
                                hdr = struct.unpack_from("<I", chunk, vp)[0]
                                ctype = hdr & 0xFF
                                if ctype == 255:  # NJD_CE (end)
                                    break
                                if 32 <= ctype <= 50:
                                    vlist_counts[VLIST_TYPES.get(ctype, f"VLIST_{ctype}")] += 1
                                    chunk_dwords = (hdr >> 16) & 0xFFFF
                                    vp += 4 + chunk_dwords * 4
                                else:
                                    vlist_counts[f"UNKNOWN_V_{ctype}"] += 1
                                    break
                        # Parse plist
                        if plist_off and plist_off not in seen_plists and plist_off < len(chunk):
                            seen_plists.add(plist_off)
                            pp = plist_off
                            while pp + 2 <= len(chunk):
                                h16 = struct.unpack_from("<H", chunk, pp)[0]
                                ctype = h16 & 0xFF
                                cflags = (h16 >> 8) & 0xFF
                                if ctype == 255:  # NJD_CE (end)
                                    break
                                if ctype == 0:  # NJD_CN (null)
                                    pp += 2
                                    continue
                                if 1 <= ctype <= 5:  # Bits chunks (16-bit only)
                                    if ctype == 1:  # NJD_CB_BA (Blend Alpha!)
                                        dst_b = cflags & 7
                                        src_b = (cflags >> 3) & 7
                                        blend_pairs[(BLEND_NAMES[src_b], BLEND_NAMES[dst_b])] += 1
                                    elif ctype == 2:
                                        plist_counts["CB_DA (Mipmap D-adjust)"] += 1
                                    elif ctype == 3:
                                        plist_counts["CB_EXP (Specular exp)"] += 1
                                    elif ctype == 4:
                                        plist_counts["CB_CP (Cache polygon list)"] += 1
                                    elif ctype == 5:
                                        plist_counts["CB_DP (Draw polygon list)"] += 1
                                    pp += 2
                                    continue
                                if 8 <= ctype <= 9:  # Tiny (Texture ID): 2x u16 = 4 bytes
                                    # ctype 8 = NJD_CT_TID, 9 = NJD_CT_TID2
                                    tword = struct.unpack_from("<H", chunk, pp + 2)[0] if pp + 4 <= len(chunk) else 0
                                    filt = (tword >> 13) & 3
                                    clamp = (cflags >> 4) & 3
                                    flip = (cflags >> 6) & 3
                                    tiny_flags[(ctype, filt, clamp, flip)] += 1
                                    pp += 4
                                    continue
                                if 16 <= ctype <= 31:  # Material chunk: 16-bit hdr + 16-bit size (in u16 words!)
                                    if pp + 4 > len(chunk):
                                        break
                                    sz_words = struct.unpack_from("<H", chunk, pp + 2)[0]
                                    dst_b = cflags & 7
                                    src_b = (cflags >> 3) & 7
                                    blend_pairs[(BLEND_NAMES[src_b], BLEND_NAMES[dst_b])] += 1
                                    mat_types[f"CM_0x{ctype:02X}"] += 1
                                    pp += 4 + sz_words * 2
                                    continue
                                if 56 <= ctype <= 58:  # Volume (Modifier Volume!)
                                    if pp + 4 > len(chunk):
                                        break
                                    sz_words = struct.unpack_from("<H", chunk, pp + 2)[0]
                                    plist_counts[f"MODIFIER_VOLUME_{ctype}"] += 1
                                    pp += 4 + sz_words * 2
                                    continue
                                if 64 <= ctype <= 75:  # Strip chunk: 16-bit hdr + 16-bit size (in u16 words)
                                    if pp + 4 > len(chunk):
                                        break
                                    sz_words = struct.unpack_from("<H", chunk, pp + 2)[0]
                                    plist_counts[PLIST_STRIP_TYPES.get(ctype, f"CS_{ctype}")] += 1
                                    # cflags bits:
                                    # bit0=IgnoreLight, bit1=IgnoreSpecular, bit2=IgnoreAmbient,
                                    # bit3=UseAlpha, bit4=DoubleSide, bit5=FlatShading, bit6=EnvMap
                                    if cflags & 0x08:
                                        strip_flags["UseAlpha"] += 1
                                    else:
                                        strip_flags["Opaque"] += 1
                                    if cflags & 0x10:
                                        strip_flags["DoubleSide"] += 1
                                    if cflags & 0x20:
                                        strip_flags["FlatShading"] += 1
                                    if cflags & 0x40:
                                        strip_flags["EnvMap"] += 1
                                    if cflags & 0x01:
                                        strip_flags["IgnoreLight"] += 1
                                    pp += 4 + sz_words * 2
                                    continue
                                plist_counts[f"UNKNOWN_P_{ctype}"] += 1
                                break
                pos += 8 + sz
            elif tag.isascii() and all(32 <= b < 127 for b in tag) and sz < len(blob):
                pos += 8 + sz
            else:
                break

    print(f"Total NJS_CNK_OBJECT nodes: {obj_count:,}, models: {model_count:,}")
    print("\nVertex List (VLIST) formats used across all 159 .NJ files:")
    for k, v in vlist_counts.most_common():
        print(f"  {k:<48s}: {v:5d}")
    print("\nPolygon List (PLIST) strip & control chunks:")
    for k, v in plist_counts.most_common():
        print(f"  {k:<48s}: {v:5d}")
    print("\nStrip flags:")
    for k, v in strip_flags.most_common():
        print(f"  {k:<24s}: {v:5d}")
    print("\nMaterial chunk types:")
    for k, v in mat_types.most_common():
        print(f"  {k:<24s}: {v:5d}")
    print("\nAlpha Blend Mode pairs (SRC, DST) found in all .NJ models:")
    for (sb, db), v in blend_pairs.most_common():
        print(f"  ({sb:<16s}, {db:<16s}): {v:5d}")


def inspect_key_functions(data: bytes) -> None:
    print("\n" + "=" * 72)
    print("2. TA LIST CONFIG & KEY SDK FUNCTIONS")
    print("=" * 72)
    print("--- 0x8C011170..0x8C011216 (njCalcVertexBufferSize / list config loop) ---")
    disasm(data, 0x8C011170, 0x8C011216)

    print("\n--- 0x8C05695C..0x8C056A1E (Sound Init & Exit) ---")
    disasm(data, 0x8C05695C, 0x8C056A1E)

    print("\n--- 0x8C066160..0x8C066230 (GameInit) ---")
    disasm(data, 0x8C066160, 0x8C066230)

    print("\n--- 0x8C066B84..0x8C066C20 (GameMain per-frame) ---")
    disasm(data, 0x8C066B84, 0x8C066C20)

    print("\n--- 0x8C011272..0x8C011320 (njWaitVSync) ---")
    disasm(data, 0x8C011272, 0x8C011320)


def main() -> int:
    extracted = Path("/mnt/d/banjiuwork/extracted")
    data = (extracted / "1ST_READ.BIN").read_bytes()
    parse_nj_models(extracted)
    inspect_key_functions(data)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
