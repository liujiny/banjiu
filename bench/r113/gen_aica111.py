#!/usr/bin/env python3
import struct, re
from pathlib import Path

SCR = Path('/home/humor/.gemini/antigravity-cli/brain/bcec8ed0-a467-4716-8880-1c6fcd36f3c8/scratch')
R106 = Path('/mnt/d/banjiuwork/exp106-r106')
R109 = Path('/mnt/d/banjiuwork/exp109-r109')
R111 = Path('/mnt/d/banjiuwork/exp111-r111')

code = (SCR / 'aica_code.bin').read_bytes()
aica_src = (R106 / 'aica_audio.c').read_text()
p109 = (R109 / 'patch_aica109.py').read_text()

# R109's 7 proven hand-written superblocks (bits 6..12):
hw_ranges = [
    ('7374', 0x7374, 0x7404, 6),
    ('07E8', 0x07E8, 0x0850, 7),
    ('0850', 0x0850, 0x0894, 8),
    ('16E8', 0x16E8, 0x1808, 9),
    ('0FA4', 0x0FA4, 0x1180, 10),
    ('1180', 0x1180, 0x13CC, 11),
    ('13CC', 0x13CC, 0x1584, 12),
]

# ONLY the 5 exact Note-On spike regions that actually executed in arm=259761000..259766500 (bits 13..17)!
# Zero bloat on non-Note-On frames, explicit case dispatch ONLY (never default:)!
noteon_auto_ranges = [
    (13, 0x0D64, 0x0DEC),  # 34 insns
    (14, 0x0E70, 0x0F78),  # 66 insns
    (15, 0x15A4, 0x1608),  # 25 insns
    (16, 0x162C, 0x16A4),  # 30 insns
    (17, 0x1C60, 0x1D00),  # 40 insns
]

existing_pcs = set(int(x) for x in re.findall(r'case\s+(\d+)u\s*:', aica_src[aica_src.index('arm_native('):aica_src.index('arm_run_chunk(')]))

def supported(ins):
    bits27_25 = (ins >> 25) & 7
    if bits27_25 <= 1 and (bits27_25 == 1 or ((ins & 0x0FC000F0) != 0x00000090 and (ins & 0x0FB00FF0) != 0x01000090)) and ((ins & 0x0D900000) != 0x01000000):
        rd = (ins >> 12) & 0xF
        S = bool(ins & (1 << 20))
        return not (rd == 15 and S)
    if bits27_25 == 5:
        return True
    if bits27_25 == 4:
        return not bool(ins & (1 << 22))
    if bits27_25 in (2, 3):
        return True
    if bits27_25 == 0 and ((ins >> 4) & 0xF) == 9 and (ins & 0x0FC000F0) == 0x00000090:
        return True
    return False

# Validate every insn in noteon_auto_ranges is supported and doesn't collide with existing_pcs
for bit, a, b in noteon_auto_ranges:
    for pc in range(a, b, 4):
        assert pc not in existing_pcs, f"Collision at 0x{pc:04X}"
        ins = struct.unpack_from('<I', code, pc)[0]
        assert supported(ins), f"Unsupported ins 0x{ins:08X} at 0x{pc:04X}"

def cond_expr(cond):
    tbl = {
        0x0: '(g_arm.cpsr & CPSR_Z)',
        0x1: '!(g_arm.cpsr & CPSR_Z)',
        0x2: '(g_arm.cpsr & CPSR_C)',
        0x3: '!(g_arm.cpsr & CPSR_C)',
        0x4: '(g_arm.cpsr & CPSR_N)',
        0x5: '!(g_arm.cpsr & CPSR_N)',
        0x6: '(g_arm.cpsr & CPSR_V)',
        0x7: '!(g_arm.cpsr & CPSR_V)',
        0x8: '((g_arm.cpsr & (CPSR_C | CPSR_Z)) == CPSR_C)',
        0x9: '((g_arm.cpsr & (CPSR_C | CPSR_Z)) != CPSR_C)',
        0xA: '(!!(g_arm.cpsr & CPSR_N) == !!(g_arm.cpsr & CPSR_V))',
        0xB: '(!!(g_arm.cpsr & CPSR_N) != !!(g_arm.cpsr & CPSR_V))',
        0xC: '(!(g_arm.cpsr & CPSR_Z) && (!!(g_arm.cpsr & CPSR_N) == !!(g_arm.cpsr & CPSR_V)))',
        0xD: '((g_arm.cpsr & CPSR_Z) || (!!(g_arm.cpsr & CPSR_N) != !!(g_arm.cpsr & CPSR_V)))',
    }
    return tbl[cond]

def ror32(v, s):
    s &= 31
    return ((v >> s) | (v << (32 - s))) & 0xFFFFFFFF if s else v

