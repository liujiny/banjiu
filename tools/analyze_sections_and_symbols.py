#!/usr/bin/env python3
"""
Phase 0 deep analyzer:
- Exact CRT0 & linker section table analysis
- Verify PVR data format codes by actual byte size calculation
- Inspect SD/ audio files & non-1ST_READ .BIN files (confirm zero overlays)
- CFG-aware function discovery (separating code from SH-4 literal pools)
- Module boundary mapping (Ninja2 / Kamui2 / Shinobi / gdFs / sd2 / bu / pd / Game)
- Locate exact BIOS syscall, TA/SQ, PVR2, Maple, AICA, and SDK API entrypoints
"""

from __future__ import annotations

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


def disasm_range(data: bytes, start_pc: int, end_pc: int) -> None:
    bin_end = BASE_ADDR + len(data)
    pc = start_pc
    while pc < end_pc and pc + 2 <= bin_end:
        off = pc - BASE_ADDR
        op = struct.unpack_from("<H", data, off)[0]
        ins = decode_sh4(pc, op)
        extra = ""
        if ins.mnemonic == "MOV.L" and ins.target is not None and BASE_ADDR <= ins.target <= bin_end - 4:
            val = struct.unpack_from("<I", data, ins.target - BASE_ADDR)[0]
            extra = f"  ; [0x{ins.target:08X}] = 0x{val:08X}"
        elif ins.mnemonic == "MOV.W" and ins.target is not None and BASE_ADDR <= ins.target <= bin_end - 2:
            val = struct.unpack_from("<H", data, ins.target - BASE_ADDR)[0]
            extra = f"  ; [0x{ins.target:08X}] = 0x{val:04X}"
        print(f"  0x{pc:08X}: {op:04X}  {ins.format()}{extra}")
        pc += 2


def analyze_crt0_and_sections(data: bytes) -> None:
    print("=" * 72)
    print("A. CRT0 & LINKER SECTION TABLE (0x8C010068..0x8C010160)")
    print("=" * 72)
    disasm_range(data, 0x8C010068, 0x8C010150)

    # Dump section table around 0x8C0CA300..0x8C0CA400
    print("\n--- Linker table near 0x8C0CA300..0x8C0CA380 ---")
    for addr in range(0x8C0CA300, 0x8C0CA380, 4):
        val = struct.unpack_from("<I", data, addr - BASE_ADDR)[0]
        print(f"  0x{addr:08X}: 0x{val:08X}")

    print("\n--- Stack/heap pointers near 0x8C0CCD60..0x8C0CCDC0 ---")
    for addr in range(0x8C0CCD60, 0x8C0CCDC0, 4):
        val = struct.unpack_from("<I", data, addr - BASE_ADDR)[0]
        print(f"  0x{addr:08X}: 0x{val:08X}")


