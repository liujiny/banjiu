#!/usr/bin/env python3
"""
CFG builder and function splitter for SH-4 static recompilation.

Combines:
1. Entrypoints from symbols.toml
2. Runtime trace seeds (trace_funcs.json & trace_indirect.json)
3. Recursive-descent CFG from 0x8C010000
4. MOVA switch jump-table discovery
5. Data/literal-pool function pointers & prologue sweep

Produces a partition of all verified code PCs into non-overlapping RecompFunc
objects, plus a set of literal-pool addresses that are referenced by pointer
(so the emitter never constant-folds self-patched slots).
"""

from __future__ import annotations

import collections
import json
import struct
import tomllib
from dataclasses import dataclass, field
from pathlib import Path
from typing import Dict, List, Optional, Set, Tuple

from .decoder import Insn, decode_sh4

BASE_ADDR = 0x8C010000
CODE_END  = 0x8C0CA2F4


@dataclass
class RecompFunc:
    entry: int
    end: int
    name: str
    is_hot: bool
    pcs: List[int] = field(default_factory=list)
    insns: Dict[int, Insn] = field(default_factory=dict)
    case_pcs: Set[int] = field(default_factory=set)
    label_pcs: Set[int] = field(default_factory=set)


@dataclass
class ProgramCFG:
    base_addr: int
    code_end: int
    data: bytes
    funcs: List[RecompFunc]
    pc_to_func_idx: Dict[int, int]   # 1-based index into funcs (0 = unmapped)
    writable_pool_addrs: Set[int]
    pool_bytes: Set[int]


def _u16(data: bytes, addr: int) -> int:
    return struct.unpack_from("<H", data, addr - BASE_ADDR)[0]


def _u32(data: bytes, addr: int) -> int:
    return struct.unpack_from("<I", data, addr - BASE_ADDR)[0]


def _load_symbols(symbols_toml: Optional[Path]) -> Dict[int, str]:
    names: Dict[int, str] = {}
    if not symbols_toml or not symbols_toml.exists():
        return names
    doc = tomllib.loads(symbols_toml.read_text(encoding="utf-8"))
    syms = doc.get("symbols", {})
    for group in syms.values():
        if isinstance(group, dict):
            for k, v in group.items():
                if isinstance(v, int) and BASE_ADDR <= v < CODE_END and (v & 1) == 0:
                    names[v] = k
    return names


def _load_trace_seeds(funcs_json: Optional[Path], ind_json: Optional[Path]) -> Tuple[Set[int], Set[int]]:
    traced_funcs: Set[int] = set()
    traced_targets: Set[int] = set()
    if funcs_json and funcs_json.exists():
        doc = json.loads(funcs_json.read_text(encoding="utf-8"))
        for s in doc.get("discovered_functions", []):
            a = int(s, 16)
            if BASE_ADDR <= a < CODE_END and (a & 1) == 0:
                traced_funcs.add(a)
    if ind_json and ind_json.exists():
        doc = json.loads(ind_json.read_text(encoding="utf-8"))
        for e in doc.get("indirect_edges", []):
            a = int(e["dst"], 16)
            if BASE_ADDR <= a < CODE_END and (a & 1) == 0:
                traced_targets.add(a)
    return traced_funcs, traced_targets


def _is_hot_addr(addr: int) -> bool:
    # Ninja2 3D/SQ/Matrix (0x8C010138..0x8C0347E0) & Game logic (0x8C066000..0x8C0CA2F4)
    if 0x8C010138 <= addr < 0x8C0347E0:
        return True
    if 0x8C066000 <= addr < CODE_END:
        return True
    return False


