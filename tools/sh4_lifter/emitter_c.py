#!/usr/bin/env python3
"""
SH-4 -> C99 Static Recompiler Emitter.

Emits clean, C99-compliant (VC7.1 + Clang + GCC compatible) C functions:
- Splits output into hot translation units (-O2 -msse) and cold translation units (-Os)
- Constant-folds read-only PC-relative literal pool loads
- Handles all SH-4 delay slots accurately
- Bounds backward loop iterations with periodic yield to trampoline so Holly IRQs never starve
- Emits compact O(1) uint16_t PC->function dispatch table (jump_table.c)
"""

from __future__ import annotations

import struct
from itertools import groupby
from pathlib import Path
from typing import Dict, List, Set

from .cfg_builder import BASE_ADDR, ProgramCFG, RecompFunc
from .decoder import Insn, decode_sh4
from .ram_addresses import fold_ram_addresses


def _u16(data: bytes, addr: int) -> int:
    return struct.unpack_from("<H", data, addr - BASE_ADDR)[0]


def _u32(data: bytes, addr: int) -> int:
    return struct.unpack_from("<I", data, addr - BASE_ADDR)[0]


def _sext16(v: int) -> int:
    v &= 0xFFFF
    return v - 0x10000 if (v & 0x8000) else v


def _emit_simple_insn(ins: Insn, cfg: ProgramCFG) -> str:
    """Emit C statement(s) for any non-control-flow SH-4 instruction (valid both standalone and in delay slots)."""
    op = ins.opcode
    mn = ins.mnemonic
    n = ins.rn
    m = ins.rm
    lo = op & 0xF
    lo8 = op & 0xFF
    hi = (op >> 12) & 0xF

    if mn == "NOP":
        return "/* nop */"
    if mn == "CLRT":
        return "ctx->sr &= ~SH4_SR_T;"
    if mn == "SETT":
        return "ctx->sr |= SH4_SR_T;"
    if mn == "CLRMAC":
        return "ctx->mach = 0u; ctx->macl = 0u;"
    if mn == "CLRS":
        return "ctx->sr &= ~SH4_SR_S;"
    if mn == "SETS":
        return "ctx->sr |= SH4_SR_S;"
    if mn == "DIV0U":
        return "ctx->sr &= ~(SH4_SR_M | SH4_SR_Q | SH4_SR_T);"
    if mn == "LDTLB":
        return "dc_mmu_ldtlb();"
    if mn == "SLEEP":
        return "dc_step_frame_events(ctx, 50000u);"

    if mn == "PREF":
        return f"dc_sq_pref(ctx, ctx->r[{n}]);"
    if mn in ("OCBI", "OCBP", "OCBWB"):
        return "/* cache op */"
    if mn == "MOVCA.L":
        return f"sh4_w32(ctx, ctx->r[{n}], ctx->r[0]);"
    if mn == "MOVT":
        return f"ctx->r[{n}] = ctx->sr & SH4_SR_T;"

    # STC / STS / LDC / LDS
    if mn == "STC":
        sr = ins.sysreg
        if sr == "SR": return f"ctx->r[{n}] = ctx->sr;"
        if sr == "GBR": return f"ctx->r[{n}] = ctx->gbr;"
        if sr == "VBR": return f"ctx->r[{n}] = ctx->vbr;"
        if sr == "SSR": return f"ctx->r[{n}] = ctx->ssr;"
        if sr == "SPC": return f"ctx->r[{n}] = ctx->spc;"
        if sr == "SGR": return f"ctx->r[{n}] = ctx->sgr;"
        if sr == "DBR": return f"ctx->r[{n}] = ctx->dbr;"
        if sr.endswith("_BANK"):
            b = int(sr[1])
            return f"ctx->r[{n}] = ctx->r_bank[{b}];"
    if mn == "STS":
        sr = ins.sysreg
        if sr == "MACH": return f"ctx->r[{n}] = ctx->mach;"
        if sr == "MACL": return f"ctx->r[{n}] = ctx->macl;"
        if sr == "PR": return f"ctx->r[{n}] = ctx->pr;"
        if sr == "FPUL": return f"ctx->r[{n}] = ctx->fpul;"
        if sr == "FPSCR": return f"ctx->r[{n}] = ctx->fpscr;"
    if mn == "STC.L":
        sr = ins.sysreg
        field_map = {"SR": "sr", "GBR": "gbr", "VBR": "vbr", "SSR": "ssr", "SPC": "spc", "SGR": "sgr", "DBR": "dbr"}
        if sr in field_map:
            return f"ctx->r[{n}] -= 4u; sh4_w32(ctx, ctx->r[{n}], ctx->{field_map[sr]});"
        if sr.endswith("_BANK"):
            b = int(sr[1])
            return f"ctx->r[{n}] -= 4u; sh4_w32(ctx, ctx->r[{n}], ctx->r_bank[{b}]);"
    if mn == "STS.L":
        sr = ins.sysreg
        field_map = {"MACH": "mach", "MACL": "macl", "PR": "pr", "FPUL": "fpul", "FPSCR": "fpscr"}
        return f"ctx->r[{n}] -= 4u; sh4_w32(ctx, ctx->r[{n}], ctx->{field_map[sr]});"
    if mn == "LDC":
        sr = ins.sysreg
        if sr == "SR": return f"sh4_set_sr(ctx, ctx->r[{m}]);"
        field_map = {"GBR": "gbr", "VBR": "vbr", "SSR": "ssr", "SPC": "spc", "DBR": "dbr"}
        if sr in field_map:
            return f"ctx->{field_map[sr]} = ctx->r[{m}];"
        if sr.endswith("_BANK"):
            b = int(sr[1])
            return f"ctx->r_bank[{b}] = ctx->r[{m}];"
    if mn == "LDS":
        sr = ins.sysreg
        if sr == "FPSCR": return f"sh4_set_fpscr(ctx, ctx->r[{m}]);"
        field_map = {"MACH": "mach", "MACL": "macl", "PR": "pr", "FPUL": "fpul"}
        return f"ctx->{field_map[sr]} = ctx->r[{m}];"
    if mn == "LDC.L":
        sr = ins.sysreg
        if sr == "SR":
            return f"{{ uint32_t _v = sh4_r32(ctx, ctx->r[{m}]); ctx->r[{m}] += 4u; sh4_set_sr(ctx, _v); }}"
        field_map = {"GBR": "gbr", "VBR": "vbr", "SSR": "ssr", "SPC": "spc", "DBR": "dbr"}
        if sr in field_map:
            return f"ctx->{field_map[sr]} = sh4_r32(ctx, ctx->r[{m}]); ctx->r[{m}] += 4u;"
        if sr.endswith("_BANK"):
            b = int(sr[1])
            return f"ctx->r_bank[{b}] = sh4_r32(ctx, ctx->r[{m}]); ctx->r[{m}] += 4u;"
    if mn == "LDS.L":
        sr = ins.sysreg
        if sr == "FPSCR":
            return f"{{ uint32_t _v = sh4_r32(ctx, ctx->r[{m}]); ctx->r[{m}] += 4u; sh4_set_fpscr(ctx, _v); }}"
        field_map = {"MACH": "mach", "MACL": "macl", "PR": "pr", "FPUL": "fpul"}
        return f"ctx->{field_map[sr]} = sh4_r32(ctx, ctx->r[{m}]); ctx->r[{m}] += 4u;"

    # Data transfer instructions by opcode nibble
    if hi == 0x0:
        if lo == 0x4: return f"sh4_w8(ctx, ctx->r[0] + ctx->r[{n}], (uint8_t)ctx->r[{m}]);"
        if lo == 0x5: return f"sh4_w16(ctx, ctx->r[0] + ctx->r[{n}], (uint16_t)ctx->r[{m}]);"
        if lo == 0x6: return f"sh4_w32(ctx, ctx->r[0] + ctx->r[{n}], ctx->r[{m}]);"
        if lo == 0x7: return f"ctx->macl = ctx->r[{n}] * ctx->r[{m}];"
        if lo == 0xC: return f"ctx->r[{n}] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[{m}]);"
        if lo == 0xD: return f"ctx->r[{n}] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[{m}]);"
        if lo == 0xE: return f"ctx->r[{n}] = sh4_r32(ctx, ctx->r[0] + ctx->r[{m}]);"
        if lo == 0xF: return f"sh4_op_mac_l(ctx, {m}, {n});"

    if hi == 0x1:
        return f"sh4_w32(ctx, ctx->r[{n}] + {lo * 4}u, ctx->r[{m}]);"

    if hi == 0x2:
        if lo == 0x0: return f"sh4_w8(ctx, ctx->r[{n}], (uint8_t)ctx->r[{m}]);"
        if lo == 0x1: return f"sh4_w16(ctx, ctx->r[{n}], (uint16_t)ctx->r[{m}]);"
        if lo == 0x2: return f"sh4_w32(ctx, ctx->r[{n}], ctx->r[{m}]);"
        if lo == 0x4: return f"ctx->r[{n}] -= 1u; sh4_w8(ctx, ctx->r[{n}], (uint8_t)ctx->r[{m}]);"
        if lo == 0x5: return f"ctx->r[{n}] -= 2u; sh4_w16(ctx, ctx->r[{n}], (uint16_t)ctx->r[{m}]);"
        if lo == 0x6: return f"ctx->r[{n}] -= 4u; sh4_w32(ctx, ctx->r[{n}], ctx->r[{m}]);"
        if lo == 0x7: return f"sh4_op_div0s(ctx, {m}, {n});"
        if lo == 0x8: return f"sh4_set_t(ctx, (ctx->r[{n}] & ctx->r[{m}]) == 0u);"
        if lo == 0x9: return f"ctx->r[{n}] &= ctx->r[{m}];"
        if lo == 0xA: return f"ctx->r[{n}] ^= ctx->r[{m}];"
        if lo == 0xB: return f"ctx->r[{n}] |= ctx->r[{m}];"
        if lo == 0xC: return f"sh4_op_cmp_str(ctx, {m}, {n});"
        if lo == 0xD: return f"ctx->r[{n}] = (ctx->r[{m}] << 16) | (ctx->r[{n}] >> 16);"
        if lo == 0xE: return f"ctx->macl = (ctx->r[{n}] & 0xFFFFu) * (ctx->r[{m}] & 0xFFFFu);"
        if lo == 0xF: return f"ctx->macl = (uint32_t)((int32_t)(int16_t)ctx->r[{n}] * (int32_t)(int16_t)ctx->r[{m}]);"

    if hi == 0x3:
        if lo == 0x0: return f"sh4_set_t(ctx, ctx->r[{n}] == ctx->r[{m}]);"
        if lo == 0x2: return f"sh4_set_t(ctx, ctx->r[{n}] >= ctx->r[{m}]);"
        if lo == 0x3: return f"sh4_set_t(ctx, (int32_t)ctx->r[{n}] >= (int32_t)ctx->r[{m}]);"
        if lo == 0x4: return f"sh4_op_div1(ctx, {m}, {n});"
        if lo == 0x5: return f"{{ uint64_t _p = (uint64_t)ctx->r[{n}] * (uint64_t)ctx->r[{m}]; ctx->mach = (uint32_t)(_p >> 32); ctx->macl = (uint32_t)_p; }}"
        if lo == 0x6: return f"sh4_set_t(ctx, ctx->r[{n}] > ctx->r[{m}]);"
        if lo == 0x7: return f"sh4_set_t(ctx, (int32_t)ctx->r[{n}] > (int32_t)ctx->r[{m}]);"
        if lo == 0x8: return f"ctx->r[{n}] -= ctx->r[{m}];"
        if lo == 0xA: return f"sh4_op_subc(ctx, {m}, {n});"
        if lo == 0xB: return f"sh4_op_subv(ctx, {m}, {n});"
        if lo == 0xC: return f"ctx->r[{n}] += ctx->r[{m}];"
        if lo == 0xD: return f"{{ int64_t _p = (int64_t)(int32_t)ctx->r[{n}] * (int64_t)(int32_t)ctx->r[{m}]; ctx->mach = (uint32_t)((uint64_t)_p >> 32); ctx->macl = (uint32_t)_p; }}"
        if lo == 0xE: return f"sh4_op_addc(ctx, {m}, {n});"
        if lo == 0xF: return f"sh4_op_addv(ctx, {m}, {n});"

    if hi == 0x4:
        if lo == 0xC: return f"sh4_op_shad(ctx, {m}, {n});"
        if lo == 0xD: return f"sh4_op_shld(ctx, {m}, {n});"
        if lo == 0xF: return f"sh4_op_mac_w(ctx, {m}, {n});"
        if lo8 in (0x00, 0x20): return f"sh4_set_t(ctx, (ctx->r[{n}] >> 31) & 1u); ctx->r[{n}] <<= 1;"
        if lo8 == 0x01: return f"sh4_set_t(ctx, ctx->r[{n}] & 1u); ctx->r[{n}] >>= 1;"
        if lo8 == 0x21: return f"sh4_set_t(ctx, ctx->r[{n}] & 1u); ctx->r[{n}] = (uint32_t)((int32_t)ctx->r[{n}] >> 1);"
        if lo8 == 0x04: return f"{{ uint32_t _b = (ctx->r[{n}] >> 31) & 1u; sh4_set_t(ctx, _b); ctx->r[{n}] = (ctx->r[{n}] << 1) | _b; }}"
        if lo8 == 0x05: return f"{{ uint32_t _b = ctx->r[{n}] & 1u; sh4_set_t(ctx, _b); ctx->r[{n}] = (ctx->r[{n}] >> 1) | (_b << 31); }}"
        if lo8 == 0x24: return f"{{ uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[{n}] >> 31) & 1u); ctx->r[{n}] = (ctx->r[{n}] << 1) | _ot; }}"
        if lo8 == 0x25: return f"{{ uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, ctx->r[{n}] & 1u); ctx->r[{n}] = (ctx->r[{n}] >> 1) | (_ot << 31); }}"
        if lo8 == 0x08: return f"ctx->r[{n}] <<= 2;"
        if lo8 == 0x09: return f"ctx->r[{n}] >>= 2;"
        if lo8 == 0x18: return f"ctx->r[{n}] <<= 8;"
        if lo8 == 0x19: return f"ctx->r[{n}] >>= 8;"
        if lo8 == 0x28: return f"ctx->r[{n}] <<= 16;"
        if lo8 == 0x29: return f"ctx->r[{n}] >>= 16;"
        if lo8 == 0x10: return f"ctx->r[{n}] -= 1u; sh4_set_t(ctx, ctx->r[{n}] == 0u);"
        if lo8 == 0x11: return f"sh4_set_t(ctx, (int32_t)ctx->r[{n}] >= 0);"
        if lo8 == 0x15: return f"sh4_set_t(ctx, (int32_t)ctx->r[{n}] > 0);"
        if lo8 == 0x1B: return f"sh4_op_tas(ctx, {n});"

    if hi == 0x5:
        return f"ctx->r[{n}] = sh4_r32(ctx, ctx->r[{m}] + {lo * 4}u);"

    if hi == 0x6:
        if lo == 0x0: return f"ctx->r[{n}] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[{m}]);"
        if lo == 0x1: return f"ctx->r[{n}] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[{m}]);"
        if lo == 0x2: return f"ctx->r[{n}] = sh4_r32(ctx, ctx->r[{m}]);"
        if lo == 0x3: return f"ctx->r[{n}] = ctx->r[{m}];"
        if lo == 0x4: return f"{{ uint32_t _a = ctx->r[{m}]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[{m}] = _a + 1u; ctx->r[{n}] = _v; }}"
        if lo == 0x5: return f"{{ uint32_t _a = ctx->r[{m}]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[{m}] = _a + 2u; ctx->r[{n}] = _v; }}"
        if lo == 0x6: return f"{{ uint32_t _a = ctx->r[{m}]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[{m}] = _a + 4u; ctx->r[{n}] = _v; }}"
        if lo == 0x7: return f"ctx->r[{n}] = ~ctx->r[{m}];"
        if lo == 0x8: return f"{{ uint32_t _v = ctx->r[{m}]; ctx->r[{n}] = (_v & 0xFFFF0000u) | ((_v & 0xFFu) << 8) | ((_v >> 8) & 0xFFu); }}"
        if lo == 0x9: return f"{{ uint32_t _v = ctx->r[{m}]; ctx->r[{n}] = (_v >> 16) | (_v << 16); }}"
        if lo == 0xA: return f"sh4_op_negc(ctx, {m}, {n});"
        if lo == 0xB: return f"ctx->r[{n}] = 0u - ctx->r[{m}];"
        if lo == 0xC: return f"ctx->r[{n}] = ctx->r[{m}] & 0xFFu;"
        if lo == 0xD: return f"ctx->r[{n}] = ctx->r[{m}] & 0xFFFFu;"
        if lo == 0xE: return f"ctx->r[{n}] = (uint32_t)(int32_t)(int8_t)(ctx->r[{m}] & 0xFFu);"
        if lo == 0xF: return f"ctx->r[{n}] = (uint32_t)(int32_t)(int16_t)(ctx->r[{m}] & 0xFFFFu);"

    if hi == 0x7:
        return f"ctx->r[{n}] += {ins.imm & 0xFFFFFFFF:#x}u;"

    if hi == 0x8:
        n_nib = (op >> 8) & 0xF
        reg = (op >> 4) & 0xF
        if n_nib == 0x0: return f"sh4_w8(ctx, ctx->r[{reg}] + {lo}u, (uint8_t)ctx->r[0]);"
        if n_nib == 0x1: return f"sh4_w16(ctx, ctx->r[{reg}] + {lo * 2}u, (uint16_t)ctx->r[0]);"
        if n_nib == 0x4: return f"ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[{reg}] + {lo}u);"
        if n_nib == 0x5: return f"ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[{reg}] + {lo * 2}u);"
        if n_nib == 0x8: return f"sh4_set_t(ctx, ctx->r[0] == {ins.imm & 0xFFFFFFFF:#x}u);"

    if hi == 0x9:
        tgt = ins.target
        assert tgt is not None
        if BASE_ADDR <= tgt < cfg.code_end - 1 and tgt not in cfg.writable_pool_addrs and (tgt & ~3) not in cfg.writable_pool_addrs:
            raw16 = _u16(cfg.data, tgt)
            if raw16 != 0:
                val = _sext16(raw16) & 0xFFFFFFFF
                return f"ctx->r[{n}] = 0x{val:08X}u;"
        return f"ctx->r[{n}] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, 0x{tgt:08X}u);"

    if hi == 0xC:
        n_nib = (op >> 8) & 0xF
        if n_nib == 0x0: return f"sh4_w8(ctx, ctx->gbr + {lo8}u, (uint8_t)ctx->r[0]);"
        if n_nib == 0x1: return f"sh4_w16(ctx, ctx->gbr + {lo8 * 2}u, (uint16_t)ctx->r[0]);"
        if n_nib == 0x2: return f"sh4_w32(ctx, ctx->gbr + {lo8 * 4}u, ctx->r[0]);"
        if n_nib == 0x4: return f"ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->gbr + {lo8}u);"
        if n_nib == 0x5: return f"ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->gbr + {lo8 * 2}u);"
        if n_nib == 0x6: return f"ctx->r[0] = sh4_r32(ctx, ctx->gbr + {lo8 * 4}u);"
        if n_nib == 0x7: return f"ctx->r[0] = 0x{ins.target:08X}u;"
        if n_nib == 0x8: return f"sh4_set_t(ctx, (ctx->r[0] & 0x{lo8:02X}u) == 0u);"
        if n_nib == 0x9: return f"ctx->r[0] &= 0x{lo8:02X}u;"
        if n_nib == 0xA: return f"ctx->r[0] ^= 0x{lo8:02X}u;"
        if n_nib == 0xB: return f"ctx->r[0] |= 0x{lo8:02X}u;"
        if n_nib == 0xC: return f"sh4_set_t(ctx, (sh4_r8(ctx, ctx->r[0] + ctx->gbr) & 0x{lo8:02X}u) == 0u);"
        if n_nib == 0xD: return f"{{ uint32_t _a = ctx->r[0] + ctx->gbr; sh4_w8(ctx, _a, (uint8_t)(sh4_r8(ctx, _a) & 0x{lo8:02X}u)); }}"
        if n_nib == 0xE: return f"{{ uint32_t _a = ctx->r[0] + ctx->gbr; sh4_w8(ctx, _a, (uint8_t)(sh4_r8(ctx, _a) ^ 0x{lo8:02X}u)); }}"
        if n_nib == 0xF: return f"{{ uint32_t _a = ctx->r[0] + ctx->gbr; sh4_w8(ctx, _a, (uint8_t)(sh4_r8(ctx, _a) | 0x{lo8:02X}u)); }}"

    if hi == 0xD:
        tgt = ins.target
        assert tgt is not None
        if BASE_ADDR <= tgt <= cfg.code_end - 4 and tgt not in cfg.writable_pool_addrs:
            val = _u32(cfg.data, tgt)
            if val != 0:
                return f"ctx->r[{n}] = 0x{val:08X}u;"
        return f"ctx->r[{n}] = sh4_r32(ctx, 0x{tgt:08X}u);"

    if hi == 0xE:
        return f"ctx->r[{n}] = 0x{ins.imm & 0xFFFFFFFF:08X}u;"

    if hi == 0xF:
        if lo == 0x0: return f"sh4_op_fadd(ctx, {m}, {n});"
        if lo == 0x1: return f"sh4_op_fsub(ctx, {m}, {n});"
        if lo == 0x2: return f"sh4_op_fmul(ctx, {m}, {n});"
        if lo == 0x3: return f"sh4_op_fdiv(ctx, {m}, {n});"
        if lo == 0x4: return f"sh4_op_fcmp_eq(ctx, {m}, {n});"
        if lo == 0x5: return f"sh4_op_fcmp_gt(ctx, {m}, {n});"
        if lo == 0x6: return f"sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[{m}], {n});"
        if lo == 0x7: return f"sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[{n}], {m});"
        if lo == 0x8: return f"sh4_op_fmov_load(ctx, ctx->r[{m}], {n});"
        if lo == 0x9: return f"sh4_op_fmov_load_inc(ctx, {m}, {n});"
        if lo == 0xA: return f"sh4_op_fmov_store(ctx, ctx->r[{n}], {m});"
        if lo == 0xB: return f"sh4_op_fmov_store_dec(ctx, {m}, {n});"
        if lo == 0xC: return f"sh4_op_fmov_reg(ctx, {m}, {n});"
        if lo == 0xE: return f"ctx->fr[{n}] = ctx->fr[0] * ctx->fr[{m}] + ctx->fr[{n}];"
        if lo == 0xD:
            n_nib = (op >> 8) & 0xF
            m_nib = (op >> 4) & 0xF
            if op == 0xF3FD: return "ctx->fpscr ^= SH4_FPSCR_SZ;"
            if op == 0xFBFD: return "sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);"
            if m_nib == 0x0: return f"ctx->fr[{n_nib}] = sh4_u2f(ctx->fpul);"
            if m_nib == 0x1: return f"ctx->fpul = sh4_f2u(ctx->fr[{n_nib}]);"
            if m_nib == 0x2: return f"sh4_op_float(ctx, {n_nib});"
            if m_nib == 0x3: return f"sh4_op_ftrc(ctx, {n_nib});"
            if m_nib == 0x4: return f"sh4_op_fneg(ctx, {n_nib});"
            if m_nib == 0x5: return f"sh4_op_fabs(ctx, {n_nib});"
            if m_nib == 0x6: return f"sh4_op_fsqrt(ctx, {n_nib});"
            if m_nib == 0x7: return f"ctx->fr[{n_nib}] = 1.0f / sqrtf(ctx->fr[{n_nib}]);"
            if m_nib == 0x8: return f"ctx->fr[{n_nib}] = 0.0f;"
            if m_nib == 0x9: return f"ctx->fr[{n_nib}] = 1.0f;"
            if m_nib == 0xA: return f"sh4_write_dr(ctx->fr, {n_nib & 0xE}, (double)sh4_u2f(ctx->fpul));"
            if m_nib == 0xB: return f"ctx->fpul = sh4_f2u((float)sh4_read_dr(ctx->fr, {n_nib & 0xE}));"
            if m_nib == 0xE: return f"sh4_op_fipr(ctx, {ins.rm}, {ins.rn});"
            if m_nib == 0xF:
                if (n_nib & 1) == 0: return f"sh4_op_fsca(ctx, {n_nib});"
                if (n_nib & 3) == 1: return f"sh4_op_ftrv(ctx, {ins.rn});"

    raise ValueError(f"Unsupported SH-4 instruction at 0x{ins.pc:08X}: 0x{op:04X} ({mn})")


