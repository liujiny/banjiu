#!/usr/bin/env python3
"""
Complete SH-4 (SH7750 / Dreamcast) 16-bit instruction decoder.

Produces structured Insn objects used by both Phase 0 static analysis
and Phase 1 SH-4 -> C static lifting.
"""

from __future__ import annotations

from dataclasses import dataclass
from typing import Optional


def sext8(v: int) -> int:
    v &= 0xFF
    return v - 0x100 if (v & 0x80) else v


def sext12(v: int) -> int:
    v &= 0xFFF
    return v - 0x1000 if (v & 0x800) else v


@dataclass(slots=True)
class Insn:
    pc: int
    opcode: int
    mnemonic: str
    rn: int = -1
    rm: int = -1
    imm: int = 0
    disp: int = 0
    target: Optional[int] = None       # PC-relative branch/call or literal pool address
    has_delay_slot: bool = False
    flow: str = "seq"                  # seq, cond_branch, uncond_branch, call, ret, indirect_branch, indirect_call, trap
    sysreg: str = ""
    raw_operands: str = ""

    def format(self) -> str:
        if self.raw_operands:
            return f"{self.mnemonic:<10s} {self.raw_operands}"
        return self.mnemonic


def decode_sh4(pc: int, op: int) -> Insn:
    hi = (op >> 12) & 0xF
    n = (op >> 8) & 0xF
    m = (op >> 4) & 0xF
    lo = op & 0xF
    lo8 = op & 0xFF
    disp12 = op & 0xFFF

    # ------------------------------------------------------------------ 0x0xxx
    if hi == 0x0:
        if op == 0x0008:
            return Insn(pc, op, "CLRT")
        if op == 0x0009:
            return Insn(pc, op, "NOP")
        if op == 0x000B:
            return Insn(pc, op, "RTS", has_delay_slot=True, flow="ret")
        if op == 0x0018:
            return Insn(pc, op, "SETT")
        if op == 0x0019:
            return Insn(pc, op, "DIV0U")
        if op == 0x001B:
            return Insn(pc, op, "SLEEP")
        if op == 0x0028:
            return Insn(pc, op, "CLRMAC")
        if op == 0x002B:
            return Insn(pc, op, "RTE", has_delay_slot=True, flow="ret")
        if op == 0x0038:
            return Insn(pc, op, "LDTLB")
        if op == 0x0048:
            return Insn(pc, op, "CLRS")
        if op == 0x0058:
            return Insn(pc, op, "SETS")

        if lo == 0x2:
            if m == 0x0:
                return Insn(pc, op, "STC", rn=n, sysreg="SR", raw_operands=f"SR, R{n}")
            if m == 0x1:
                return Insn(pc, op, "STC", rn=n, sysreg="GBR", raw_operands=f"GBR, R{n}")
            if m == 0x2:
                return Insn(pc, op, "STC", rn=n, sysreg="VBR", raw_operands=f"VBR, R{n}")
            if m == 0x3:
                return Insn(pc, op, "STC", rn=n, sysreg="SSR", raw_operands=f"SSR, R{n}")
            if m == 0x4:
                return Insn(pc, op, "STC", rn=n, sysreg="SPC", raw_operands=f"SPC, R{n}")
            if m >= 0x8:
                b = m & 7
                return Insn(pc, op, "STC", rn=n, sysreg=f"R{b}_BANK", raw_operands=f"R{b}_BANK, R{n}")
        elif lo == 0x3:
            if m == 0x0:
                return Insn(pc, op, "BSRF", rn=n, has_delay_slot=True, flow="indirect_call", raw_operands=f"R{n}")
            if m == 0x2:
                return Insn(pc, op, "BRAF", rn=n, has_delay_slot=True, flow="indirect_branch", raw_operands=f"R{n}")
            if m == 0x8:
                return Insn(pc, op, "PREF", rn=n, raw_operands=f"@R{n}")
            if m == 0x9:
                return Insn(pc, op, "OCBI", rn=n, raw_operands=f"@R{n}")
            if m == 0xA:
                return Insn(pc, op, "OCBP", rn=n, raw_operands=f"@R{n}")
            if m == 0xB:
                return Insn(pc, op, "OCBWB", rn=n, raw_operands=f"@R{n}")
            if m == 0xC:
                return Insn(pc, op, "MOVCA.L", rn=n, raw_operands=f"R0, @R{n}")
        elif lo == 0x4:
            return Insn(pc, op, "MOV.B", rn=n, rm=m, raw_operands=f"R{m}, @(R0,R{n})")
        elif lo == 0x5:
            return Insn(pc, op, "MOV.W", rn=n, rm=m, raw_operands=f"R{m}, @(R0,R{n})")
        elif lo == 0x6:
            return Insn(pc, op, "MOV.L", rn=n, rm=m, raw_operands=f"R{m}, @(R0,R{n})")
        elif lo == 0x7:
            return Insn(pc, op, "MUL.L", rn=n, rm=m, raw_operands=f"R{m}, R{n}")
        elif lo == 0x9:
            if m == 0x2:
                return Insn(pc, op, "MOVT", rn=n, raw_operands=f"R{n}")
        elif lo == 0xA:
            if m == 0x0:
                return Insn(pc, op, "STS", rn=n, sysreg="MACH", raw_operands=f"MACH, R{n}")
            if m == 0x1:
                return Insn(pc, op, "STS", rn=n, sysreg="MACL", raw_operands=f"MACL, R{n}")
            if m == 0x2:
                return Insn(pc, op, "STS", rn=n, sysreg="PR", raw_operands=f"PR, R{n}")
            if m == 0x3:
                return Insn(pc, op, "STC", rn=n, sysreg="SGR", raw_operands=f"SGR, R{n}")
            if m == 0x5:
                return Insn(pc, op, "STS", rn=n, sysreg="FPUL", raw_operands=f"FPUL, R{n}")
            if m == 0x6:
                return Insn(pc, op, "STS", rn=n, sysreg="FPSCR", raw_operands=f"FPSCR, R{n}")
            if m == 0xF:
                return Insn(pc, op, "STC", rn=n, sysreg="DBR", raw_operands=f"DBR, R{n}")
        elif lo == 0xC:
            return Insn(pc, op, "MOV.B", rn=n, rm=m, raw_operands=f"@(R0,R{m}), R{n}")
        elif lo == 0xD:
            return Insn(pc, op, "MOV.W", rn=n, rm=m, raw_operands=f"@(R0,R{m}), R{n}")
        elif lo == 0xE:
            return Insn(pc, op, "MOV.L", rn=n, rm=m, raw_operands=f"@(R0,R{m}), R{n}")
        elif lo == 0xF:
            return Insn(pc, op, "MAC.L", rn=n, rm=m, raw_operands=f"@R{m}+, @R{n}+")
        return Insn(pc, op, "ILLEGAL", raw_operands=f"0x{op:04X}")

    # ------------------------------------------------------------------ 0x1xxx
    if hi == 0x1:
        disp = lo * 4
        return Insn(pc, op, "MOV.L", rn=n, rm=m, disp=disp, raw_operands=f"R{m}, @({disp},R{n})")

    # ------------------------------------------------------------------ 0x2xxx
    if hi == 0x2:
        tbl2 = {
            0x0: ("MOV.B", f"R{m}, @R{n}"),
            0x1: ("MOV.W", f"R{m}, @R{n}"),
            0x2: ("MOV.L", f"R{m}, @R{n}"),
            0x4: ("MOV.B", f"R{m}, @-R{n}"),
            0x5: ("MOV.W", f"R{m}, @-R{n}"),
            0x6: ("MOV.L", f"R{m}, @-R{n}"),
            0x7: ("DIV0S", f"R{m}, R{n}"),
            0x8: ("TST", f"R{m}, R{n}"),
            0x9: ("AND", f"R{m}, R{n}"),
            0xA: ("XOR", f"R{m}, R{n}"),
            0xB: ("OR", f"R{m}, R{n}"),
            0xC: ("CMP/STR", f"R{m}, R{n}"),
            0xD: ("XTRCT", f"R{m}, R{n}"),
            0xE: ("MULU.W", f"R{m}, R{n}"),
            0xF: ("MULS.W", f"R{m}, R{n}"),
        }
        entry = tbl2.get(lo)
        if entry:
            return Insn(pc, op, entry[0], rn=n, rm=m, raw_operands=entry[1])
        return Insn(pc, op, "ILLEGAL", raw_operands=f"0x{op:04X}")

    # ------------------------------------------------------------------ 0x3xxx
    if hi == 0x3:
        tbl3 = {
            0x0: "CMP/EQ",
            0x2: "CMP/HS",
            0x3: "CMP/GE",
            0x4: "DIV1",
            0x5: "DMULU.L",
            0x6: "CMP/HI",
            0x7: "CMP/GT",
            0x8: "SUB",
            0xA: "SUBC",
            0xB: "SUBV",
            0xC: "ADD",
            0xD: "DMULS.L",
            0xE: "ADDC",
            0xF: "ADDV",
        }
        mn = tbl3.get(lo)
        if mn:
            return Insn(pc, op, mn, rn=n, rm=m, raw_operands=f"R{m}, R{n}")
        return Insn(pc, op, "ILLEGAL", raw_operands=f"0x{op:04X}")

    # ------------------------------------------------------------------ 0x4xxx
    if hi == 0x4:
        if lo == 0xC:
            return Insn(pc, op, "SHAD", rn=n, rm=m, raw_operands=f"R{m}, R{n}")
        if lo == 0xD:
            return Insn(pc, op, "SHLD", rn=n, rm=m, raw_operands=f"R{m}, R{n}")
        if lo == 0xF:
            return Insn(pc, op, "MAC.W", rn=n, rm=m, raw_operands=f"@R{m}+, @R{n}+")

        if lo8 == 0x00:
            return Insn(pc, op, "SHLL", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x01:
            return Insn(pc, op, "SHLR", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x02:
            return Insn(pc, op, "STS.L", rn=n, sysreg="MACH", raw_operands=f"MACH, @-R{n}")
        if lo8 == 0x03:
            return Insn(pc, op, "STC.L", rn=n, sysreg="SR", raw_operands=f"SR, @-R{n}")
        if lo8 == 0x04:
            return Insn(pc, op, "ROTL", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x05:
            return Insn(pc, op, "ROTR", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x06:
            return Insn(pc, op, "LDS.L", rm=n, sysreg="MACH", raw_operands=f"@R{n}+, MACH")
        if lo8 == 0x07:
            return Insn(pc, op, "LDC.L", rm=n, sysreg="SR", raw_operands=f"@R{n}+, SR")
        if lo8 == 0x08:
            return Insn(pc, op, "SHLL2", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x09:
            return Insn(pc, op, "SHLR2", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x0A:
            return Insn(pc, op, "LDS", rm=n, sysreg="MACH", raw_operands=f"R{n}, MACH")
        if lo8 == 0x0B:
            return Insn(pc, op, "JSR", rm=n, has_delay_slot=True, flow="indirect_call", raw_operands=f"@R{n}")
        if lo8 == 0x0E:
            return Insn(pc, op, "LDC", rm=n, sysreg="SR", raw_operands=f"R{n}, SR")

        if lo8 == 0x10:
            return Insn(pc, op, "DT", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x11:
            return Insn(pc, op, "CMP/PZ", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x12:
            return Insn(pc, op, "STS.L", rn=n, sysreg="MACL", raw_operands=f"MACL, @-R{n}")
        if lo8 == 0x13:
            return Insn(pc, op, "STC.L", rn=n, sysreg="GBR", raw_operands=f"GBR, @-R{n}")
        if lo8 == 0x15:
            return Insn(pc, op, "CMP/PL", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x16:
            return Insn(pc, op, "LDS.L", rm=n, sysreg="MACL", raw_operands=f"@R{n}+, MACL")
        if lo8 == 0x17:
            return Insn(pc, op, "LDC.L", rm=n, sysreg="GBR", raw_operands=f"@R{n}+, GBR")
        if lo8 == 0x18:
            return Insn(pc, op, "SHLL8", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x19:
            return Insn(pc, op, "SHLR8", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x1A:
            return Insn(pc, op, "LDS", rm=n, sysreg="MACL", raw_operands=f"R{n}, MACL")
        if lo8 == 0x1B:
            return Insn(pc, op, "TAS.B", rn=n, raw_operands=f"@R{n}")
        if lo8 == 0x1E:
            return Insn(pc, op, "LDC", rm=n, sysreg="GBR", raw_operands=f"R{n}, GBR")

        if lo8 == 0x20:
            return Insn(pc, op, "SHAL", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x21:
            return Insn(pc, op, "SHAR", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x22:
            return Insn(pc, op, "STS.L", rn=n, sysreg="PR", raw_operands=f"PR, @-R{n}")
        if lo8 == 0x23:
            return Insn(pc, op, "STC.L", rn=n, sysreg="VBR", raw_operands=f"VBR, @-R{n}")
        if lo8 == 0x24:
            return Insn(pc, op, "ROTCL", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x25:
            return Insn(pc, op, "ROTCR", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x26:
            return Insn(pc, op, "LDS.L", rm=n, sysreg="PR", raw_operands=f"@R{n}+, PR")
        if lo8 == 0x27:
            return Insn(pc, op, "LDC.L", rm=n, sysreg="VBR", raw_operands=f"@R{n}+, VBR")
        if lo8 == 0x28:
            return Insn(pc, op, "SHLL16", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x29:
            return Insn(pc, op, "SHLR16", rn=n, raw_operands=f"R{n}")
        if lo8 == 0x2A:
            return Insn(pc, op, "LDS", rm=n, sysreg="PR", raw_operands=f"R{n}, PR")
        if lo8 == 0x2B:
            return Insn(pc, op, "JMP", rm=n, has_delay_slot=True, flow="indirect_branch", raw_operands=f"@R{n}")
        if lo8 == 0x2E:
            return Insn(pc, op, "LDC", rm=n, sysreg="VBR", raw_operands=f"R{n}, VBR")

        if lo8 == 0x32:
            return Insn(pc, op, "STC.L", rn=n, sysreg="SGR", raw_operands=f"SGR, @-R{n}")
        if lo8 == 0x33:
            return Insn(pc, op, "STC.L", rn=n, sysreg="SSR", raw_operands=f"SSR, @-R{n}")
        if lo8 == 0x37:
            return Insn(pc, op, "LDC.L", rm=n, sysreg="SSR", raw_operands=f"@R{n}+, SSR")
        if lo8 == 0x3E:
            return Insn(pc, op, "LDC", rm=n, sysreg="SSR", raw_operands=f"R{n}, SSR")

        if lo8 == 0x43:
            return Insn(pc, op, "STC.L", rn=n, sysreg="SPC", raw_operands=f"SPC, @-R{n}")
        if lo8 == 0x47:
            return Insn(pc, op, "LDC.L", rm=n, sysreg="SPC", raw_operands=f"@R{n}+, SPC")
        if lo8 == 0x4E:
            return Insn(pc, op, "LDC", rm=n, sysreg="SPC", raw_operands=f"R{n}, SPC")

        if lo8 == 0x52:
            return Insn(pc, op, "STS.L", rn=n, sysreg="FPUL", raw_operands=f"FPUL, @-R{n}")
        if lo8 == 0x56:
            return Insn(pc, op, "LDS.L", rm=n, sysreg="FPUL", raw_operands=f"@R{n}+, FPUL")
        if lo8 == 0x5A:
            return Insn(pc, op, "LDS", rm=n, sysreg="FPUL", raw_operands=f"R{n}, FPUL")

        if lo8 == 0x62:
            return Insn(pc, op, "STS.L", rn=n, sysreg="FPSCR", raw_operands=f"FPSCR, @-R{n}")
        if lo8 == 0x66:
            return Insn(pc, op, "LDS.L", rm=n, sysreg="FPSCR", raw_operands=f"@R{n}+, FPSCR")
        if lo8 == 0x6A:
            return Insn(pc, op, "LDS", rm=n, sysreg="FPSCR", raw_operands=f"R{n}, FPSCR")

        if lo8 == 0xF2:
            return Insn(pc, op, "STC.L", rn=n, sysreg="DBR", raw_operands=f"DBR, @-R{n}")
        if lo8 == 0xF6:
            return Insn(pc, op, "LDC.L", rm=n, sysreg="DBR", raw_operands=f"@R{n}+, DBR")
        if lo8 == 0xFA:
            return Insn(pc, op, "LDC", rm=n, sysreg="DBR", raw_operands=f"R{n}, DBR")

        if m >= 0x8:
            b = m & 7
            if lo == 0x3:
                return Insn(pc, op, "STC.L", rn=n, sysreg=f"R{b}_BANK", raw_operands=f"R{b}_BANK, @-R{n}")
            if lo == 0x7:
                return Insn(pc, op, "LDC.L", rm=n, sysreg=f"R{b}_BANK", raw_operands=f"@R{n}+, R{b}_BANK")
            if lo == 0xE:
                return Insn(pc, op, "LDC", rm=n, sysreg=f"R{b}_BANK", raw_operands=f"R{n}, R{b}_BANK")
        return Insn(pc, op, "ILLEGAL", raw_operands=f"0x{op:04X}")

    # ------------------------------------------------------------------ 0x5xxx
    if hi == 0x5:
        disp = lo * 4
        return Insn(pc, op, "MOV.L", rn=n, rm=m, disp=disp, raw_operands=f"@({disp},R{m}), R{n}")

    # ------------------------------------------------------------------ 0x6xxx
    if hi == 0x6:
        tbl6 = {
            0x0: ("MOV.B", f"@R{m}, R{n}"),
            0x1: ("MOV.W", f"@R{m}, R{n}"),
            0x2: ("MOV.L", f"@R{m}, R{n}"),
            0x3: ("MOV", f"R{m}, R{n}"),
            0x4: ("MOV.B", f"@R{m}+, R{n}"),
            0x5: ("MOV.W", f"@R{m}+, R{n}"),
            0x6: ("MOV.L", f"@R{m}+, R{n}"),
            0x7: ("NOT", f"R{m}, R{n}"),
            0x8: ("SWAP.B", f"R{m}, R{n}"),
            0x9: ("SWAP.W", f"R{m}, R{n}"),
            0xA: ("NEGC", f"R{m}, R{n}"),
            0xB: ("NEG", f"R{m}, R{n}"),
            0xC: ("EXTU.B", f"R{m}, R{n}"),
            0xD: ("EXTU.W", f"R{m}, R{n}"),
            0xE: ("EXTS.B", f"R{m}, R{n}"),
            0xF: ("EXTS.W", f"R{m}, R{n}"),
        }
        mn, ops = tbl6[lo]
        return Insn(pc, op, mn, rn=n, rm=m, raw_operands=ops)

    # ------------------------------------------------------------------ 0x7xxx
    if hi == 0x7:
        imm = sext8(lo8)
        return Insn(pc, op, "ADD", rn=n, imm=imm, raw_operands=f"#{imm}, R{n}")

    # ------------------------------------------------------------------ 0x8xxx
    if hi == 0x8:
        if n == 0x0:
            disp = lo
            return Insn(pc, op, "MOV.B", rn=m, disp=disp, raw_operands=f"R0, @({disp},R{m})")
        if n == 0x1:
            disp = lo * 2
            return Insn(pc, op, "MOV.W", rn=m, disp=disp, raw_operands=f"R0, @({disp},R{m})")
        if n == 0x4:
            disp = lo
            return Insn(pc, op, "MOV.B", rm=m, disp=disp, raw_operands=f"@({disp},R{m}), R0")
        if n == 0x5:
            disp = lo * 2
            return Insn(pc, op, "MOV.W", rm=m, disp=disp, raw_operands=f"@({disp},R{m}), R0")
        if n == 0x8:
            imm = sext8(lo8)
            return Insn(pc, op, "CMP/EQ", imm=imm, raw_operands=f"#{imm}, R0")
        if n == 0x9:
            disp = sext8(lo8) * 2
            tgt = (pc + 4 + disp) & 0xFFFFFFFF
            return Insn(pc, op, "BT", disp=disp, target=tgt, flow="cond_branch", raw_operands=f"0x{tgt:08X}")
        if n == 0xB:
            disp = sext8(lo8) * 2
            tgt = (pc + 4 + disp) & 0xFFFFFFFF
            return Insn(pc, op, "BF", disp=disp, target=tgt, flow="cond_branch", raw_operands=f"0x{tgt:08X}")
        if n == 0xD:
            disp = sext8(lo8) * 2
            tgt = (pc + 4 + disp) & 0xFFFFFFFF
            return Insn(pc, op, "BT/S", disp=disp, target=tgt, has_delay_slot=True, flow="cond_branch", raw_operands=f"0x{tgt:08X}")
        if n == 0xF:
            disp = sext8(lo8) * 2
            tgt = (pc + 4 + disp) & 0xFFFFFFFF
            return Insn(pc, op, "BF/S", disp=disp, target=tgt, has_delay_slot=True, flow="cond_branch", raw_operands=f"0x{tgt:08X}")
        return Insn(pc, op, "ILLEGAL", raw_operands=f"0x{op:04X}")

    # ------------------------------------------------------------------ 0x9xxx
    if hi == 0x9:
        disp = lo8 * 2
        tgt = (pc + 4 + disp) & 0xFFFFFFFF
        return Insn(pc, op, "MOV.W", rn=n, disp=disp, target=tgt, raw_operands=f"@(0x{tgt:08X}), R{n}")

    # ------------------------------------------------------------------ 0xAxxx
    if hi == 0xA:
        disp = sext12(disp12) * 2
        tgt = (pc + 4 + disp) & 0xFFFFFFFF
        return Insn(pc, op, "BRA", disp=disp, target=tgt, has_delay_slot=True, flow="uncond_branch", raw_operands=f"0x{tgt:08X}")

    # ------------------------------------------------------------------ 0xBxxx
    if hi == 0xB:
        disp = sext12(disp12) * 2
        tgt = (pc + 4 + disp) & 0xFFFFFFFF
        return Insn(pc, op, "BSR", disp=disp, target=tgt, has_delay_slot=True, flow="call", raw_operands=f"0x{tgt:08X}")

    # ------------------------------------------------------------------ 0xCxxx
    if hi == 0xC:
        if n == 0x0:
            return Insn(pc, op, "MOV.B", disp=lo8, raw_operands=f"R0, @({lo8},GBR)")
        if n == 0x1:
            return Insn(pc, op, "MOV.W", disp=lo8 * 2, raw_operands=f"R0, @({lo8 * 2},GBR)")
        if n == 0x2:
            return Insn(pc, op, "MOV.L", disp=lo8 * 4, raw_operands=f"R0, @({lo8 * 4},GBR)")
        if n == 0x3:
            return Insn(pc, op, "TRAPA", imm=lo8, flow="trap", raw_operands=f"#0x{lo8:02X}")
        if n == 0x4:
            return Insn(pc, op, "MOV.B", disp=lo8, raw_operands=f"@({lo8},GBR), R0")
        if n == 0x5:
            return Insn(pc, op, "MOV.W", disp=lo8 * 2, raw_operands=f"@({lo8 * 2},GBR), R0")
        if n == 0x6:
            return Insn(pc, op, "MOV.L", disp=lo8 * 4, raw_operands=f"@({lo8 * 4},GBR), R0")
        if n == 0x7:
            disp = lo8 * 4
            tgt = ((pc & ~3) + 4 + disp) & 0xFFFFFFFF
            return Insn(pc, op, "MOVA", disp=disp, target=tgt, raw_operands=f"@(0x{tgt:08X}), R0")
        if n == 0x8:
            return Insn(pc, op, "TST", imm=lo8, raw_operands=f"#0x{lo8:02X}, R0")
        if n == 0x9:
            return Insn(pc, op, "AND", imm=lo8, raw_operands=f"#0x{lo8:02X}, R0")
        if n == 0xA:
            return Insn(pc, op, "XOR", imm=lo8, raw_operands=f"#0x{lo8:02X}, R0")
        if n == 0xB:
            return Insn(pc, op, "OR", imm=lo8, raw_operands=f"#0x{lo8:02X}, R0")
        if n == 0xC:
            return Insn(pc, op, "TST.B", imm=lo8, raw_operands=f"#0x{lo8:02X}, @(R0,GBR)")
        if n == 0xD:
            return Insn(pc, op, "AND.B", imm=lo8, raw_operands=f"#0x{lo8:02X}, @(R0,GBR)")
        if n == 0xE:
            return Insn(pc, op, "XOR.B", imm=lo8, raw_operands=f"#0x{lo8:02X}, @(R0,GBR)")
        if n == 0xF:
            return Insn(pc, op, "OR.B", imm=lo8, raw_operands=f"#0x{lo8:02X}, @(R0,GBR)")

    # ------------------------------------------------------------------ 0xDxxx
    if hi == 0xD:
        disp = lo8 * 4
        tgt = ((pc & ~3) + 4 + disp) & 0xFFFFFFFF
        return Insn(pc, op, "MOV.L", rn=n, disp=disp, target=tgt, raw_operands=f"@(0x{tgt:08X}), R{n}")

    # ------------------------------------------------------------------ 0xExxx
    if hi == 0xE:
        imm = sext8(lo8)
        return Insn(pc, op, "MOV", rn=n, imm=imm, raw_operands=f"#{imm}, R{n}")

    # ------------------------------------------------------------------ 0xFxxx (FPU)
    if hi == 0xF:
        if lo == 0x0:
            return Insn(pc, op, "FADD", rn=n, rm=m, raw_operands=f"FR{m}, FR{n}")
        if lo == 0x1:
            return Insn(pc, op, "FSUB", rn=n, rm=m, raw_operands=f"FR{m}, FR{n}")
        if lo == 0x2:
            return Insn(pc, op, "FMUL", rn=n, rm=m, raw_operands=f"FR{m}, FR{n}")
        if lo == 0x3:
            return Insn(pc, op, "FDIV", rn=n, rm=m, raw_operands=f"FR{m}, FR{n}")
        if lo == 0x4:
            return Insn(pc, op, "FCMP/EQ", rn=n, rm=m, raw_operands=f"FR{m}, FR{n}")
        if lo == 0x5:
            return Insn(pc, op, "FCMP/GT", rn=n, rm=m, raw_operands=f"FR{m}, FR{n}")
        if lo == 0x6:
            return Insn(pc, op, "FMOV.S", rn=n, rm=m, raw_operands=f"@(R0,R{m}), FR{n}")
        if lo == 0x7:
            return Insn(pc, op, "FMOV.S", rn=n, rm=m, raw_operands=f"FR{m}, @(R0,R{n})")
        if lo == 0x8:
            return Insn(pc, op, "FMOV.S", rn=n, rm=m, raw_operands=f"@R{m}, FR{n}")
        if lo == 0x9:
            return Insn(pc, op, "FMOV.S", rn=n, rm=m, raw_operands=f"@R{m}+, FR{n}")
        if lo == 0xA:
            return Insn(pc, op, "FMOV.S", rn=n, rm=m, raw_operands=f"FR{m}, @R{n}")
        if lo == 0xB:
            return Insn(pc, op, "FMOV.S", rn=n, rm=m, raw_operands=f"FR{m}, @-R{n}")
        if lo == 0xC:
            return Insn(pc, op, "FMOV", rn=n, rm=m, raw_operands=f"FR{m}, FR{n}")
        if lo == 0xE:
            return Insn(pc, op, "FMAC", rn=n, rm=m, raw_operands=f"FR0, FR{m}, FR{n}")
        if lo == 0xD:
            if op == 0xF3FD:
                return Insn(pc, op, "FSCHG")
            if op == 0xFBFD:
                return Insn(pc, op, "FRCHG")
            if m == 0x0:
                return Insn(pc, op, "FSTS", rn=n, raw_operands=f"FPUL, FR{n}")
            if m == 0x1:
                return Insn(pc, op, "FLDS", rm=n, raw_operands=f"FR{n}, FPUL")
            if m == 0x2:
                return Insn(pc, op, "FLOAT", rn=n, raw_operands=f"FPUL, FR{n}")
            if m == 0x3:
                return Insn(pc, op, "FTRC", rm=n, raw_operands=f"FR{n}, FPUL")
            if m == 0x4:
                return Insn(pc, op, "FNEG", rn=n, raw_operands=f"FR{n}")
            if m == 0x5:
                return Insn(pc, op, "FABS", rn=n, raw_operands=f"FR{n}")
            if m == 0x6:
                return Insn(pc, op, "FSQRT", rn=n, raw_operands=f"FR{n}")
            if m == 0x7:
                return Insn(pc, op, "FSRRA", rn=n, raw_operands=f"FR{n}")
            if m == 0x8:
                return Insn(pc, op, "FLDI0", rn=n, raw_operands=f"FR{n}")
            if m == 0x9:
                return Insn(pc, op, "FLDI1", rn=n, raw_operands=f"FR{n}")
            if m == 0xA:
                return Insn(pc, op, "FCNVSD", rn=n & 0xE, raw_operands=f"FPUL, DR{n & 0xE}")
            if m == 0xB:
                return Insn(pc, op, "FCNVDS", rm=n & 0xE, raw_operands=f"DR{n & 0xE}, FPUL")
            if m == 0xE:
                fvn = ((n >> 2) & 3) * 4
                fvm = (n & 3) * 4
                return Insn(pc, op, "FIPR", rn=fvn, rm=fvm, raw_operands=f"FV{fvm}, FV{fvn}")
            if m == 0xF:
                if (n & 1) == 0:
                    return Insn(pc, op, "FSCA", rn=n, raw_operands=f"FPUL, DR{n}")
                if (n & 3) == 1:
                    fvn = ((n >> 2) & 3) * 4
                    return Insn(pc, op, "FTRV", rn=fvn, raw_operands=f"XMTRX, FV{fvn}")
        return Insn(pc, op, "ILLEGAL", raw_operands=f"0x{op:04X}")

    return Insn(pc, op, "ILLEGAL", raw_operands=f"0x{op:04X}")