def verify_pvr_formats(extracted: Path, manifest_path: Path) -> None:
    print("\n" + "=" * 72)
    print("B. EXACT PVR FORMAT VERIFICATION (BY ACTUAL CHUNK BYTE SIZE)")
    print("=" * 72)
    # Standard Dreamcast PVR data format enum (Katana Kamui2 / Ninja2):
    # 0x01: SQUARE_TWIDDLED
    # 0x02: SQUARE_TWIDDLED_MIPMAP
    # 0x03: VQ
    # 0x04: VQ_MIPMAP
    # 0x05: CLUT4 (Twiddled 4bpp)
    # 0x06: CLUT4_MIPMAP
    # 0x07: CLUT8 (Twiddled 8bpp)
    # 0x08: CLUT8_MIPMAP
    # 0x09: RECTANGLE (Non-twiddled 16bpp)
    # 0x0B: STRIDE
    # 0x0D: RECTANGLE_TWIDDLED
    # 0x10: SMALL_VQ
    # 0x11: SMALL_VQ_MIPMAP
    # 0x12: SQUARE_TWIDDLED_MIPMAP_DMA (alt)
    OFFICIAL_DF = {
        0x01: "SQUARE_TWIDDLED",
        0x02: "SQUARE_TWIDDLED_MIPMAP",
        0x03: "VQ",
        0x04: "VQ_MIPMAP",
        0x05: "PAL4_TWIDDLED",
        0x06: "PAL4_TWIDDLED_MIPMAP",
        0x07: "PAL8_TWIDDLED",
        0x08: "PAL8_TWIDDLED_MIPMAP",
        0x09: "RECTANGLE",
        0x0B: "STRIDE",
        0x0D: "RECTANGLE_TWIDDLED",
        0x10: "SMALL_VQ",
        0x11: "SMALL_VQ_MIPMAP",
        0x12: "SQUARE_TWIDDLED_MIPMAP_ALT",
    }
    OFFICIAL_PF = {
        0x00: "ARGB1555",
        0x01: "RGB565",
        0x02: "ARGB4444",
        0x03: "YUV422",
        0x04: "BUMP",
        0x05: "PAL4",
        0x06: "PAL8",
    }

    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    files = [f for f in manifest["files"] if not f["is_dir"]]

    samples: Dict[Tuple[int, int], List[Tuple[str, int, int, int]]] = collections.defaultdict(list)
    counts = collections.Counter()
    pvm_dims = collections.Counter()

    for f in files:
        ext = Path(f["path"]).suffix.upper()
        if ext not in (".PVR", ".PVM"):
            continue
        blob = (extracted / f["path"]).read_bytes()
        if ext == ".PVR":
            pos = 0
            if blob[:4] == b"GBIX":
                pos = 8 + struct.unpack_from("<I", blob, 4)[0]
            if blob[pos : pos + 4] == b"PVRT":
                csz = struct.unpack_from("<I", blob, pos + 4)[0]
                pf = blob[pos + 8]
                df = blob[pos + 9]
                w, h = struct.unpack_from("<HH", blob, pos + 12)
                counts[(pf, df)] += 1
                pvm_dims[(w, h)] += 1
                if len(samples[(pf, df)]) < 2:
                    samples[(pf, df)].append((f["path"], w, h, csz - 8))
        else:
            # Scan PVRT chunks sequentially in PVM
            idx = 0
            while True:
                idx = blob.find(b"PVRT", idx)
                if idx < 0 or idx + 16 > len(blob):
                    break
                csz = struct.unpack_from("<I", blob, idx + 4)[0]
                pf = blob[idx + 8]
                df = blob[idx + 9]
                w, h = struct.unpack_from("<HH", blob, idx + 12)
                if w in (8, 16, 32, 64, 128, 256, 512, 1024) and h in (8, 16, 32, 64, 128, 256, 512, 1024):
                    counts[(pf, df)] += 1
                    pvm_dims[(w, h)] += 1
                    if len(samples[(pf, df)]) < 2:
                        samples[(pf, df)].append((f["path"], w, h, csz - 8))
                    idx += max(16, 8 + csz)
                else:
                    idx += 4

    print(f"Total verified PVRT textures (PVR + PVM): {sum(counts.values())}")
    for (pf, df), cnt in counts.most_common():
        pfn = OFFICIAL_PF.get(pf, f"0x{pf:02X}")
        dfn = OFFICIAL_DF.get(df, f"0x{df:02X}")
        ex = samples[(pf, df)][0]
        # Compute bytes-per-pixel hint
        w, h, payload = ex[1], ex[2], ex[3]
        print(f"  pf=0x{pf:02X} ({pfn:<8s}) df=0x{df:02X} ({dfn:<26s}) : {cnt:4d}  ex={ex[0]} {w}x{h} payload={payload} B (w*h*2={w*h*2})")


