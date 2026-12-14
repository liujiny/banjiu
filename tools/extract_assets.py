#!/usr/bin/env python3
"""
Extract and verify assets from a legally owned Dreamcast Ikaruga (JP T-38706M) GDI image or .7z archive.

Usage:
    python3 tools/extract_assets.py \
        --input "/mnt/d/banjiuwork/Ikaruga (Japan).7z" \
        --workdir "/mnt/d/banjiuwork/gdi" \
        --outdir "/mnt/d/banjiuwork/extracted" \
        --manifest "/home/humor/src/banjiu/docs/disc_manifest.json"
"""

from __future__ import annotations

import argparse
import hashlib
import json
import os
import shlex
import struct
import subprocess
import sys
from dataclasses import dataclass
from pathlib import Path
from typing import Dict, List, Optional, Tuple


EXPECTED_ARCHIVE_SHA256 = "f58cd2beccca7443c5c6e6068dcfdc2acc35968bc866b4b548696a84282fc6fc"
EXPECTED_1ST_READ_SIZE = 1027892
EXPECTED_1ST_READ_SHA256 = "b3c9a2b98a4893a9de9436618c4bdeea3edaa9d774714ff05f8f47942ed855de"


@dataclass
class GdiTrack:
    track_no: int
    start_lba: int
    track_type: int
    sector_size: int
    filename: str
    offset: int
    path: Path


@dataclass
class IsoEntry:
    path: str
    is_dir: bool
    lba: int
    size: int
    flags: int


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        while True:
            chunk = f.read(1024 * 1024)
            if not chunk:
                break
            h.update(chunk)
    return h.hexdigest()


def parse_gdi(gdi_path: Path) -> List[GdiTrack]:
    lines = [ln.strip() for ln in gdi_path.read_text(encoding="utf-8", errors="replace").splitlines() if ln.strip()]
    if not lines:
        raise ValueError(f"Empty GDI file: {gdi_path}")
    track_count = int(lines[0])
    tracks: List[GdiTrack] = []
    for ln in lines[1 : 1 + track_count]:
        parts = shlex.split(ln)
        if len(parts) < 6:
            raise ValueError(f"Malformed GDI line: {ln}")
        tno = int(parts[0])
        lba = int(parts[1])
        ttype = int(parts[2])
        sec_size = int(parts[3])
        fname = parts[4]
        offset = int(parts[5])
        tracks.append(
            GdiTrack(
                track_no=tno,
                start_lba=lba,
                track_type=ttype,
                sector_size=sec_size,
                filename=fname,
                offset=offset,
                path=gdi_path.parent / fname,
            )
        )
    return tracks


class GdiReader:
    def __init__(self, track: GdiTrack) -> None:
        self.track = track
        self.fp = track.path.open("rb")
        if track.sector_size == 2352:
            self.data_offset = 16  # Mode 1 user data offset
        elif track.sector_size == 2048:
            self.data_offset = 0
        else:
            raise ValueError(f"Unsupported sector size: {track.sector_size}")

    def close(self) -> None:
        self.fp.close()

    def read_sector(self, lba: int) -> bytes:
        rel = lba - self.track.start_lba
        if rel < 0:
            raise ValueError(f"LBA {lba} precedes track start {self.track.start_lba}")
        pos = self.track.offset + rel * self.track.sector_size + self.data_offset
        self.fp.seek(pos)
        data = self.fp.read(2048)
        if len(data) != 2048:
            raise EOFError(f"Short read at LBA {lba}")
        return data

    def read_bytes(self, start_lba: int, size: int) -> bytes:
        out = bytearray()
        remaining = size
        lba = start_lba
        while remaining > 0:
            sec = self.read_sector(lba)
            take = min(remaining, 2048)
            out.extend(sec[:take])
            remaining -= take
            lba += 1
        return bytes(out)


def parse_ip_bin(reader: GdiReader, start_lba: int) -> Dict[str, str]:
    sec0 = reader.read_sector(start_lba)
    def field(off: int, length: int) -> str:
        return sec0[off : off + length].decode("ascii", errors="replace").strip()

    return {
        "hardware_id": field(0x00, 16),
        "maker_id": field(0x10, 16),
        "device_info": field(0x20, 16),
        "area_symbols": field(0x30, 8),
        "peripherals": field(0x38, 8),
        "product_number": field(0x40, 10),
        "product_version": field(0x4A, 6),
        "release_date": field(0x50, 16),
        "boot_filename": field(0x60, 16),
        "sw_maker_name": field(0x70, 16),
        "title": field(0x80, 128),
    }