def emit_op2(ins, pc8, need_c):
    if ins & (1 << 25):
        imm = ins & 0xFF
        rot = ((ins >> 8) & 0xF) * 2
        if rot == 0:
            return [], f'0x{imm:X}u', None
        val = ror32(imm, rot)
        cout = (val >> 31) & 1
        return [], f'0x{val:X}u', f'{cout}u'
    rm_idx = ins & 0xF
    stype = (ins >> 5) & 3
    reg_sh = bool(ins & 0x10)
    if reg_sh:
        if need_c:
            return [f'uint32_t _co = 0u; uint32_t _op2 = arm_barrel_shift(0x{ins:08X}u, 0x{pc8:X}u, &_co);'], '_op2', '_co'
        else:
            return [f'uint32_t _dc = 0u; uint32_t _op2 = arm_barrel_shift(0x{ins:08X}u, 0x{pc8:X}u, &_dc);'], '_op2', None
    amt = (ins >> 7) & 0x1F
    rm = f'0x{pc8:X}u' if rm_idx == 15 else f'g_arm.r[{rm_idx}]'
    if stype == 0:
        if amt == 0:
            return [], rm, None
        setup = [f'uint32_t _rm = {rm};']
        return setup, f'(_rm << {amt}u)', (f'((_rm >> {32 - amt}u) & 1u)' if need_c else None)
    elif stype == 1:
        if amt == 0:
            setup = [f'uint32_t _rm = {rm};'] if need_c else []
            return setup, '0u', ('(_rm >> 31)' if need_c else None)
        setup = [f'uint32_t _rm = {rm};']
        return setup, f'(_rm >> {amt}u)', (f'((_rm >> {amt - 1}u) & 1u)' if need_c else None)
    elif stype == 2:
        setup = [f'uint32_t _rm = {rm};']
        if amt == 0:
            return setup, '((_rm & 0x80000000u) ? 0xFFFFFFFFu : 0u)', ('(_rm >> 31)' if need_c else None)
        return setup, f'((uint32_t)((int32_t)_rm >> {amt}u))', (f'((_rm >> {amt - 1}u) & 1u)' if need_c else None)
    else:
        setup = [f'uint32_t _rm = {rm};']
        if amt == 0:
            return setup, '(((g_arm.cpsr & CPSR_C) ? 0x80000000u : 0u) | (_rm >> 1))', ('(_rm & 1u)' if need_c else None)
        return setup, f'arm_ror(_rm, {amt}u)', (f'((_rm >> {amt - 1}u) & 1u)' if need_c else None)

hw_tables = []
mask_pcs = set()
for name, a, b, bit in hw_ranges:
    ws = [struct.unpack_from('<I', code, pc)[0] for pc in range(a, b, 4)]
    for pc in range(a, b, 4):
        mask_pcs.add(pc)
    lines = [f'static const uint32_t kArm111_{name}[{len(ws)}] = {{']
    for j in range(0, len(ws), 8):
        lines.append('    ' + ', '.join(f'0x{w:08X}u' for w in ws[j:j+8]) + ',')
    lines.append('};')
    hw_tables.append('\n'.join(lines))

k_words = []
reg_blocks = []
dispatch_pcs = [5864, 4004, 4480, 5068]
for bit, a, b in noteon_auto_ranges:
    nins = (b - a) // 4
    off = len(k_words)
    for pc in range(a, b, 4):
        k_words.append(struct.unpack_from('<I', code, pc)[0])
        mask_pcs.add(pc)
    starts = {a}
    for pc in range(a, b, 4):
        ins = struct.unpack_from('<I', code, pc)[0]
        b27 = (ins >> 25) & 7
        if b27 == 5:
            boff = ins & 0xFFFFFF
            if boff & 0x800000: boff -= 0x1000000
            tgt = (pc + 8 + (boff << 2)) & 0xFFFFFFFF
            if a <= tgt < b:
                starts.add(tgt)
            if pc + 4 < b:
                starts.add(pc + 4)
        elif (b27 <= 1 and ((ins >> 12) & 0xF) == 15) or (b27 in (2, 3) and (ins & (1 << 20)) and ((ins >> 12) & 0xF) == 15) or (b27 == 4 and (ins & (1 << 20)) and (ins & (1 << 15))):
            if pc + 4 < b:
                starts.add(pc + 4)
    for gpc in range(0, len(code), 4):
        gins = struct.unpack_from('<I', code, gpc)[0]
        if ((gins >> 25) & 7) == 5:
            boff = gins & 0xFFFFFF
            if boff & 0x800000: boff -= 0x1000000
            tgt = (gpc + 8 + (boff << 2)) & 0xFFFFFFFF
            if a <= tgt < b:
                starts.add(tgt)
    sorted_s = sorted(starts)
    final_s = set(starts)
    for idx in range(len(sorted_s)):
        s0 = sorted_s[idx]
        s1 = sorted_s[idx + 1] if idx + 1 < len(sorted_s) else b
        cur = s0 + 24 * 4
        while cur < s1:
            final_s.add(cur)
            cur += 24 * 4
    sorted_s = sorted(final_s)
    blocks = []
    for idx in range(len(sorted_s)):
        s0 = sorted_s[idx]
        s1 = sorted_s[idx + 1] if idx + 1 < len(sorted_s) else b
        blocks.append((s0, s1))
        dispatch_pcs.append(s0)
    reg_blocks.append((bit, a, b, nins, off, blocks))