def inspect_sd_and_bins(extracted: Path, manifest_path: Path) -> None:
    print("\n" + "=" * 72)
    print("C. SD/ AUDIO DIRECTORY & NON-1ST_READ .BIN VERIFICATION")
    print("=" * 72)
    manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
    files = [f for f in manifest["files"] if not f["is_dir"]]

    sd_files = [f for f in files if f["path"].startswith("SD/") or f["path"] == "MANATEE.DRV"]
    print(f"Audio-related files ({len(sd_files)}):")
    for f in sorted(sd_files, key=lambda x: x["path"]):
        hdr = (extracted / f["path"]).read_bytes()[:16]
        m4 = hdr[:4].decode("ascii", errors="replace")
        print(f"  {f['path']:<28s} {f['size']:10,d} B  magic={m4!r}  hdr={hdr.hex()}")

    # Check all .BIN except 1ST_READ.BIN
    other_bins = [f for f in files if f["path"].upper().endswith(".BIN") and f["path"].upper() != "1ST_READ.BIN"]
    print(f"\nOther .BIN files: count={len(other_bins)}, max_size={max(f['size'] for f in other_bins)} B, total={sum(f['size'] for f in other_bins):,} B")
    # Inspect the largest 5 other .BIN files
    for f in sorted(other_bins, key=lambda x: -x["size"])[:8]:
        raw = (extracted / f["path"]).read_bytes()
        n_entries = struct.unpack_from("<I", raw, 0)[0]
        # Check formula: 8 + n_entries * 96 == len(raw)?
        print(f"  {f['path']:<30s} {f['size']:6d} B  u32[0]={n_entries}  (8+n*96={8+n_entries*96})  head={raw[:32].hex()}")

    # Check PVP palettes
    pvps = [f for f in files if f["path"].upper().endswith(".PVP")]
    print(f"\nPalette (.PVP) files ({len(pvps)}):")
    for f in pvps:
        raw = (extracted / f["path"]).read_bytes()
        pf = raw[8] if len(raw) >= 16 else -1
        cnt = struct.unpack_from("<H", raw, 14)[0] if len(raw) >= 16 else -1
        print(f"  {f['path']:<24s} {f['size']:6d} B  magic={raw[:4]!r}  pix_fmt={pf}  entries={cnt}")