def parse_iso9660_dir(reader: GdiReader, dir_lba: int, dir_size: int, prefix: str) -> List[IsoEntry]:
    raw = reader.read_bytes(dir_lba, dir_size)
    entries: List[IsoEntry] = []
    pos = 0
    while pos < len(raw):
        rec_len = raw[pos]
        if rec_len == 0:
            # Skip to next 2048-byte sector boundary
            next_sec = ((pos // 2048) + 1) * 2048
            if next_sec >= len(raw):
                break
            pos = next_sec
            continue
        rec = raw[pos : pos + rec_len]
        pos += rec_len
        if len(rec) < 34:
            continue
        extent_lba = struct.unpack_from("<I", rec, 2)[0]
        data_len = struct.unpack_from("<I", rec, 10)[0]
        flags = rec[25]
        name_len = rec[32]
        name_raw = rec[33 : 33 + name_len]
        if name_raw in (b"\x00", b"\x01"):
            continue
        name = name_raw.decode("ascii", errors="replace")
        if ";" in name:
            name = name.split(";", 1)[0]
        full_path = f"{prefix}/{name}" if prefix else name
        is_dir = bool(flags & 0x02)
        entries.append(IsoEntry(path=full_path, is_dir=is_dir, lba=extent_lba, size=data_len, flags=flags))
        if is_dir:
            entries.extend(parse_iso9660_dir(reader, extent_lba, data_len, full_path))
    return entries


def parse_iso9660(reader: GdiReader, pvd_lba: int) -> Tuple[Dict[str, object], List[IsoEntry]]:
    pvd = reader.read_sector(pvd_lba)
    if pvd[0] != 1 or pvd[1:6] != b"CD001":
        raise ValueError(f"ISO9660 PVD not found at LBA {pvd_lba}")
    vol_id = pvd[40:72].decode("ascii", errors="replace").strip()
    vol_space_size = struct.unpack_from("<I", pvd, 80)[0]
    logical_block_size = struct.unpack_from("<H", pvd, 128)[0]
    root_rec = pvd[156 : 156 + 34]
    root_lba = struct.unpack_from("<I", root_rec, 2)[0]
    root_size = struct.unpack_from("<I", root_rec, 10)[0]
    pvd_info = {
        "pvd_lba": pvd_lba,
        "volume_id": vol_id,
        "volume_space_sectors": vol_space_size,
        "logical_block_size": logical_block_size,
        "root_lba": root_lba,
        "root_size": root_size,
    }
    entries = parse_iso9660_dir(reader, root_lba, root_size, "")
    return pvd_info, entries


def ensure_gdi(input_path: Path, workdir: Path, verify_archive: bool) -> Tuple[Path, Optional[str]]:
    if input_path.suffix.lower() == ".gdi":
        return input_path, None
    if input_path.suffix.lower() == ".7z":
        arch_sha = sha256_file(input_path) if verify_archive else None
        if arch_sha and arch_sha != EXPECTED_ARCHIVE_SHA256:
            print(f"[WARN] Archive SHA-256 mismatch: got {arch_sha}, expected {EXPECTED_ARCHIVE_SHA256}", file=sys.stderr)
        workdir.mkdir(parents=True, exist_ok=True)
        existing_gdis = list(workdir.glob("*.gdi"))
        if not existing_gdis:
            cmd = ["7z", "x", "-y", f"-o{workdir}", str(input_path)]
            print(f"[INFO] Extracting archive via: {' '.join(cmd)}")
            subprocess.run(cmd, check=True)
            existing_gdis = list(workdir.glob("*.gdi"))
        else:
            print(f"[INFO] Reusing existing GDI in {workdir}: {existing_gdis[0].name}")
        if not existing_gdis:
            raise FileNotFoundError(f"No .gdi file found after extracting {input_path}")
        return existing_gdis[0], arch_sha
    raise ValueError(f"Unsupported input type: {input_path}")


def main() -> int:
    ap = argparse.ArgumentParser(description="Extract and verify Dreamcast Ikaruga GDI assets.")
    ap.add_argument("--input", required=True, type=Path, help="Path to .7z archive or .gdi file")
    ap.add_argument("--workdir", required=True, type=Path, help="Directory to unpack raw GDI tracks (outside repo)")
    ap.add_argument("--outdir", required=True, type=Path, help="Directory to extract ISO9660 files (outside repo)")
    ap.add_argument("--manifest", type=Path, default=None, help="Optional JSON path to save non-copyright disc metadata")
    ap.add_argument("--skip-archive-hash", action="store_true", help="Skip hashing the .7z archive")
    ap.add_argument("--extract-ip", action="store_true", help="Also extract raw IP.BIN (32 KiB) to outdir/../IP.BIN")
    args = ap.parse_args()

    gdi_path, arch_sha = ensure_gdi(args.input, args.workdir, not args.skip_archive_hash)
    tracks = parse_gdi(gdi_path)
    print(f"[INFO] Parsed {len(tracks)} tracks from {gdi_path.name}:")
    for t in tracks:
        print(f"  Track {t.track_no}: LBA={t.start_lba} type={t.track_type} sec={t.sector_size} file={t.filename}")

    # High-density data track starts at LBA 45000 (Track 3 on standard 3-track GDI)
    hd_tracks = [t for t in tracks if t.start_lba >= 45000 and t.track_type == 4]
    if not hd_tracks:
        raise RuntimeError("Could not locate high-density data track (LBA >= 45000, type 4)")
    hd_track = hd_tracks[0]

    reader = GdiReader(hd_track)
    try:
        ip_info = parse_ip_bin(reader, hd_track.start_lba)
        print(f"[INFO] IP.BIN: title={ip_info['title']!r} product={ip_info['product_number']} ver={ip_info['product_version']} boot={ip_info['boot_filename']}")

        if args.extract_ip:
            ip_bytes = reader.read_bytes(hd_track.start_lba, 16 * 2048)
            ip_out = args.outdir.parent / "IP.BIN"
            ip_out.parent.mkdir(parents=True, exist_ok=True)
            ip_out.write_bytes(ip_bytes)
            print(f"[INFO] Extracted IP.BIN ({len(ip_bytes)} bytes) -> {ip_out}")

        pvd_info, entries = parse_iso9660(reader, hd_track.start_lba + 16)
        print(f"[INFO] ISO9660 volume={pvd_info['volume_id']!r}, entries={len(entries)}")

        args.outdir.mkdir(parents=True, exist_ok=True)
        file_records: List[Dict[str, object]] = []
        total_bytes = 0
        for e in entries:
            dest = args.outdir / e.path
            if e.is_dir:
                dest.mkdir(parents=True, exist_ok=True)
                file_records.append({"path": e.path, "is_dir": True, "lba": e.lba, "size": e.size})
            else:
                dest.parent.mkdir(parents=True, exist_ok=True)
                data = reader.read_bytes(e.lba, e.size)
                dest.write_bytes(data)
                digest = hashlib.sha256(data).hexdigest()
                total_bytes += len(data)
                rec = {
                    "path": e.path,
                    "is_dir": False,
                    "lba": e.lba,
                    "size": e.size,
                    "sha256": digest,
                }
                file_records.append(rec)

        boot_rec = next((r for r in file_records if not r["is_dir"] and r["path"].upper() == ip_info["boot_filename"].upper()), None)
        if not boot_rec:
            raise RuntimeError(f"Boot file {ip_info['boot_filename']} not found in ISO9660 tree")

        print(f"[INFO] Extracted {sum(1 for r in file_records if not r['is_dir'])} files ({total_bytes:,} bytes total) -> {args.outdir}")
        print(f"[VERIFY] {boot_rec['path']}: size={boot_rec['size']} sha256={boot_rec['sha256']}")
        if boot_rec["size"] != EXPECTED_1ST_READ_SIZE or boot_rec["sha256"] != EXPECTED_1ST_READ_SHA256:
            print("[ERROR] 1ST_READ.BIN verification FAILED!", file=sys.stderr)
            return 1
        print("[OK] 1ST_READ.BIN matches verified Japanese retail T-38706M V1.002.")

        if args.manifest:
            args.manifest.parent.mkdir(parents=True, exist_ok=True)
            manifest = {
                "archive_sha256": arch_sha,
                "tracks": [
                    {
                        "track_no": t.track_no,
                        "start_lba": t.start_lba,
                        "track_type": t.track_type,
                        "sector_size": t.sector_size,
                        "filename": t.filename,
                    }
                    for t in tracks
                ],
                "ip_bin": ip_info,
                "iso9660_pvd": pvd_info,
                "files": file_records,
            }
            args.manifest.write_text(json.dumps(manifest, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")
            print(f"[INFO] Wrote metadata manifest -> {args.manifest}")
    finally:
        reader.close()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