def build_program_cfg(
    bin_path: Path,
    symbols_toml: Optional[Path] = None,
    trace_funcs_json: Optional[Path] = None,
    trace_ind_json: Optional[Path] = None,
) -> ProgramCFG:
    data = bin_path.read_bytes()
    bin_end = BASE_ADDR + len(data)
    sym_names = _load_symbols(symbols_toml)
    traced_funcs, traced_ind_targets = _load_trace_seeds(trace_funcs_json, trace_ind_json)

    visited_code: Set[int] = set()
    pool_bytes: Set[int] = set()
    func_entries: Set[int] = {0x8C010000, 0x8C010068, 0x8C01009C, 0x8C056A20}
    func_entries.update(sym_names.keys())
    func_entries.update(traced_funcs)

    # Targets that can be entered indirectly (from jump tables or runtime indirect edges)
    indirect_targets: Set[int] = set(traced_ind_targets)
    call_return_pcs: Set[int] = set()
    writable_pool_addrs: Set[int] = set()

    def explore(seeds: List[int]) -> None:
        q = collections.deque(s for s in seeds if BASE_ADDR <= s < CODE_END and (s & 1) == 0)
        while q:
            pc = q.popleft()
            if pc in visited_code or pc in pool_bytes or pc < BASE_ADDR or pc >= CODE_END:
                continue
            op = _u16(data, pc)
            ins = decode_sh4(pc, op)
            if ins.mnemonic == "ILLEGAL":
                continue
            if ins.has_delay_slot:
                if pc + 2 >= CODE_END or decode_sh4(pc + 2, _u16(data, pc + 2)).mnemonic == "ILLEGAL":
                    continue
            visited_code.add(pc)

            # Literal pool tracking
            if ins.mnemonic == "MOV.L" and ins.target is not None and pc + 4 <= ins.target <= min(pc + 1028, bin_end - 4):
                pool_bytes.add(ins.target)
                pool_bytes.add(ins.target + 2)
                val = _u32(data, ins.target)
                # Detect if code takes the address of another word inside code region (potential self-patch!)
                if BASE_ADDR <= val < CODE_END:
                    # Check if followed closely by JSR/JMP on this register -> function entry
                    is_call_load = False
                    for delta in (2, 4, 6, 8, 10):
                        if pc + delta + 2 <= CODE_END:
                            ins_n = decode_sh4(pc + delta, _u16(data, pc + delta))
                            if ins_n.mnemonic in ("JSR", "JMP") and ins_n.rm == ins.rn:
                                is_call_load = True
                                if (val & 1) == 0:
                                    if ins_n.mnemonic == "JSR":
                                        func_entries.add(val)
                                    else:
                                        indirect_targets.add(val)
                                    q.append(val)
                                break
                    if not is_call_load:
                        for off_w in range(0, 16, 4):
                            writable_pool_addrs.add((val & ~3) + off_w)
            elif ins.mnemonic == "MOV.W" and ins.target is not None and pc + 4 <= ins.target <= min(pc + 516, bin_end - 2):
                pool_bytes.add(ins.target)
            elif ins.mnemonic == "MOVA" and ins.target is not None and pc + 4 <= ins.target <= min(pc + 1028, bin_end - 4):
                # Check for switch table pattern: MOVA @(table), R0; MOV.L @(R0,Rn), R0; JMP @R0
                is_switch = False
                if pc + 4 < CODE_END:
                    i1 = decode_sh4(pc + 2, _u16(data, pc + 2))
                    i2 = decode_sh4(pc + 4, _u16(data, pc + 4))
                    if i1.mnemonic == "MOV.L" and i2.mnemonic == "JMP" and i2.rm == i1.rn:
                        is_switch = True
                        taddr = ins.target
                        for k in range(256):
                            ea = taddr + k * 4
                            if ea + 4 > bin_end:
                                break
                            tgt = _u32(data, ea)
                            # Switch targets are within a few KiB of the JMP
                            if BASE_ADDR <= tgt < CODE_END and (tgt & 1) == 0 and abs(tgt - pc) < 0x4000:
                                pool_bytes.add(ea)
                                pool_bytes.add(ea + 2)
                                indirect_targets.add(tgt)
                                q.append(tgt)
                            else:
                                break
                if not is_switch:
                    for off_w in range(0, 32, 4):
                        writable_pool_addrs.add((ins.target & ~3) + off_w)

            # Control flow expansion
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
                    call_return_pcs.add(pc + 4)
                    q.append(pc + 4)
                else:
                    q.append(pc + 2)
                if ins.target is not None:
                    func_entries.add(ins.target)
                    q.append(ins.target)
            elif ins.flow == "indirect_call":
                if ins.has_delay_slot:
                    visited_code.add(pc + 2)
                    call_return_pcs.add(pc + 4)
                    q.append(pc + 4)
                else:
                    q.append(pc + 2)
            elif ins.flow in ("ret", "indirect_branch"):
                if ins.has_delay_slot:
                    visited_code.add(pc + 2)
            elif ins.flow == "trap":
                q.append(pc + 2)

    # Pass 1: Direct from entry + symbols + runtime traces
    explore(sorted(func_entries | indirect_targets))

    # Pass 2: Function pointers in .rodata/.data (0x8C0CA2F4..end) & literal pools (fixed-point)
    def _looks_like_code_entry(val: int) -> bool:
        if not (BASE_ADDR <= val < CODE_END) or (val & 1) != 0:
            return False
        if val in visited_code or val in pool_bytes:
            return False
        # Verify first few sequential instructions (including any delay slot) are legal SH-4
        for step in range(4):
            a = val + step * 2
            if a >= CODE_END or a in pool_bytes:
                return step > 0
            ins = decode_sh4(a, _u16(data, a))
            if ins.mnemonic == "ILLEGAL":
                return False
            if ins.has_delay_slot:
                if a + 2 >= CODE_END or decode_sh4(a + 2, _u16(data, a + 2)).mnemonic == "ILLEGAL":
                    return False
                return True
            if ins.flow != "seq":
                return True
        return True

    valid_entry_mnemonics = {
        "STS.L", "MOV.L", "MOV", "MOV.W", "MOV.B", "MOVA", "ADD",
        "EXTU.B", "EXTU.W", "EXTS.B", "EXTS.W", "TST", "CMP/EQ",
        "FMOV", "FMOV.S", "FLDI0", "FLDI1", "FSTS", "RTS", "SHLL2", "BRA", "BRAF",
    }

    for _round in range(5):
        extra_seeds: List[int] = []
        for off in range(CODE_END - BASE_ADDR, len(data) - 3, 4):
            val = struct.unpack_from("<I", data, off)[0]
            if _looks_like_code_entry(val):
                ins0 = decode_sh4(val, _u16(data, val))
                if ins0.mnemonic in valid_entry_mnemonics:
                    extra_seeds.append(val)
                    func_entries.add(val)

        for paddr in sorted(pool_bytes):
            if (paddr & 3) == 0 and paddr + 4 <= bin_end:
                val = _u32(data, paddr)
                if _looks_like_code_entry(val):
                    ins0 = decode_sh4(val, _u16(data, val))
                    is_prologue = (
                        (ins0.mnemonic == "STS.L" and ins0.sysreg == "PR")
                        or (ins0.mnemonic == "MOV.L" and "@-R15" in ins0.raw_operands)
                        or (ins0.mnemonic == "ADD" and ins0.rn == 15 and ins0.imm < 0)
                    )
                    prev_ok = (
                        val == BASE_ADDR
                        or (val - 2) in pool_bytes
                        or (val - 2) in visited_code
                        or _u16(data, val - 2) in (0x0009, 0x0000, 0x000B)
                    )
                    if is_prologue or (prev_ok and ins0.mnemonic in valid_entry_mnemonics):
                        extra_seeds.append(val)
                        func_entries.add(val)

        if not extra_seeds:
            break
        explore(extra_seeds)

    # Pass 3: Prologue sweep for any remaining unreachable/callback functions
    prologue_seeds: List[int] = [
        0x8C061BD8, 0x8C08A0B8, 0x8C076AAC, 0x8C081CE4,
    ]
    for s in prologue_seeds:
        if BASE_ADDR <= s < CODE_END and s not in visited_code and s not in pool_bytes:
            func_entries.add(s)
    push_ops = (
        0x4F22, 0x2FE6, 0x2FD6, 0x2FC6, 0x2FB6, 0x2FA6, 0x2F96, 0x2F86,
        0xFFFB, 0xFEFB, 0xFDFB, 0xFCFB,
    )
    for addr in range(BASE_ADDR, CODE_END, 2):
        if addr in visited_code or addr in pool_bytes:
            continue
        op0 = _u16(data, addr)
        # Direct stack-push prologue
        if op0 in push_ops:
            if addr >= BASE_ADDR + 2 and _u16(data, addr - 2) in push_ops:
                continue
            prologue_seeds.append(addr)
            func_entries.add(addr)
        # GCC scheduled 1 instruction (e.g. MOV.L/MOV #imm/MOV Rn,Rm) before STS.L PR, @-R15
        elif addr + 2 < CODE_END and (addr + 2) not in visited_code and (addr + 2) not in pool_bytes:
            op1 = _u16(data, addr + 2)
            if op1 == 0x4F22 and ((op0 >> 12) in (0xD, 0xE, 0x6, 0x5, 0x7, 0x9)):
                # Only treat as function entry if preceded by alignment/NOP/RTS/pool
                prev_op = _u16(data, addr - 2) if addr >= BASE_ADDR + 2 else 0x0009
                if prev_op in (0x0009, 0x0000) or (addr - 2) in pool_bytes or (addr - 2) in visited_code:
                    prologue_seeds.append(addr)
                    func_entries.add(addr)

    explore(prologue_seeds)

    # Ensure every visited PC is covered by some function entry
    valid_entries = sorted(e for e in func_entries if e in visited_code)
    if not valid_entries or valid_entries[0] > min(visited_code):
        valid_entries.insert(0, min(visited_code))

    # Partition visited_code into non-overlapping functions by [entry_i, entry_{i+1})
    sorted_pcs = sorted(visited_code)
    funcs: List[RecompFunc] = []
    pc_to_func_idx: Dict[int, int] = {}

    e_idx = 0
    n_entries = len(valid_entries)
    pc_pos = 0
    n_pcs = len(sorted_pcs)

    while e_idx < n_entries:
        start = valid_entries[e_idx]
        nxt = valid_entries[e_idx + 1] if (e_idx + 1 < n_entries) else CODE_END

        # Advance pc_pos to >= start
        while pc_pos < n_pcs and sorted_pcs[pc_pos] < start:
            pc_pos += 1

        fpcs: List[int] = []
        while pc_pos < n_pcs and sorted_pcs[pc_pos] < nxt:
            fpcs.append(sorted_pcs[pc_pos])
            pc_pos += 1

        if fpcs:
            fn_id = len(funcs) + 1  # 1-based
            name = sym_names.get(start, f"fn_{start:08X}")
            # Sanitize C identifier
            safe_name = f"recomp_{name}_{start:08X}" if start in sym_names else f"fn_{start:08X}"
            rf = RecompFunc(
                entry=start,
                end=fpcs[-1] + 2,
                name=safe_name,
                is_hot=_is_hot_addr(start),
                pcs=fpcs,
            )
            for pc in fpcs:
                rf.insns[pc] = decode_sh4(pc, _u16(data, pc))
                pc_to_func_idx[pc] = fn_id
            funcs.append(rf)
        e_idx += 1

    # Compute per-function case_pcs (valid re-entry points) and label_pcs (internal goto targets)
    for rf in funcs:
        pc_set = set(rf.pcs)
        rf.case_pcs.add(rf.entry)

        # Any indirect jump target or call return PC inside this function must be a case entry
        for pc in rf.pcs:
            if pc in indirect_targets or pc in call_return_pcs:
                rf.case_pcs.add(pc)

        # Scan instructions for internal branch targets, backward loop headers, and delay-slot fallthroughs
        for pc in rf.pcs:
            ins = rf.insns[pc]
            if ins.flow in ("cond_branch", "uncond_branch") and ins.target is not None:
                if ins.target in pc_set:
                    rf.label_pcs.add(ins.target)
                    # Loop headers (backward branch targets) are also case_pcs so loop-yield returns cleanly!
                    if ins.target <= pc:
                        rf.case_pcs.add(ins.target)
                else:
                    # Cross-function branch: make target a case_pc in its owning function!
                    owner_id = pc_to_func_idx.get(ins.target, 0)
                    if owner_id > 0:
                        funcs[owner_id - 1].case_pcs.add(ins.target)
            if ins.flow == "cond_branch" and ins.has_delay_slot and (pc + 4) in pc_set:
                rf.label_pcs.add(pc + 4)
            if ins.flow in ("call", "indirect_call") and (pc + 4) in pc_set:
                rf.case_pcs.add(pc + 4)

    # Final pass: ensure every case_pc in every function (including cross-function targets) has a label
    for rf in funcs:
        rf.label_pcs.update(rf.case_pcs)

    return ProgramCFG(
        base_addr=BASE_ADDR,
        code_end=CODE_END,
        data=data,
        funcs=funcs,
        pc_to_func_idx=pc_to_func_idx,
        writable_pool_addrs=writable_pool_addrs,
        pool_bytes=pool_bytes,
    )