def _emit_jump_to(target: int, cur_pc: int, pc_set: Set[int], pending_insns: int) -> str:
    """Emit transfer to a static target (internal goto vs cross-function trampoline return)."""
    inc = f"ctx->insn_count += {pending_insns}u; " if pending_insns else ""
    if target in pc_set:
        if target <= cur_pc:
            # Backward edge (loop): yield periodically so interrupts/timers run cleanly
            return f"{inc}if (++_loop_ticks >= 256u) {{ ctx->pc = 0x{target:08X}u; return; }} goto L_{target:08X};"
        return f"{inc}goto L_{target:08X};"
    return f"{inc}ctx->pc = 0x{target:08X}u; return;"


def _group_fpu_stack_banks(body: str) -> str:
    """Fold a complete uninterrupted bank transfer, retaining the device-memory path."""
    if "sh4_op_fmov_" not in body:
        return body
    even = list(range(0, 16, 2))
    odd = list(range(1, 16, 2))
    for save in (True, False):
        if save:
            moves = [f"    sh4_op_fmov_store_dec(ctx, {r}, 15);" for r in reversed(odd + even)]
        else:
            moves = [f"    sh4_op_fmov_load_inc(ctx, 15, {r});" for r in odd + even]
        burst = "\n".join(moves)
        guarded = [f"    if (!sh4_copy_fpu_stack_banks(ctx, {str(save).lower()})) {{"]
        guarded.extend("    " + move for move in moves)
        body = body.replace(burst, "\n".join([*guarded, "    }"]))
    return body