auto_cases = []
auto_bodies = []
for bit, a, b, nins, off, blocks in reg_blocks:
    blk_starts = {s0 for s0, _ in blocks}
    for s0, s1 in blocks:
        auto_cases.append(f'        case 0x{s0:04X}u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << {bit}u)), 0)) {{ if (memcmp(words + {a//4}u, kArm111NoteWords + {off}u, {nins*4}u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << {bit}u); }} goto L_N_{s0:04X};')
    for bi, (s0, s1) in enumerate(blocks):
        blen = (s1 - s0) // 4
        auto_bodies.append(f'L_N_{s0:04X}:')
        auto_bodies.append(f'    if (__builtin_expect(done + {blen}u > room, 0)) {{ if (done) {{ *last = last_pc; g_arm.r[15] = 0x{s0:04X}u; g_arm.insns += done; }} return done; }}')
        terminated = False
        for step_idx, pc in enumerate(range(s0, s1, 4), 1):
            ins = struct.unpack_from('<I', code, pc)[0]
            cond = (ins >> 28) & 0xF
            pc8 = pc + 8
            b27 = (ins >> 25) & 7
            if cond == 0xF:
                continue
            body = []
            exits_block = False
            if b27 == 5:
                is_bl = bool(ins & (1 << 24))
                boff = ins & 0xFFFFFF
                if boff & 0x800000: boff -= 0x1000000
                tgt = (pc8 + (boff << 2)) & 0xFFFFFFFC
                if is_bl:
                    body.append(f'g_arm.r[14] = 0x{pc + 4:04X}u;')
                if (not is_bl) and (tgt > pc) and (tgt in blk_starts):
                    body.append(f'done += {step_idx}u; last_pc = 0x{pc:04X}u; goto L_N_{tgt:04X};')
                else:
                    body.append(f'*last = 0x{pc:04X}u; g_arm.r[15] = 0x{tgt:04X}u; done += {step_idx}u; g_arm.insns += done; return done;')
                if cond == 0xE:
                    exits_block = True
            elif b27 <= 1 and (b27 == 1 or ((ins & 0x0FC000F0) != 0x00000090 and (ins & 0x0FB00FF0) != 0x01000090)) and ((ins & 0x0D900000) != 0x01000000):
                opc = (ins >> 21) & 0xF
                S = bool(ins & (1 << 20))
                rn_idx = (ins >> 16) & 0xF
                rd_idx = (ins >> 12) & 0xF
                reg_sh = (b27 == 0) and bool(ins & 0x10)
                is_logic = opc in (0, 1, 8, 9, 12, 13, 14, 15)
                need_c = S and is_logic and (rd_idx != 15)
                rn_val = f'0x{pc8 + (4 if reg_sh else 0):X}u' if rn_idx == 15 else f'g_arm.r[{rn_idx}]'
                setup, op2, cout = emit_op2(ins, pc8, need_c)
                body.extend(setup)
                if opc == 0: res_e = f'({rn_val} & {op2})'
                elif opc == 1: res_e = f'({rn_val} ^ {op2})'
                elif opc == 2: res_e = f'arm_sub_flags({rn_val}, {op2}, 1u, {"true" if (S and rd_idx != 15) else "false"})'
                elif opc == 3: res_e = f'arm_sub_flags({op2}, {rn_val}, 1u, {"true" if (S and rd_idx != 15) else "false"})'
                elif opc == 4: res_e = f'arm_add_flags({rn_val}, {op2}, 0u, {"true" if (S and rd_idx != 15) else "false"})'
                elif opc == 5: res_e = f'arm_add_flags({rn_val}, {op2}, (g_arm.cpsr & CPSR_C) ? 1u : 0u, {"true" if (S and rd_idx != 15) else "false"})'
                elif opc == 6: res_e = f'arm_sub_flags({rn_val}, {op2}, (g_arm.cpsr & CPSR_C) ? 1u : 0u, {"true" if (S and rd_idx != 15) else "false"})'
                elif opc == 7: res_e = f'arm_sub_flags({op2}, {rn_val}, (g_arm.cpsr & CPSR_C) ? 1u : 0u, {"true" if (S and rd_idx != 15) else "false"})'
                elif opc == 8: res_e = f'({rn_val} & {op2})'
                elif opc == 9: res_e = f'({rn_val} ^ {op2})'
                elif opc == 10: res_e = f'arm_sub_flags({rn_val}, {op2}, 1u, {"true" if S else "false"})'
                elif opc == 11: res_e = f'arm_add_flags({rn_val}, {op2}, 0u, {"true" if S else "false"})'
                elif opc == 12: res_e = f'({rn_val} | {op2})'
                elif opc == 13: res_e = op2
                elif opc == 14: res_e = f'({rn_val} & ~({op2}))'
                else: res_e = f'(~({op2}))'
                write_rd = opc not in (8, 9, 10, 11)
                if opc in (10, 11):
                    body.append(f'(void){res_e};')
                else:
                    body.append(f'uint32_t _res = {res_e};')
                    if need_c:
                        if cout is None:
                            body.append('g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u);')
                        else:
                            body.append(f'g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z | CPSR_C)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u) | (({cout}) ? CPSR_C : 0u);')
                    if write_rd:
                        if rd_idx == 15:
                            body.append(f'*last = 0x{pc:04X}u; g_arm.r[15] = _res & ~3u; done += {step_idx}u; g_arm.insns += done; return done;')
                            if cond == 0xE:
                                exits_block = True
                        else:
                            body.append(f'g_arm.r[{rd_idx}] = _res;')
            elif b27 in (2, 3):
                I = (b27 == 3)
                P = bool(ins & (1 << 24))
                U = bool(ins & (1 << 23))
                B = bool(ins & (1 << 22))
                W = bool(ins & (1 << 21))
                L = bool(ins & (1 << 20))
                rn_idx = (ins >> 16) & 0xF
                rd_idx = (ins >> 12) & 0xF
                base_e = f'0x{pc8:X}u' if rn_idx == 15 else f'g_arm.r[{rn_idx}]'
                if not I:
                    off_e = f'0x{ins & 0xFFF:X}u'
                else:
                    setup, off_e, _ = emit_op2(ins & ~(1 << 25), pc8, False)
                    body.extend(setup)
                op_sign = '+' if U else '-'
                if rn_idx == 15 and not I and P and not W:
                    ea_val = (pc8 + (ins & 0xFFF)) if U else (pc8 - (ins & 0xFFF))
                    addr_e = f'0x{ea_val & 0xFFFFFFFF:X}u'
                    ea_e = addr_e
                else:
                    body.append(f'uint32_t _base = {base_e}; uint32_t _ea = _base {op_sign} {off_e};')
                    ea_e = '_ea'
                    addr_e = '_ea' if P else '_base'
                if L:
                    if (not P) or W:
                        body.append(f'g_arm.r[{rn_idx}] = {ea_e};')
                    rd_call = f'(uint32_t)arm_read8({addr_e})' if B else f'arm_read32({addr_e})'
                    if rd_idx == 15:
                        body.append(f'uint32_t _v = {rd_call}; *last = 0x{pc:04X}u; g_arm.r[15] = _v & ~3u; done += {step_idx}u; g_arm.insns += done; return done;')
                        if cond == 0xE:
                            exits_block = True
                    else:
                        body.append(f'g_arm.r[{rd_idx}] = {rd_call};')
                else:
                    val_e = f'0x{pc + 12:X}u' if rd_idx == 15 else f'g_arm.r[{rd_idx}]'
                    if B:
                        body.append(f'arm_write8({addr_e}, (uint8_t)({val_e}));')
                    else:
                        body.append(f'arm_write32({addr_e}, {val_e});')
                    if (not P) or W:
                        body.append(f'g_arm.r[{rn_idx}] = {ea_e};')
            elif b27 == 4:
                rn_idx = (ins >> 16) & 0xF
                rlist = ins & 0xFFFF
                P = bool(ins & (1 << 24))
                U = bool(ins & (1 << 23))
                W = bool(ins & (1 << 21))
                L = bool(ins & (1 << 20))
                regs = [r for r in range(16) if (rlist & (1 << r))]
                cnt = len(regs)
                body.append(f'uint32_t _base = g_arm.r[{rn_idx}];')
                addr0 = f'_base + 4u' if (U and P) else ('_base' if U else (f'_base - {cnt*4}u' if P else f'_base - {cnt*4 - 4}u'))
                wb = f'_base + {cnt*4}u' if U else f'_base - {cnt*4}u'
                body.append(f'uint32_t _addr = {addr0};')
                if L:
                    if W and (rn_idx not in regs):
                        body.append(f'g_arm.r[{rn_idx}] = {wb};')
                    for idx_r, r in enumerate(regs):
                        if r == 15:
                            body.append(f'uint32_t _pcv = arm_read32(_addr + {idx_r*4}u);')
                        else:
                            body.append(f'g_arm.r[{r}] = arm_read32(_addr + {idx_r*4}u);')
                    if 15 in regs:
                        body.append(f'*last = 0x{pc:04X}u; g_arm.r[15] = _pcv & ~3u; done += {step_idx}u; g_arm.insns += done; return done;')
                        if cond == 0xE:
                            exits_block = True
                else:
                    for idx_r, r in enumerate(regs):
                        if r == 15:
                            ve = f'0x{pc + 12:X}u'
                        elif r == rn_idx and W and idx_r > 0:
                            ve = wb
                        else:
                            ve = f'g_arm.r[{r}]'
                        body.append(f'arm_write32(_addr + {idx_r*4}u, {ve});')
                    if W:
                        body.append(f'g_arm.r[{rn_idx}] = {wb};')
            elif b27 == 0 and ((ins >> 4) & 0xF) == 9 and (ins & 0x0FC000F0) == 0x00000090:
                A = bool(ins & (1 << 21))
                S = bool(ins & (1 << 20))
                rd_idx = (ins >> 16) & 0xF
                rn_idx = (ins >> 12) & 0xF
                rs_idx = (ins >> 8) & 0xF
                rm_idx = ins & 0xF
                acc = f' + g_arm.r[{rn_idx}]' if A else ''
                body.append(f'uint32_t _res = g_arm.r[{rm_idx}] * g_arm.r[{rs_idx}]{acc}; g_arm.r[{rd_idx}] = _res;')
                if S:
                    body.append('arm_set_nz(_res);')
            if cond == 0xE:
                auto_bodies.append('    { ' + ' '.join(body) + ' }')
            else:
                auto_bodies.append(f'    if ({cond_expr(cond)}) {{ ' + ' '.join(body) + ' }')
            if exits_block:
                terminated = True
                break
        if not terminated:
            auto_bodies.append(f'    done += {blen}u; last_pc = 0x{s1 - 4:04X}u;')
            if bi + 1 >= len(blocks):
                auto_bodies.append(f'    *last = last_pc; g_arm.r[15] = 0x{s1:04X}u; g_arm.insns += done; return done;')

