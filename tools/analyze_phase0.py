#!/usr/bin/env python3
"""
Phase 0 static analyzer for Dreamcast Ikaruga (JP T-38706M).

Analyzes:
1. Disc file inventory, extensions, magic bytes, PVR texture headers, audio files, potential overlays.
2. 1ST_READ.BIN (loaded at 0x8C010000):
   - Entrypoint disassembly
   - ASCII strings & SDK/middleware version signatures
   - Code/data section estimation & function discovery
   - Hardware MMIO, BIOS syscall, Store Queue / PREF, PVR2/TA, AICA, Maple, GD-ROM references
"""

from __future__ import annotations

import argparse
import collections
import json
import re
import struct
import sys
from pathlib import Path
from typing import Dict, List, Set, Tuple

sys.path.insert(0, str(Path(__file__).resolve().parent))
from sh4_lifter.decoder import decode_sh4


BASE_ADDR = 0x8C010000

PVR_PIXEL_FORMATS = {
    0x00: "ARGB1555",
    0x01: "RGB565",
    0x02: "ARGB4444",
    0x03: "YUV422",
    0x04: "BUMP",
    0x05: "PAL4",
    0x06: "PAL8",
}

PVR_DATA_FORMATS = {
    0x01: "SQUARE_TWIDDLED",
    0x02: "SQUARE_TWIDDLED_MIPMAP",
    0x03: "VQ",
    0x04: "VQ_MIPMAP",
    0x05: "CLUT4_TWIDDLED",
    0x06: "CLUT8_TWIDDLED",
    0x07: "RECTANGLE",
    0x09: "RECTANGLE_TWIDDLED",
    0x0B: "STRIDE",
    0x0D: "RECTANGLE_TWIDDLED_ALT",
    0x10: "SMALL_VQ",
    0x11: "SMALL_VQ_MIPMAP",
    0x12: "SQUARE_TWIDDLED_MIPMAP_ALT",
}


def inspect_disc_files(extracted_dir: Path, manifest_path: Path) -> None:
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    files = [f for f in manifest["files"] if not f["is_dir"]]

    ext_counts = collections.Counter()
    ext_bytes = collections.Counter()
    dir_counts = collections.Counter()
    magic_counts = collections.Counter()
    pvr_formats = collections.Counter()
    pvr_dims = collections.Counter()
    interesting_files: List[Tuple[str, int, str]] = []

    for f in files:
        p = Path(f["path"])
        ext = p.suffix.upper() or "<NOEXT>"
        ext_counts[ext] += 1
        ext_bytes[ext] += f["size"]
        top_dir = p.parts[0] if len(p.parts) > 1 else "<ROOT>"
        dir_counts[top_dir] += 1

        disk_path = extracted_dir / f["path"]
        hdr = disk_path.read_bytes()[:64]
        magic4 = hdr[:4]
        if magic4.isascii() and all(32 <= b < 127 for b in magic4):
            mstr = magic4.decode("ascii")
        else:
            mstr = magic4.hex()
        magic_counts[(ext, mstr)] += 1

        # Detect PVR (GBIX + PVRT or direct PVRT)
        pvrt_off = -1
        if hdr[:4] == b"PVRT":
            pvrt_off = 0
        elif hdr[:4] == b"GBIX":
            gbix_len = struct.unpack_from("<I", hdr, 4)[0]
            cand = 8 + gbix_len
            if cand + 16 <= len(hdr) and hdr[cand : cand + 4] == b"PVRT":
                pvrt_off = cand
        if pvrt_off >= 0:
            pix_fmt = hdr[pvrt_off + 8]
            dat_fmt = hdr[pvrt_off + 9]
            w, h = struct.unpack_from("<HH", hdr, pvrt_off + 12)
            pf_name = PVR_PIXEL_FORMATS.get(pix_fmt, f"PIX_0x{pix_fmt:02X}")
            df_name = PVR_DATA_FORMATS.get(dat_fmt, f"DAT_0x{dat_fmt:02X}")
            pvr_formats[(pf_name, df_name)] += 1
            pvr_dims[(w, h)] += 1

        if ext in (".BIN", ".DRV", ".ADX", ".AFS", ".SFD", ".MLT", ".MPB", ".MSB", ".FPB", ".FOB", ".OSB", ".KAT", ".DAT", ".PAC", ".ARC", ".PRG", ".OVL") or len(p.parts) == 1:
            interesting_files.append((f["path"], f["size"], mstr))

    print("=" * 72)
    print("1. DISC FILE INVENTORY")
    print("=" * 72)
    print(f"Total files: {len(files)}")
    print("\nTop-level directories:")
    for d, cnt in dir_counts.most_common():
        print(f"  {d:<20s}: {cnt:4d} files")

    print("\nExtensions:")
    for ext, cnt in ext_counts.most_common():
        print(f"  {ext:<10s}: {cnt:4d} files, {ext_bytes[ext]:10,d} bytes ({ext_bytes[ext]/1048576:.2f} MiB)")

    print("\nTop (Extension, Magic4) pairs:")
    for (ext, mstr), cnt in magic_counts.most_common(35):
        print(f"  {ext:<10s} {mstr:<12s}: {cnt:4d}")

    print("\nRoot & notable executable/audio/archive files (first 60):")
    for path, sz, mstr in interesting_files[:60]:
        print(f"  {path:<36s} {sz:10,d} B  magic={mstr}")
    if len(interesting_files) > 60:
        print(f"  ... ({len(interesting_files) - 60} more)")

    if pvr_formats:
        print("\nDetected PVR file formats:")
        for (pf, df), cnt in pvr_formats.most_common():
            print(f"  {pf:<12s} + {df:<28s}: {cnt:4d}")
        print("\nTop PVR dimensions:")
        for (w, h), cnt in pvr_dims.most_common(20):
            print(f"  {w:4d}x{h:<4d}: {cnt:4d}")


