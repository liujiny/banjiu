#!/usr/bin/env python3
"""
Pack a Dreamcast GD-ROM Track 3 image (2352-byte/sector, ~1.18 GB) into a compact
GDP1 sparse-sector container (~36 MiB) containing ONLY non-zero 2048-byte user-data
sectors, preserving exact FAD addressing for Banjiu's HLE GD-ROM driver.

Output is placed outside the repository (user-provided disc assets only).
"""

from __future__ import annotations

import argparse
import struct
import time
from pathlib import Path
from typing import List, Tuple

ZERO_SECTOR = b"\x00" * 2048


def read_sector_order(path: Path, extents: List[Tuple[int, int]]) -> List[Tuple[int, int]]:
    """Read physical-order ranges and require exact coverage of the sparse disc."""
    order = []
    for line_number, line in enumerate(path.read_text().splitlines(), 1):
        fields = line.partition("#")[0].split()
        if not fields:
            continue
        try:
            start, count = (int(value, 10) for value in fields)
            if start < 0 or count <= 0:
                raise ValueError
        except ValueError as exc:
            raise ValueError(f"{path}:{line_number}: expected a FAD and a positive sector count") from exc
        order.append((start, count))
    coverage = []
    for start, count in sorted(order):
        if coverage and coverage[-1][0] + coverage[-1][1] == start:
            coverage[-1] = (coverage[-1][0], coverage[-1][1] + count)
        else:
            coverage.append((start, count))
    if coverage != extents:
        raise ValueError(f"{path}: ranges must cover every nonzero sector exactly once")
    if len(order) > 4096:
        raise ValueError(f"{path}: the runtime supports at most 4096 extents")
    return order


def pack_track3(track3_path: Path, out_path: Path, start_lba: int = 45000, sec_size: int = 2352,
                sector_order: Path | None = None) -> None:
    t0 = time.monotonic()
    data_off = 16 if sec_size == 2352 else 0
    file_size = track3_path.stat().st_size
    total_sectors = file_size // sec_size
    print(f"[GDP1] Scanning {track3_path.name} ({file_size:,} bytes, {total_sectors:,} sectors)...")

    # Pass 1: identify contiguous runs (extents) of non-zero user-data sectors
    extents: List[Tuple[int, int]] = []  # (start_fad, count)
    cur_start = -1
    cur_count = 0
    non_zero_total = 0

    with track3_path.open("rb") as fp:
        chunk_secs = 2048
        idx = 0
        while idx < total_sectors:
            n = min(chunk_secs, total_sectors - idx)
            raw = fp.read(n * sec_size)
            for i in range(n):
                off = i * sec_size + data_off
                sec = raw[off : off + 2048]
                fad = start_lba + 150 + idx + i
                if sec != ZERO_SECTOR:
                    non_zero_total += 1
                    if cur_start < 0:
                        cur_start = fad
                        cur_count = 1
                    elif fad == cur_start + cur_count:
                        cur_count += 1
                    else:
                        extents.append((cur_start, cur_count))
                        cur_start = fad
                        cur_count = 1
            idx += n
    if cur_start >= 0:
        extents.append((cur_start, cur_count))

    print(f"[GDP1] Found {non_zero_total:,} non-zero sectors ({non_zero_total * 2048 / (1024*1024):.2f} MiB) in {len(extents)} extent(s):")
    for sf, cnt in extents[:12]:
        print(f"       FAD {sf:6d} .. {sf + cnt - 1:6d}  ({cnt:6d} sectors = {cnt * 2048 / (1024*1024):.2f} MiB)")
    if len(extents) > 12:
        print(f"       ... ({len(extents) - 12} more extents)")

    # Pass 2: write GDP1 header + extent table + 2048-byte sector data
    out_path.parent.mkdir(parents=True, exist_ok=True)
    order = read_sector_order(sector_order, extents) if sector_order is not None else extents
    header_size = 16 + len(order) * 16
    payload_start = (header_size + 2047) & ~2047 if sector_order is not None else header_size
    table = []
    file_off = payload_start
    for start, count in order:
        table.append((start, count, file_off))
        file_off += count * 2048
    with track3_path.open("rb") as fin, out_path.open("wb") as fout:
        fout.write(struct.pack("<4sIII", b"GDP1", 1, len(table), 0))
        for start, count, offset in sorted(table):
            fout.write(struct.pack("<IIQ", start, count, offset))
        fout.write(bytes(payload_start - header_size))

        for sf, cnt in order:
            rel_start = sf - (start_lba + 150)
            fin.seek(rel_start * sec_size)
            rem = cnt
            while rem > 0:
                n = min(1024, rem)
                raw = fin.read(n * sec_size)
                buf = bytearray(n * 2048)
                for i in range(n):
                    off = i * sec_size + data_off
                    buf[i * 2048 : (i + 1) * 2048] = raw[off : off + 2048]
                fout.write(buf)
                rem -= n

    out_sz = out_path.stat().st_size
    dt = time.monotonic() - t0
    print(f"[GDP1] Wrote {out_path} ({out_sz:,} bytes = {out_sz / (1024*1024):.2f} MiB, {100.0 * out_sz / file_size:.1f}% of raw) in {dt:.2f}s")


def main() -> None:
    ap = argparse.ArgumentParser(description="Pack Dreamcast Track 3 into compact GDP1 sparse-sector file")
    ap.add_argument("track3", type=Path)
    ap.add_argument("output", type=Path)
    ap.add_argument("--start-lba", type=int, default=45000)
    ap.add_argument("--sector-size", type=int, default=2352)
    ap.add_argument("--sector-order", type=Path,
                    help="Text file of FAD and sector count pairs in desired physical order")
    args = ap.parse_args()
    pack_track3(args.track3, args.output, args.start_lba, args.sector_size, args.sector_order)


if __name__ == "__main__":
    main()