note_tbl = [f'static const uint32_t kArm111NoteWords[{len(k_words)}] = {{']
for j in range(0, len(k_words), 8):
    note_tbl.append('    ' + ', '.join(f'0x{w:08X}u' for w in k_words[j:j+8]) + ',')
note_tbl.append('};')

# Extract R109's exact proven 3 ultra-hot cases + 4 Note-On/Voice-Allocator blocks VERBATIM
hot3_start = p109.index('    case 29556u:')
hot3_end = p109.index('    case 5864u:', hot3_start)
hot3_c = p109[hot3_start:hot3_end].replace('kArm109_', 'kArm111_')

# Explicit case labels ONLY (ZERO default: call overhead!)
explicit_note_cases = '\n'.join(f'    case {pc}u:' for pc in sorted(set(dispatch_pcs))) + '\n        return arm_noteon111(p, room, last);\n'
hot_cases_c = hot3_c + explicit_note_cases + '    default: return 0;'

arm_noteon_helpers = p109[p109.index('static inline int32_t arm109_clamp'):p109.index('static AICA_NOINLINE unsigned arm_noteon_fast')].replace('arm109_', 'arm111_')
hw_noteon_body = p109[p109.index('    if (p == 4004u) {'):p109.index('    return 0u;\n}')].replace('kArm109_', 'kArm111_').replace('arm109_', 'arm111_')
va_start = p109.index('    case 5864u:')
va_end = p109.index('    case 4004u:', va_start)
va_inner = p109[va_start:va_end].replace('kArm109_', 'kArm111_').split('\n', 1)[1]