def scan_embedded_pvrt(extracted_dir: Path, manifest_path: Path) -> None:
    """Also scan container files for embedded PVRT headers (e.g. inside .BIN/.DAT/.PAC/.AFS)."""
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    files = [f for f in manifest["files"] if not f["is_dir"]]
    emb_formats = collections.Counter()
    emb_files = collections.Counter()
    total_pvrt = 0
    for f in files:
        disk_path = extracted_dir / f["path"]
        data = disk_path.read_bytes()
        idx = 0
        found_in_file = 0
        while True:
            idx = data.find(b"PVRT", idx)
            if idx < 0 or idx + 16 > len(data):
                break
            chunk_sz = struct.unpack_from("<I", data, idx + 4)[0]
            pix_fmt = data[idx + 8]
            dat_fmt = data[idx + 9]
            w, h = struct.unpack_from("<HH", data, idx + 12)
            # Sanity check valid power-of-two PVR dimensions
            if w in (8, 16, 32, 64, 128, 256, 512, 1024) and h in (8, 16, 32, 64, 128, 256, 512, 1024) and chunk_sz < 4 * 1024 * 1024:
                pf_name = PVR_PIXEL_FORMATS.get(pix_fmt, f"PIX_0x{pix_fmt:02X}")
                df_name = PVR_DATA_FORMATS.get(dat_fmt, f"DAT_0x{dat_fmt:02X}")
                emb_formats[(pf_name, df_name)] += 1
                found_in_file += 1
                total_pvrt += 1
            idx += 4
        if found_in_file:
            ext = Path(f["path"]).suffix.upper() or "<NOEXT>"
            emb_files[ext] += found_in_file

    print("\nEmbedded/standalone PVRT scan across ALL disc files:")
    print(f"  Total valid PVRT headers found: {total_pvrt}")
    for ext, cnt in emb_files.most_common():
        print(f"    in {ext:<8s}: {cnt:4d}")
    for (pf, df), cnt in emb_formats.most_common():
        print(f"    {pf:<12s} + {df:<28s}: {cnt:4d}")


def extract_strings(data: bytes, min_len: int = 5) -> List[Tuple[int, str]]:
    out = []
    for m in re.finditer(rb"[\x20-\x7e]{%d,}" % min_len, data):
        out.append((BASE_ADDR + m.start(), m.group(0).decode("ascii")))
    return out


