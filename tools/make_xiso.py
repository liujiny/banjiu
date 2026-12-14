#!/usr/bin/env python3
"""
Pure-Python Original Xbox XDVDFS (XISO) image builder.

Creates a standard bootable `MICROSOFT*XBOX*MEDIA` ISO image suitable for xemu
(64 MB retail configuration) or Xbox disc/virtual-drive mounting, with zero external tools.
"""

from __future__ import annotations

import argparse
import struct
import time
from pathlib import Path
from typing import Dict, List, Optional, Tuple

SECTOR_SIZE = 2048
MAGIC = b"MICROSOFT*XBOX*MEDIA"


def align_up(v: int, a: int) -> int:
    return (v + a - 1) & ~(a - 1)


class Entry:
    def __init__(self, name: str, is_dir: bool, src_path: Optional[Path] = None):
        self.name = name
        self.name_bytes = name.encode("ascii")
        self.is_dir = is_dir
        self.src_path = src_path
        self.size = 0 if is_dir else src_path.stat().st_size
        self.sector = 0
        self.children: List[Entry] = []
        self.dir_blob: bytes = b""


def _build_bst_order(entries: List[Entry]) -> Optional[Tuple]:
    """Build balanced BST of sorted entries (XDVDFS case-insensitive ASCII order)."""
    if not entries:
        return None
    mid = len(entries) // 2
    return (entries[mid], _build_bst_order(entries[:mid]), _build_bst_order(entries[mid + 1 :]))


def serialize_dir_table(entries: List[Entry]) -> bytes:
    """Serialize XDVDFS directory BST into 2048-byte-aligned table (no entry crosses sector boundary)."""
    if not entries:
        return b""
    sorted_e = sorted(entries, key=lambda e: e.name.upper())
    tree = _build_bst_order(sorted_e)

    # Pre-order layout; compute byte offset of each node, padding to next sector if it would cross 2048B
    nodes: List[Tuple[Entry, Optional[Tuple], Optional[Tuple]]] = []
    node_idx: Dict[int, int] = {}

    def flatten(node):
        if node is None:
            return -1
        idx = len(nodes)
        nodes.append(node)
        node_idx[id(node)] = idx
        flatten(node[1])
        flatten(node[2])
        return idx

    flatten(tree)

    offsets: List[int] = [0] * len(nodes)
    cur = 0
    for i, (e, _, _) in enumerate(nodes):
        rec_len = align_up(14 + len(e.name_bytes), 4)
        if (cur % SECTOR_SIZE) + rec_len > SECTOR_SIZE:
            cur = align_up(cur, SECTOR_SIZE)
        offsets[i] = cur
        cur += rec_len

    total_size = align_up(cur, SECTOR_SIZE)
    buf = bytearray(b"\xFF" * total_size)
    for i, (e, left, right) in enumerate(nodes):
        off = offsets[i]
        l_off = (offsets[node_idx[id(left)]] // 4) if left is not None else 0
        r_off = (offsets[node_idx[id(right)]] // 4) if right is not None else 0
        attr = 0x10 if e.is_dir else 0x80
        struct.pack_into("<HHIIBB", buf, off, l_off, r_off, e.sector, e.size, attr, len(e.name_bytes))
        buf[off + 14 : off + 14 + len(e.name_bytes)] = e.name_bytes
    return bytes(buf)


def scan_tree(root_dir: Path) -> Entry:
    root = Entry("", True)

    def walk(parent: Entry, d: Path):
        for p in sorted(d.iterdir(), key=lambda x: x.name.upper()):
            if p.is_dir():
                sub = Entry(p.name, True)
                walk(sub, p)
                parent.children.append(sub)
            elif p.is_file():
                parent.children.append(Entry(p.name, False, p))

    walk(root, root_dir)
    return root


def build_xiso(src_dir: Path, out_iso: Path) -> None:
    t0 = time.monotonic()
    if not (src_dir / "default.xbe").is_file():
        raise SystemExit(f"[XISO] Missing default.xbe in {src_dir}")

    root = scan_tree(src_dir)

    # Collect all directories & files
    all_dirs: List[Entry] = []
    all_files: List[Entry] = []

    def collect(e: Entry):
        if e.is_dir:
            all_dirs.append(e)
            for c in e.children:
                collect(c)
        else:
            all_files.append(e)

    collect(root)

    # Pass 1: reserve sectors starting at sector 33 (sector 32 is XDVDFS volume header)
    cur_sec = 33
    # Reserve directory table sectors first (compute sizes with dummy sector=0, sizes don't depend on sector!)
    for d in all_dirs:
        blob = serialize_dir_table(d.children)
        d.size = len(blob)
        d.sector = cur_sec if d.size > 0 else 0
        cur_sec += (d.size + SECTOR_SIZE - 1) // SECTOR_SIZE

    # Reserve file sectors
    for f in all_files:
        f.sector = cur_sec if f.size > 0 else 0
        cur_sec += (f.size + SECTOR_SIZE - 1) // SECTOR_SIZE

    # Pass 2: re-serialize directory tables now that all sectors & sizes are final
    for d in all_dirs:
        d.dir_blob = serialize_dir_table(d.children)
        assert len(d.dir_blob) == d.size

    total_sectors = align_up(cur_sec, 32)
    out_iso.parent.mkdir(parents=True, exist_ok=True)
    with out_iso.open("wb") as fp:
        # Sectors 0..31: zero padding
        fp.write(b"\x00" * (32 * SECTOR_SIZE))

        # Sector 32: XDVDFS Volume Descriptor
        hdr = bytearray(SECTOR_SIZE)
        hdr[0:20] = MAGIC
        struct.pack_into("<II", hdr, 20, root.sector, root.size)
        # Windows FILETIME placeholder (2002-09-05)
        struct.pack_into("<Q", hdr, 28, 0x01C254D800000000)
        hdr[SECTOR_SIZE - 20 : SECTOR_SIZE] = MAGIC
        fp.write(hdr)

        # Write directory tables
        for d in all_dirs:
            if d.size > 0:
                assert fp.tell() == d.sector * SECTOR_SIZE
                fp.write(d.dir_blob)

        # Write file data
        for f in all_files:
            if f.size > 0:
                assert fp.tell() == f.sector * SECTOR_SIZE
                with f.src_path.open("rb") as src:
                    while True:
                        chunk = src.read(1024 * 1024)
                        if not chunk:
                            break
                        fp.write(chunk)
                pad = align_up(f.size, SECTOR_SIZE) - f.size
                if pad:
                    fp.write(b"\x00" * pad)

        # Final 32-sector alignment padding
        cur_pos = fp.tell()
        end_pos = total_sectors * SECTOR_SIZE
        if end_pos > cur_pos:
            fp.write(b"\x00" * (end_pos - cur_pos))

    dt = time.monotonic() - t0
    sz = out_iso.stat().st_size
    print(f"[XISO] Built {out_iso} ({sz:,} bytes = {sz / (1024*1024):.2f} MiB, {len(all_files)} files) in {dt:.2f}s")


def main() -> None:
    ap = argparse.ArgumentParser(description="Build bootable OG Xbox XDVDFS (.iso) image")
    ap.add_argument("src_dir", type=Path)
    ap.add_argument("out_iso", type=Path)
    args = ap.parse_args()
    build_xiso(args.src_dir, args.out_iso)


if __name__ == "__main__":
    main()