fwd_decl = '\n'.join(hw_tables) + '\n' + '\n'.join(note_tbl) + '''
static AICA_NOINLINE unsigned arm_noteon111(uint32_t p, unsigned room, uint32_t *last);
'''

arm_noteon111_c = f'''
#ifdef _XBOX
#pragma code_seg(".text$zz")
#endif
{arm_noteon_helpers}
static AICA_NOINLINE unsigned arm_noteon111(uint32_t p, unsigned room, uint32_t *last) {{
    const uint32_t *words = (const uint32_t *)g_dc_bus.aica_ram;
    const uint8_t *aram = g_dc_bus.aica_ram;
    uint32_t r2 = g_arm.r[2], r5 = g_arm.r[5], r6 = g_arm.r[6], r8 = g_arm.r[8];
{hw_noteon_body}
    if (p == 5864u) {{
{va_inner}
    }}
    unsigned done = 0u;
    uint32_t last_pc = p;
    switch (p) {{
{chr(10).join(auto_cases)}
        default: return 0u;
    }}
{chr(10).join(auto_bodies)}
}}
#ifdef _XBOX
#pragma code_seg(".text$d")
#endif
'''

patched = aica_src

# ==============================================================================
# MIXER OPTIMIZATIONS (100% pure-integer, 100% bit-exact!):
# 1. Zero-spill aica_adpcm_decode_contig (direct 16-bit stores, no live p0 across nibble 2)
# 2. mix_c[128] center accumulator for all mono-center channels (45.5% of all 907k chunks!)
# 3. Fast adpcm_silent using AICA_ADPCM_STEP_ONE
# 4. Fast adpcm_feg: positive unsigned rem (zero sign-ext/neg), integral-pitch FEG fast path, mix_c mono
# ==============================================================================

old_dec = '''    while (p < end) {
        unsigned byte = *p++;
        int32_t p0;
        AICA_ADPCM_STEP_ONE(byte & 15u, p0 = pred);
        AICA_ADPCM_STEP_ONE(byte >> 4,  (void)0);
        uint32_t packed = (uint16_t)p0 | ((uint32_t)(uint16_t)pred << 16);
        memcpy(dst, &packed, 4);
        dst += 2;
    }'''
new_dec = '''    while (p < end) {
        unsigned byte = *p++;
        AICA_ADPCM_STEP_ONE(byte & 15u, dst[0] = (int16_t)pred);
        AICA_ADPCM_STEP_ONE(byte >> 4,  dst[1] = (int16_t)pred);
        dst += 2;
    }'''
assert old_dec in patched
patched = patched.replace(old_dec, new_dec, 1)

# Add mix_c parameter to aica_mix_channel_block
patched = patched.replace(
    'static void aica_mix_channel_block(AICAChannel *c, int32_t *mix_l, int32_t *mix_r, uint32_t count) {',
    'static void aica_mix_channel_block(AICAChannel *c, int32_t *mix_l, int32_t *mix_r, int32_t *mix_c, uint32_t count) {',
    1
)