def analyze_1st_read(bin_path: Path) -> None:
    data = bin_path.read_bytes()
    size = len(data)
    end_addr = BASE_ADDR + size

    print("\n" + "=" * 72)
    print(f"2. 1ST_READ.BIN STATIC ANALYSIS (0x{BASE_ADDR:08X} - 0x{end_addr:08X}, {size:,} bytes)")
    print("=" * 72)

    # 2a. Entrypoint disassembly (first 64 instructions)
    print("\n--- Entrypoint disassembly (0x8C010000..0x8C010080) ---")
    for off in range(0, 0x80, 2):
        pc = BASE_ADDR + off
        op = struct.unpack_from("<H", data, off)[0]
        ins = decode_sh4(pc, op)
        extra = ""
        if ins.mnemonic == "MOV.L" and ins.target is not None and BASE_ADDR <= ins.target <= end_addr - 4:
            val = struct.unpack_from("<I", data, ins.target - BASE_ADDR)[0]
            extra = f"  ; = 0x{val:08X}"
        elif ins.mnemonic == "MOV.W" and ins.target is not None and BASE_ADDR <= ins.target <= end_addr - 2:
            val = struct.unpack_from("<H", data, ins.target - BASE_ADDR)[0]
            extra = f"  ; = 0x{val:04X}"
        print(f"  0x{pc:08X}: {op:04X}  {ins.format()}{extra}")

    # 2b. Strings & SDK signatures
    strings = extract_strings(data, min_len=5)
    print(f"\n--- ASCII Strings (total >=5 chars: {len(strings)}) ---")
    keywords = re.compile(
        r"katana|shinobi|kamui|ninja|cri|adx|sfd|sofdec|manatee|snddrv|aica|am\b|pvr|gd|maple|vmu|bu\b|"
        r"sega|treasure|ikaruga|ver|copyright|library|driver|audio|sound|stream|wave|midi|mlt|afs|"
        r"\\.bin|\\.pvr|\\.adx|\\.drv|\\.dat|\\.sfd|\\.afs|\\.mlt|stage|chap|boss|overlay|load|"
        r"error|warning|assert|debug|font|mem|heap|dma|sq|ta\b|vblank|render",
        re.IGNORECASE,
    )
    matched = [(addr, s) for addr, s in strings if keywords.search(s)]
    print(f"Keyword-matched strings: {len(matched)}")
    for addr, s in matched[:150]:
        print(f"  0x{addr:08X}: {s[:100]}")
    if len(matched) > 150:
        print(f"  ... ({len(matched) - 150} more)")

    # 2c. Scan 32-bit aligned words for MMIO / BIOS / SQ / VRAM / AICA constants
    print("\n--- Hardware / BIOS Address Constants Referenced in 1ST_READ.BIN ---")
    regions = [
        ("BIOS Vectors (8C0000B0..E0)", lambda v: 0x8C0000A0 <= v <= 0x8C0000FF),
        ("Store Queue (E0000000..E3FFFFFF)", lambda v: 0xE0000000 <= v <= 0xE3FFFFFF),
        ("TA FIFO (10000000..10FFFFFF / B0000000)", lambda v: (0x10000000 <= v <= 0x10FFFFFF) or (0xB0000000 <= v <= 0xB0FFFFFF)),
        ("QACR0/QACR1 (FF000038/3C)", lambda v: v in (0xFF000038, 0xFF00003C)),
        ("PVR2 / Holly Regs (A05F8000..A05F9FFF)", lambda v: 0xA05F8000 <= v <= 0xA05F9FFF),
        ("Holly Sys/G1/G2/Maple (A05F6800..A05F7FFF)", lambda v: 0xA05F6800 <= v <= 0xA05F7FFF),
        ("AICA Regs (A0700000..A0710010)", lambda v: 0xA0700000 <= v <= 0xA0710010),
        ("AICA Sound RAM (A0800000..A09FFFFF)", lambda v: 0xA0800000 <= v <= 0xA09FFFFF),
        ("VRAM 64-bit/32-bit (A4000000..A57FFFFF)", lambda v: 0xA4000000 <= v <= 0xA57FFFFF),
        ("SH-4 Internal Regs (FF000000..FFDFFFFF)", lambda v: 0xFF000000 <= v <= 0xFFDFFFFF),
    ]
    reg_hits: Dict[str, collections.Counter] = {name: collections.Counter() for name, _ in regions}
    for off in range(0, size - 3, 4):
        val = struct.unpack_from("<I", data, off)[0]
        for name, pred in regions:
            if pred(val):
                reg_hits[name][val] += 1

    for name, _ in regions:
        c = reg_hits[name]
        print(f"\n  [{name}] unique={len(c)}, total_refs={sum(c.values())}")
        for val, cnt in c.most_common(20):
            print(f"    0x{val:08X} : {cnt:4d} refs")

    # 2d. Instruction scan: find code boundary, PREF, TRAPA, FTRV, FIPR, FSCA, RTS, STS.L PR
    print("\n--- Instruction & Code Density Profile (64 KiB chunks) ---")
    print("  Range                  RTS   STS_PR  BSR   JSR   PREF  FTRV  FIPR  FSCA  ILLEGAL")
    total_counts = collections.Counter()
    pref_pcs: List[int] = []
    trapa_pcs: List[Tuple[int, int]] = []
    bsr_targets: collections.Counter = collections.Counter()

    for chunk_off in range(0, size, 0x10000):
        chunk_end = min(chunk_off + 0x10000, size)
        c = collections.Counter()
        for off in range(chunk_off, chunk_end - 1, 2):
            pc = BASE_ADDR + off
            op = struct.unpack_from("<H", data, off)[0]
            ins = decode_sh4(pc, op)
            mn = ins.mnemonic
            if mn == "RTS":
                c["RTS"] += 1
            elif mn == "STS.L" and ins.sysreg == "PR" and ins.rn == 15:
                c["STS_PR"] += 1
            elif mn == "BSR":
                c["BSR"] += 1
                if ins.target is not None:
                    bsr_targets[ins.target] += 1
            elif mn == "JSR":
                c["JSR"] += 1
            elif mn == "PREF":
                c["PREF"] += 1
                pref_pcs.append(pc)
            elif mn == "FTRV":
                c["FTRV"] += 1
            elif mn == "FIPR":
                c["FIPR"] += 1
            elif mn == "FSCA":
                c["FSCA"] += 1
            elif mn == "TRAPA":
                c["TRAPA"] += 1
                trapa_pcs.append((pc, ins.imm))
            elif mn == "ILLEGAL":
                c["ILLEGAL"] += 1
        total_counts.update(c)
        print(
            f"  0x{BASE_ADDR+chunk_off:08X}-0x{BASE_ADDR+chunk_end:08X}  "
            f"{c['RTS']:4d}  {c['STS_PR']:6d}  {c['BSR']:4d}  {c['JSR']:4d}  "
            f"{c['PREF']:4d}  {c['FTRV']:4d}  {c['FIPR']:4d}  {c['FSCA']:4d}  {c['ILLEGAL']:7d}"
        )

    print(f"\nTotals: {dict(total_counts)}")
    print(f"Unique BSR targets inside binary: {sum(1 for t in bsr_targets if BASE_ADDR <= t < end_addr)}")
    print(f"PREF instructions found: {len(pref_pcs)} (first 30 PCs: {[hex(p) for p in pref_pcs[:30]]})")
    print(f"TRAPA instructions found: {len(trapa_pcs)} (first 20: {[(hex(p), hex(i)) for p, i in trapa_pcs[:20]]})")


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--extracted", type=Path, default=Path("/mnt/d/banjiuwork/extracted"))
    ap.add_argument("--manifest", type=Path, default=Path("/home/humor/src/banjiu/docs/disc_manifest.json"))
    args = ap.parse_args()

    inspect_disc_files(args.extracted, args.manifest)
    scan_embedded_pvrt(args.extracted, args.manifest)
    analyze_1st_read(args.extracted / "1ST_READ.BIN")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