def emit_function_c(rf: RecompFunc, cfg: ProgramCFG) -> str:
    lines: List[str] = []
    pc_set = set(rf.pcs)
    lines.append(f"void {rf.name}(SH4Context *ctx) {{")
    lines.append("    uint32_t _loop_ticks = 0u;")
    lines.append("    (void)_loop_ticks;")

    # Fast dispatch switch for function entry + return points + loop headers + jump targets
    sorted_cases = sorted(rf.case_pcs)
    if len(sorted_cases) == 1 and sorted_cases[0] == rf.entry:
        # Single-entry fast path: no switch needed!
        pass
    else:
        lines.append("    switch (ctx->pc) {")
        for cpc in sorted_cases:
            lines.append(f"        case 0x{cpc:08X}u: goto L_{cpc:08X};")
        lines.append("        default: sh4_interp_step(ctx); return;")
        lines.append("    }")

    # Emit instructions in address order
    n = len(rf.pcs)
    i = 0
    pending_insns = 0
    # Pre-identify delay slot PCs that are NOT standalone branch targets
    delay_skip: Set[int] = set()
    for pc in rf.pcs:
        ins = rf.insns[pc]
        if ins.has_delay_slot and (pc + 2) in pc_set and (pc + 2) not in rf.label_pcs:
            delay_skip.add(pc + 2)

    while i < n:
        pc = rf.pcs[i]
        if pc in delay_skip:
            i += 1
            continue

        # If this PC is a label, flush pending insn count from previous fallthrough first!
        if pc in rf.label_pcs:
            if pending_insns > 0:
                lines.append(f"    ctx->insn_count += {pending_insns}u;")
                pending_insns = 0
            lines.append(f"L_{pc:08X}:")

        ins = rf.insns[pc]
        nxt_pc = rf.pcs[i + 1] if (i + 1 < n) else -1

        if ins.flow == "seq":
            lines.append(f"    {_emit_simple_insn(ins, cfg)}")
            pending_insns += 1
            # Check for gap / fallthrough out of this function
            if nxt_pc != pc + 2:
                lines.append(f"    ctx->insn_count += {pending_insns}u; ctx->pc = 0x{pc + 2:08X}u; return;")
                pending_insns = 0
            i += 1
            continue

        # Control flow instruction
        if ins.flow == "cond_branch" and not ins.has_delay_slot:
            # BT / BF
            assert ins.target is not None
            cond = "(ctx->sr & SH4_SR_T)" if ins.mnemonic == "BT" else "!(ctx->sr & SH4_SR_T)"
            pending_insns += 1
            lines.append(f"    ctx->insn_count += {pending_insns}u;")
            pending_insns = 0
            lines.append(f"    if ({cond}) {{ {_emit_jump_to(ins.target, pc, pc_set, 0)} }}")
            if nxt_pc != pc + 2:
                lines.append(f"    ctx->pc = 0x{pc + 2:08X}u; return;")
            i += 1
            continue

        if ins.flow == "cond_branch" and ins.has_delay_slot:
            # BT/S / BF/S
            assert ins.target is not None
            cond = "(ctx->sr & SH4_SR_T)" if ins.mnemonic == "BT/S" else "!(ctx->sr & SH4_SR_T)"
            dins = rf.insns.get(pc + 2)
            dstmt = _emit_simple_insn(dins, cfg) if dins else "/* missing delay */"
            pending_insns += 2
            lines.append(f"    ctx->insn_count += {pending_insns}u;")
            pending_insns = 0
            lines.append(f"    {{ uint32_t _c = {cond}; {dstmt} if (_c) {{ {_emit_jump_to(ins.target, pc, pc_set, 0)} }} }}")
            # Fallthrough goes to pc + 4
            if (pc + 4) not in pc_set:
                lines.append(f"    ctx->pc = 0x{pc + 4:08X}u; return;")
            elif nxt_pc != pc + 4 and not (nxt_pc == pc + 2 and (pc + 2) in delay_skip and (i + 2 < n and rf.pcs[i + 2] == pc + 4)):
                lines.append(f"    goto L_{pc + 4:08X};")
            i += 1
            continue

        if ins.flow == "uncond_branch":
            # BRA
            assert ins.target is not None
            dins = rf.insns.get(pc + 2)
            dstmt = _emit_simple_insn(dins, cfg) if dins else ""
            pending_insns += 2
            lines.append(f"    {dstmt}")
            lines.append(f"    {_emit_jump_to(ins.target, pc, pc_set, pending_insns)}")
            pending_insns = 0
            i += 1
            continue

        if ins.flow == "call":
            # BSR
            assert ins.target is not None
            dins = rf.insns.get(pc + 2)
            dstmt = _emit_simple_insn(dins, cfg) if dins else ""
            pending_insns += 2
            lines.append(f"    ctx->pr = 0x{pc + 4:08X}u;")
            if dstmt:
                lines.append(f"    {dstmt}")
            lines.append(f"    ctx->insn_count += {pending_insns}u; ctx->pc = 0x{ins.target:08X}u; return;")
            pending_insns = 0
            i += 1
            continue

        if ins.flow == "indirect_call":
            # JSR @Rm or BSRF Rn
            dins = rf.insns.get(pc + 2)
            dstmt = _emit_simple_insn(dins, cfg) if dins else ""
            pending_insns += 2
            if ins.mnemonic == "JSR":
                lines.append(f"    {{ uint32_t _tgt = ctx->r[{ins.rm}]; ctx->pr = 0x{pc + 4:08X}u; {dstmt} ctx->insn_count += {pending_insns}u; ctx->pc = _tgt; return; }}")
            else:  # BSRF
                lines.append(f"    {{ uint32_t _tgt = 0x{pc + 4:08X}u + ctx->r[{ins.rn}]; ctx->pr = 0x{pc + 4:08X}u; {dstmt} ctx->insn_count += {pending_insns}u; ctx->pc = _tgt; return; }}")
            pending_insns = 0
            i += 1
            continue

        if ins.flow == "indirect_branch":
            # JMP @Rm or BRAF Rn
            dins = rf.insns.get(pc + 2)
            dstmt = _emit_simple_insn(dins, cfg) if dins else ""
            pending_insns += 2
            if ins.mnemonic == "JMP":
                lines.append(f"    {{ uint32_t _tgt = ctx->r[{ins.rm}]; {dstmt} ctx->insn_count += {pending_insns}u; ctx->pc = _tgt; return; }}")
            else:  # BRAF
                lines.append(f"    {{ uint32_t _tgt = 0x{pc + 4:08X}u + ctx->r[{ins.rn}]; {dstmt} ctx->insn_count += {pending_insns}u; ctx->pc = _tgt; return; }}")
            pending_insns = 0
            i += 1
            continue

        if ins.flow == "ret":
            dins = rf.insns.get(pc + 2)
            dstmt = _emit_simple_insn(dins, cfg) if dins else ""
            pending_insns += 2
            if ins.mnemonic == "RTS":
                lines.append(f"    {{ uint32_t _tgt = ctx->pr; {dstmt} ctx->insn_count += {pending_insns}u; ctx->pc = _tgt; return; }}")
            else:  # RTE
                lines.append(f"    {{ uint32_t _rpc = ctx->spc; uint32_t _rsr = ctx->ssr; {dstmt} sh4_set_sr(ctx, _rsr); ctx->insn_count += {pending_insns}u; ctx->pc = _rpc; return; }}")
            pending_insns = 0
            i += 1
            continue

        # Fallback for trap/unknown
        lines.append(f"    ctx->insn_count += {pending_insns}u; ctx->pc = 0x{pc:08X}u; sh4_interp_step(ctx); return;")
        pending_insns = 0
        i += 1

    if pending_insns > 0:
        lines.append(f"    ctx->insn_count += {pending_insns}u;")
    lines.append(f"    ctx->pc = 0x{rf.end:08X}u;")
    lines.append("}")
    return _group_fpu_stack_banks("\n".join(lines))