# PCM16 mono integral & fractional -> mix_c[i] += v
for old_blk, new_blk in [
    ('''                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i, p += stride) {
                        int32_t v = ((int32_t)(*p) * gl_q14) >> 14;
                        mix_l[i] += v;
                        mix_r[i] += v;
                    }''',
     '''                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i, p += stride) {
                        mix_c[i] += ((int32_t)(*p) * gl_q14) >> 14;
                    }'''),
    ('''                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i) {
                        phase += step_fp;
                        const int16_t *pair = sbase + (phase >> 12);
                        int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                        int32_t v = (sample * gl_q14) >> 14;
                        mix_l[i] += v;
                        mix_r[i] += v;
                    }''',
     '''                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i) {
                        phase += step_fp;
                        const int16_t *pair = sbase + (phase >> 12);
                        int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                        mix_c[i] += (sample * gl_q14) >> 14;
                    }'''),
    # PCM8 mono integral & fractional -> mix_c[i] += v
    ('''                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i, p += stride) {
                        int32_t v = ((int32_t)(*p) * gl_q14) >> 6;
                        mix_l[i] += v;
                        mix_r[i] += v;
                    }''',
     '''                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i, p += stride) {
                        mix_c[i] += ((int32_t)(*p) * gl_q14) >> 6;
                    }'''),
    ('''                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i) {
                        phase += step_fp;
                        const int8_t *pair = sbase + (phase >> 12);
                        int32_t p0 = pair[0];
                        int32_t sample = p0 * 256 + (((pair[1] - p0) * (int32_t)(phase & 4095u)) >> 4);
                        int32_t v = (sample * gl_q14) >> 14;
                        mix_l[i] += v;
                        mix_r[i] += v;
                    }''',
     '''                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i) {
                        phase += step_fp;
                        const int8_t *pair = sbase + (phase >> 12);
                        int32_t p0 = pair[0];
                        int32_t sample = p0 * 256 + (((pair[1] - p0) * (int32_t)(phase & 4095u)) >> 4);
                        mix_c[i] += (sample * gl_q14) >> 14;
                    }'''),
    # ADPCM silent fast AICA_ADPCM_STEP_ONE
    ('''            int32_t s_prev = next_s, s_last = next_s;
            if (source & 1u) {
                s_prev = s_last;
                s_last = aica_next_nibble((*p++) >> 4, &predict, &step);
                ++n;
            }
            while (n + 1u < advances) {
                unsigned byte = *p++;
                s_prev = aica_next_nibble(byte & 15u, &predict, &step);
                s_last = aica_next_nibble(byte >> 4, &predict, &step);
                n += 2u;
            }
            if (n < advances) {
                s_prev = s_last;
                s_last = aica_next_nibble((*p) & 15u, &predict, &step);
            }''',
     '''            int32_t pred = predict;
            int32_t s_prev = next_s, s_last = next_s;
            if (source & 1u) {
                s_prev = s_last;
                AICA_ADPCM_STEP_ONE((*p++) >> 4, s_last = (int16_t)pred);
                ++n;
            }
            while (n + 1u < advances) {
                unsigned byte = *p++;
                AICA_ADPCM_STEP_ONE(byte & 15u, s_prev = (int16_t)pred);
                AICA_ADPCM_STEP_ONE(byte >> 4,  s_last = (int16_t)pred);
                n += 2u;
            }
            if (n < advances) {
                s_prev = s_last;
                AICA_ADPCM_STEP_ONE((*p) & 15u, s_last = (int16_t)pred);
            }
            predict = pred;'''),
    # ADPCM integral mono -> mix_c
    ('''            if (gl_q14 == gr_q14) {
                for (unsigned i=0; i<count; ++i, k+=stride) {
                    int32_t v = ((int32_t)decoded[k] * gl_q14) >> 14;
                    mix_l[i] += v;
                    mix_r[i] += v;
                }''',
     '''            if (gl_q14 == gr_q14) {
                for (unsigned i=0; i<count; ++i, k+=stride) {
                    mix_c[i] += ((int32_t)decoded[k] * gl_q14) >> 14;
                }'''),
    # ADPCM mono fractional -> mix_c
    ('''        } else if (audible && !feg_on && gl_q14 == gr_q14) {
            unsigned phase = phase_frac;
            for (unsigned i=0; i<count; ++i) {
                phase += step_fp;
                const int16_t *pair = decoded + (phase >> 12);
                int32_t sample = pair[0] + (((pair[1]-pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                int32_t value = (sample * gl_q14) >> 14;
                mix_l[i] += value;
                mix_r[i] += value;
            }''',
     '''        } else if (audible && !feg_on && gl_q14 == gr_q14) {
            unsigned phase = phase_frac;
            for (unsigned i=0; i<count; ++i) {
                phase += step_fp;
                const int16_t *pair = decoded + (phase >> 12);
                int32_t sample = pair[0] + (((pair[1]-pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                mix_c[i] += (sample * gl_q14) >> 14;
            }'''),
]:
    assert old_blk in patched, f"Missing block: {old_blk[:80]}"
    patched = patched.replace(old_blk, new_blk, 1)