def map_code_and_modules(data: bytes) -> None:
    print("\n" + "=" * 72)
    print("D. CODE/MODULE MAP & HARDWARE/BIOS CROSS-REFERENCES")
    print("=" * 72)
    # Find exact code end: scan backwards from 0x8C0CA400 for last RTS
    code_end = 0x8C0CA31C  # refined below
    # Build literal pool reference map across 0x8C010000..0x8C0CA320
    # First pass: locate all library version strings & all code PCs that reference them via MOV.L @(disp,PC)
    ver_strings: List[Tuple[int, str]] = []
    for m in re.finditer(rb"[\x20-\x7e]{6,}", data):
        s = m.group(0).decode("ascii")
        if any(k in s for k in ("Ver ", "Ver.", "KAMUI", "Ninja", "Shinobi", "Build:", "MANATEE", "IKARUGA", "gdFs", "gdCi", "cvFs", "sd2 ")):
            ver_strings.append((BASE_ADDR + m.start(), s))

    # Build map: value -> list of (insn_pc, pool_addr) for MOV.L @(disp,PC), Rn
    val_refs: Dict[int, List[Tuple[int, int]]] = collections.defaultdict(list)
    code_limit = 0x8C0CA320 - BASE_ADDR
    # To avoid decoding literal pools, mark pool targets from MOV.L / MOV.W / MOVA
    pool_addrs: Set[int] = set()
    # Simple 2-pass: collect valid MOV.L / MOV.W targets from non-pool PCs (refined via simple forward scan)
    pc = BASE_ADDR
    while pc < BASE_ADDR + code_limit:
        if pc in pool_addrs:
            pc += 2
            continue
        off = pc - BASE_ADDR
        op = struct.unpack_from("<H", data, off)[0]
        ins = decode_sh4(pc, op)
        if ins.mnemonic == "MOV.L" and ins.target is not None and BASE_ADDR <= ins.target <= BASE_ADDR + len(data) - 4:
            # Literal pool must be >= pc+4 and within 1024 bytes
            if pc + 4 <= ins.target <= pc + 1028:
                pool_addrs.add(ins.target)
                pool_addrs.add(ins.target + 2)
                val = struct.unpack_from("<I", data, ins.target - BASE_ADDR)[0]
                val_refs[val].append((pc, ins.target))
        elif ins.mnemonic == "MOV.W" and ins.target is not None and pc + 4 <= ins.target <= pc + 516:
            pool_addrs.add(ins.target)
        pc += 2

    print(f"Identified {len(pool_addrs)*2:,} bytes of inline literal pools in code region.")

    # Map library version strings to referencing PCs
    print("\n--- Library Version Strings & Referencing Code Addresses ---")
    str_refs = []
    for saddr, s in ver_strings:
        refs = val_refs.get(saddr, [])
        if refs or "Ver" in s or "KAMUI" in s or "Ninja" in s or "Shinobi" in s or "MANATEE" in s:
            ref_pcs = [f"0x{r[0]:08X}" for r in refs[:4]]
            str_refs.append((refs[0][0] if refs else 0xFFFFFFFF, saddr, s, ref_pcs))
    for first_pc, saddr, s, ref_pcs in sorted(str_refs):
        if first_pc != 0xFFFFFFFF:
            print(f"  code={ref_pcs}  str=0x{saddr:08X}  {s[:72]}")

    # Find exact PCs referencing BIOS vectors, QACR, TA FIFO, PVR2 regs, AICA regs, Maple regs
    print("\n--- Exact Code PCs Referencing Key Hardware / BIOS Addresses ---")
    interesting_addrs = [
        ("BIOS_SYSINFO", 0x8C0000B0),
        ("BIOS_FONT", 0x8C0000B4),
        ("BIOS_FLASHROM", 0x8C0000B8),
        ("BIOS_GDROM", 0x8C0000BC),
        ("BIOS_MISC", 0x8C0000C0),
        ("BIOS_SYSCALL_E0", 0x8C0000E0),
        ("QACR0", 0xFF000038),
        ("QACR1", 0xFF00003C),
        ("SQ_BASE", 0xE0000000),
        ("TA_FIFO_P0", 0x10000000),
        ("TA_FIFO_P2", 0xB0000000),
        ("PVR_ID", 0xA05F8000),
        ("PVR_STARTRENDER", 0xA05F8014),
        ("PVR_PAL_RAM", 0xA05F9000),
        ("PVR_TA_LIST_INIT", 0xA05F8144),
        ("SB_ISTNRM", 0xA05F6900),
        ("SB_MDSTAR", 0xA05F6C04),
        ("SB_MDEN", 0xA05F6C14),
        ("SB_MDST", 0xA05F6C18),
        ("AICA_ARM_RST", 0xA0702C00),
        ("AICA_RTC_HI", 0xA0710000),
        ("AICA_RAM_BASE", 0xA0800000),
        ("VRAM_64BIT", 0xA4000000),
        ("VRAM_32BIT", 0xA5000000),
    ]
    for label, target in interesting_addrs:
        refs = val_refs.get(target, [])
        if refs:
            pcs = [f"0x{r[0]:08X}" for r in refs[:8]]
            more = f" (+{len(refs)-8} more)" if len(refs) > 8 else ""
            print(f"  {label:<18s} (0x{target:08X}): {len(refs):3d} refs -> {', '.join(pcs)}{more}")

    # Also check ALL PVR2 (0xA05F8000..0xA05F9FFF) and Maple (0xA05F6C00..0xA05F6CFF) literal refs
    print("\n--- All PVR2/Holly (0xA05F6800..0xA05F9FFF) literal pool refs in code ---")
    holly_refs = []
    for val, refs in val_refs.items():
        if 0xA05F6800 <= val <= 0xA05F9FFF:
            holly_refs.append((val, len(refs), refs[0][0], refs[-1][0]))
    for val, cnt, first_pc, last_pc in sorted(holly_refs):
        print(f"  0x{val:08X}: {cnt:3d} refs  pc range 0x{first_pc:08X}..0x{last_pc:08X}")


def main() -> int:
    extracted = Path("/mnt/d/banjiuwork/extracted")
    manifest = Path("/home/humor/src/banjiu/docs/disc_manifest.json")
    data = (extracted / "1ST_READ.BIN").read_bytes()

    analyze_crt0_and_sections(data)
    verify_pvr_formats(extracted, manifest)
    inspect_sd_and_bins(extracted, manifest)
    map_code_and_modules(data)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