def _stack_statements(cfg: ProgramCFG) -> dict[str, tuple[str, int]]:
    """Only whole, standalone stack statements can participate in a group."""
    statements = {}

    def add(opcode: int, direction: str, register: int) -> None:
        statement = _emit_simple_insn(decode_sh4(0, opcode), cfg)
        statements[f"    {statement}"] = (direction, register)

    for register in range(16):
        add(0x2F06 | (register << 4), "save", register)     # MOV.L Rm,@-R15
        add(0x60F6 | (register << 8), "restore", register)  # MOV.L @R15+,Rn
    add(0x4F22, "save", -1)     # STS.L PR,@-R15
    add(0x4F26, "restore", -1)  # LDS.L @R15+,PR
    return statements


def _group_stack_transfers(body: str, statements: dict[str, tuple[str, int]]) -> str:
    lines = []
    for direction, group in groupby(body.splitlines(), lambda line: statements.get(line, ("", 0))[0]):
        if not direction:
            lines.extend(group)
            continue
        original = list(group)
        order = [statements[line][1] for line in original]
        if direction == "save":
            order.reverse()
        has_pr = order[0] == -1
        regs = order[1:] if has_pr else order
        if (len(original) >= 3 and regs and 0 <= regs[0] and regs[-1] < 15
                and regs == list(range(regs[0], regs[0] + len(regs)))):
            pr = "true" if has_pr else "false"
            lines.append(f"    stack_{direction}(ctx, {regs[0]}u, {len(regs)}u, {pr});")
        else:
            lines.extend(original)
    return "\n".join(lines)