# Fast ADPCM FEG block (positive unsigned rem + integral-pitch fast path + mix_c for mono!)
old_feg_start = '            if (feg_on) {\n                int32_t p1 = c->feg_prev1, p2 = c->feg_prev2, fr = c->feg_fract;'
old_feg_end = '                c->feg_prev1 = p1; c->feg_prev2 = p2; c->feg_fract = fr;\n            }'
assert old_feg_start in patched and old_feg_end in patched
fi0 = patched.index(old_feg_start)
fi1 = patched.index(old_feg_end, fi0) + len(old_feg_end)
new_feg = '''            if (feg_on) {
                int32_t p1 = c->feg_prev1, p2 = c->feg_prev2;
                const int32_t neg_a0 = -lpf_a0;
                const int32_t neg_b2 = -lpf_b2;
                const uint32_t rem_mask = (lpf_exp == 0u) ? 0u : 0x3fffffffu;
                uint32_t rem = (lpf_exp == 0u) ? 0u : (uint32_t)(-c->feg_fract);
                uint32_t last_rem = (uint32_t)(-c->feg_fract);
                if (gl_q14 == gr_q14) {
                    if (!(phase_frac | (step_fp & 4095u))) {
                        const unsigned stride = step_fp >> 12;
                        unsigned k = stride;
                        for (unsigned i = 0; i < count; ++i, k += stride) {
                            int32_t s20 = (int32_t)decoded[k] * 16;
                            int64_t mac = (int64_t)neg_a0 * (int64_t)s20 + (int64_t)lpf_b1 * (int64_t)p1
                                          + (int64_t)neg_b2 * (int64_t)p2 + (int64_t)(uint64_t)rem;
                            int32_t out20 = (int32_t)(mac >> 30);
                            last_rem = (uint32_t)mac & 0x3fffffffu;
                            rem = last_rem & rem_mask;
                            p2 = p1;
                            if (__builtin_expect((uint32_t)(out20 + 524288) > 1048575u, 0))
                                out20 = (out20 > 524287) ? 524287 : -524288;
                            p1 = out20;
                            mix_c[i] += (int32_t)(((int64_t)out20 * (int64_t)gl_q14) >> 18);
                        }
                    } else {
                        for (unsigned i = 0; i < count; ++i) {
                            phase += step_fp;
                            const int16_t *pair = decoded + (phase >> 12);
                            int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                            int32_t s20 = sample * 16;
                            int64_t mac = (int64_t)neg_a0 * (int64_t)s20 + (int64_t)lpf_b1 * (int64_t)p1
                                          + (int64_t)neg_b2 * (int64_t)p2 + (int64_t)(uint64_t)rem;
                            int32_t out20 = (int32_t)(mac >> 30);
                            last_rem = (uint32_t)mac & 0x3fffffffu;
                            rem = last_rem & rem_mask;
                            p2 = p1;
                            if (__builtin_expect((uint32_t)(out20 + 524288) > 1048575u, 0))
                                out20 = (out20 > 524287) ? 524287 : -524288;
                            p1 = out20;
                            mix_c[i] += (int32_t)(((int64_t)out20 * (int64_t)gl_q14) >> 18);
                        }
                    }
                } else if (gl_q14 == 0 || gr_q14 == 0) {
                    int32_t *dst = (gr_q14 == 0) ? mix_l : mix_r;
                    int32_t g = (gr_q14 == 0) ? gl_q14 : gr_q14;
                    for (unsigned i = 0; i < count; ++i) {
                        phase += step_fp;
                        const int16_t *pair = decoded + (phase >> 12);
                        int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                        int32_t s20 = sample * 16;
                        int64_t mac = (int64_t)neg_a0 * (int64_t)s20 + (int64_t)lpf_b1 * (int64_t)p1
                                      + (int64_t)neg_b2 * (int64_t)p2 + (int64_t)(uint64_t)rem;
                        int32_t out20 = (int32_t)(mac >> 30);
                        last_rem = (uint32_t)mac & 0x3fffffffu;
                        rem = last_rem & rem_mask;
                        p2 = p1;
                        if (__builtin_expect((uint32_t)(out20 + 524288) > 1048575u, 0))
                            out20 = (out20 > 524287) ? 524287 : -524288;
                        p1 = out20;
                        dst[i] += (int32_t)(((int64_t)out20 * (int64_t)g) >> 18);
                    }
                } else {
                    for (unsigned i = 0; i < count; ++i) {
                        phase += step_fp;
                        const int16_t *pair = decoded + (phase >> 12);
                        int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                        int32_t s20 = sample * 16;
                        int64_t mac = (int64_t)neg_a0 * (int64_t)s20 + (int64_t)lpf_b1 * (int64_t)p1
                                      + (int64_t)neg_b2 * (int64_t)p2 + (int64_t)(uint64_t)rem;
                        int32_t out20 = (int32_t)(mac >> 30);
                        last_rem = (uint32_t)mac & 0x3fffffffu;
                        rem = last_rem & rem_mask;
                        p2 = p1;
                        if (__builtin_expect((uint32_t)(out20 + 524288) > 1048575u, 0))
                            out20 = (out20 > 524287) ? 524287 : -524288;
                        p1 = out20;
                        mix_l[i] += (int32_t)(((int64_t)out20 * (int64_t)gl_q14) >> 18);
                        mix_r[i] += (int32_t)(((int64_t)out20 * (int64_t)gr_q14) >> 18);
                    }
                }
                c->feg_prev1 = p1; c->feg_prev2 = p2; c->feg_fract = -(int32_t)last_rem;
            }'''
patched = patched[:fi0] + new_feg + patched[fi1:]

# Wire mix_c into aica_audio_generate_samples
old_gen_bufs = '''    int32_t mix_l[128];
    int32_t mix_r[128];'''
new_gen_bufs = '''    int32_t mix_l[128];
    int32_t mix_r[128];
    int32_t mix_c[128];'''
assert old_gen_bufs in patched
patched = patched.replace(old_gen_bufs, new_gen_bufs, 1)

old_zero = '''        memset(mix_l, 0, chunk * sizeof(int32_t));
        memset(mix_r, 0, chunk * sizeof(int32_t));'''
new_zero = '''        memset(mix_l, 0, chunk * sizeof(int32_t));
        memset(mix_r, 0, chunk * sizeof(int32_t));
        memset(mix_c, 0, chunk * sizeof(int32_t));'''
assert old_zero in patched
patched = patched.replace(old_zero, new_zero, 1)

