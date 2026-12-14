#!/usr/bin/env python3
"""
CLI driver to statically lift Dreamcast Ikaruga 1ST_READ.BIN -> C99 sources in generated/.

Usage:
    python3 -m sh4_lifter.lift \
        --bin /mnt/d/banjiuwork/extracted/1ST_READ.BIN \
        --symbols /home/humor/src/banjiu/tools/sh4_lifter/symbols.toml \
        --trace-funcs /mnt/d/banjiuwork/trace_funcs.json \
        --trace-ind /mnt/d/banjiuwork/trace_indirect.json \
        --out /home/humor/src/banjiu/generated
"""

from __future__ import annotations

import argparse
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
from sh4_lifter.cfg_builder import build_program_cfg
from sh4_lifter.emitter_c import emit_all_c


def main() -> int:
    ap = argparse.ArgumentParser(description="SH-4 -> C99 Static Lifter for Ikaruga")
    ap.add_argument("--bin", type=Path, default=Path("/mnt/d/banjiuwork/extracted/1ST_READ.BIN"))
    ap.add_argument("--symbols", type=Path, default=Path("/home/humor/src/banjiu/tools/sh4_lifter/symbols.toml"))
    ap.add_argument("--trace-funcs", type=Path, default=Path("/mnt/d/banjiuwork/trace_funcs.json"))
    ap.add_argument("--trace-ind", type=Path, default=Path("/mnt/d/banjiuwork/trace_indirect.json"))
    ap.add_argument("--out", type=Path, default=Path("/home/humor/src/banjiu/generated"))
    ap.add_argument("--funcs-per-tu", type=int, default=250)
    ap.add_argument("--group-stack", action="store_true",
                    help="Group consecutive SH-4 register saves and restores on the guest stack")
    ap.add_argument("--fold-ram-addresses", action="store_true",
                    help="Pass known guest RAM addresses directly to memory helpers")
    args = ap.parse_args()

    t0 = time.perf_counter()
    cfg = build_program_cfg(args.bin, args.symbols, args.trace_funcs, args.trace_ind)
    t1 = time.perf_counter()

    total_insns = sum(len(f.pcs) for f in cfg.funcs)
    hot_cnt = sum(1 for f in cfg.funcs if f.is_hot)
    cold_cnt = len(cfg.funcs) - hot_cnt
    total_cases = sum(len(f.case_pcs) for f in cfg.funcs)
    print(f"[CFG] Built {len(cfg.funcs)} functions ({hot_cnt} hot, {cold_cnt} cold), "
          f"{total_insns:,} insns ({total_insns*2/1024:.1f} KiB), "
          f"{total_cases:,} dispatchable entry points, "
          f"{len(cfg.writable_pool_addrs)} non-folded pool addrs in {t1-t0:.2f}s")

    out = emit_all_c(cfg, args.out, funcs_per_tu=args.funcs_per_tu, group_stack=args.group_stack,
                     fold_addresses=args.fold_ram_addresses)
    t2 = time.perf_counter()
    print(f"[EMIT] Generated {len(out['hot'])} hot TUs, {len(out['cold'])} cold TUs + jump_table.c "
          f"-> {args.out} in {t2-t1:.2f}s")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