def emit_all_c(cfg: ProgramCFG, out_dir: Path, funcs_per_tu: int = 250, group_stack: bool = False,
               fold_addresses: bool = False) -> Dict[str, List[Path]]:
    out_dir.mkdir(parents=True, exist_ok=True)
    # Clean old generated .c/.h files
    for old in out_dir.glob("funcs_*.c"):
        old.unlink()

    hot_funcs = [f for f in cfg.funcs if f.is_hot]
    cold_funcs = [f for f in cfg.funcs if not f.is_hot]

    # Header with declarations
    hdr_lines = [
        "#ifndef BANJIU_RECOMP_FUNCS_H",
        "#define BANJIU_RECOMP_FUNCS_H",
        '#include "sh4_ctx.h"',
        "",
        "#ifdef __cplusplus",
        'extern "C" {',
        "#endif",
        "",
    ]
    for f in cfg.funcs:
        hdr_lines.append(f"void {f.name}(SH4Context *ctx);")
    hdr_lines.append("")
    hdr_lines.append("#ifdef __cplusplus")
    hdr_lines.append("}")
    hdr_lines.append("#endif")
    hdr_lines.append("")
    hdr_lines.append("#endif /* BANJIU_RECOMP_FUNCS_H */")
    (out_dir / "recomp_funcs.h").write_text("\n".join(hdr_lines) + "\n", encoding="utf-8")

    stack_statements = _stack_statements(cfg) if group_stack else {}

    def write_chunks(prefix: str, flist: List[RecompFunc]) -> List[Path]:
        paths: List[Path] = []
        for idx in range(0, len(flist), funcs_per_tu):
            chunk = flist[idx : idx + funcs_per_tu]
            tu_path = out_dir / f"{prefix}_{idx // funcs_per_tu:02d}.c"
            parts = [
                '#include "sh4_ops.h"',
                '#include "sh4_interp.h"',
                '#include "recomp_funcs.h"',
                "",
            ]
            if group_stack:
                parts.insert(0, '#include "stack_ops.h"')
            for rf in chunk:
                body = emit_function_c(rf, cfg)
                if group_stack:
                    body = _group_stack_transfers(body, stack_statements)
                if fold_addresses:
                    body = fold_ram_addresses(body)
                parts.append(body)
                parts.append("")
            tu_path.write_text("\n".join(parts), encoding="utf-8")
            paths.append(tu_path)
        return paths

    hot_paths = write_chunks("funcs_hot", hot_funcs)
    cold_paths = write_chunks("funcs_cold", cold_funcs)

    # Emit compact O(1) jump_table.c
    jt_lines = [
        '#include "sh4_recomp.h"',
        '#include "recomp_funcs.h"',
        "",
        "#ifdef __cplusplus",
        'extern "C" {',
        "#endif",
        "",
        f"const uint32_t g_sh4_recomp_base = 0x{cfg.base_addr:08X}u;",
        f"const uint32_t g_sh4_recomp_end  = 0x{cfg.code_end:08X}u;",
        f"const uint32_t g_sh4_recomp_fn_count = {len(cfg.funcs) + 1}u;",
        "",
        "const sh4_recomp_fn_t g_sh4_recomp_fns[] = {",
        "    NULL, /* 0 = unmapped */",
    ]
    for f in cfg.funcs:
        jt_lines.append(f"    {f.name},")
    jt_lines.append("};")
    jt_lines.append("")

    # Only map valid case_pcs into g_sh4_recomp_pc_to_fn!
    # Wait: if an interrupt fires or an indirect jump targets a non-case PC,
    # mapping only case_pcs guarantees it falls back to 1-step interpreter (which then immediately re-enters compiled code at next case_pc)!
    n_slots = (cfg.code_end - cfg.base_addr) >> 1
    slots = [0] * n_slots
    for fn_idx_0, rf in enumerate(cfg.funcs):
        fn_id = fn_idx_0 + 1
        for cpc in rf.case_pcs:
            slot = (cpc - cfg.base_addr) >> 1
            if 0 <= slot < n_slots:
                slots[slot] = fn_id

    jt_lines.append(f"const uint16_t g_sh4_recomp_pc_to_fn[{n_slots}] = {{")
    for row in range(0, n_slots, 16):
        chunk_s = ", ".join(str(x) for x in slots[row : row + 16])
        jt_lines.append(f"    {chunk_s},")
    jt_lines.append("};")
    jt_lines.append("")
    jt_lines.append("#ifdef __cplusplus")
    jt_lines.append("}")
    jt_lines.append("#endif")
    jt_path = out_dir / "jump_table.c"
    jt_path.write_text("\n".join(jt_lines) + "\n", encoding="utf-8")

    # Emit CMake fragment listing generated hot/cold files
    cmake_lines = [
        "set(BANJIU_RECOMP_HOT_SRCS",
        *[f'    "${{CMAKE_CURRENT_LIST_DIR}}/{p.name}"' for p in hot_paths],
        ")",
        "set(BANJIU_RECOMP_COLD_SRCS",
        *[f'    "${{CMAKE_CURRENT_LIST_DIR}}/{p.name}"' for p in cold_paths],
        ")",
        'set(BANJIU_RECOMP_JT_SRC "${CMAKE_CURRENT_LIST_DIR}/jump_table.c")',
    ]
    (out_dir / "sources.cmake").write_text("\n".join(cmake_lines) + "\n", encoding="utf-8")

    return {"hot": hot_paths, "cold": cold_paths, "jump_table": [jt_path]}