patched = patched.replace(
    'aica_mix_channel_block(&g_ch[c], mix_l, mix_r, chunk);',
    'aica_mix_channel_block(&g_ch[c], mix_l, mix_r, mix_c, chunk);',
    1
)

old_dc = '''            for (uint32_t i = 0; i < chunk; ++i) {
                int32_t xl = mix_l[i];
                int32_t yl_q8 = ((xl - l_xl) << 8) + l_yl - (l_yl >> 8);
                l_xl = xl;
                l_yl = yl_q8;

                int32_t xr = mix_r[i];'''
new_dc = '''            for (uint32_t i = 0; i < chunk; ++i) {
                int32_t mc = mix_c[i];
                int32_t xl = mix_l[i] + mc;
                int32_t yl_q8 = ((xl - l_xl) << 8) + l_yl - (l_yl >> 8);
                l_xl = xl;
                l_yl = yl_q8;

                int32_t xr = mix_r[i] + mc;'''
assert old_dc in patched
patched = patched.replace(old_dc, new_dc, 1)

# ==============================================================================
# ARM7 SUPERBLOCKS + .text$zz ISOLATION
# ==============================================================================
m_mask = re.search(r'(static const uint8_t kArmNativeCodeMask\[\d+\] = \{)([\s\S]*?)(\};\s*static inline void arm_inv_blk\(uint32_t addr\) \{[\s\S]*?\n\})', patched)
assert m_mask, "kArmNativeCodeMask not found"
old_bytes = [int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]+)u', m_mask.group(2))]
max_w = max(pc >> 2 for pc in mask_pcs) + 1
new_len = max(len(old_bytes), (max_w + 7) // 8)
mask_bytes = old_bytes + [0] * (new_len - len(old_bytes))
for pc in mask_pcs:
    w = pc >> 2
    mask_bytes[w >> 3] |= (1 << (w & 7))

mask_lines = [f'static const uint8_t kArmNativeCodeMask[{new_len}] = {{']
for j in range(0, new_len, 16):
    mask_lines.append('    ' + ', '.join(f'0x{b:02X}u' for b in mask_bytes[j:j+16]) + ',')
mask_lines.append('};')
mask_lines.append(f'''static inline void arm_inv_blk(uint32_t addr) {{
    if (addr < 0x00800000u) {{
        uint32_t w = (addr & (DC_AICA_RAM_SIZE - 1u)) >> 2;
        if (w < {new_len * 8}u && (kArmNativeCodeMask[w >> 3] & (1u << (w & 7u)))) {{
            g_arm_blk_ok[0] = 0u; g_arm_blk_ok[1] = 0u; g_arm_blk_ok[2] = 0u; g_arm_blk_ok[3] = 0u;
        }}
    }}
}}''')
patched = patched.replace(m_mask.group(0), '\n'.join(mask_lines), 1)

# Move arm_step() into .text$zz
step_start = 'static AICA_NOINLINE void arm_step(void) {'
step_next = 'static void aica_step_timers_block(uint32_t samples) {'
i0 = patched.index(step_start)
i1 = patched.index(step_next, i0)
patched = (patched[:i0] +
           '#ifdef _XBOX\n#pragma code_seg(".text$zz")\n#endif\n' +
           patched[i0:i1] +
           '#ifdef _XBOX\n#pragma code_seg(".text$d")\n#endif\n' +
           patched[i1:])

# Keep .text$dz, .text$zzz, and .rdata$z spacers alive via aica_audio_init()
patched = patched.replace(
    'extern "C" void r95_spacer_keep(void);',
    'extern "C" void r95_spacer_keep(void);\nextern "C" void r111_dz_keep(void);\nextern "C" void r111_zzz_keep(void);\nextern "C" const unsigned char r111_rdata_pad[];', 1)
patched = patched.replace(
    '    r95_spacer_keep();',
    '    r95_spacer_keep();\n    r111_dz_keep();\n    r111_zzz_keep();\n    (void)*(const volatile unsigned char *)r111_rdata_pad;', 1)

# Insert fwd_decl before arm_native()
nat_anchor = 'static AICA_FORCEINLINE unsigned arm_native('
patched = patched.replace(nat_anchor, fwd_decl + '\n' + nat_anchor, 1)

# Patch arm_native() default branch with 3 hot cases + explicit case dispatch to arm_noteon111
nat_idx = patched.index(nat_anchor)
run_idx = patched.index('static AICA_NOINLINE void arm_run_chunk(void) {', nat_idx)
nat_chunk = patched[nat_idx:run_idx]
assert '    default: return 0;' in nat_chunk
patched = patched[:nat_idx] + nat_chunk.replace('    default: return 0;', hot_cases_c, 1) + patched[run_idx:]

# Move dump_debug + clip_audio into .text$zz + append arm_noteon111
dbg_anchor = 'void aica_audio_dump_debug(uint32_t frame) {'
patched = patched.replace(dbg_anchor, '#ifdef _XBOX\n#pragma code_seg(".text$zz")\n#endif\n' + dbg_anchor, 1)
patched += '\n' + arm_noteon111_c

(R111 / 'aica_audio.c').write_text(patched)
print(f"Wrote {R111 / 'aica_audio.c'} ({len(patched)} bytes, {len(set(dispatch_pcs))} explicit Note-On dispatch PCs)")
