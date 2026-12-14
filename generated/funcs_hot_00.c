#include "sh4_ops.h"
#include "sh4_interp.h"
#include "recomp_funcs.h"

void fn_8C010138(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C010138:
    ctx->r[3] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = 0x8C10AFD4u;
    ctx->r[4] <<= 2;
    ctx->r[3] = 0x8C10B0F4u;
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[2];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3], ctx->r[4]); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01014Cu;
}

void fn_8C01014C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01014C:
    ctx->r[2] = 0x808C0000u;
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = 0x949004C0u;
    ctx->r[3] = 0xC8000000u;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[2] = 0x00080012u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->r[3] <<= 2;
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[6]);
    ctx->r[6] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[4] + 28u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 32u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 36u, ctx->r[3]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 40u, ctx->r[5]); ctx->insn_count += 19u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C010172u;
}

void fn_8C0101B2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0101B2:
    ctx->r[5] = 0x8C10B0F4u;
    ctx->r[1] = 0xFFFF9FFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[0] &= ctx->r[1];
    ctx->r[0] |= ctx->r[4];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[0]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0101C4u;
}

void fn_8C0101EC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0101EC:
    ctx->r[5] = 0x8C10B0F4u;
    ctx->r[1] = 0xFFFE7FFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[0] &= ctx->r[1];
    ctx->r[0] |= ctx->r[4];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[0]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0101FEu;
}

void fn_8C010222(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C010222u: goto L_8C010222;
        case 0x8C010230u: goto L_8C010230;
        case 0x8C0103A0u: goto L_8C0103A0;
        case 0x8C0103F4u: goto L_8C0103F4;
        case 0x8C010496u: goto L_8C010496;
        case 0x8C0104B0u: goto L_8C0104B0;
        case 0x8C0104CAu: goto L_8C0104CA;
        case 0x8C0104E4u: goto L_8C0104E4;
        case 0x8C0104FEu: goto L_8C0104FE;
        default: sh4_interp_step(ctx); return;
    }
L_8C010222:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd0u;
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[1] = ctx->r[15];
    ctx->r[2] = 0x8C0CA450u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010230u; ctx->r[0] = 0x00000030u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C010230:
    ctx->r[1] = 0x8C10B0F4u;
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->r[7] = 0x03FFFFFFu;
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = sh4_r32(ctx, ctx->r[1]); if (_c) { goto L_8C010290; } }
L_8C01023A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[6] + 8u);
    ctx->r[3] = 0xB0000000u;
    ctx->r[7] &= ctx->r[0];
    ctx->r[7] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[7]);
    ctx->insn_count += 6u; goto L_8C0102C0;
L_8C010290:
    ctx->r[7] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->r[3] = ctx->r[15];
    ctx->r[7] <<= 2;
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += ctx->r[3]; if (_c) { goto L_8C0102AE; } }
L_8C01029C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[1] = 0x0000001Du;
    ctx->r[0] = sh4_r32(ctx, ctx->r[6] + 8u);
    ctx->r[2] = 0x1FFFFFFFu;
    sh4_op_shld(ctx, 1, 3);
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= ctx->r[3];
    /* nop */
    ctx->insn_count += 9u; goto L_8C0102BE;
L_8C0102AE:
    ctx->r[1] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[2] = 0xE3FFFFFFu;
    ctx->r[1] <<= 16;
    ctx->r[0] = sh4_r32(ctx, ctx->r[6] + 8u);
    ctx->r[1] <<= 8;
    ctx->r[1] <<= 2;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= ctx->r[1];
    ctx->insn_count += 8u;
L_8C0102BE:
    sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[0]);
    ctx->insn_count += 1u;
L_8C0102C0:
    ctx->r[15] += 0x30u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0103A0:
    ctx->r[5] = 0x8C10B0F4u;
    ctx->r[1] = 0xFF3FFFFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[0] &= ctx->r[1];
    ctx->r[0] |= ctx->r[4];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[0]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0103F4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[14] = 0x8C122B40u;
    ctx->r[3] = 0x00000038u;
    ctx->r[10] = ctx->r[5];
    ctx->r[5] = 0x8C10B0F4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[9] = ctx->r[4];
    ctx->r[0] = 0x8C10B15Cu;
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[1] = 0xFF7CFFFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[12] = ctx->macl;
    ctx->r[3] &= ctx->r[1];
    ctx->r[12] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[0] = ctx->r[9];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 27u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = sh4_r32(ctx, ctx->r[5]); if (_c) { goto L_8C010436; } }
L_8C01042A:
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01043C; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010446; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C01044E;
L_8C010436:
    ctx->r[3] = 0x00800000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C010448;
L_8C01043C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0x00820000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 5u; goto L_8C01044E;
L_8C010446:
    ctx->r[3] = 0x00830000u;
    ctx->insn_count += 1u;
L_8C010448:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C01044E:
    sh4_op_fmov_load(ctx, ctx->r[10], 3);
    ctx->r[0] = 0x00000004u;
    ctx->r[2] = ctx->r[10];
    ctx->r[2] += 0x8u;
    sh4_op_ftrc(ctx, 3);
    ctx->r[13] = 0x8C0CCD80u;
    ctx->r[11] = 0x8C036680u;
    ctx->r[1] = ctx->fpul;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[10], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 28u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01048A; }
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C010496; }
L_8C01048A:
    ctx->r[4] = 0x8C10B0F8u;
    ctx->r[7] = ctx->r[15];
    ctx->r[6] = 0x00000000u;
    ctx->r[7] += 0x4u;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C010496u; ctx->r[5] = sh4_r32(ctx, ctx->r[13]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C010496:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0104A4; }
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0104B0; }
L_8C0104A4:
    ctx->r[4] = 0x8C10B0F8u;
    ctx->r[7] = ctx->r[15];
    ctx->r[6] = 0x00000001u;
    ctx->r[7] += 0x4u;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C0104B0u; ctx->r[5] = sh4_r32(ctx, ctx->r[13]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0104B0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0104BE; }
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0104CA; }
L_8C0104BE:
    ctx->r[4] = 0x8C10B0F8u;
    ctx->r[7] = ctx->r[15];
    ctx->r[6] = 0x00000002u;
    ctx->r[7] += 0x4u;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C0104CAu; ctx->r[5] = sh4_r32(ctx, ctx->r[13]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0104CA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0104D8; }
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0104E4; }
L_8C0104D8:
    ctx->r[4] = 0x8C10B0F8u;
    ctx->r[7] = ctx->r[15];
    ctx->r[6] = 0x00000003u;
    ctx->r[7] += 0x4u;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C0104E4u; ctx->r[5] = sh4_r32(ctx, ctx->r[13]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0104E4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0104F2; }
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0104FE; }
L_8C0104F2:
    ctx->r[4] = 0x8C10B0F8u;
    ctx->r[7] = ctx->r[15];
    ctx->r[6] = 0x00000004u;
    ctx->r[7] += 0x4u;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C0104FEu; ctx->r[5] = sh4_r32(ctx, ctx->r[13]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0104FE:
    ctx->r[4] = 0x8C10AF64u;
    ctx->r[0] = ctx->r[9];
    ctx->r[5] = 0x8C10AF34u;
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->r[6] = ctx->r[4];
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += 0x18u; if (_c) { goto L_8C010540; } }
L_8C01050C:
    ctx->r[0] = 0x8C010608u;
    sh4_op_fmov_load(ctx, ctx->r[10], 3);
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 4, 0);
    sh4_op_fmov_store(ctx, ctx->r[6], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[10], 2);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x8C01060Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmov_reg(ctx, 5, 3);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000024u;
    ctx->fr[5] = ctx->fr[0] * ctx->fr[3] + ctx->fr[5];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 5);
    ctx->insn_count += 26u; goto L_8C010560;
L_8C010540:
    ctx->r[0] = 0x0000001Cu;
    ctx->fr[4] = 0.0f;
    sh4_op_fmov_store(ctx, ctx->r[6], 4);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 4);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000020u;
    ctx->fr[4] = 1.0f;
    sh4_op_fneg(ctx, 4);
    sh4_op_fadd(ctx, 4, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000024u;
    sh4_op_fadd(ctx, 4, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->insn_count += 16u;
L_8C010560:
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000010u;
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000014u;
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_w32(ctx, ctx->r[13], ctx->r[9]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 36u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0105A8u;
}

void recomp_njSetBackColor_8C010614(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C010614u: goto L_8C010614;
        case 0x8C01068Eu: goto L_8C01068E;
        case 0x8C010698u: goto L_8C010698;
        default: sh4_interp_step(ctx); return;
    }
L_8C010614:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFED4u;
    ctx->r[15] += ctx->r[0];
    ctx->r[0] = 0x000000FCu;
    ctx->r[13] = ctx->r[15];
    ctx->r[2] = 0x808C0002u;
    ctx->r[13] += 0xcu;
    ctx->r[3] = 0xC0000000u;
    ctx->r[7] = ctx->r[13];
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->r[1] = ctx->r[7];
    ctx->r[0] = 0x00000100u;
    ctx->r[1] += 0x20u;
    ctx->r[2] = 0x208004C0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = 0x00000104u;
    ctx->fr[4] = 0.0f;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->r[0] = 0x00000004u;
    ctx->r[2] = sh4_r32(ctx, 0x8C0106C0u);
    ctx->r[3] = 0xE0000000u;
    sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[7], 4);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[7], 4);
    ctx->r[0] = 0x8C0106BCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[7], 5);
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[7] + 24u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[1], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[4] = ctx->r[7];
    ctx->r[3] = sh4_r32(ctx, 0x8C0106C4u);
    ctx->r[4] += 0x40u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[1], 4);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[13] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[1], 5);
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[1] + 24u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, 0x8C0106C8u);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 4);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[3], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 5);
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[13], ctx->r[7]);
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, 0x8C0106CCu);
    sh4_w32(ctx, ctx->r[13] + 8u, ctx->r[4]);
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C01068Eu; ctx->r[4] += 0x6cu; ctx->insn_count += 61u; ctx->pc = _tgt; return; }
L_8C01068E:
    ctx->r[3] = sh4_r32(ctx, 0x8C0106D0u);
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = 0x00000020u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010698u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C010698:
    ctx->r[1] = 0x0000012Cu;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0106A2u;
}

void fn_8C0106D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0106D4u: goto L_8C0106D4;
        case 0x8C0107A0u: goto L_8C0107A0;
        case 0x8C0107AAu: goto L_8C0107AA;
        default: sh4_interp_step(ctx); return;
    }
L_8C0106D4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFED4u;
    ctx->r[15] += ctx->r[0];
    ctx->r[0] = 0x000000FCu;
    ctx->r[14] = ctx->r[15];
    ctx->r[3] = 0x808C000Eu;
    ctx->r[14] += 0xcu;
    ctx->r[2] = 0xC0000000u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = 0x00000100u;
    ctx->r[5] = 0x8C10B0F4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = 0x208004C0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 8u);
    ctx->r[1] = 0x00000104u;
    ctx->r[0] &= 0x3Fu;
    ctx->fr[4] = 0.0f;
    ctx->r[1] += ctx->r[15];
    ctx->r[6] = 0xE0000000u;
    ctx->r[0] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] = ctx->r[14];
    ctx->r[0] = 0x00000108u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 12u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[1]);
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[5], ctx->r[6]);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 4);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 4);
    ctx->r[0] = 0x8C010838u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 5);
    ctx->r[7] = ctx->r[5];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[7] += 0x20u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000004u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 20u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, 0x8C01083Cu);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[7], ctx->r[6]);
    ctx->r[6] = ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    ctx->r[6] += 0x1cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[7], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[7], 4);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[7], 5);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[7], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[7], 3);
    ctx->r[1] = sh4_r32(ctx, ctx->r[6] + 20u);
    sh4_w32(ctx, ctx->r[7] + 24u, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[6] + 24u);
    ctx->r[6] = ctx->r[5];
    ctx->r[1] = sh4_r32(ctx, 0x8C010840u);
    ctx->r[6] += 0x40u;
    sh4_w32(ctx, ctx->r[7] + 28u, ctx->r[0]);
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[14] = ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, 0x8C010844u);
    ctx->r[14] += 0x38u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 4);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[1], 3);
    ctx->r[4] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 5);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[6] + 24u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[14] = ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, 0x8C010848u);
    sh4_w32(ctx, ctx->r[6] + 28u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[14], ctx->r[5]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0107A0u; ctx->r[4] += 0x6cu; ctx->insn_count += 102u; ctx->pc = _tgt; return; }
L_8C0107A0:
    ctx->r[2] = sh4_r32(ctx, 0x8C01084Cu);
    ctx->r[5] = 0x00000003u;
    ctx->r[6] = 0x00000020u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0107AAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0107AA:
    ctx->r[1] = 0x0000012Cu;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0107B4u;
}

void fn_8C0107F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0107F8u: goto L_8C0107F8;
        case 0x8C010808u: goto L_8C010808;
        default: sh4_interp_step(ctx); return;
    }
L_8C0107F8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = 0x8C0360E0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C010808u; ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C010808:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C010810u;
}

void fn_8C010870(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C010870u: goto L_8C010870;
        case 0x8C010884u: goto L_8C010884;
        default: sh4_interp_step(ctx); return;
    }
L_8C010870:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[3] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C0361A0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010884u; ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C010884:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01088Cu;
}

void fn_8C0108A2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0108A2:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[0] = 0x8C0108E8u;
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->r[0] = 0x8C0108ECu;
    sh4_op_fmov_reg(ctx, 3, 14);
    ctx->fr[3] = 1.0f;
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[0] = 0x8C0108F0u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[0] = 0x8C0108F4u;
    sh4_op_fmul(ctx, 2, 14);
    ctx->r[3] = 0x8C0368E0u;
    ctx->fr[1] = ctx->fr[0] * ctx->fr[3] + ctx->fr[1];
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fmul(ctx, 5, 1);
    sh4_op_fmov_reg(ctx, 1, 15);
    sh4_op_fmul(ctx, 3, 15);
    sh4_op_ftrc(ctx, 15);
    ctx->r[5] = ctx->fpul;
    sh4_op_ftrc(ctx, 14);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    ctx->r[4] = ctx->fpul;
    { uint32_t _tgt = ctx->r[3]; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 26u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0108D6u;
}

void fn_8C0108F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0108F8:
    ctx->r[3] = 0x8C0CCD8Cu;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3], ctx->r[4]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0108FEu;
}

void fn_8C010910(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C010910u: goto L_8C010910;
        case 0x8C010920u: goto L_8C010920;
        default: sh4_interp_step(ctx); return;
    }
L_8C010910:
    ctx->r[3] = 0x8C0CCD8Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010920; }
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C010920u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C010920:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C010926u;
}

void fn_8C010926(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C010926u: goto L_8C010926;
        case 0x8C010936u: goto L_8C010936;
        default: sh4_interp_step(ctx); return;
    }
L_8C010926:
    ctx->r[2] = 0x8C0CCD90u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010936; }
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C010936u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C010936:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01093Cu;
}

void fn_8C01093C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01093Cu: goto L_8C01093C;
        case 0x8C01094Cu: goto L_8C01094C;
        default: sh4_interp_step(ctx); return;
    }
L_8C01093C:
    ctx->r[3] = 0x8C0CCD9Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01094C; }
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C01094Cu; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01094C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C010952u;
}

void fn_8C01095C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01095Cu: goto L_8C01095C;
        case 0x8C010968u: goto L_8C010968;
        case 0x8C01096Eu: goto L_8C01096E;
        case 0x8C010974u: goto L_8C010974;
        default: sh4_interp_step(ctx); return;
    }
L_8C01095C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[2] = 0x8C030F20u;
    ctx->r[4] = 0x8C10B118u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C010968u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C010968:
    ctx->r[3] = 0x8C10AF94u;
    ctx->pr = 0x8C01096Eu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->insn_count += 3u; ctx->pc = 0x8C01126Au; return;
L_8C01096E:
    ctx->r[3] = 0x8C014174u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010974u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C010974:
    ctx->r[2] = 0x8C10B3ACu;
    ctx->r[3] = 0x00000000u;
    ctx->r[1] = 0x8C10B3C8u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[1], ctx->r[3]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C010982u;
}

void recomp_njPreInit_8C01098A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01098Au: goto L_8C01098A;
        case 0x8C0109A0u: goto L_8C0109A0;
        case 0x8C0109A8u: goto L_8C0109A8;
        case 0x8C0109AEu: goto L_8C0109AE;
        case 0x8C0109B2u: goto L_8C0109B2;
        default: sh4_interp_step(ctx); return;
    }
L_8C01098A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = 0xA05F689Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x0000000Au;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[2]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0109A8; }
    ctx->r[3] = 0x8C0107F8u;
    ctx->r[4] = 0xFFFF6600u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0109A0u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0109A0:
    ctx->r[3] = 0x8C0CCDC4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0109A8u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0109A8:
    ctx->r[2] = 0x8C0347EEu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0109AEu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0109AE:
    ctx->pr = 0x8C0109B2u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C010D60u; return;
L_8C0109B2:
    ctx->r[3] = 0x8C0CCDC8u;
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x8C0CCDCCu;
    ctx->r[1] = ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[0], ctx->r[2]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0109C2u;
}

void fn_8C0109C2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0109C2u: goto L_8C0109C2;
        case 0x8C0109CCu: goto L_8C0109CC;
        case 0x8C0109D0u: goto L_8C0109D0;
        default: sh4_interp_step(ctx); return;
    }
L_8C0109C2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0347EEu;
    ctx->r[4] = 0x00010000u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0109CCu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0109CC:
    ctx->pr = 0x8C0109D0u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C010D60u; return;
L_8C0109D0:
    ctx->r[3] = 0x8C0CCDC8u;
    ctx->r[4] = 0x00000000u;
    ctx->r[2] = 0x8C0CCDCCu;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[2], ctx->r[4]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0109DEu;
}

void recomp_njInitSystem_8C0109DE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0109DEu: goto L_8C0109DE;
        case 0x8C010A04u: goto L_8C010A04;
        case 0x8C010A0Au: goto L_8C010A0A;
        case 0x8C010A1Cu: goto L_8C010A1C;
        case 0x8C010A54u: goto L_8C010A54;
        case 0x8C010CB0u: goto L_8C010CB0;
        case 0x8C010CCAu: goto L_8C010CCA;
        case 0x8C010CE6u: goto L_8C010CE6;
        case 0x8C010CEEu: goto L_8C010CEE;
        case 0x8C010CF6u: goto L_8C010CF6;
        case 0x8C010CFCu: goto L_8C010CFC;
        case 0x8C010D00u: goto L_8C010D00;
        default: sh4_interp_step(ctx); return;
    }
L_8C0109DE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[2] = 0x8C0CCDC8u;
    ctx->r[12] = 0x00000001u;
    ctx->r[10] = 0x000E0000u;
    ctx->r[13] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 17u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[4]; if (_c) { goto L_8C010A0A; } }
L_8C010A00:
    ctx->pr = 0x8C010A04u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C01124Cu; return;
L_8C010A04:
    ctx->r[2] = 0x8C034C00u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C010A0Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C010A0A:
    ctx->r[1] = 0x80000000u;
    ctx->r[2] = 0x8C10AF94u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[14]) == 0u);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010A4E; }
    ctx->r[3] = 0x8C04D018u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010A1Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C010A1C:
    ctx->r[2] = 0x7FFFFFFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->r[4] = 0xFFF1FFFFu;
    ctx->r[5] = ctx->r[0];
    ctx->r[14] &= ctx->r[2];
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0xFFFFFFBFu; if (_c) { goto L_8C010A36; } }
L_8C010A2A:
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010A3C; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010A48; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C010B08;
L_8C010A36:
    ctx->r[14] &= ctx->r[6];
    ctx->r[14] &= ctx->r[4];
    ctx->insn_count += 3u; goto L_8C010B08;
L_8C010A3C:
    ctx->r[1] = 0xFFFFFFF3u;
    ctx->r[14] &= ctx->r[1];
    ctx->r[14] &= ctx->r[6];
    ctx->r[14] &= ctx->r[4];
    ctx->r[14] |= ctx->r[12];
    ctx->insn_count += 6u; goto L_8C010B08;
L_8C010A48:
    ctx->r[1] = 0x00000002u;
    ctx->r[14] |= ctx->r[1];
    ctx->insn_count += 3u; goto L_8C010B08;
L_8C010A4E:
    ctx->r[3] = 0x8C04D018u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010A54u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C010A54:
    ctx->r[2] = 0x40000000u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[0]; if (_c) { goto L_8C010A66; } }
L_8C010A5C:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C010A94; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C010B08;
L_8C010A66:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->r[4] = 0x00000003u;
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] &= ctx->r[14]; if (_c) { goto L_8C010A7C; } }
L_8C010A70:
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010A84; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010A8E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C010B08;
L_8C010A7C:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010B08; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C010A94;
L_8C010A84:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010B08; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C010A94;
L_8C010A8E:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010B08; }
L_8C010A94:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C010D06;
L_8C010B08:
    ctx->r[3] = 0x8C10AF90u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = 0x8C10AF8Cu;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0x00000010u;
    ctx->r[5] = 0x8C10AF9Cu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[14]) == 0u);
    ctx->r[6] = 0x8C10AF34u;
    ctx->r[4] = 0x00000FFFu;
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] &= ctx->r[14]; if (_c) { goto L_8C010B2C; } }
L_8C010B20:
    ctx->r[0] = 0x8C010BDCu;
    ctx->r[3] = 0x00000280u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->insn_count += 6u; goto L_8C010B36;
L_8C010B2C:
    ctx->r[0] = 0x8C010BE0u;
    ctx->r[3] = 0x00000140u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->insn_count += 5u;
L_8C010B36:
    ctx->r[0] = 0x8C010BE4u;
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[0] = 0x8C010BE8u;
    ctx->r[3] = 0x00000040u;
    ctx->r[5] = sh4_r32(ctx, 0x8C010BECu);
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->r[11] = 0x00000020u;
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] &= ctx->r[14]; if (_c) { goto L_8C010C22; } }
L_8C010B4C:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010B96; }
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= ctx->r[10];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010B74; }
    ctx->r[1] = sh4_r32(ctx, 0x8C010BF0u);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010B7A; }
    ctx->r[1] = sh4_r32(ctx, 0x8C010BF4u);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010B80; }
    ctx->r[1] = sh4_r32(ctx, 0x8C010BF8u);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010B86; }
    ctx->r[1] = sh4_r32(ctx, 0x8C010BFCu);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010B8C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C010B90;
L_8C010B74:
    ctx->r[3] = 0x000001F0u;
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C010B90;
L_8C010B7A:
    ctx->r[1] = 0x00000200u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C010B88;
L_8C010B80:
    ctx->r[2] = 0x00000210u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C010B8E;
L_8C010B86:
    ctx->r[1] = 0x00000220u;
    ctx->insn_count += 1u;
L_8C010B88:
    sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C010B90;
L_8C010B8C:
    ctx->r[2] = 0x00000230u;
    ctx->insn_count += 1u;
L_8C010B8E:
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->insn_count += 1u;
L_8C010B90:
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 5);
    ctx->insn_count += 3u; goto L_8C010C36;
L_8C010B96:
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= ctx->r[10];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010C00; }
    ctx->r[1] = sh4_r32(ctx, 0x8C010BF0u);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010C06; }
    ctx->r[1] = sh4_r32(ctx, 0x8C010BF4u);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010C0C; }
    ctx->r[1] = sh4_r32(ctx, 0x8C010BF8u);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010C12; }
    ctx->r[1] = sh4_r32(ctx, 0x8C010BFCu);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010C18; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C010C1C;
L_8C010C00:
    ctx->r[2] = 0x000000F8u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C010C1A;
L_8C010C06:
    ctx->r[1] = 0x00000100u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C010C14;
L_8C010C0C:
    ctx->r[2] = 0x00000108u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C010C1A;
L_8C010C12:
    ctx->r[1] = 0x00000110u;
    ctx->insn_count += 1u;
L_8C010C14:
    sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C010C1C;
L_8C010C18:
    ctx->r[2] = 0x00000118u;
    ctx->insn_count += 1u;
L_8C010C1A:
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->insn_count += 1u;
L_8C010C1C:
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 4);
    ctx->insn_count += 3u; goto L_8C010C36;
L_8C010C22:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010C2E; }
    ctx->r[3] = 0x000001E0u;
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 5);
    ctx->insn_count += 4u; goto L_8C010C34;
L_8C010C2E:
    ctx->r[3] = 0x000000F0u;
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 4);
    ctx->insn_count += 3u;
L_8C010C34:
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->insn_count += 1u;
L_8C010C36:
    ctx->r[2] = 0x00010000u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010C58; }
    ctx->fr[4] = 1.0f;
    sh4_op_fadd(ctx, 4, 4);
    ctx->r[0] = 0x00000028u;
    ctx->r[7] = ctx->r[12];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    sh4_op_fmul(ctx, 4, 3);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 3); if (_c) { goto L_8C010C5A; } }
L_8C010C4E:
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->insn_count += 5u; goto L_8C010C5A;
L_8C010C58:
    ctx->r[7] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C010C5A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = 0x8C10B3D0u;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010C76; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010C7A; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010C7E; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010C84; }
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010CA0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C010CA6;
L_8C010C76:
    ctx->r[5] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C010C80;
L_8C010C7A:
    ctx->r[5] = ctx->r[12];
    ctx->insn_count += 2u; goto L_8C010C80;
L_8C010C7E:
    ctx->r[5] = 0x00000003u;
    ctx->insn_count += 1u;
L_8C010C80:
    ctx->r[2] = 0x00000010u;
    ctx->insn_count += 2u; goto L_8C010CA4;
L_8C010C84:
    ctx->r[5] = 0x00000004u;
    ctx->r[2] = 0x00000018u;
    ctx->insn_count += 3u; goto L_8C010CA4;
L_8C010CA0:
    ctx->r[2] = 0x00000020u;
    ctx->r[5] = 0x00000005u;
    ctx->insn_count += 2u;
L_8C010CA4:
    sh4_w32(ctx, ctx->r[6], ctx->r[2]);
    ctx->insn_count += 1u;
L_8C010CA6:
    ctx->r[1] = 0x8C10B3C8u;
    ctx->r[3] = 0x8C0362A0u;
    sh4_w32(ctx, ctx->r[1], ctx->r[13]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010CB0u; ctx->r[6] = 0x00000001u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C010CB0:
    ctx->r[2] = 0x00000040u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010CCA; }
    ctx->r[14] &= ctx->r[10];
    ctx->r[3] = 0x8C10AFD0u;
    sh4_set_t(ctx, ctx->r[14] & 1u); ctx->r[14] = (uint32_t)((int32_t)ctx->r[14] >> 1);
    ctx->r[14] >>= 16;
    ctx->r[14] = (uint32_t)(int32_t)(int16_t)(ctx->r[14] & 0xFFFFu);
    sh4_w32(ctx, ctx->r[3], ctx->r[14]);
    ctx->r[2] = 0x8C0365E0u;
    ctx->r[4] = 0x8C010982u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C010CCAu; ctx->r[5] = 0x00000000u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C010CCA:
    ctx->r[2] = 0x8C0CCD90u;
    ctx->r[3] = 0x8C0CCD8Cu;
    ctx->r[1] = 0x8C0CCD94u;
    sh4_w32(ctx, ctx->r[3], ctx->r[13]);
    sh4_w32(ctx, ctx->r[2], ctx->r[13]);
    ctx->r[2] = 0x8C0CCD9Cu;
    ctx->r[3] = 0x8C0CCD98u;
    sh4_w32(ctx, ctx->r[1], ctx->r[13]);
    ctx->r[4] = 0x8C010910u;
    ctx->r[1] = 0x8C036460u;
    sh4_w32(ctx, ctx->r[3], ctx->r[13]);
    sh4_w32(ctx, ctx->r[2], ctx->r[13]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C010CE6u; ctx->r[5] = 0x00000000u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C010CE6:
    ctx->r[3] = 0x8C036420u;
    ctx->r[4] = 0x8C010926u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010CEEu; ctx->r[5] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C010CEE:
    ctx->r[2] = 0x8C0365A0u;
    ctx->r[4] = 0x8C01093Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C010CF6u; ctx->r[5] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C010CF6:
    ctx->r[3] = 0x8C03D34Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010CFCu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C010CFC:
    ctx->pr = 0x8C010D00u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C010E90u; return;
L_8C010D00:
    ctx->r[3] = 0x8C0CCDC8u;
    ctx->r[0] = ctx->r[12];
    sh4_w32(ctx, ctx->r[3], ctx->r[12]);
    ctx->insn_count += 3u;
L_8C010D06:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C010D16u;
}

void fn_8C010D60(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C010D60u: goto L_8C010D60;
        case 0x8C010DDCu: goto L_8C010DDC;
        case 0x8C010DE0u: goto L_8C010DE0;
        case 0x8C010DEEu: goto L_8C010DEE;
        case 0x8C010DFAu: goto L_8C010DFA;
        case 0x8C010E00u: goto L_8C010E00;
        case 0x8C010E1Eu: goto L_8C010E1E;
        case 0x8C010E22u: goto L_8C010E22;
        default: sh4_interp_step(ctx); return;
    }
L_8C010D60:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF40u;
    ctx->r[15] += ctx->r[0];
    ctx->r[4] = 0x8C10AF34u;
    ctx->r[0] = 0x0000001Cu;
    ctx->fr[4] = 1.0f;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 4);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 4);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 4);
    ctx->r[0] = 0x8C010E50u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[4], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fneg(ctx, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fdiv(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fdiv(ctx, 3, 2);
    ctx->r[0] = 0x00000014u;
    ctx->r[12] = 0x00000120u;
    ctx->r[13] = 0x00000000u;
    ctx->r[1] = sh4_r32(ctx, 0x8C010E68u);
    ctx->r[3] = sh4_r32(ctx, 0x8C010E5Cu);
    ctx->r[2] = sh4_r32(ctx, 0x8C010E60u);
    ctx->r[11] = sh4_r32(ctx, 0x8C010E70u);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x8C010E58u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x00000004u;
    ctx->r[4] = sh4_r32(ctx, 0x8C010E54u);
    sh4_op_fmov_store(ctx, ctx->r[4], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 4);
    ctx->r[0] = 0x8C010E64u;
    ctx->r[4] = sh4_r32(ctx, 0x8C010E6Cu);
    sh4_w32(ctx, ctx->r[3], ctx->r[13]);
    ctx->r[12] += ctx->r[4];
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[2], ctx->r[13]);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fmov_store(ctx, ctx->r[1], 3);
    ctx->insn_count += 62u;
L_8C010DDC:
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C010DE0u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C010DE0:
    ctx->r[14] += 0x30u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[12]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C010DDCu; return; } goto L_8C010DDC; }
    ctx->r[3] = sh4_r32(ctx, 0x8C010E78u);
    ctx->r[0] = 0x8C010E74u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010DEEu; sh4_op_fmov_load(ctx, ctx->r[0], 4); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C010DEE:
    ctx->r[0] = 0x000000C0u;
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, 0x8C010E80u);
    ctx->r[2] = sh4_r32(ctx, 0x8C010E7Cu);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010DFAu; ctx->r[1] = ctx->r[15]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C010DFA:
    ctx->r[5] = 0x000000C0u;
    ctx->r[4] = ctx->r[13];
    ctx->r[6] = sh4_r32(ctx, 0x8C010E84u);
    ctx->insn_count += 3u;
L_8C010E00:
    ctx->r[0] = ctx->r[4];
    ctx->r[4] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[7], 3);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 3); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C010E00u; return; } goto L_8C010E00; } }
L_8C010E0C:
    ctx->r[2] = 0x00000003u;
    ctx->r[0] = 0x000000C0u;
    ctx->r[6] += 0x40u;
    ctx->r[3] = sh4_r32(ctx, 0x8C010E80u);
    sh4_w32(ctx, ctx->r[6], ctx->r[2]);
    ctx->r[7] = ctx->r[15];
    ctx->r[2] = sh4_r32(ctx, 0x8C010E88u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010E1Eu; ctx->r[1] = ctx->r[15]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C010E1E:
    ctx->r[6] = sh4_r32(ctx, 0x8C010E8Cu);
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u;
L_8C010E22:
    ctx->r[0] = ctx->r[4];
    ctx->r[4] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[7], 3);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 3); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C010E22u; return; } goto L_8C010E22; } }
L_8C010E2E:
    ctx->r[1] = 0x000000C0u;
    ctx->r[2] = 0x00000003u;
    ctx->r[6] += 0x40u;
    sh4_w32(ctx, ctx->r[6], ctx->r[2]);
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C010E44u;
}

void fn_8C010E90(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C010E90:
    ctx->r[15] += 0xfffffff0u;
    ctx->fr[4] = 1.0f;
    sh4_op_fadd(ctx, 4, 4);
    ctx->r[4] = 0x8C10AF34u;
    ctx->r[0] = 0x00000028u;
    ctx->r[5] = ctx->r[15];
    ctx->r[6] = ctx->r[5];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[7] = ctx->r[6];
    ctx->r[7] += 0x8u;
    sh4_op_fdiv(ctx, 4, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fdiv(ctx, 4, 3);
    ctx->fr[4] = 0.0f;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[6], 4);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 4);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000002Cu;
    ctx->fr[4] = 1.0f;
    sh4_op_fneg(ctx, 4);
    sh4_op_fadd(ctx, 4, 3);
    sh4_op_fmov_store(ctx, ctx->r[7], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fadd(ctx, 4, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[7], 3);
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    ctx->r[0] = 0x00000018u;
    ctx->r[5] = 0x8C10AF64u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[7], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[7], 3);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fsub(ctx, 3, 2);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 2);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    ctx->r[0] = 0x00000014u;
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 2);
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x10u; ctx->insn_count += 76u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C010F28u;
}

void recomp_njInitVertexBuffer_8C010F28(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C010F28u: goto L_8C010F28;
        case 0x8C010F6Cu: goto L_8C010F6C;
        case 0x8C010F98u: goto L_8C010F98;
        case 0x8C011044u: goto L_8C011044;
        case 0x8C011076u: goto L_8C011076;
        case 0x8C011086u: goto L_8C011086;
        case 0x8C0110EEu: goto L_8C0110EE;
        case 0x8C0110F6u: goto L_8C0110F6;
        case 0x8C01110Eu: goto L_8C01110E;
        case 0x8C011114u: goto L_8C011114;
        case 0x8C01111Eu: goto L_8C01111E;
        default: sh4_interp_step(ctx); return;
    }
L_8C010F28:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc4u;
    ctx->r[12] = ctx->r[4];
    ctx->r[2] = 0x00100000u;
    ctx->r[14] = 0x8C10B118u;
    ctx->r[3] = 0x000001F8u;
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 12u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 18u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C010F52; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[0] |= 0x20u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[0]);
    ctx->insn_count += 3u;
L_8C010F52:
    ctx->r[2] = 0x8C10B318u;
    ctx->r[13] = 0x00000000u;
    ctx->r[4] = 0x8C10B310u;
    ctx->r[11] = 0x00000038u;
    ctx->r[3] = 0x8C10B338u;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[2] = 0x8C10B0F8u;
    ctx->r[10] = 0x8C122B40u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[2]);
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 13u; goto L_8C01101A;
L_8C010F6C:
    ctx->macl = ctx->r[4] * ctx->r[11];
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += 0x38u;
    ctx->r[9] = ctx->r[4];
    ctx->r[1] = 0xFFFFFFFFu;
    sh4_set_t(ctx, (ctx->r[9] >> 31) & 1u); ctx->r[9] <<= 1;
    ctx->r[8] = ctx->r[4];
    ctx->r[2] = ctx->macl;
    ctx->macl = ctx->r[4] * ctx->r[11];
    ctx->r[8] <<= 2;
    ctx->r[5] = ctx->r[13];
    ctx->r[2] += ctx->r[3];
    ctx->r[3] = ctx->r[4];
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[1]);
    ctx->r[9] += ctx->r[3];
    ctx->r[2] = ctx->macl;
    ctx->r[3] = ctx->r[4];
    ctx->r[8] += ctx->r[3];
    ctx->r[9] <<= 2;
    ctx->r[8] <<= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[9] >> 31) & 1u); ctx->r[9] <<= 1;
    ctx->insn_count += 22u;
L_8C010F98:
    ctx->r[0] = ctx->r[12];
    ctx->r[0] += 0x1cu;
    ctx->r[0] += ctx->r[9];
    ctx->r[7] = ctx->r[5];
    ctx->r[6] = ctx->r[0];
    ctx->r[6] += 0x4u;
    ctx->r[7] <<= 2;
    ctx->r[6] += ctx->r[7];
    ctx->r[6] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= 0);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C010FC0; }
    ctx->r[2] = ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += 0x38u;
    ctx->r[6] = ctx->r[13];
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[0] |= 0x10u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[0]);
    ctx->insn_count += 9u;
L_8C010FC0:
    ctx->r[0] = ctx->r[10];
    ctx->r[3] = 0x00000005u;
    ctx->r[5] += 0x1u;
    ctx->r[0] += 0xcu;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[3]);
    ctx->r[0] += ctx->r[8];
    ctx->r[6] <<= 2;
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[7], ctx->r[6]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C010F98u; return; } goto L_8C010F98; } }
L_8C010FD2:
    ctx->r[1] = ctx->r[12];
    ctx->r[1] += 0x1cu;
    ctx->r[1] += ctx->r[9];
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->macl = ctx->r[4] * ctx->r[11]; if (_c) { goto L_8C01100C; } }
L_8C010FE0:
    ctx->r[5] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C01100E;
L_8C01100C:
    ctx->r[5] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C01100E:
    ctx->r[2] = ctx->macl;
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += 0x38u;
    ctx->r[4] += 0x1u;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->insn_count += 6u;
L_8C01101A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[12] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C010F6Cu; return; } goto L_8C010F6C; }
    ctx->r[9] = 0x00000002u;
    ctx->r[4] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[9]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[9]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 20u);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 24u);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[3]);
    ctx->r[3] = 0x8C056620u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C011044u; ctx->r[4] += 0x4u; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C011044:
    ctx->r[2] = sh4_r32(ctx, ctx->r[12] + 16u);
    ctx->r[0] = 0x8C01114Cu;
    ctx->r[6] = 0x00000014u;
    sh4_w32(ctx, ctx->r[14] + 52u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[9]);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[9]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 48u);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 52u);
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[12] + 8u);
    ctx->r[2] <<= 2;
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[2]);
    ctx->r[2] = 0xFFFFFFE0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[9] = sh4_r32(ctx, ctx->r[12] + 4u);
    ctx->r[3] += 0x1fu;
    ctx->r[3] &= ctx->r[2];
    ctx->r[9] -= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[9]);
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->r[5] = ctx->r[13];
    ctx->insn_count += 25u; goto L_8C0110BC;
L_8C011076:
    ctx->macl = ctx->r[5] * ctx->r[11];
    ctx->r[8] = ctx->r[5];
    ctx->r[3] = ctx->r[5];
    ctx->r[8] <<= 2;
    ctx->r[4] = ctx->r[13];
    ctx->r[8] += ctx->r[3];
    ctx->r[7] = ctx->macl;
    ctx->r[8] <<= 2;
    ctx->insn_count += 8u;
L_8C011086:
    ctx->r[0] = ctx->r[14];
    ctx->r[0] += 0x38u;
    ctx->r[0] += ctx->r[7];
    sh4_set_t(ctx, (int32_t)ctx->r[9] >= 0);
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = ctx->r[10];
    ctx->r[0] += 0xcu;
    ctx->r[0] += ctx->r[8];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] += 0x10u;
    ctx->r[3] += ctx->r[4];
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[9];
    ctx->insn_count += 16u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_float(ctx, 2); if (_c) { goto L_8C0110AE; } }
L_8C0110A6:
    ctx->r[1] = sh4_r32(ctx, 0x8C011150u);
    ctx->fpul = ctx->r[1];
    ctx->fr[1] = sh4_u2f(ctx->fpul);
    sh4_op_fadd(ctx, 1, 2);
    ctx->insn_count += 4u;
L_8C0110AE:
    sh4_op_fdiv(ctx, 2, 3);
    ctx->r[4] += 0x4u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[6]);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C011086u; return; } goto L_8C011086; }
    ctx->r[5] += 0x1u;
    ctx->insn_count += 1u;
L_8C0110BC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[12] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C011076u; return; } goto L_8C011076; }
    ctx->r[0] = ctx->sr;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[3] = 0xFFFFFFE0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[4] += 0x1fu;
    ctx->r[4] &= ctx->r[3];
    ctx->r[4] += ctx->r[2];
    ctx->r[2] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[14] + 44u, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[12] + 16u);
    sh4_w32(ctx, ctx->r[10], ctx->r[1]);
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, 0x8C011154u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0110EEu; /* nop */ ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C0110EE:
    ctx->r[3] = sh4_r32(ctx, 0x8C01115Cu);
    ctx->r[4] = sh4_r32(ctx, 0x8C011158u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0110F6u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0110F6:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, 0x8C011160u);
    ctx->pr = 0x8C01110Eu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[1]);
    ctx->insn_count += 12u; ctx->pc = 0x8C01126Au; return;
L_8C01110E:
    ctx->r[2] = sh4_r32(ctx, 0x8C011164u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C011114u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C011114:
    ctx->r[3] = sh4_r32(ctx, 0x8C011168u);
    ctx->r[2] = 0x8C010138u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C01111Eu; ctx->r[4] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C01111E:
    ctx->r[15] += 0x3cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011132u;
}

void recomp_njCalcVertexBufferSize_8C011132(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C011132u: goto L_8C011132;
        case 0x8C011170u: goto L_8C011170;
        case 0x8C011186u: goto L_8C011186;
        case 0x8C0111C2u: goto L_8C0111C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C011132:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc8u;
    ctx->r[5] = 0x00000000u;
    ctx->r[11] = 0x00000005u;
    ctx->r[13] = ctx->r[5];
    ctx->r[1] = ctx->r[5];
    ctx->insn_count += 9u; goto L_8C01119A;
L_8C011170:
    ctx->r[0] = ctx->r[1];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[3] = ctx->r[1];
    ctx->r[0] += ctx->r[3];
    ctx->r[2] = ctx->r[4];
    ctx->r[0] <<= 2;
    ctx->r[2] += 0x1cu;
    ctx->r[7] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] += ctx->r[2];
    ctx->r[0] += 0x4u;
    ctx->insn_count += 11u;
L_8C011186:
    { uint32_t _a = ctx->r[0]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[0] = _a + 4u; ctx->r[6] = _v; }
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01118E; }
    ctx->r[6] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C01118E:
    ctx->r[7] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[11]);
    ctx->r[6] <<= 2;
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += ctx->r[6]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C011186u; return; } goto L_8C011186; } }
L_8C011198:
    ctx->r[1] += 0x1u;
    ctx->insn_count += 1u;
L_8C01119A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C011170u; return; } goto L_8C011170; }
    ctx->r[6] = 0x00000002u;
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 20u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[3]);
    ctx->r[3] = 0x8C056620u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0111C2u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C0111C2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->r[3] = 0xFFFFFFE0u;
    ctx->r[13] += ctx->r[2];
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x1fu;
    ctx->r[0] &= ctx->r[3];
    ctx->r[15] += 0x38u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0111D8u;
}

void fn_8C0111F0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0111F0u: goto L_8C0111F0;
        case 0x8C0111F8u: goto L_8C0111F8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0111F0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C03D34Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0111F8u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0111F8:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C011202; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C011202:
    ctx->r[0] = 0x00000001u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01120Au;
}

void recomp_njExitSystem_8C011216(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C011216u: goto L_8C011216;
        case 0x8C011220u: goto L_8C011220;
        case 0x8C011228u: goto L_8C011228;
        case 0x8C011230u: goto L_8C011230;
        case 0x8C01123Cu: goto L_8C01123C;
        case 0x8C011242u: goto L_8C011242;
        default: sh4_interp_step(ctx); return;
    }
L_8C011216:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C036460u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C011220u; ctx->r[4] = ctx->r[5]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C011220:
    ctx->r[2] = 0x8C036420u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C011228u; ctx->r[4] = ctx->r[5]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C011228:
    ctx->r[3] = 0x8C0365A0u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C011230u; ctx->r[4] = ctx->r[5]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C011230:
    ctx->r[2] = 0x8C0CCDCCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01123C; }
    ctx->pr = 0x8C01123Cu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C011484u; return;
L_8C01123C:
    ctx->r[3] = 0x8C037020u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C011242u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C011242:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[3] = 0x8C0CCDC8u;
    ctx->r[1] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3], ctx->r[1]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01124Cu;
}

void fn_8C01124C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01124C:
    ctx->r[3] = 0x8C031520u;
    { uint32_t _tgt = ctx->r[3]; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011252u;
}

void fn_8C01126A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01126A:
    ctx->r[3] = 0x8C031140u;
    ctx->r[2] = 0x8C10AF94u;
    { uint32_t _tgt = ctx->r[3]; sh4_w32(ctx, ctx->r[2], ctx->r[4]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011272u;
}

void recomp_njWaitVSync_8C011272(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011272:
    ctx->r[3] = 0x8C037080u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011278u;
}

void fn_8C011278(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C011278u: goto L_8C011278;
        case 0x8C01128Au: goto L_8C01128A;
        case 0x8C01129Cu: goto L_8C01129C;
        case 0x8C0112B2u: goto L_8C0112B2;
        default: sh4_interp_step(ctx); return;
    }
L_8C011278:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C10B11Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x10u) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0112A4; }
    ctx->r[1] = 0x8C03DC30u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C01128Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C01128A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C011296; }
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C011296:
    ctx->r[3] = 0x8C031E0Eu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01129Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C01129C:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0112B6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0112BE;
L_8C0112A4:
    ctx->r[2] = 0x8C10B100u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 12u);
    ctx->r[1] = 0x8C031BECu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0112B2u; ctx->r[4] = ctx->r[0]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0112B2:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0112BE; }
L_8C0112B6:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000002u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0112BE:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0112C8u;
}

void fn_8C0112C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0112C8u: goto L_8C0112C8;
        case 0x8C0112D0u: goto L_8C0112D0;
        default: sh4_interp_step(ctx); return;
    }
L_8C0112C8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C03A740u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0112D0u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0112D0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[2] = 0x8C10B3B8u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[2], ctx->r[0]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0112D8u;
}

void fn_8C011344(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C011344u: goto L_8C011344;
        case 0x8C011366u: goto L_8C011366;
        case 0x8C011378u: goto L_8C011378;
        case 0x8C01137Eu: goto L_8C01137E;
        case 0x8C011382u: goto L_8C011382;
        case 0x8C01139Eu: goto L_8C01139E;
        case 0x8C0113A4u: goto L_8C0113A4;
        case 0x8C0113BEu: goto L_8C0113BE;
        case 0x8C0113C8u: goto L_8C0113C8;
        case 0x8C0113CEu: goto L_8C0113CE;
        case 0x8C0113DAu: goto L_8C0113DA;
        case 0x8C0113DEu: goto L_8C0113DE;
        case 0x8C0113EAu: goto L_8C0113EA;
        case 0x8C0113F0u: goto L_8C0113F0;
        default: sh4_interp_step(ctx); return;
    }
L_8C011344:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFE18u;
    ctx->r[15] += ctx->r[0];
    ctx->r[11] = 0x8C0CCDCCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[11]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0113D2; }
    ctx->r[3] = 0x8C0CCD94u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C011366; }
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C011366u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C011366:
    ctx->r[2] = 0x8C10B3C8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0113D2; }
    ctx->r[3] = 0x8C033780u;
    ctx->r[1] = 0x00000008u;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C011378u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C011378:
    ctx->r[14] = 0x00000100u;
    ctx->r[13] = 0x8C03C6A0u;
    ctx->r[12] = 0x8C0CCDD0u;
    ctx->insn_count += 3u;
L_8C01137E:
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C011382u; ctx->r[4] = sh4_r32(ctx, ctx->r[12]); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C011382:
    sh4_set_t(ctx, ctx->r[0] == ctx->r[14]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C01137Eu; return; } goto L_8C01137E; }
    ctx->r[0] = 0x000001A8u;
    ctx->r[4] = 0x8C10B310u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C011394; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->insn_count += 2u; goto L_8C011396;
L_8C011394:
    ctx->r[13] = sh4_r32(ctx, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C011396:
    ctx->r[3] = 0x8C10B3BCu;
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 28u);
    ctx->pr = 0x8C01139Eu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->insn_count += 4u; ctx->pc = 0x8C011602u; return;
L_8C01139E:
    ctx->r[3] = 0x8C03A580u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0113A4u; ctx->r[4] = 0x00000002u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0113A4:
    ctx->r[3] = 0x8C10B3C4u;
    ctx->r[2] = 0x00000001u;
    ctx->r[1] = 0x8C10B3C0u;
    ctx->r[14] = ctx->r[0];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x8C10B3C8u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = 0x8C03D8A0u;
    ctx->r[6] += ctx->r[13];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0113BEu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0113BE:
    ctx->r[15] += 0x4u;
    ctx->r[3] = 0x8C03D720u;
    ctx->r[5] = 0x8C0112C8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0113C8u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0113C8:
    ctx->r[2] = 0x8C03D1A0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0113CEu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0113CE:
    ctx->r[3] = 0x8C10B36Cu;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C0113D2:
    ctx->r[2] = 0x8C031300u;
    ctx->r[4] = 0x8C10B118u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0113DAu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0113DA:
    ctx->pr = 0x8C0113DEu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C011566u; return;
L_8C0113DE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[11]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01140A; }
    ctx->r[3] = 0x8C010138u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0113EAu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0113EA:
    ctx->r[2] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0113F0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0113F0:
    ctx->r[3] = 0x8C10B35Cu;
    ctx->r[2] = 0x00000000u;
    ctx->r[1] = 0x8C10AFA8u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[3] = ctx->r[2];
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[1] = 0x00000001u;
    ctx->r[2] = 0x8C10AFACu;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = 0x8C10AFB0u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    sh4_w32(ctx, ctx->r[11], ctx->r[1]);
    ctx->insn_count += 13u;
L_8C01140A:
    ctx->r[1] = 0x000001E8u;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01141Au;
}

void fn_8C011484(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C011484u: goto L_8C011484;
        case 0x8C011494u: goto L_8C011494;
        case 0x8C01149Au: goto L_8C01149A;
        case 0x8C0114A0u: goto L_8C0114A0;
        case 0x8C0114B4u: goto L_8C0114B4;
        case 0x8C0114C2u: goto L_8C0114C2;
        case 0x8C0114D8u: goto L_8C0114D8;
        case 0x8C0114DCu: goto L_8C0114DC;
        case 0x8C0114E6u: goto L_8C0114E6;
        case 0x8C0114FAu: goto L_8C0114FA;
        case 0x8C011500u: goto L_8C011500;
        case 0x8C011516u: goto L_8C011516;
        default: sh4_interp_step(ctx); return;
    }
L_8C011484:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C011494u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C011494:
    ctx->r[2] = 0x8C10B358u;
    ctx->pr = 0x8C01149Au;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->insn_count += 3u; ctx->pc = 0x8C0115D0u; return;
L_8C01149A:
    ctx->r[2] = 0x8C034B60u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0114A0u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0114A0:
    ctx->r[14] = 0x8C10B118u;
    ctx->r[4] = 0x00000020u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0114B8; }
    ctx->r[3] = 0x8C0317C0u;
    ctx->r[4] = 0x8C10B118u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0114B4u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0114B4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0114CA;
L_8C0114B8:
    ctx->r[3] |= ctx->r[4];
    ctx->r[2] = 0x8C0317C0u;
    ctx->r[4] = 0x8C10B118u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0114C2u; sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0114C2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = 0xFFFFFFDFu;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[2]);
    ctx->insn_count += 4u;
L_8C0114CA:
    ctx->r[0] = 0x8C10B3C8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C011504; }
    ctx->r[14] = 0x00000100u;
    ctx->r[13] = 0x8C10B36Cu;
    ctx->r[12] = 0x8C03C6A0u;
    ctx->insn_count += 3u;
L_8C0114D8:
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0114DCu; ctx->r[4] = sh4_r32(ctx, ctx->r[13]); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0114DC:
    sh4_set_t(ctx, ctx->r[0] == ctx->r[14]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0114D8u; return; } goto L_8C0114D8; }
    ctx->r[3] = 0x8C03A580u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0114E6u; ctx->r[4] = 0x00000002u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0114E6:
    ctx->r[3] = 0x8C10B3C8u;
    ctx->r[14] = ctx->r[0];
    ctx->r[1] = 0x8C10B3CCu;
    ctx->r[2] = 0x8C10B3C4u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = 0x8C030EE0u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0114FAu; ctx->r[4] = ctx->r[0]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0114FA:
    ctx->r[2] = 0x8C03D1A0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C011500u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C011500:
    ctx->r[3] = 0x8C0CCDD0u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C011504:
    ctx->r[3] = 0x8C0CCD98u;
    ctx->r[2] = 0x00000000u;
    ctx->r[1] = 0x8C0CCDCCu;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C011516; }
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C011516u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C011516:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011524u;
}

void fn_8C01152A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01152A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = 0x8C122B40u;
    ctx->insn_count += 3u; ctx->pc = 0x8C011530u; return;
    ctx->pc = 0x8C011530u;
}

void fn_8C011530(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C011530u: goto L_8C011530;
        case 0x8C011540u: goto L_8C011540;
        case 0x8C011548u: goto L_8C011548;
        default: sh4_interp_step(ctx); return;
    }
L_8C011530:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->r[3] += 0xffffffffu;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[3]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01155E; }
    ctx->pr = 0x8C011540u;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C01163Au; return;
L_8C011540:
    ctx->r[2] = 0x8C0315A0u;
    ctx->r[4] = 0x8C10B0F8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C011548u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C011548:
    ctx->r[14] += 0x1u;
    ctx->r[1] = ctx->r[13];
    ctx->r[3] = ctx->r[14];
    ctx->r[3] <<= 2;
    ctx->r[2] = ctx->r[14];
    ctx->r[3] += ctx->r[2];
    ctx->r[1] += 0xcu;
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[13] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[14]);
    ctx->insn_count += 11u;
L_8C01155E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011566u;
}

void fn_8C011566(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011566:
    ctx->r[4] = 0x8C122B40u;
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = ctx->r[4];
    ctx->r[2] += 0xcu;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[2]);
    ctx->r[3] = 0x8C0311C0u;
    ctx->r[4] = 0x8C10B0F8u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01157Au;
}

void fn_8C0115D0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0115D0u: goto L_8C0115D0;
        case 0x8C0115DCu: goto L_8C0115DC;
        case 0x8C0115E4u: goto L_8C0115E4;
        case 0x8C0115EAu: goto L_8C0115EA;
        default: sh4_interp_step(ctx); return;
    }
L_8C0115D0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->pr = 0x8C0115DCu;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 6u; ctx->pc = 0x8C01163Au; return;
L_8C0115DC:
    ctx->r[13] = 0x8C122B40u;
    ctx->r[12] = 0x8C0315A0u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->insn_count += 4u; goto L_8C0115EC;
L_8C0115E4:
    ctx->r[4] = 0x8C10B0F8u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0115EAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0115EA:
    ctx->r[14] += 0x1u;
    ctx->insn_count += 1u;
L_8C0115EC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0115E4u; return; } goto L_8C0115E4; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[3] = 0x8C0315E0u;
    ctx->r[4] = 0x8C10B0F8u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->r[3]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011602u;
}

void fn_8C011602(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C011602u: goto L_8C011602;
        case 0x8C011612u: goto L_8C011612;
        case 0x8C011618u: goto L_8C011618;
        case 0x8C011622u: goto L_8C011622;
        case 0x8C011628u: goto L_8C011628;
        case 0x8C01162Eu: goto L_8C01162E;
        default: sh4_interp_step(ctx); return;
    }
L_8C011602:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = 0x8C034980u;
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01161C; }
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C011612u; ctx->r[4] = ctx->r[5]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C011612:
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C011618u; ctx->r[4] = 0x00000003u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C011618:
    ctx->r[5] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C01162A;
L_8C01161C:
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C011622u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C011622:
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C011628u; ctx->r[4] = 0x00000003u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C011628:
    ctx->r[5] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C01162A:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C01162Eu; ctx->r[4] = 0x00000002u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01162E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011634u;
}

void fn_8C01163A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01163A:
    ctx->r[5] = 0x8C10B368u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C011656; }
    ctx->r[7] = 0x8C10B0F8u;
    sh4_w32(ctx, ctx->r[5], ctx->r[4]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[4] = ctx->r[5];
    ctx->r[4] += 0x8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[6]);
    ctx->insn_count += 10u;
L_8C011656:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01165Au;
}

void fn_8C01167C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01167C:
    ctx->r[0] = 0x8C10AF98u;
    ctx->r[3] = 0x8C10B0F8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[2] = 0x00001400u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[6] = 0x8C10B0F4u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C011694; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x80u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 4u;
L_8C011694:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[4] += 0x10u;
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = 0x03EFFFFFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = 0x20000000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[1] |= ctx->r[3];
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    dc_sq_pref(ctx, ctx->r[4]);
    ctx->r[1] = 0x8C10B364u;
    ctx->r[0] = ctx->r[4];
    sh4_w32(ctx, ctx->r[1], ctx->r[5]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] += 0x20u; ctx->insn_count += 24u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0116C4u;
}

void fn_8C0116C4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0116C4:
    ctx->r[0] = 0x8C10AF98u;
    ctx->r[3] = 0x8C10B0F8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[2] = 0x00000400u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[6] = 0x8C10B0F4u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] += 0x8u; if (_c) { goto L_8C0116DE; } }
L_8C0116D6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x80u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 4u;
L_8C0116DE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[4] += 0x10u;
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = 0x00100000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[1] |= ctx->r[2];
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    dc_sq_pref(ctx, ctx->r[4]);
    ctx->r[3] = 0x8C10B364u;
    ctx->r[0] = ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] += 0x20u; ctx->insn_count += 22u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01170Au;
}

void fn_8C01170A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01170A:
    ctx->r[15] += 0xfffffffcu;
    ctx->r[5] = 0x8C10B0F4u;
    ctx->r[4] <<= 2;
    ctx->r[1] = 0xF0FFFF00u;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] = 0x00000000u;
    ctx->r[2] = ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0x8C0CCDD8u;
    ctx->r[0] &= ctx->r[1];
    ctx->r[4] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] = ctx->r[5];
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    { uint32_t _tgt = ctx->r[0]; ctx->r[15] += 0x4u; ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011734u;
}

void fn_8C011734(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011734:
    ctx->r[0] = 0x8C10AF98u;
    ctx->r[3] = 0x8C10B0F8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[2] = 0x00001400u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[7] = 0x8C10B0F4u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01174C; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x80u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 4u;
L_8C01174C:
    ctx->r[4] += 0xcu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] += 0x20u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[2] = 0x03EFFFFFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = 0x20000000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[1] |= ctx->r[3];
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[0]);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[1] = 0x8C10B364u;
    ctx->r[0] = ctx->r[5];
    sh4_w32(ctx, ctx->r[1], ctx->r[6]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] += 0x20u; ctx->insn_count += 36u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011794u;
}

void fn_8C0117BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0117BC:
    ctx->r[0] = 0x8C10AF98u;
    ctx->r[3] = 0x8C10B0F8u;
    ctx->r[2] = 0x00001400u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[14] = 0x8C10B0F4u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0117D6; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x80u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 4u;
L_8C0117D6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] += 0xcu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[4] += 0xcu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[6] += 0x10u;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = 0x03EFFFFFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = 0x20000000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[1] |= ctx->r[3];
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[0]);
    dc_sq_pref(ctx, ctx->r[6]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[6] += 0x40u;
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    dc_sq_pref(ctx, ctx->r[6]);
    ctx->r[0] = 0x8C10B364u;
    sh4_w32(ctx, ctx->r[0], ctx->r[7]);
    ctx->r[0] = ctx->r[6];
    ctx->r[0] += 0x20u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 51u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01183Cu;
}

void fn_8C01183C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01183C:
    ctx->r[0] = 0x8C10AF98u;
    ctx->r[3] = 0x8C10B0F8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[2] = 0x00000400u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[7] = 0x8C10B0F4u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0x8u; if (_c) { goto L_8C011856; } }
L_8C01184E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x80u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 4u;
L_8C011856:
    ctx->r[4] += 0xcu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] += 0x20u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[2] = 0x00100000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[1] |= ctx->r[2];
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[3] = 0x8C10B364u;
    ctx->r[0] = ctx->r[5];
    sh4_w32(ctx, ctx->r[3], ctx->r[6]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] += 0x20u; ctx->insn_count += 34u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01189Au;
}

void fn_8C01189A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01189A:
    ctx->r[0] = 0x8C10AF98u;
    ctx->r[3] = 0x8C10B0F8u;
    ctx->r[2] = 0x00000400u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[14] = 0x8C10B0F4u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0x8u; if (_c) { goto L_8C0118B6; } }
L_8C0118AE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x80u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 4u;
L_8C0118B6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] += 0xcu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[4] += 0xcu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[6] += 0x10u;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = 0x00100000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[1] |= ctx->r[2];
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    dc_sq_pref(ctx, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[6] += 0x40u;
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    dc_sq_pref(ctx, ctx->r[6]);
    ctx->r[1] = 0x8C10B364u;
    ctx->r[0] = ctx->r[6];
    ctx->r[0] += 0x20u;
    sh4_w32(ctx, ctx->r[1], ctx->r[7]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 49u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011918u;
}

void fn_8C011938(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011938:
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[4] <<= 2;
    ctx->r[5] = 0x8C10B0F4u;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[1] = 0xF0FFFF00u;
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0x8C0CCDD8u;
    ctx->r[0] &= ctx->r[1];
    ctx->r[4] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    { uint32_t _tgt = ctx->r[0]; ctx->r[15] += 0xcu; ctx->insn_count += 23u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011966u;
}

void fn_8C011974(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011974:
    ctx->r[5] = 0x8C10B0F4u;
    ctx->r[6] = 0x8C10B0F8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[2] = 0x03EFFFFFu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0x20000000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[4] += 0xcu;
    ctx->r[1] |= ctx->r[3];
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    dc_sq_pref(ctx, ctx->r[4]);
    ctx->r[0] = 0x8C10B364u;
    ctx->r[4] += 0x20u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 25u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0119A6u;
}

void fn_8C0119A6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0119A6:
    ctx->r[6] = 0x8C10B0F8u;
    ctx->r[5] = 0x8C10B0F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[4] += 0xcu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    dc_sq_pref(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] += 0x20u;
    ctx->r[2] = 0x8C10B364u;
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 22u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0119D2u;
}

void fn_8C0119D2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0119D2:
    ctx->r[6] = 0x8C10B0F8u;
    ctx->r[5] = 0x8C10B0F4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[4] += 0x10u;
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = 0x03EFFFFFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = 0x20000000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[1] |= ctx->r[3];
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    dc_sq_pref(ctx, ctx->r[4]);
    ctx->r[0] = 0x8C10B364u;
    ctx->r[4] += 0x20u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 28u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011A0Au;
}

void fn_8C011A0A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011A0A:
    ctx->r[6] = 0x8C10B0F8u;
    ctx->r[5] = 0x8C10B0F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[4] += 0x10u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] -= 4u; sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    dc_sq_pref(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] += 0x20u;
    ctx->r[2] = 0x8C10B364u;
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 25u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011A3Cu;
}

void fn_8C011B50(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011B50:
    ctx->r[6] = 0x8C10B0F8u;
    ctx->r[4] += 0xcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = 0x03EFFFFFu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += 0x20u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] = 0x8C10B0F4u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] += 0xfffffffcu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = 0x20000000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[1] |= ctx->r[3];
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[0]);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[0] = 0x8C10B364u;
    ctx->r[5] += 0x20u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 38u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011B9Cu;
}

void fn_8C011B9C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011B9C:
    ctx->r[6] = 0x8C10B0F8u;
    ctx->r[4] += 0xcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] += 0x20u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] = 0x8C10B0F4u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] += 0xfffffffcu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] += 0x20u;
    ctx->r[2] = 0x8C10B364u;
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 35u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011BE2u;
}

void fn_8C011BE2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011BE2:
    ctx->r[6] = 0x8C10B0F8u;
    ctx->r[4] += 0xcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += 0x20u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] = 0x8C10B0F4u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = 0x03EFFFFFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = 0x20000000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[1] |= ctx->r[3];
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[0]);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[0] = 0x8C10B364u;
    ctx->r[5] += 0x20u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 40u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011C32u;
}

void fn_8C011C54(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011C54:
    ctx->r[6] = 0x8C10B0F8u;
    ctx->r[4] += 0xcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] += 0x20u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] = 0x8C10B0F4u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] += 0x20u;
    ctx->r[2] = 0x8C10B364u;
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 37u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011C9Eu;
}

void fn_8C011C9E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011C9E:
    ctx->r[3] = 0x8C10B0F8u;
    ctx->r[5] += 0xcu;
    ctx->r[7] = 0x8C10B0F4u;
    ctx->r[4] += 0xcu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[6] += 0x10u;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[1] = 0x03EFFFFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[2] = 0x20000000u;
    ctx->r[0] &= ctx->r[1];
    ctx->r[0] |= ctx->r[2];
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[0]);
    dc_sq_pref(ctx, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[6] += 0x40u;
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    dc_sq_pref(ctx, ctx->r[6]);
    ctx->r[3] = 0x8C10B0F8u;
    ctx->r[6] += 0x20u;
    ctx->r[2] = 0x8C10B364u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[6]; ctx->insn_count += 55u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011D0Cu;
}

void fn_8C011D0C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011D0C:
    ctx->r[2] = 0x8C10B0F8u;
    ctx->r[4] += 0xcu;
    ctx->r[7] = 0x8C10B0F4u;
    ctx->r[5] += 0xcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[6] += 0x10u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    dc_sq_pref(ctx, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[6] += 0x40u;
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[6] -= 4u; sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    dc_sq_pref(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[2];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x8C10B364u;
    ctx->r[6] += 0x20u;
    ctx->r[1] += 0x8u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[6]; ctx->insn_count += 52u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011D74u;
}

void fn_8C011D74(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011D74:
    ctx->r[6] = 0x8C10B0F8u;
    ctx->r[2] = 0x03EFFFFFu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += 0x14u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[4]);
    ctx->r[4] = 0x8C10B0F4u;
    ctx->r[5] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = 0x20000000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[1] |= ctx->r[3];
    ctx->r[3] = 0x00000400u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00030000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] &= ctx->r[0];
    ctx->r[0] = 0x8C10AF98u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 26u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C011DD0; }
    ctx->r[3] = 0xA0800080u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C011DD2;
L_8C011DD0:
    ctx->r[3] = 0xA0800000u;
    ctx->insn_count += 1u;
L_8C011DD2:
    ctx->r[1] |= ctx->r[3];
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[2] = 0x8C10B364u;
    ctx->r[5] += 0x20u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011DE4u;
}

void fn_8C011DE4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011DE4:
    ctx->r[6] = 0x8C10B0F8u;
    ctx->r[2] = 0xFFF7FFFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[5] += 0x14u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[4]);
    ctx->r[4] = 0x8C10B0F4u;
    ctx->r[5] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = 0x00100000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[1] |= ctx->r[3];
    ctx->r[3] = 0x00000400u;
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00030000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] &= ctx->r[0];
    ctx->r[0] = 0x8C10AF98u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 26u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C011E1E; }
    ctx->r[3] = 0xA2800080u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C011E20;
L_8C011E1E:
    ctx->r[3] = 0xA2800000u;
    ctx->insn_count += 1u;
L_8C011E20:
    ctx->r[1] |= ctx->r[3];
    ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] += 0x20u;
    ctx->r[2] = 0x8C10B364u;
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011E34u;
}

void fn_8C011EDA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011EDA:
    ctx->r[2] = 0x8C10B364u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3], ctx->r[4]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011EE2u;
}

void fn_8C011F24(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C011F24:
    ctx->r[7] = 0x8C10B0F4u;
    ctx->r[3] = 0xFDFFFF00u;
    ctx->r[1] = 0x020000FFu;
    ctx->r[2] = 0xFFEFFFFFu;
    ctx->r[1] &= ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 8u);
    ctx->r[5] &= ctx->r[3];
    ctx->r[3] = 0x00100000u;
    ctx->r[5] |= ctx->r[1];
    ctx->r[1] = 0x8C10AF98u;
    ctx->r[3] &= ctx->r[4];
    ctx->r[6] &= ctx->r[2];
    ctx->r[14] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] |= ctx->r[3];
    ctx->r[3] = 0x00000400u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 21u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C011F5A; }
    ctx->r[0] = 0x00001000u;
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C011F60; }
    ctx->r[2] = 0x02100000u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C011F60; }
L_8C011F5A:
    ctx->r[1] = 0x00000080u;
    ctx->r[5] |= ctx->r[1];
    ctx->insn_count += 3u; goto L_8C011F64;
L_8C011F60:
    ctx->r[2] = 0xFFFFFF7Fu;
    ctx->r[5] &= ctx->r[2];
    ctx->insn_count += 2u;
L_8C011F64:
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[4]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C011F74u;
}

void fn_8C011FD8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C011FD8u: goto L_8C011FD8;
        case 0x8C011FE0u: goto L_8C011FE0;
        default: sh4_interp_step(ctx); return;
    }
L_8C011FD8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0133D0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C011FE0u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C011FE0:
    ctx->r[5] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[3] = ctx->r[0];
    ctx->r[1] = 0x8C10B374u;
    ctx->r[6] = 0x8C10B0F4u;
    ctx->r[5] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] += ctx->r[2];
    ctx->r[0] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = 0xFFFFFFC0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] &= 0x3Fu;
    ctx->r[4] &= ctx->r[3];
    ctx->r[4] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[5] + 4u);
    sh4_w32(ctx, ctx->r[0] + 12u, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    { uint32_t _tgt = ctx->pr; ctx->r[0] >>= 16; ctx->insn_count += 28u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012018u;
}

void fn_8C012044(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C012044:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x8C10B0F4u;
    ctx->r[3] = 0x00001FFFu;
    ctx->r[7] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] &= ctx->r[5];
    ctx->r[6] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[3];
    ctx->r[7] = sh4_r32(ctx, ctx->r[7] + 40u);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 8u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] += ctx->r[2];
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] += ctx->r[3];
    ctx->r[7] = sh4_r32(ctx, ctx->r[7] + 8u);
    ctx->r[3] = 0xFFFFFFC0u;
    ctx->r[6] &= ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] &= 0x3Fu;
    ctx->r[6] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[6]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[7] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = 0x0000F000u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 8u);
    ctx->r[2] = 0xFFF800FFu;
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 2;
    ctx->r[6] &= ctx->r[2];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[3] = 0x00000F00u;
    ctx->r[6] |= ctx->r[1];
    ctx->r[1] = 0x00002000u;
    ctx->r[4] &= ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[1] & 1u); ctx->r[1] >>= 1;
    ctx->r[6] |= ctx->r[4];
    ctx->r[6] |= ctx->r[1];
    ctx->r[1] = 0x0000C000u;
    ctx->r[5] &= ctx->r[1];
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->r[6] |= ctx->r[5];
    sh4_w32(ctx, ctx->r[0] + 8u, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[7] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[0] >>= 16;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 52u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0120ACu;
}

void fn_8C0120AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0120AC:
    ctx->r[3] = 0x8C10B0F4u;
    ctx->r[1] = 0x00008000u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x8C10AF98u;
    ctx->r[2] = 0x00FFFFFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[1]) == 0u);
    ctx->r[5] &= ctx->r[2];
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0120C4; }
    ctx->r[3] = 0x8C10AFCCu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C0120C4:
    ctx->r[1] = ctx->r[4];
    ctx->r[2] = ctx->r[4];
    ctx->r[1] <<= 8;
    ctx->r[0] = 0x03000000u;
    ctx->r[3] = 0xFC000000u;
    ctx->r[2] <<= 16;
    ctx->r[1] <<= 2;
    ctx->r[2] <<= 2;
    ctx->r[1] &= ctx->r[0];
    ctx->r[2] &= ctx->r[3];
    ctx->r[2] |= ctx->r[1];
    ctx->r[5] |= ctx->r[2];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[5]); ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0120E0u;
}

void fn_8C012134(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012134u: goto L_8C012134;
        case 0x8C01218Cu: goto L_8C01218C;
        case 0x8C01219Au: goto L_8C01219A;
        case 0x8C0121CEu: goto L_8C0121CE;
        default: sh4_interp_step(ctx); return;
    }
L_8C012134:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[3] = ctx->r[5];
    ctx->r[14] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[14] <<= 2;
    ctx->r[3] = 0x00010000u;
    ctx->r[12] = ctx->r[6];
    ctx->r[14] += ctx->r[2];
    ctx->r[6] = 0xFC000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 20u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[7]; if (_c) { goto L_8C0121FE; } }
L_8C01215C:
    ctx->r[0] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[5] > ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0121FE; }
    ctx->r[5] += 0xffffffffu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[5] += ctx->r[2];
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[5] <<= 2;
    ctx->r[4] += ctx->r[5];
    ctx->r[6] &= ctx->r[1];
    ctx->r[6] >>= 16;
    ctx->r[6] >>= 8;
    ctx->r[6] >>= 2;
    sh4_w32(ctx, ctx->r[13], ctx->r[6]);
    ctx->r[11] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[11] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] = 0x8C013470u;
    sh4_w32(ctx, ctx->r[12], ctx->r[2]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[13]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C01218Cu; ctx->r[4] = ctx->r[2]; ctx->insn_count += 21u; ctx->pc = _tgt; return; }
L_8C01218C:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0121D2; }
    ctx->r[2] = 0x8C013408u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C01219Au; ctx->r[4] = ctx->r[15]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C01219A:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0121A2; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C012232;
L_8C0121A2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[11] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[2]);
    ctx->r[2] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 36u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[2] + 36u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[11] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[2]);
    ctx->r[3] = 0x8C0131BEu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0121CEu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C0121CE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0121FA;
L_8C0121D2:
    ctx->r[3] = ctx->r[4];
    ctx->r[1] = 0x8C10B374u;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 36u);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 16u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[2]);
    ctx->insn_count += 20u;
L_8C0121FA:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C012232;
L_8C0121FE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = 0x00800000u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = 0xFFFFFFFFu; if (_c) { goto L_8C012210; } }
L_8C012208:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[12], ctx->r[0]);
    sh4_w32(ctx, ctx->r[13], ctx->r[4]);
    ctx->insn_count += 4u; goto L_8C012230;
L_8C012210:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[2] = 0x01000000u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012222; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[1] = 0x03FFFFFFu;
    ctx->r[0] &= ctx->r[1];
    sh4_w32(ctx, ctx->r[12], ctx->r[0]);
    ctx->insn_count += 5u; goto L_8C012224;
L_8C012222:
    sh4_w32(ctx, ctx->r[12], ctx->r[4]);
    ctx->insn_count += 1u;
L_8C012224:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[6] &= ctx->r[3];
    ctx->r[6] >>= 16;
    ctx->r[6] >>= 8;
    ctx->r[6] >>= 2;
    sh4_w32(ctx, ctx->r[13], ctx->r[6]);
    ctx->insn_count += 6u;
L_8C012230:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C012232:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012240u;
}

void fn_8C012264(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012264u: goto L_8C012264;
        case 0x8C012520u: goto L_8C012520;
        default: sh4_interp_step(ctx); return;
    }
L_8C012264:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = ctx->r[7] & 0xFFu;
    ctx->r[14] = ctx->r[4];
    ctx->r[4] = 0x0000FF00u;
    ctx->r[11] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[13] = ctx->r[11];
    ctx->r[3] = 0x00001000u;
    ctx->r[4] &= ctx->r[7];
    ctx->r[7] <<= 16;
    ctx->r[12] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 19u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14], ctx->r[7]); if (_c) { goto L_8C012290; } }
L_8C01228A:
    ctx->r[1] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012296; }
L_8C012290:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] |= 0x03u;
    ctx->insn_count += 3u; goto L_8C01229A;
L_8C012296:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] |= 0x02u;
    ctx->insn_count += 2u;
L_8C01229A:
    ctx->r[3] = 0x00000500u;
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[2]);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = 0x00000004u; if (_c) { goto L_8C0122BA; } }
L_8C0122A8:
    ctx->r[1] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0122BA; }
    ctx->r[0] = 0x00001300u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0122BA; }
    ctx->r[2] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0122C0; }
L_8C0122BA:
    ctx->r[1] = 0x28000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C012310;
L_8C0122C0:
    ctx->r[2] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0122D8; }
    ctx->r[1] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0122D8; }
    ctx->r[0] = 0x00001500u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0122D8; }
    ctx->r[2] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0122DE; }
L_8C0122D8:
    ctx->r[1] = 0x30000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C012310;
L_8C0122DE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0122F8; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0122FC; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012302; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012308; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01230E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C012344;
L_8C0122F8:
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[11]);
    ctx->insn_count += 2u; goto L_8C012346;
L_8C0122FC:
    ctx->r[2] = 0x08000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C01230A;
L_8C012302:
    ctx->r[1] = 0x10000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C012310;
L_8C012308:
    ctx->r[2] = 0x18000000u;
    ctx->insn_count += 1u;
L_8C01230A:
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->insn_count += 2u; goto L_8C012346;
L_8C01230E:
    ctx->r[1] = 0x20000000u;
    ctx->insn_count += 1u;
L_8C012310:
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C012346;
L_8C012344:
    ctx->r[12] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C012346:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[5]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[6]); if (_c) { goto L_8C012396; } }
L_8C012350:
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012378; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01237C; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012380; }
    ctx->r[1] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012384; }
    ctx->r[1] = 0x00000100u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012388; }
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01238C; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012390; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C012394;
L_8C012378:
    ctx->r[13] = 0x00000008u;
    ctx->insn_count += 2u; goto L_8C012396;
L_8C01237C:
    ctx->r[13] = 0x00000010u;
    ctx->insn_count += 2u; goto L_8C012396;
L_8C012380:
    ctx->r[13] = 0x00000018u;
    ctx->insn_count += 2u; goto L_8C012396;
L_8C012384:
    ctx->r[13] = 0x00000020u;
    ctx->insn_count += 2u; goto L_8C012396;
L_8C012388:
    ctx->r[13] = 0x00000028u;
    ctx->insn_count += 2u; goto L_8C012396;
L_8C01238C:
    ctx->r[13] = 0x00000030u;
    ctx->insn_count += 2u; goto L_8C012396;
L_8C012390:
    ctx->r[13] = 0x00000038u;
    ctx->insn_count += 2u; goto L_8C012396;
L_8C012394:
    ctx->r[12] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C012396:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0123F0; }
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0123C4; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0123C8; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0123CC; }
    ctx->r[1] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0123D0; }
    ctx->r[1] = 0x00000100u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0123D4; }
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0123DA; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0123E8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0123EE;
L_8C0123C4:
    ctx->r[3] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C0123D6;
L_8C0123C8:
    ctx->r[1] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C0123DC;
L_8C0123CC:
    ctx->r[2] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C0123EA;
L_8C0123D0:
    ctx->r[13] |= ctx->r[7];
    ctx->insn_count += 2u; goto L_8C0123F0;
L_8C0123D4:
    ctx->r[3] = 0x00000005u;
    ctx->insn_count += 1u;
L_8C0123D6:
    ctx->r[13] |= ctx->r[3];
    ctx->insn_count += 2u; goto L_8C0123F0;
L_8C0123DA:
    ctx->r[1] = 0x00000006u;
    ctx->insn_count += 1u;
L_8C0123DC:
    ctx->r[13] |= ctx->r[1];
    ctx->insn_count += 2u; goto L_8C0123F0;
L_8C0123E8:
    ctx->r[2] = 0x00000007u;
    ctx->insn_count += 1u;
L_8C0123EA:
    ctx->r[13] |= ctx->r[2];
    ctx->insn_count += 2u; goto L_8C0123F0;
L_8C0123EE:
    ctx->r[12] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C0123F0:
    ctx->r[3] = 0x00000900u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012414; }
    ctx->r[1] = 0x00000B00u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012414; }
    ctx->r[0] = 0x00000D00u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012414; }
    ctx->r[2] = 0x00000500u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012414; }
    ctx->r[1] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012414; }
    sh4_set_t(ctx, ctx->r[5] == ctx->r[6]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012414; }
    ctx->r[12] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C012414:
    ctx->r[3] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[11]); if (_c) { goto L_8C012446; } }
L_8C01241C:
    ctx->r[1] = 0x00001200u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012446; }
    ctx->r[0] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012446; }
    ctx->r[2] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012446; }
    ctx->r[1] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012446; }
    ctx->r[2] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012446; }
    ctx->r[1] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012446; }
    ctx->r[2] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01244E; }
L_8C012446:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x80000000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C01244E:
    ctx->r[5] = 0x00000B00u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[5]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01245A; }
    ctx->r[2] = 0x00000900u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012462; }
L_8C01245A:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x04000000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C012462:
    ctx->r[2] = 0x00000300u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012492; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012492; }
    ctx->r[0] = 0x00001000u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012492; }
    ctx->r[2] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012492; }
    ctx->r[1] = 0x00001300u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012492; }
    ctx->r[2] = 0x00001500u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012492; }
    ctx->r[1] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012492; }
    ctx->r[2] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01249A; }
L_8C012492:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x40000000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C01249A:
    sh4_set_t(ctx, ctx->r[4] == ctx->r[5]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0124DE; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x02000000u;
    ctx->r[2] |= ctx->r[3];
    /* nop */
    ctx->insn_count += 5u; goto L_8C0124DC;
L_8C0124DC:
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    ctx->insn_count += 1u;
L_8C0124DE:
    ctx->r[1] = 0x00000500u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01250E; }
    ctx->r[2] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01250E; }
    ctx->r[0] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01250E; }
    ctx->r[2] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01250E; }
    ctx->r[1] = 0x00001300u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01250E; }
    ctx->r[2] = 0x00001500u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01250E; }
    ctx->r[1] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01250E; }
    ctx->r[2] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012516; }
L_8C01250E:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x00008000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C012516:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[2] |= ctx->r[13];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    ctx->pr = 0x8C012520u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 5u; ctx->pc = 0x8C0125C0u; return;
L_8C012520:
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[0]);
    ctx->r[0] = ctx->r[12];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012532u;
}

void fn_8C012532(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C012532:
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012538; }
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C012538:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012572; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012576; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01257A; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01257E; }
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012582; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012586; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01258A; }
    ctx->r[1] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01258E; }
    ctx->r[1] = 0x00000100u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012592; }
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012596; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01259A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C01259E;
L_8C012572:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C012576:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01257A:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000002u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01257E:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000003u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C012582:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000004u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C012586:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000005u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01258A:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000006u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01258E:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000007u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C012592:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000008u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C012596:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000009u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01259A:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x0000000Au; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01259E:
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0125A4u;
}

void fn_8C0125C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0125C0u: goto L_8C0125C0;
        case 0x8C0125CEu: goto L_8C0125CE;
        case 0x8C0125E6u: goto L_8C0125E6;
        case 0x8C0125EEu: goto L_8C0125EE;
        case 0x8C0125FAu: goto L_8C0125FA;
        case 0x8C012602u: goto L_8C012602;
        default: sh4_interp_step(ctx); return;
    }
L_8C0125C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0125D2; }
    ctx->pr = 0x8C0125CEu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C012ADAu; return;
L_8C0125CE:
    ctx->r[5] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C012604;
L_8C0125D2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[3] = 0x40000000u;
    ctx->r[5] = 0x00008000u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0125F2; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0125EA; }
    ctx->pr = 0x8C0125E6u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C012B38u; return;
L_8C0125E6:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0125EE;
L_8C0125EA:
    ctx->pr = 0x8C0125EEu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C012A42u; return;
L_8C0125EE:
    ctx->r[5] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C012604;
L_8C0125F2:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[2]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0125FE; }
    ctx->pr = 0x8C0125FAu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C012A90u; return;
L_8C0125FA:
    /* nop */
    ctx->insn_count += 2u; goto L_8C012602;
L_8C0125FE:
    ctx->pr = 0x8C012602u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C012A10u; return;
L_8C012602:
    ctx->r[5] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C012604:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01260Au;
}

void fn_8C012614(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012614u: goto L_8C012614;
        case 0x8C012626u: goto L_8C012626;
        default: sh4_interp_step(ctx); return;
    }
L_8C012614:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C012626u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 9u; ctx->pc = 0x8C012532u; return;
L_8C012626:
    ctx->r[7] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x0000FF00u;
    ctx->r[14] = ctx->r[7];
    ctx->r[5] = 0x8C0CD048u;
    ctx->r[2] &= ctx->r[3];
    ctx->r[6] = 0x00000800u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->macl = ctx->r[0] * ctx->r[1];
    ctx->r[1] = 0x00000100u;
    ctx->r[0] = ctx->r[2];
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->r[4] = ctx->macl;
    ctx->insn_count += 17u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] <<= 2; if (_c) { goto L_8C0126B6; } }
L_8C012648:
    ctx->r[1] = 0x00000D00u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0126B6; }
    ctx->r[1] = 0x00000900u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0126B6; }
    ctx->r[1] = 0x00000B00u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0126B6; }
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0126C2; }
    ctx->r[1] = 0x00001200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0126FC; }
    ctx->r[1] = 0x00000300u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012670; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C012756;
L_8C012670:
    ctx->r[1] = 0x00001000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012704; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012710; }
    ctx->r[1] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01271E; }
    ctx->r[1] = 0x00000500u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01272A; }
    ctx->r[1] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012736; }
    ctx->r[1] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012740; }
    ctx->r[1] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01274A; }
    ctx->r[1] = 0x00001300u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012754; }
    ctx->r[1] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01275A; }
    ctx->r[1] = 0x00001500u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01276A; }
    ctx->r[1] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01277A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C012790;
L_8C0126B6:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0126C2:
    ctx->r[0] = ctx->r[14];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0126FC:
    ctx->r[0] = ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] += 0x8u;
    ctx->insn_count += 4u; goto L_8C012786;
L_8C012704:
    ctx->r[0] = 0x8C0CCFD8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = 0x8C0CD010u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] += ctx->r[2];
    ctx->insn_count += 6u; goto L_8C012786;
L_8C012710:
    ctx->r[0] = ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] += 0x4u;
    ctx->r[3] >>= 2;
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] >>= 1;
    ctx->r[3] += ctx->r[6];
    ctx->insn_count += 7u; goto L_8C012786;
L_8C01271E:
    ctx->r[0] = 0x8C0CCFF4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = 0x8C0CD02Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] += ctx->r[2];
    ctx->insn_count += 6u; goto L_8C012786;
L_8C01272A:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] & 1u); ctx->r[0] >>= 1;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C012736:
    ctx->r[0] = ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] += 0x4u;
    ctx->r[3] >>= 2;
    ctx->insn_count += 5u; goto L_8C012786;
L_8C012740:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C01274A:
    ctx->r[0] = ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] += 0x4u;
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] >>= 1;
    ctx->insn_count += 5u; goto L_8C012786;
L_8C012754:
    ctx->r[4] >>= 2;
    ctx->insn_count += 1u;
L_8C012756:
    ctx->r[4] >>= 2;
    ctx->insn_count += 2u; goto L_8C01276E;
L_8C01275A:
    ctx->r[0] = ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] += 0x54u;
    ctx->r[3] >>= 2;
    ctx->r[3] >>= 2;
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] >>= 1;
    ctx->r[3] += ctx->r[6];
    ctx->insn_count += 8u; goto L_8C012786;
L_8C01276A:
    ctx->r[4] >>= 2;
    sh4_set_t(ctx, ctx->r[4] & 1u); ctx->r[4] >>= 1;
    ctx->insn_count += 2u;
L_8C01276E:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += ctx->r[6];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C01277A:
    ctx->r[0] = ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] += 0x14u;
    ctx->r[3] >>= 2;
    ctx->r[3] >>= 2;
    ctx->r[3] += ctx->r[6];
    ctx->insn_count += 6u;
L_8C012786:
    ctx->r[0] = ctx->r[3];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C012790:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01279Au;
}

void fn_8C0127AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0127ACu: goto L_8C0127AC;
        case 0x8C0127C8u: goto L_8C0127C8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0127AC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[13] = ctx->r[0] & 0xFFFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 6u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[12] = ctx->r[0] & 0xFFFFu;
    ctx->r[5] = ctx->r[12];
    ctx->pr = 0x8C0127C8u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 14u; ctx->pc = 0x8C012532u; return;
L_8C0127C8:
    ctx->macl = ctx->r[13] * ctx->r[12];
    ctx->r[3] = 0x0000FF00u;
    ctx->r[1] = 0x00000100u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = ctx->macl;
    ctx->r[7] &= ctx->r[3];
    ctx->r[14] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = ctx->r[7];
    ctx->r[6] = 0x00000800u;
    ctx->r[5] = 0x8C0CD048u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] <<= 2; if (_c) { goto L_8C012852; } }
L_8C0127E4:
    ctx->r[1] = 0x00000D00u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012852; }
    ctx->r[1] = 0x00000900u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012852; }
    ctx->r[1] = 0x00000B00u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012852; }
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012858; }
    ctx->r[1] = 0x00001200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01288C; }
    ctx->r[1] = 0x00000300u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01280C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0128DE;
L_8C01280C:
    ctx->r[1] = 0x00001000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012894; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0128A2; }
    ctx->r[1] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0128B0; }
    ctx->r[1] = 0x00000500u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0128BE; }
    ctx->r[1] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0128C4; }
    ctx->r[1] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0128CE; }
    ctx->r[1] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0128D2; }
    ctx->r[1] = 0x00001300u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0128DC; }
    ctx->r[1] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0128E2; }
    ctx->r[1] = 0x00001500u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0128F2; }
    ctx->r[1] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0128FC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C01290C;
L_8C012852:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->insn_count += 3u; goto L_8C01290E;
L_8C012858:
    ctx->r[0] = ctx->r[14];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->insn_count += 3u; goto L_8C01290E;
L_8C01288C:
    ctx->r[0] = ctx->r[14];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[2] += 0x8u;
    ctx->insn_count += 4u; goto L_8C012908;
L_8C012894:
    ctx->r[0] = 0x8C0CCFD8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = 0x8C0CD010u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[2] += ctx->r[1];
    /* nop */
    ctx->insn_count += 7u; goto L_8C012908;
L_8C0128A2:
    ctx->r[0] = ctx->r[14];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[2] += 0x4u;
    ctx->r[2] >>= 2;
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] >>= 1;
    ctx->r[2] += ctx->r[6];
    ctx->insn_count += 7u; goto L_8C012908;
L_8C0128B0:
    ctx->r[0] = 0x8C0CCFF4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = 0x8C0CD02Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[2] += ctx->r[1];
    /* nop */
    ctx->insn_count += 7u; goto L_8C012908;
L_8C0128BE:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] & 1u); ctx->r[0] >>= 1;
    ctx->insn_count += 3u; goto L_8C01290E;
L_8C0128C4:
    ctx->r[0] = ctx->r[14];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[2] += 0x4u;
    ctx->r[2] >>= 2;
    ctx->insn_count += 5u; goto L_8C012908;
L_8C0128CE:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C01290E;
L_8C0128D2:
    ctx->r[0] = ctx->r[14];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[2] += 0x4u;
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] >>= 1;
    ctx->insn_count += 5u; goto L_8C012908;
L_8C0128DC:
    ctx->r[4] >>= 2;
    ctx->insn_count += 1u;
L_8C0128DE:
    ctx->r[4] >>= 2;
    ctx->insn_count += 2u; goto L_8C0128F6;
L_8C0128E2:
    ctx->r[0] = ctx->r[14];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[2] += 0x54u;
    ctx->r[2] >>= 2;
    ctx->r[2] >>= 2;
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] >>= 1;
    ctx->r[2] += ctx->r[6];
    ctx->insn_count += 8u; goto L_8C012908;
L_8C0128F2:
    ctx->r[4] >>= 2;
    sh4_set_t(ctx, ctx->r[4] & 1u); ctx->r[4] >>= 1;
    ctx->insn_count += 2u;
L_8C0128F6:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += ctx->r[6];
    ctx->insn_count += 3u; goto L_8C01290E;
L_8C0128FC:
    ctx->r[0] = ctx->r[14];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[2] += 0x14u;
    ctx->r[2] >>= 2;
    ctx->r[2] >>= 2;
    ctx->r[2] += ctx->r[6];
    ctx->insn_count += 6u;
L_8C012908:
    ctx->r[0] = ctx->r[2];
    ctx->insn_count += 2u; goto L_8C01290E;
L_8C01290C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C01290E:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01291Au;
}

void fn_8C01292C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01292Cu: goto L_8C01292C;
        case 0x8C01293Cu: goto L_8C01293C;
        default: sh4_interp_step(ctx); return;
    }
L_8C01292C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C01293Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 8u; ctx->pc = 0x8C012532u; return;
L_8C01293C:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = 0x0000FF00u;
    ctx->r[1] = 0x00000100u;
    ctx->r[5] &= ctx->r[3];
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129B6; }
    ctx->r[1] = 0x00000D00u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129B6; }
    ctx->r[1] = 0x00000900u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129B6; }
    ctx->r[1] = 0x00000B00u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129B6; }
    ctx->r[1] = 0x00000300u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129B6; }
    ctx->r[1] = 0x00001000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129B6; }
    ctx->r[1] = 0x00000500u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129B6; }
    ctx->r[1] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129B6; }
    ctx->r[1] = 0x00001300u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129B6; }
    ctx->r[1] = 0x00001500u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129B6; }
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129C6; }
    ctx->r[1] = 0x00001200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129C6; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129C6; }
    ctx->r[1] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129C6; }
    ctx->r[1] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129C6; }
    ctx->r[1] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129C6; }
    ctx->r[1] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129C6; }
    ctx->r[1] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0129C6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0129DA;
L_8C0129B6:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->macl = ctx->r[1] * ctx->r[2];
    ctx->r[0] = ctx->macl;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] <<= 2; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0129C6:
    ctx->r[0] = 0x8C0CD048u;
    ctx->r[4] <<= 2;
    ctx->r[5] = ctx->r[4];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[2] += ctx->r[5];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[2]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0129DA:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0129E4u;
}

void fn_8C012A10(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012A10u: goto L_8C012A10;
        case 0x8C012A26u: goto L_8C012A26;
        default: sh4_interp_step(ctx); return;
    }
L_8C012A10:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[3] = 0x80000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u); if (_c) { goto L_8C012A34; } }
L_8C012A22:
    ctx->pr = 0x8C012A26u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C012532u; return;
L_8C012A26:
    ctx->r[6] = ctx->r[0];
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C0CD048u;
    ctx->r[6] <<= 2;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[6] += 0x4u;
    ctx->insn_count += 7u; goto L_8C012A3A;
L_8C012A34:
    ctx->macl = ctx->r[4] * ctx->r[5];
    ctx->r[6] = ctx->macl;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->insn_count += 3u;
L_8C012A3A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[6];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012A42u;
}

void fn_8C012A42(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012A42u: goto L_8C012A42;
        case 0x8C012A5Au: goto L_8C012A5A;
        default: sh4_interp_step(ctx); return;
    }
L_8C012A42:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[3] = 0x80000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[13] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = sh4_r32(ctx, ctx->r[4] + 16u); if (_c) { goto L_8C012A6E; } }
L_8C012A54:
    ctx->r[5] = ctx->r[14];
    ctx->pr = 0x8C012A5Au;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 3u; ctx->pc = 0x8C012532u; return;
L_8C012A5A:
    ctx->r[5] = ctx->r[0];
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C0CD048u;
    ctx->r[5] <<= 2;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[5] += 0x4u;
    ctx->r[5] >>= 2;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->r[5] += 0xau;
    ctx->insn_count += 10u; goto L_8C012A82;
L_8C012A6E:
    ctx->macl = ctx->r[13] * ctx->r[14];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->r[5] = ctx->macl;
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] >>= 2; if (_c) { goto L_8C012A82; } }
L_8C012A7A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 16u);
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012A82; }
    ctx->r[5] += 0x10u;
    ctx->insn_count += 1u;
L_8C012A82:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[3] = 0x00000800u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    ctx->r[5] += ctx->r[3];
    ctx->r[0] = ctx->r[5];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012A90u;
}

void fn_8C012A90(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012A90u: goto L_8C012A90;
        case 0x8C012AA6u: goto L_8C012AA6;
        default: sh4_interp_step(ctx); return;
    }
L_8C012A90:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[3] = 0x80000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u); if (_c) { goto L_8C012AC4; } }
L_8C012AA2:
    ctx->pr = 0x8C012AA6u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C012532u; return;
L_8C012AA6:
    ctx->r[6] = ctx->r[0];
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C0CD048u;
    ctx->r[6] <<= 2;
    ctx->r[2] = 0x28000000u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[6] += 0x4u;
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012AC0; }
    ctx->r[6] += 0x28u;
    ctx->insn_count += 2u; goto L_8C012AC8;
L_8C012AC0:
    ctx->r[6] += 0x8u;
    ctx->insn_count += 2u; goto L_8C012AC8;
L_8C012AC4:
    ctx->macl = ctx->r[4] * ctx->r[5];
    ctx->r[6] = ctx->macl;
    ctx->insn_count += 2u;
L_8C012AC8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] = 0x28000000u;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012AD2; }
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    ctx->insn_count += 1u;
L_8C012AD2:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[6];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012ADAu;
}

void fn_8C012ADA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012ADAu: goto L_8C012ADA;
        case 0x8C012AE8u: goto L_8C012AE8;
        default: sh4_interp_step(ctx); return;
    }
L_8C012ADA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->pr = 0x8C012AE8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->insn_count += 7u; ctx->pc = 0x8C012532u; return;
L_8C012AE8:
    ctx->r[3] = 0x80000000u;
    ctx->r[4] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] <<= 2; if (_c) { goto L_8C012B04; } }
L_8C012AF6:
    ctx->r[0] = 0x8C0CCFF4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C0CD02Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[4] += ctx->r[2];
    ctx->r[4] += 0xau;
    ctx->insn_count += 7u; goto L_8C012B0E;
L_8C012B04:
    ctx->r[0] = 0x8C0CCFD8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C0CD010u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[4] += ctx->r[2];
    ctx->insn_count += 5u;
L_8C012B0E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[4];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012B18u;
}

void fn_8C012B38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012B38u: goto L_8C012B38;
        case 0x8C012B4Eu: goto L_8C012B4E;
        default: sh4_interp_step(ctx); return;
    }
L_8C012B38:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[3] = 0x80000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u); if (_c) { goto L_8C012B76; } }
L_8C012B4A:
    ctx->pr = 0x8C012B4Eu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C012532u; return;
L_8C012B4E:
    ctx->r[2] = 0x28000000u;
    ctx->r[5] = ctx->r[0];
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = 0x8C0CD048u;
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += ctx->r[3]; if (_c) { goto L_8C012B6C; } }
L_8C012B60:
    ctx->r[4] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[4] += 0x54u;
    ctx->r[4] >>= 2;
    ctx->r[4] >>= 2;
    sh4_set_t(ctx, ctx->r[4] & 1u); ctx->r[4] >>= 1;
    ctx->insn_count += 6u; goto L_8C012BBA;
L_8C012B6C:
    ctx->r[4] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[4] += 0x14u;
    ctx->r[4] >>= 2;
    ctx->r[4] >>= 2;
    ctx->insn_count += 5u; goto L_8C012BBA;
L_8C012B76:
    ctx->macl = ctx->r[4] * ctx->r[5];
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] = 0x28000000u;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = ctx->macl; if (_c) { goto L_8C012BA6; } }
L_8C012B82:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[4] = ctx->r[6];
    ctx->r[4] >>= 2;
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] >>= 2; if (_c) { goto L_8C012B96; } }
L_8C012B8E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012B96; }
    ctx->r[4] += 0x1cu;
    ctx->insn_count += 1u;
L_8C012B96:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012BBA; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012BBA; }
    ctx->r[4] += 0x10u;
    ctx->insn_count += 2u; goto L_8C012BBA;
L_8C012BA6:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[4] = ctx->r[6];
    ctx->r[4] >>= 2;
    sh4_set_t(ctx, ctx->r[4] & 1u); ctx->r[4] >>= 1;
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012BBA; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012BBA; }
    ctx->r[4] += 0x18u;
    ctx->insn_count += 1u;
L_8C012BBA:
    ctx->r[3] = 0x00000800u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] += ctx->r[3];
    ctx->r[0] = ctx->r[4];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012BC6u;
}

void fn_8C012BD4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012BD4u: goto L_8C012BD4;
        case 0x8C012BEAu: goto L_8C012BEA;
        case 0x8C012C10u: goto L_8C012C10;
        case 0x8C012C22u: goto L_8C012C22;
        case 0x8C012C2Cu: goto L_8C012C2C;
        case 0x8C012C4Cu: goto L_8C012C4C;
        case 0x8C012C5Au: goto L_8C012C5A;
        default: sh4_interp_step(ctx); return;
    }
L_8C012BD4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[14] = ctx->r[4];
    ctx->r[3] = 0x8C012264u;
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C012BEAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C012BEA:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012C5A; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = 0x8C10B11Cu;
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[3] = 0x00000100u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] &= ctx->r[3]; if (_c) { goto L_8C012C30; } }
L_8C012C00:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012C16; }
    ctx->r[6] = ctx->r[14];
    ctx->r[2] = 0x8C036CEEu;
    ctx->r[6] += 0x1cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C012C10u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C012C10:
    ctx->r[5] = ctx->r[0];
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 3u; goto L_8C012C26;
L_8C012C16:
    ctx->r[6] = ctx->r[14];
    ctx->r[1] = 0x8C036CEEu;
    ctx->r[6] += 0x1cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C012C22u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C012C22:
    ctx->r[4] = 0x00000000u;
    ctx->r[5] = ctx->r[0];
    ctx->insn_count += 2u;
L_8C012C26:
    ctx->r[3] = 0x8C0375C0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C012C2Cu; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[6] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C012C2C:
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C012C4E;
L_8C012C30:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012C3E; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[6] = ctx->r[14];
    ctx->r[6] += 0x1cu;
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 5u; goto L_8C012C46;
L_8C012C3E:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[6] = ctx->r[14];
    ctx->r[4] = 0x00000000u;
    ctx->r[6] += 0x1cu;
    ctx->insn_count += 4u;
L_8C012C46:
    ctx->r[2] = 0x8C037340u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C012C4Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C012C4C:
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C012C4E:
    ctx->r[0] = ctx->r[13];
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012C5A; }
    ctx->r[2] = 0x8C03CD60u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C012C5Au; ctx->r[4] = 0x00000003u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C012C5A:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012C66u;
}

void fn_8C012C80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012C80u: goto L_8C012C80;
        case 0x8C012C9Au: goto L_8C012C9A;
        default: sh4_interp_step(ctx); return;
    }
L_8C012C80:
    ctx->r[6] = 0x8C10B0F4u;
    ctx->r[2] = 0x0000003Fu;
    ctx->r[3] = 0xF81FFFFFu;
    ctx->r[1] = 0x00000015u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] &= ctx->r[2];
    sh4_op_shld(ctx, 1, 4);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[5] &= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] |= ctx->r[4];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[5]); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C012C9A:
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[2] = 0x0000FF00u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 4u);
    ctx->r[1] = 0x00000500u;
    ctx->r[6] >>= 16;
    ctx->r[6] &= ctx->r[2];
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012CC2; }
    ctx->r[1] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012CC2; }
    ctx->r[1] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012CC6; }
    ctx->r[1] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012CC6; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C012CC2:
    ctx->r[6] = 0x0000003Fu;
    ctx->insn_count += 2u; goto L_8C012CC8;
L_8C012CC6:
    ctx->r[6] = 0x00000030u;
    ctx->insn_count += 1u;
L_8C012CC8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[6] &= ctx->r[5];
    ctx->r[3] = 0xF81FFFFFu;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    ctx->r[2] = 0x00000015u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_op_shld(ctx, 2, 6);
    ctx->r[1] |= ctx->r[6];
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[5]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012CE2u;
}

void fn_8C012D00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012D00u: goto L_8C012D00;
        case 0x8C012D0Eu: goto L_8C012D0E;
        case 0x8C012D14u: goto L_8C012D14;
        default: sh4_interp_step(ctx); return;
    }
L_8C012D00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C01420Cu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C012D0Eu; sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C012D0E:
    ctx->r[3] = 0x8C0133D0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C012D14u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C012D14:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012D2C; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000001u;
    ctx->r[4] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[2]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C012D2C:
    ctx->r[4] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[3] = ctx->r[14];
    ctx->r[1] = 0x8C10B374u;
    ctx->r[4] += ctx->r[3];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[2];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 14u; ctx->pc = 0x8C012C9Au; return;
    ctx->pc = 0x8C012D48u;
}

void fn_8C012D50(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C012D50:
    ctx->r[3] = 0x8C10B3B0u;
    ctx->r[0] = ctx->r[4];
    ctx->r[6] = 0x8C10B3B4u;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000000u; if (_c) { goto L_8C012D6E; } }
L_8C012D5E:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012D72; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012D76; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012DA8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C012DB0;
L_8C012D6E:
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C012DB2;
L_8C012D72:
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C012DB2;
L_8C012D76:
    ctx->r[4] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C012DB2;
L_8C012DA8:
    ctx->r[1] = 0x00000020u;
    ctx->r[4] = 0x00000003u;
    sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C012DB6;
L_8C012DB0:
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C012DB2:
    ctx->r[3] = 0x00000010u;
    sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->insn_count += 2u;
L_8C012DB6:
    ctx->r[3] = 0x8C03C460u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012DBCu;
}

void fn_8C012DC2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012DC2u: goto L_8C012DC2;
        case 0x8C012DECu: goto L_8C012DEC;
        default: sh4_interp_step(ctx); return;
    }
L_8C012DC2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C10B3B4u;
    ctx->r[14] = 0xA0000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[4]; if (_c) { goto L_8C012E02; } }
L_8C012DD8:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = ctx->r[13];
    ctx->r[2] = 0x005F9000u;
    ctx->r[5] = ctx->r[13];
    ctx->r[6] += ctx->r[13];
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[6]);
    ctx->r[5] <<= 2;
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] += ctx->r[2]; if (_c) { goto L_8C012E1A; } }
L_8C012DEC:
    { uint32_t _a = ctx->r[7]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[7] = _a + 2u; ctx->r[2] = _v; }
    ctx->r[3] = ctx->r[5];
    ctx->r[4] += 0x1u;
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[6]);
    ctx->r[3] |= ctx->r[14];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C012DECu; return; } goto L_8C012DEC; } }
L_8C012DFE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C012E1A;
L_8C012E02:
    ctx->r[4] = ctx->r[13];
    ctx->r[2] = 0x005F9000u;
    ctx->r[4] <<= 2;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] += ctx->r[2];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] |= ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->r[1] = 0x8C04E998u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->r[1]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C012E1A:
    ctx->r[15] += 0x8u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012E22u;
}

void fn_8C012E22(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012E22u: goto L_8C012E22;
        case 0x8C012E4Cu: goto L_8C012E4C;
        default: sh4_interp_step(ctx); return;
    }
L_8C012E22:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C10B3B4u;
    ctx->r[14] = 0xA0000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[4]; if (_c) { goto L_8C012E62; } }
L_8C012E38:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = ctx->r[13];
    ctx->r[2] = 0x005F9000u;
    ctx->r[5] = ctx->r[13];
    ctx->r[6] += ctx->r[13];
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[6]);
    ctx->r[5] <<= 2;
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] += ctx->r[2]; if (_c) { goto L_8C012E7A; } }
L_8C012E4C:
    ctx->r[2] = ctx->r[5];
    ctx->r[2] |= ctx->r[14];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[6]);
    ctx->r[5] += 0x4u;
    sh4_w16(ctx, ctx->r[7], (uint16_t)ctx->r[1]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += 0x2u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C012E4Cu; return; } goto L_8C012E4C; } }
L_8C012E5E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C012E7A;
L_8C012E62:
    ctx->r[2] = 0x005F9000u;
    ctx->r[5] = ctx->r[13];
    ctx->r[5] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += ctx->r[2];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] |= ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->r[1] = 0x8C04E998u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->r[1]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C012E7A:
    ctx->r[15] += 0x8u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012E82u;
}

void fn_8C012E82(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012E82u: goto L_8C012E82;
        case 0x8C012E94u: goto L_8C012E94;
        case 0x8C012EAAu: goto L_8C012EAA;
        case 0x8C012EB6u: goto L_8C012EB6;
        case 0x8C012F00u: goto L_8C012F00;
        case 0x8C012F1Eu: goto L_8C012F1E;
        case 0x8C012F2Au: goto L_8C012F2A;
        case 0x8C012F50u: goto L_8C012F50;
        default: sh4_interp_step(ctx); return;
    }
L_8C012E82:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C01420Cu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C012E94u; ctx->r[13] = ctx->r[5]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C012E94:
    ctx->r[12] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = 0x4C505650u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012ECA; }
    ctx->r[12] += 0x4u;
    ctx->r[14] = ctx->r[12];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 6u);
    ctx->r[12] += 0xcu;
    ctx->pr = 0x8C012EAAu;
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 6u; ctx->pc = 0x8C012C80u; return;
L_8C012EAA:
    ctx->r[6] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = ctx->r[12];
    ctx->r[2] = 0x8C04E9B8u;
    ctx->r[6] += 0xfffffff8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C012EB6u; ctx->r[4] = sh4_r32(ctx, ctx->r[13]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C012EB6:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 6u);
    sh4_w16(ctx, ctx->r[13] + 6u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 8u);
    sh4_w16(ctx, ctx->r[13] + 8u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 10u);
    sh4_w16(ctx, ctx->r[13] + 10u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_w16(ctx, ctx->r[13] + 4u, (uint16_t)ctx->r[0]);
    ctx->insn_count += 10u; goto L_8C012ECE;
L_8C012ECA:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C012ED0;
L_8C012ECE:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C012ED0:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C012F00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = 0xFFFFFFFFu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[3] = 0x8C10B37Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[10] = 0x8C033600u;
    ctx->r[9] = 0x8C10B380u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[11] = ctx->r[14];
    ctx->insn_count += 15u; goto L_8C012F40;
L_8C012F1E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[13]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C012F2A; }
    ctx->r[4] = ctx->r[13];
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C012F2Au; ctx->r[4] += 0x4u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C012F2A:
    sh4_w32(ctx, ctx->r[13], ctx->r[12]);
    ctx->r[11] += 0x1u;
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[13] + 8u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[13] + 12u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[13] + 16u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[13] + 20u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[13] + 24u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[13] + 28u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[13] + 32u, ctx->r[14]);
    ctx->r[13] += 0x28u;
    ctx->insn_count += 11u;
L_8C012F40:
    ctx->r[2] = sh4_r32(ctx, ctx->r[9]);
    sh4_set_t(ctx, (int32_t)ctx->r[11] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C012F1Eu; return; } goto L_8C012F1E; }
    ctx->r[1] = 0x8C10B374u;
    ctx->r[6] = 0x8C10B378u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[5] = ctx->r[14];
    ctx->insn_count += 5u; goto L_8C012F60;
L_8C012F50:
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[12]);
    ctx->r[5] += 0x1u;
    sh4_w32(ctx, ctx->r[4], ctx->r[14]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[14]);
    ctx->r[4] += 0x18u;
    ctx->insn_count += 8u;
L_8C012F60:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C012F50u; return; } goto L_8C012F50; }
    ctx->r[2] = 0x8C10B0F4u;
    ctx->r[1] = 0x8C10B384u;
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[12]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012F80u;
}

void fn_8C012F9C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012F9Cu: goto L_8C012F9C;
        case 0x8C012FDCu: goto L_8C012FDC;
        case 0x8C012FEAu: goto L_8C012FEA;
        default: sh4_interp_step(ctx); return;
    }
L_8C012F9C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012FB0; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C012FB0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012FBC; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[1] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[1]);
    ctx->insn_count += 3u;
L_8C012FBC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012FE4; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 36u);
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[1] + 36u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 36u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C012FE4; }
    ctx->r[3] = 0x8C033600u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C012FDCu; ctx->r[4] += 0x4u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C012FDC:
    ctx->r[3] = 0x8C10B0F4u;
    ctx->r[1] = 0xFFFFFFFFu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C012FE4:
    ctx->r[3] = 0x8C0134A2u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C012FEAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C012FEA:
    ctx->r[0] = 0x00000001u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C012FF2u;
}

void fn_8C012FF2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C012FF2u: goto L_8C012FF2;
        case 0x8C013026u: goto L_8C013026;
        default: sh4_interp_step(ctx); return;
    }
L_8C012FF2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[13] = 0x8C10B0F4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 40u);
    ctx->r[14] += ctx->r[3];
    ctx->r[14] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0x00200000u;
    ctx->r[3] += ctx->r[14];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 19u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01301C; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C013050;
L_8C01301C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 40u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] += ctx->r[14];
    ctx->pr = 0x8C013026u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->insn_count += 5u; ctx->pc = 0x8C012F9Cu; return;
L_8C013026:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[4] = ctx->r[0];
    ctx->r[2] = 0xFFDFFFFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 40u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] += ctx->r[14];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[1] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 40u);
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] += ctx->r[14];
    ctx->insn_count += 17u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + 8u, ctx->r[3]); if (_c) { goto L_8C01304E; } }
L_8C013048:
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C01304E:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C013050:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01305Au;
}

void fn_8C013074(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013074u: goto L_8C013074;
        case 0x8C013092u: goto L_8C013092;
        case 0x8C0130B0u: goto L_8C0130B0;
        default: sh4_interp_step(ctx); return;
    }
L_8C013074:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[11] = 0x00000001u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[10] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[8] = 0xFFFFFFFFu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[9] = 0x00200000u;
    ctx->r[12] = ctx->r[10];
    ctx->insn_count += 15u; goto L_8C0130D4;
L_8C013092:
    ctx->r[14] = ctx->r[12];
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[3] = ctx->r[12];
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[14] += ctx->r[3];
    ctx->r[14] <<= 2;
    ctx->r[2] += ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[9]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0130D2; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = 0x8C012F9Cu;
    ctx->r[4] += ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0130B0u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0130B0:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0130C0; }
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0130C0; }
    ctx->r[2] = 0x8C10B38Cu;
    ctx->r[11] = ctx->r[8];
    sh4_w32(ctx, ctx->r[2], ctx->r[12]);
    ctx->insn_count += 3u;
L_8C0130C0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[2] = 0xFFDFFFFFu;
    ctx->r[3] += ctx->r[14];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[1] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] += ctx->r[14];
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[10]);
    ctx->insn_count += 9u;
L_8C0130D2:
    ctx->r[12] += 0x1u;
    ctx->insn_count += 1u;
L_8C0130D4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 4u);
    sh4_set_t(ctx, ctx->r[12] >= ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013092u; return; } goto L_8C013092; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[11];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0130EEu;
}

void fn_8C01310C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01310C:
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[7]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[6]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013114u;
}

void fn_8C013114(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013114u: goto L_8C013114;
        case 0x8C01311Cu: goto L_8C01311C;
        default: sh4_interp_step(ctx); return;
    }
L_8C013114:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0133D0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01311Cu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C01311C:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013128; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C013128:
    ctx->r[5] = ctx->r[4];
    ctx->r[1] = 0x8C10B374u;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[3] = ctx->r[4];
    ctx->r[6] = 0x8C10B0F4u;
    ctx->r[5] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[5] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[5] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = 0xFFFFFFC0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[0] &= 0x3Fu;
    ctx->r[4] &= ctx->r[3];
    ctx->r[4] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[5] + 4u);
    sh4_w32(ctx, ctx->r[0] + 12u, ctx->r[4]);
    ctx->r[0] = 0x00000001u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 26u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01315Cu;
}

void fn_8C013168(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C013168:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013172; }
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C0131B2;
L_8C013172:
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01317A; }
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C0131B2;
L_8C01317A:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013184; }
    ctx->r[4] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C0131B2;
L_8C013184:
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01318C; }
    ctx->r[4] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C0131B2;
L_8C01318C:
    ctx->r[3] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013196; }
    ctx->r[4] = 0x00000004u;
    ctx->insn_count += 2u; goto L_8C0131B2;
L_8C013196:
    ctx->r[2] = 0x00000100u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0131A0; }
    ctx->r[4] = 0x00000005u;
    ctx->insn_count += 2u; goto L_8C0131B2;
L_8C0131A0:
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0131AA; }
    ctx->r[4] = 0x00000006u;
    ctx->insn_count += 2u; goto L_8C0131B2;
L_8C0131AA:
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, 0x8C0131BCu);
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0131B2; }
    ctx->r[4] = 0x00000007u;
    ctx->insn_count += 1u;
L_8C0131B2:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0131B6u;
}

void fn_8C0131BE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0131BEu: goto L_8C0131BE;
        case 0x8C0131D4u: goto L_8C0131D4;
        case 0x8C0131E2u: goto L_8C0131E2;
        default: sh4_interp_step(ctx); return;
    }
L_8C0131BE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[13] = ctx->r[11];
    ctx->r[13] += 0x4u;
    ctx->pr = 0x8C0131D4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->insn_count += 11u; ctx->pc = 0x8C013168u; return;
L_8C0131D4:
    ctx->r[14] = ctx->r[0];
    ctx->r[14] <<= 2;
    ctx->r[2] = 0xFFFFFFF8u;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[14] &= ctx->r[2];
    ctx->pr = 0x8C0131E2u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[13] + 16u);
    ctx->insn_count += 7u; ctx->pc = 0x8C013168u; return;
L_8C0131E2:
    ctx->r[4] = ctx->r[14];
    ctx->r[4] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[12], ctx->r[4]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[11] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[13] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 8u);
    ctx->r[5] >>= 16;
    ctx->r[1] = 0x0000FF00u;
    ctx->r[4] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 28u);
    ctx->r[5] &= ctx->r[1];
    ctx->r[1] = 0x00000500u;
    ctx->r[2] = 0xFF800000u;
    ctx->r[0] = ctx->r[5];
    ctx->r[3] >>= 2;
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] >>= 1;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->r[4] &= ctx->r[2];
    ctx->insn_count += 20u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] |= ctx->r[3]; if (_c) { goto L_8C013238; } }
L_8C01320A:
    ctx->r[1] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013238; }
    ctx->r[1] = 0x00001300u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013238; }
    ctx->r[1] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013238; }
    ctx->r[1] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01323E; }
    ctx->r[1] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01323E; }
    ctx->r[1] = 0x00001500u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01323E; }
    ctx->r[1] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01323E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C013250;
L_8C013238:
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 8u);
    ctx->r[0] &= 0x3Fu;
    ctx->insn_count += 3u; goto L_8C013242;
L_8C01323E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 8u);
    ctx->r[0] &= 0x30u;
    ctx->insn_count += 2u;
L_8C013242:
    ctx->r[2] = 0xF81FFFFFu;
    ctx->r[5] = ctx->r[0];
    ctx->r[3] = 0x00000015u;
    ctx->r[2] &= ctx->r[4];
    sh4_op_shad(ctx, 3, 5);
    ctx->r[4] = ctx->r[5];
    ctx->r[4] |= ctx->r[2];
    ctx->insn_count += 7u;
L_8C013250:
    sh4_w32(ctx, ctx->r[12] + 4u, ctx->r[4]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01325Eu;
}

void fn_8C01327C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01327Cu: goto L_8C01327C;
        case 0x8C013282u: goto L_8C013282;
        default: sh4_interp_step(ctx); return;
    }
L_8C01327C:
    ctx->r[7] = 0x8C0CC8A8u;
    ctx->r[6] = 0x00000002u;
    ctx->insn_count += 3u; goto L_8C01329A;
L_8C013282:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = ctx->r[5] & 0xFFu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[7]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[6]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013294; }
    ctx->r[2] = ctx->r[5];
    ctx->r[2] += 0xffffffe0u;
    ctx->insn_count += 3u; goto L_8C013296;
L_8C013294:
    ctx->r[2] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C013296:
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[2]);
    ctx->r[4] += 0x1u;
    ctx->insn_count += 2u;
L_8C01329A:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013282u; return; } goto L_8C013282; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0132A4u;
}

void fn_8C0132A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0132A4u: goto L_8C0132A4;
        case 0x8C0132B8u: goto L_8C0132B8;
        case 0x8C0132CAu: goto L_8C0132CA;
        case 0x8C0132D0u: goto L_8C0132D0;
        case 0x8C0132E0u: goto L_8C0132E0;
        case 0x8C0132ECu: goto L_8C0132EC;
        case 0x8C0132F8u: goto L_8C0132F8;
        case 0x8C013300u: goto L_8C013300;
        default: sh4_interp_step(ctx); return;
    }
L_8C0132A4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C061274u;
    ctx->r[13] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[14] = ctx->r[5];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0132B8u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0132B8:
    ctx->r[3] = ctx->r[0];
    ctx->r[3] += 0xfffffffcu;
    ctx->r[2] = 0x8C061AE0u;
    ctx->r[3] += ctx->r[14];
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = ctx->r[15];
    ctx->r[1] = ctx->r[3];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0132CAu; ctx->r[0] += 0x4u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0132CA:
    ctx->r[4] = ctx->r[15];
    ctx->pr = 0x8C0132D0u;
    ctx->r[4] += 0x4u;
    ctx->insn_count += 3u; ctx->pc = 0x8C01327Cu; return;
L_8C0132D0:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, ctx->r[0] == 0x2eu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0132F0; }
    ctx->r[3] = 0x8C061B30u;
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0132E0u; ctx->r[4] += 0x4u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0132E0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0132F0; }
    ctx->r[3] = 0x8C061AE0u;
    ctx->r[1] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0132ECu; ctx->r[0] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0132EC:
    /* nop */
    ctx->insn_count += 2u; goto L_8C013300;
L_8C0132F0:
    ctx->r[3] = 0x8C061AE0u;
    ctx->r[1] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0132F8u; ctx->r[0] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0132F8:
    ctx->r[3] = 0x8C061240u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013300u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013300:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01330Au;
}

void fn_8C01330A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01330A:
    ctx->r[0] = 0x0000FF00u;
    ctx->r[1] = 0x00000500u;
    ctx->r[0] &= ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013342; }
    ctx->r[1] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013342; }
    ctx->r[1] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013342; }
    ctx->r[1] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013342; }
    ctx->r[1] = 0x00001300u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013342; }
    ctx->r[1] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013342; }
    ctx->r[1] = 0x00001500u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013342; }
    ctx->r[1] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013342; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C013346;
L_8C013342:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C013346:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01334Cu;
}

void fn_8C013374(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013374u: goto L_8C013374;
        case 0x8C013386u: goto L_8C013386;
        case 0x8C01339Eu: goto L_8C01339E;
        case 0x8C0133B0u: goto L_8C0133B0;
        default: sh4_interp_step(ctx); return;
    }
L_8C013374:
    ctx->r[2] = 0x8C10B378u;
    ctx->r[6] = 0x00000000u;
    ctx->r[3] = 0x8C10B374u;
    ctx->r[7] = ctx->r[6];
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[0] = 0xFFFFFFFFu; if (_c) { goto L_8C01339A; } }
L_8C013386:
    ctx->r[7] += 0x1u;
    sh4_w32(ctx, ctx->r[4], ctx->r[6]);
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[6]);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013386u; return; } goto L_8C013386; } }
L_8C01339A:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01339E:
    ctx->r[2] = 0x8C10B380u;
    ctx->r[6] = 0x00000000u;
    ctx->r[3] = 0x8C10B37Cu;
    ctx->r[7] = ctx->r[6];
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[0] = 0xFFFFFFFFu; if (_c) { goto L_8C0133CC; } }
L_8C0133B0:
    ctx->r[7] += 0x1u;
    sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 28u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 32u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 36u, ctx->r[6]);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x28u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0133B0u; return; } goto L_8C0133B0; } }
L_8C0133CC:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0133D0u;
}

void fn_8C0133D0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0133D0u: goto L_8C0133D0;
        case 0x8C0133D8u: goto L_8C0133D8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0133D0:
    ctx->r[7] = 0x8C10B378u;
    ctx->r[0] = 0x8C10B374u;
    ctx->r[5] = 0x00000000u;
    ctx->insn_count += 4u; goto L_8C0133FC;
L_8C0133D8:
    ctx->r[6] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[3] = ctx->r[5];
    ctx->r[6] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[6] <<= 2;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[6] += ctx->r[2];
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 12u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0133FA; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0133FA; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0133FA:
    ctx->r[5] += 0x1u;
    ctx->insn_count += 1u;
L_8C0133FC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0133D8u; return; } goto L_8C0133D8; }
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013408u;
}

void fn_8C013408(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013408u: goto L_8C013408;
        case 0x8C013418u: goto L_8C013418;
        case 0x8C013444u: goto L_8C013444;
        default: sh4_interp_step(ctx); return;
    }
L_8C013408:
    ctx->r[3] = 0x8C10B374u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000000u;
    ctx->r[0] = 0x8C10B378u;
    sh4_w32(ctx, ctx->r[4], ctx->r[14]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[6] = ctx->r[14];
    ctx->insn_count += 8u; goto L_8C013428;
L_8C013418:
    ctx->r[3] = sh4_r32(ctx, ctx->r[7] + 12u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013424; }
    sh4_w32(ctx, ctx->r[4], ctx->r[7]);
    ctx->r[7] = ctx->r[6];
    ctx->insn_count += 3u; goto L_8C01342E;
L_8C013424:
    ctx->r[6] += 0x1u;
    ctx->r[7] += 0x18u;
    ctx->insn_count += 2u;
L_8C013428:
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013418u; return; } goto L_8C013418; }
L_8C01342E:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01345E; }
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01346A; }
    ctx->r[6] = ctx->r[14];
    sh4_w32(ctx, ctx->r[5], ctx->r[14]);
    ctx->r[14] = 0x8C10B380u;
    ctx->r[3] = 0x8C10B37Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->insn_count += 6u; goto L_8C013452;
L_8C013444:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01344E; }
    sh4_w32(ctx, ctx->r[5], ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C013458;
L_8C01344E:
    ctx->r[6] += 0x1u;
    ctx->r[4] += 0x28u;
    ctx->insn_count += 2u;
L_8C013452:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013444u; return; } goto L_8C013444; }
L_8C013458:
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01346A; }
L_8C01345E:
    ctx->r[1] = 0x8C10B394u;
    ctx->r[2] = 0x00000007u;
    ctx->r[0] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C01346A:
    ctx->r[0] = ctx->r[7];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013470u;
}

void fn_8C013470(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013470u: goto L_8C013470;
        case 0x8C01347Au: goto L_8C01347A;
        default: sh4_interp_step(ctx); return;
    }
L_8C013470:
    ctx->r[3] = 0x8C10B374u;
    ctx->r[0] = 0x8C10B378u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[7] = 0x00000000u;
    ctx->insn_count += 5u; goto L_8C013496;
L_8C01347A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013492; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[6] + 12u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013492; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[4]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013492; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[7]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C013492:
    ctx->r[7] += 0x1u;
    ctx->r[6] += 0x18u;
    ctx->insn_count += 2u;
L_8C013496:
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C01347Au; return; } goto L_8C01347A; }
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0134A2u;
}

void fn_8C0134A2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0134A2:
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[7] = 0xFFFFFFFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000000u; if (_c) { goto L_8C0134C8; } }
L_8C0134AE:
    sh4_w32(ctx, ctx->r[6], ctx->r[7]);
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[6] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[6] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[6] + 20u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[6] + 24u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[6] + 28u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[6] + 32u, ctx->r[5]);
    ctx->r[6] = 0x8C10B384u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->insn_count += 13u;
L_8C0134C8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0134D8; }
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[5]);
    ctx->insn_count += 5u;
L_8C0134D8:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0134DCu;
}

void fn_8C013530(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013530u: goto L_8C013530;
        case 0x8C013550u: goto L_8C013550;
        case 0x8C0135B2u: goto L_8C0135B2;
        case 0x8C0135D6u: goto L_8C0135D6;
        default: sh4_interp_step(ctx); return;
    }
L_8C013530:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[12] = ctx->r[4];
    ctx->r[5] = sh4_r32(ctx, ctx->r[12] + 16u);
    ctx->r[11] = ctx->r[6];
    ctx->r[3] = 0x8C012532u;
    ctx->r[10] = ctx->r[7];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013550u; ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 12u); ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C013550:
    ctx->r[3] = 0x80000000u;
    ctx->r[4] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[12] + 24u);
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] <<= 2; if (_c) { goto L_8C01356A; } }
L_8C01355E:
    ctx->r[0] = 0x8C0CCFF4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = 0x8C0CD02Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[5] += 0xau;
    ctx->insn_count += 6u; goto L_8C013572;
L_8C01356A:
    ctx->r[0] = 0x8C0CCFD8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = 0x8C0CD010u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->insn_count += 4u;
L_8C013572:
    ctx->r[6] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[11]);
    ctx->r[13] = ctx->r[6];
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[6]; if (_c) { goto L_8C013594; } }
L_8C01357C:
    ctx->r[13] = ctx->r[4];
    ctx->r[13] -= ctx->r[11];
    sh4_set_t(ctx, ctx->r[10] > ctx->r[13]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013588; }
    ctx->r[13] = ctx->r[10];
    ctx->insn_count += 2u; goto L_8C01359C;
L_8C013588:
    ctx->r[14] = ctx->r[10];
    ctx->r[14] -= ctx->r[13];
    sh4_set_t(ctx, ctx->r[14] > ctx->r[5]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01359A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C01359C;
L_8C013594:
    ctx->r[14] = ctx->r[10];
    sh4_set_t(ctx, ctx->r[14] > ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01359C; }
L_8C01359A:
    ctx->r[14] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C01359C:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0135BA; }
    ctx->r[9] = sh4_r32(ctx, ctx->r[12] + 28u);
    ctx->r[6] = ctx->r[13];
    ctx->r[10] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = 0x8C037F20u;
    ctx->r[9] += ctx->r[11];
    ctx->r[5] = ctx->r[10];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0135B2u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0135B2:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0135D6; }
    ctx->r[10] += ctx->r[13];
    ctx->insn_count += 2u; goto L_8C0135C6;
L_8C0135BA:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0135D6; }
    ctx->r[9] = sh4_r32(ctx, ctx->r[12] + 28u);
    ctx->r[10] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[9] += ctx->r[11];
    ctx->r[9] -= ctx->r[4];
    ctx->insn_count += 4u;
L_8C0135C6:
    ctx->r[3] = 0x00000800u;
    ctx->r[5] = ctx->r[10];
    ctx->r[2] = 0x8C037F20u;
    ctx->r[6] = ctx->r[14];
    ctx->r[9] += ctx->r[3];
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0135D6u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0135D6:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0135EAu;
}

void fn_8C0135EA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0135EAu: goto L_8C0135EA;
        case 0x8C013602u: goto L_8C013602;
        case 0x8C013654u: goto L_8C013654;
        case 0x8C013666u: goto L_8C013666;
        default: sh4_interp_step(ctx); return;
    }
L_8C0135EA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[14] = ctx->r[4];
    ctx->r[3] = 0x8C012532u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013602u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C013602:
    ctx->r[3] = 0x80000000u;
    ctx->r[4] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] <<= 2; if (_c) { goto L_8C01363C; } }
L_8C013610:
    ctx->r[0] = 0x8C0CCFF4u;
    ctx->r[12] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C0CD02Cu;
    ctx->r[11] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[11] += 0xau;
    ctx->insn_count += 6u; goto L_8C013644;
L_8C01363C:
    ctx->r[0] = 0x8C0CCFD8u;
    ctx->r[12] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C0CD010u;
    ctx->r[11] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->insn_count += 4u;
L_8C013644:
    ctx->r[13] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = 0x8C037F20u;
    ctx->r[6] = ctx->r[12];
    ctx->r[14] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013654u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C013654:
    ctx->r[2] = 0x00000800u;
    ctx->r[13] += ctx->r[12];
    ctx->r[3] = 0x8C037F20u;
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[11];
    ctx->r[14] += ctx->r[2];
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013666u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C013666:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013676u;
}

void fn_8C013676(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013676u: goto L_8C013676;
        case 0x8C0136A6u: goto L_8C0136A6;
        case 0x8C0136DCu: goto L_8C0136DC;
        default: sh4_interp_step(ctx); return;
    }
L_8C013676:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[13] = 0xFFFFFFFCu;
    ctx->r[13] &= ctx->r[7];
    ctx->r[3] = 0xFFFFFFFCu;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->r[3] &= ctx->r[6];
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]); if (_c) { goto L_8C0136DC; } }
L_8C01368E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = 0x0000FF00u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[2] >>= 16;
    ctx->r[2] &= ctx->r[1];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0136AA; }
    ctx->pr = 0x8C0136A6u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C013530u; return;
L_8C0136A6:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0136DC;
L_8C0136AA:
    ctx->r[3] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0136B4; }
    ctx->r[6] = 0x00000004u;
    ctx->insn_count += 2u; goto L_8C0136B6;
L_8C0136B4:
    ctx->r[6] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0136B6:
    ctx->r[14] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[14] += ctx->r[6];
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 20u);
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[6]);
    ctx->r[12] = ctx->r[6];
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] -= ctx->r[14]; if (_c) { goto L_8C0136C8; } }
L_8C0136C4:
    ctx->r[0] = 0x00000007u;
    ctx->insn_count += 2u; goto L_8C0136DE;
L_8C0136C8:
    sh4_set_t(ctx, ctx->r[12] > ctx->r[13]);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 28u); if (_c) { goto L_8C0136D0; } }
L_8C0136CE:
    ctx->r[12] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C0136D0:
    ctx->r[2] = 0x8C037F20u;
    ctx->r[6] = ctx->r[12];
    ctx->r[14] += ctx->r[3];
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0136DCu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0136DC:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0136DE:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0136EAu;
}

void fn_8C0136EA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0136EAu: goto L_8C0136EA;
        case 0x8C01370Cu: goto L_8C01370C;
        case 0x8C01371Eu: goto L_8C01371E;
        case 0x8C013742u: goto L_8C013742;
        default: sh4_interp_step(ctx); return;
    }
L_8C0136EA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[13] = ctx->r[5];
    ctx->r[14] = ctx->r[4];
    ctx->r[5] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = 0x0000FF00u;
    ctx->r[0] = ctx->r[5] & 0xFFFFu;
    ctx->r[4] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->r[4] >>= 16;
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] &= ctx->r[2]; if (_c) { goto L_8C013710; } }
L_8C013706:
    ctx->r[5] = ctx->r[13];
    ctx->pr = 0x8C01370Cu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 3u; ctx->pc = 0x8C0135EAu; return;
L_8C01370C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C013742;
L_8C013710:
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013734; }
    ctx->r[3] = 0x8C012532u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01371Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C01371E:
    ctx->r[6] = ctx->r[0];
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C0CD048u;
    ctx->r[6] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] += 0x4u;
    ctx->r[4] += 0x4u;
    ctx->insn_count += 11u; goto L_8C01373C;
L_8C013734:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[5] = ctx->r[13];
    ctx->insn_count += 4u;
L_8C01373C:
    ctx->r[3] = 0x8C037F20u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013742u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C013742:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01374Eu;
}

void fn_8C01376C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01376Cu: goto L_8C01376C;
        case 0x8C013794u: goto L_8C013794;
        case 0x8C0137B2u: goto L_8C0137B2;
        default: sh4_interp_step(ctx); return;
    }
L_8C01376C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[13] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[6]; if (_c) { goto L_8C01378C; } }
L_8C013788:
    ctx->r[2] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[13], ctx->r[2]);
    ctx->insn_count += 2u;
L_8C01378C:
    ctx->r[10] = 0x54525650u;
    ctx->r[11] = 0x00000004u;
    ctx->r[9] = 0x8C10B38Cu;
    ctx->r[8] = 0x8C04E9B8u;
    ctx->insn_count += 4u;
L_8C013794:
    { uint32_t _a = ctx->r[14]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[14] = _a + 4u; ctx->r[12] = _v; }
    ctx->r[1] = 0x54525650u;
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0137A8; }
    ctx->r[1] = 0x58494247u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0137B6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0137C8;
L_8C0137A8:
    ctx->r[14] += 0x4u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000008u;
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C0137B2u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0137B2:
    ctx->r[14] += 0x8u;
    ctx->insn_count += 2u; goto L_8C0137CE;
L_8C0137B6:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); { uint32_t _a = ctx->r[14]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[14] = _a + 4u; ctx->r[4] = _v; } if (_c) { goto L_8C0137C0; } }
L_8C0137BC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[13], ctx->r[2]);
    ctx->insn_count += 2u;
L_8C0137C0:
    ctx->r[4] >>= 2;
    ctx->r[4] <<= 2;
    ctx->r[14] += ctx->r[4];
    ctx->insn_count += 4u; goto L_8C0137CE;
L_8C0137C8:
    sh4_w32(ctx, ctx->r[9] + 8u, ctx->r[11]);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 3u; goto L_8C0137D4;
L_8C0137CE:
    sh4_set_t(ctx, ctx->r[12] == ctx->r[10]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013794u; return; } goto L_8C013794; }
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 1u;
L_8C0137D4:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0137E8u;
}

void fn_8C0137E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0137E8u: goto L_8C0137E8;
        case 0x8C01380Au: goto L_8C01380A;
        default: sh4_interp_step(ctx); return;
    }
L_8C0137E8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[3] = 0x8C012BD4u;
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 6u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[6] = ctx->r[0];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01380Au; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C01380A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01381C; }
    ctx->r[2] = 0x8C10B394u;
    ctx->r[3] = 0x00000006u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C01381C:
    ctx->r[0] = 0x00000001u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013826u;
}

void fn_8C013826(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013826u: goto L_8C013826;
        case 0x8C013834u: goto L_8C013834;
        default: sh4_interp_step(ctx); return;
    }
L_8C013826:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C013676u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013834u; ctx->r[4] += 0x4u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C013834:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013846; }
    ctx->r[2] = 0x8C10B394u;
    ctx->r[3] = 0x00000008u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C013846:
    ctx->r[0] = 0x00000001u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013850u;
}

void fn_8C013850(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013850u: goto L_8C013850;
        case 0x8C0138BEu: goto L_8C0138BE;
        default: sh4_interp_step(ctx); return;
    }
L_8C013850:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[6];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[6]);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013876; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013876; }
    ctx->r[13] = ctx->r[14];
    ctx->r[13] += 0x4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[13]);
    sh4_set_t(ctx, ctx->r[4] > ctx->r[6]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013876; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01389C; }
L_8C013876:
    ctx->r[2] = 0x8C10B394u;
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C0138CA;
L_8C01389C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C0349E0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0138BEu; ctx->r[4] += 0x4u; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C0138BE:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] += 0x14u; if (_c) { goto L_8C0138CE; } }
L_8C0138C4:
    ctx->r[2] = 0x8C10B394u;
    ctx->r[3] = 0x00000008u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0138CA:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C0138D0;
L_8C0138CE:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C0138D0:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0138DAu;
}

void fn_8C0138DA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0138DAu: goto L_8C0138DA;
        case 0x8C0138E8u: goto L_8C0138E8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0138DA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C034AC0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0138E8u; ctx->r[4] += 0x4u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0138E8:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0138FA; }
    ctx->r[2] = 0x8C10B394u;
    ctx->r[3] = 0x00000008u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0138FA:
    ctx->r[0] = 0x00000001u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013904u;
}

void fn_8C013904(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013904u: goto L_8C013904;
        case 0x8C01392Au: goto L_8C01392A;
        default: sh4_interp_step(ctx); return;
    }
L_8C013904:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]); if (_c) { goto L_8C013918; } }
L_8C013910:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013918:
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[3] = 0xA4000000u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 32u);
    ctx->r[2] = 0x8C013A40u;
    ctx->r[5] |= ctx->r[3];
    ctx->r[5] += ctx->r[6];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C01392Au; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C01392A:
    ctx->r[0] = 0x00000001u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013934u;
}

void fn_8C013934(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013934u: goto L_8C013934;
        case 0x8C013942u: goto L_8C013942;
        default: sh4_interp_step(ctx); return;
    }
L_8C013934:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C033600u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013942u; ctx->r[4] += 0x4u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C013942:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01394E; }
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C01394E:
    ctx->r[0] = 0x00000001u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013958u;
}

void fn_8C013958(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013958u: goto L_8C013958;
        case 0x8C013960u: goto L_8C013960;
        default: sh4_interp_step(ctx); return;
    }
L_8C013958:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C03DC30u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013960u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013960:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01396A; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C01396A:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013972u;
}

void fn_8C013972(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013972u: goto L_8C013972;
        case 0x8C01397Au: goto L_8C01397A;
        default: sh4_interp_step(ctx); return;
    }
L_8C013972:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C037460u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01397Au; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C01397A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013984; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C013984:
    ctx->r[0] = 0x00000001u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01398Cu;
}

void fn_8C01398C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01398Cu: goto L_8C01398C;
        case 0x8C013994u: goto L_8C013994;
        default: sh4_interp_step(ctx); return;
    }
L_8C01398C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C039AC0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013994u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013994:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01399E; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C01399E:
    ctx->r[0] = 0x00000001u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0139A6u;
}

void fn_8C0139A6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0139A6u: goto L_8C0139A6;
        case 0x8C0139F4u: goto L_8C0139F4;
        default: sh4_interp_step(ctx); return;
    }
L_8C0139A6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[1] = 0x8C10B11Cu;
    ctx->r[3] = 0x00000100u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0139E8; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = ctx->r[15];
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 4u; goto L_8C0139EE;
L_8C0139E8:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->insn_count += 3u;
L_8C0139EE:
    ctx->r[2] = 0x8C037340u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0139F4u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0139F4:
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C013A02; } }
L_8C0139FA:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013A02:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013A0Cu;
}

void fn_8C013A0C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013A0Cu: goto L_8C013A0C;
        case 0x8C013A14u: goto L_8C013A14;
        default: sh4_interp_step(ctx); return;
    }
L_8C013A0C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C039920u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013A14u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013A14:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013A1E; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C013A1E:
    ctx->r[0] = 0x00000001u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013A26u;
}

void fn_8C013A26(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013A26u: goto L_8C013A26;
        case 0x8C013A2Eu: goto L_8C013A2E;
        default: sh4_interp_step(ctx); return;
    }
L_8C013A26:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C037F20u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013A2Eu; ctx->r[7] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013A2E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013A34u;
}

void fn_8C013A40(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013A40u: goto L_8C013A40;
        case 0x8C013A54u: goto L_8C013A54;
        case 0x8C013A7Eu: goto L_8C013A7E;
        case 0x8C013A9Cu: goto L_8C013A9C;
        case 0x8C013AB0u: goto L_8C013AB0;
        case 0x8C013AC4u: goto L_8C013AC4;
        case 0x8C013AD2u: goto L_8C013AD2;
        default: sh4_interp_step(ctx); return;
    }
L_8C013A40:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] |= ctx->r[5];
    ctx->r[0] |= ctx->r[6];
    sh4_set_t(ctx, (ctx->r[0] & 0x1Fu) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013A74; }
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[6] >>= 2;
    ctx->r[6] >>= 2;
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    ctx->insn_count += 5u;
L_8C013A54:
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->r[4] += 0x20u;
    sh4_op_fmov_store_dec(ctx, 6, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013A54u; return; } goto L_8C013A54; } }
L_8C013A70:
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C013A74:
    sh4_set_t(ctx, (ctx->r[0] & 0x0Fu) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013A92; }
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[6] >>= 2;
    ctx->r[6] >>= 2;
    ctx->insn_count += 3u;
L_8C013A7E:
    sh4_op_fmov_load_inc(ctx, 5, 0);
    ctx->r[4] += 0x10u;
    sh4_op_fmov_load_inc(ctx, 5, 2);
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013A7Eu; return; } goto L_8C013A7E; } }
L_8C013A8E:
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C013A92:
    sh4_set_t(ctx, (ctx->r[0] & 0x07u) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013AAA; }
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[6] >>= 2;
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    ctx->insn_count += 3u;
L_8C013A9C:
    sh4_op_fmov_load_inc(ctx, 5, 0);
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    sh4_op_fmov_store(ctx, ctx->r[4], 0);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x8u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013A9Cu; return; } goto L_8C013A9C; } }
L_8C013AA6:
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C013AAA:
    sh4_set_t(ctx, (ctx->r[0] & 0x03u) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013ABE; }
    ctx->r[6] >>= 2;
    ctx->insn_count += 1u;
L_8C013AB0:
    { uint32_t _a = ctx->r[5]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[5] = _a + 4u; ctx->r[0] = _v; }
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013AB0u; return; } goto L_8C013AB0; } }
L_8C013ABA:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C013ABE:
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013AD2; }
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    ctx->insn_count += 1u;
L_8C013AC4:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[5] = _a + 2u; ctx->r[0] = _v; }
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    sh4_w16(ctx, ctx->r[4], (uint16_t)ctx->r[0]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x2u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013AC4u; return; } goto L_8C013AC4; } }
L_8C013ACE:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C013AD2:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[0] = _v; }
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C013AD2u; return; } goto L_8C013AD2; } }
L_8C013ADC:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013AE0u;
}

void fn_8C013AE4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013AE4u: goto L_8C013AE4;
        case 0x8C013DC6u: goto L_8C013DC6;
        default: sh4_interp_step(ctx); return;
    }
L_8C013AE4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 4u);
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[1] = 0x8C10B374u;
    ctx->r[11] = ctx->r[0] & 0xFFFFu;
    ctx->r[3] = ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 6u);
    ctx->r[14] += ctx->r[3];
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[14] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[3] = ctx->r[5] & 0xFFu;
    ctx->r[4] = 0x0000FF00u;
    ctx->r[14] += ctx->r[2];
    ctx->r[14] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[4] &= ctx->r[5];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = 0x00000001u;
    ctx->r[3] = 0x00001000u;
    ctx->r[12] = 0x00000000u;
    ctx->r[5] <<= 16;
    ctx->r[6] = ctx->r[12];
    ctx->r[14] += 0x4u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->r[10] = ctx->r[0] & 0xFFFFu;
    ctx->r[13] = ctx->r[7];
    ctx->insn_count += 36u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14], ctx->r[5]); if (_c) { goto L_8C013B32; } }
L_8C013B2C:
    ctx->r[0] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013B38; }
L_8C013B32:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] |= 0x03u;
    ctx->insn_count += 3u; goto L_8C013B3C;
L_8C013B38:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] |= 0x02u;
    ctx->insn_count += 2u;
L_8C013B3C:
    ctx->r[2] = 0x00000500u;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[7]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = 0xFFFFFFFFu; if (_c) { goto L_8C013B5A; } }
L_8C013B48:
    ctx->r[1] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013B5A; }
    ctx->r[0] = 0x00001300u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013B5A; }
    ctx->r[2] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013B60; }
L_8C013B5A:
    ctx->r[1] = 0x28000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C013BE2;
L_8C013B60:
    ctx->r[2] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013B78; }
    ctx->r[1] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013B78; }
    ctx->r[0] = 0x00001500u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013B78; }
    ctx->r[2] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013B7E; }
L_8C013B78:
    ctx->r[1] = 0x30000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C013BE2;
L_8C013B7E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013B98; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013B9C; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013BA2; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013BA8; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013BE0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C013BE6;
L_8C013B98:
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[12]);
    ctx->insn_count += 2u; goto L_8C013BE8;
L_8C013B9C:
    ctx->r[2] = 0x08000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C013BAA;
L_8C013BA2:
    ctx->r[1] = 0x10000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C013BE2;
L_8C013BA8:
    ctx->r[2] = 0x18000000u;
    ctx->insn_count += 1u;
L_8C013BAA:
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->insn_count += 2u; goto L_8C013BE8;
L_8C013BE0:
    ctx->r[1] = 0x20000000u;
    ctx->insn_count += 1u;
L_8C013BE2:
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C013BE8;
L_8C013BE6:
    ctx->r[13] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C013BE8:
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[11]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[10]); if (_c) { goto L_8C013C38; } }
L_8C013BF2:
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C1A; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C1E; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C22; }
    ctx->r[1] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C26; }
    ctx->r[1] = 0x00000100u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C2A; }
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C2E; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C32; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C013C36;
L_8C013C1A:
    ctx->r[6] = 0x00000008u;
    ctx->insn_count += 2u; goto L_8C013C38;
L_8C013C1E:
    ctx->r[6] = 0x00000010u;
    ctx->insn_count += 2u; goto L_8C013C38;
L_8C013C22:
    ctx->r[6] = 0x00000018u;
    ctx->insn_count += 2u; goto L_8C013C38;
L_8C013C26:
    ctx->r[6] = 0x00000020u;
    ctx->insn_count += 2u; goto L_8C013C38;
L_8C013C2A:
    ctx->r[6] = 0x00000028u;
    ctx->insn_count += 2u; goto L_8C013C38;
L_8C013C2E:
    ctx->r[6] = 0x00000030u;
    ctx->insn_count += 2u; goto L_8C013C38;
L_8C013C32:
    ctx->r[6] = 0x00000038u;
    ctx->insn_count += 2u; goto L_8C013C38;
L_8C013C36:
    ctx->r[13] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C013C38:
    ctx->r[0] = ctx->r[10];
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C96; }
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C66; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C6A; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C6E; }
    ctx->r[1] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C72; }
    ctx->r[1] = 0x00000100u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C76; }
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C88; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013C8E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C013C94;
L_8C013C66:
    ctx->r[6] |= ctx->r[7];
    ctx->insn_count += 2u; goto L_8C013C96;
L_8C013C6A:
    ctx->r[2] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C013C8A;
L_8C013C6E:
    ctx->r[1] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C013C90;
L_8C013C72:
    ctx->r[2] = 0x00000004u;
    ctx->insn_count += 2u; goto L_8C013C8A;
L_8C013C76:
    ctx->r[1] = 0x00000005u;
    ctx->insn_count += 2u; goto L_8C013C90;
L_8C013C88:
    ctx->r[2] = 0x00000006u;
    ctx->insn_count += 1u;
L_8C013C8A:
    ctx->r[6] |= ctx->r[2];
    ctx->insn_count += 2u; goto L_8C013C96;
L_8C013C8E:
    ctx->r[1] = 0x00000007u;
    ctx->insn_count += 1u;
L_8C013C90:
    ctx->r[6] |= ctx->r[1];
    ctx->insn_count += 2u; goto L_8C013C96;
L_8C013C94:
    ctx->r[13] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C013C96:
    ctx->r[3] = 0x00000900u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CBA; }
    ctx->r[1] = 0x00000B00u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CBA; }
    ctx->r[0] = 0x00000D00u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CBA; }
    ctx->r[2] = 0x00000500u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CBA; }
    ctx->r[1] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CBA; }
    sh4_set_t(ctx, ctx->r[11] == ctx->r[10]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CBA; }
    ctx->r[13] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C013CBA:
    ctx->r[3] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[12]); if (_c) { goto L_8C013CEC; } }
L_8C013CC2:
    ctx->r[1] = 0x00001200u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CEC; }
    ctx->r[0] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CEC; }
    ctx->r[2] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CEC; }
    ctx->r[1] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CEC; }
    ctx->r[2] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CEC; }
    ctx->r[1] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013CEC; }
    ctx->r[2] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013CF4; }
L_8C013CEC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x80000000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C013CF4:
    ctx->r[5] = 0x00000B00u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[5]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013D00; }
    ctx->r[2] = 0x00000900u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013D08; }
L_8C013D00:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x04000000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C013D08:
    ctx->r[2] = 0x00000300u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013D38; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013D38; }
    ctx->r[0] = 0x00001000u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013D38; }
    ctx->r[2] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013D38; }
    ctx->r[1] = 0x00001300u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013D38; }
    ctx->r[2] = 0x00001500u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013D38; }
    ctx->r[1] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013D38; }
    ctx->r[2] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013D40; }
L_8C013D38:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x40000000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C013D40:
    sh4_set_t(ctx, ctx->r[4] == ctx->r[5]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013D82; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x02000000u;
    ctx->r[2] |= ctx->r[3];
    /* nop */
    ctx->insn_count += 5u; goto L_8C013D80;
L_8C013D80:
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    ctx->insn_count += 1u;
L_8C013D82:
    ctx->r[1] = 0x00000500u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013DB2; }
    ctx->r[2] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013DB2; }
    ctx->r[0] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013DB2; }
    ctx->r[2] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013DB2; }
    ctx->r[1] = 0x00001300u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013DB2; }
    ctx->r[2] = 0x00001500u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013DB2; }
    ctx->r[1] = 0x00001400u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013DB2; }
    ctx->r[2] = 0x00001600u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013DBA; }
L_8C013DB2:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x00008000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C013DBA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x8C0125C0u;
    ctx->r[2] |= ctx->r[6];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013DC6u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C013DC6:
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013DDAu;
}

void fn_8C013DDA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013DDAu: goto L_8C013DDA;
        case 0x8C013DF4u: goto L_8C013DF4;
        case 0x8C013E0Au: goto L_8C013E0A;
        case 0x8C013E20u: goto L_8C013E20;
        case 0x8C013E2Eu: goto L_8C013E2E;
        case 0x8C013E68u: goto L_8C013E68;
        default: sh4_interp_step(ctx); return;
    }
L_8C013DDA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = 0x8C0133D0u;
    ctx->r[12] = ctx->r[7];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013DF4u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C013DF4:
    ctx->r[11] = ctx->r[0];
    ctx->r[3] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[14] = 0x8C10B374u;
    ctx->r[11] += ctx->r[3];
    ctx->r[3] = 0x8C01330Au;
    ctx->r[11] <<= 2;
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013E0Au; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C013E0A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013EC8; }
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013E18; }
    ctx->r[2] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[12], ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C013ECE;
L_8C013E18:
    ctx->r[3] = 0x8C013470u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013E20u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013E20:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013EA0; }
    ctx->r[3] = 0x8C013408u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013E2Eu; ctx->r[4] = ctx->r[15]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013E2E:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]); if (_c) { goto L_8C013E38; } }
L_8C013E34:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C013EEA;
L_8C013E38:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += ctx->r[11];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 36u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[2] + 36u, ctx->r[1]);
    ctx->r[2] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += ctx->r[11];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 20u);
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->r[3] = 0x8C0131BEu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013E68u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 24u; ctx->pc = _tgt; return; }
L_8C013E68:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[12], ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C013EE8;
L_8C013EA0:
    ctx->r[5] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[3] = ctx->r[4];
    ctx->r[5] += ctx->r[3];
    ctx->r[5] <<= 2;
    sh4_w32(ctx, ctx->r[12], ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[2] += ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 16u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] += ctx->r[2];
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 36u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 20u; goto L_8C013EE8;
L_8C013EC8:
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= 0);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[12], ctx->r[13]); if (_c) { goto L_8C013ED2; } }
L_8C013ECE:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C013EEA;
L_8C013ED2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] += ctx->r[11];
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 16u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] += ctx->r[11];
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 36u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[2] + 36u, ctx->r[1]);
    ctx->insn_count += 11u;
L_8C013EE8:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C013EEA:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013EF8u;
}

void fn_8C013EF8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013EF8u: goto L_8C013EF8;
        case 0x8C013F0Eu: goto L_8C013F0E;
        case 0x8C013F22u: goto L_8C013F22;
        case 0x8C013F4Eu: goto L_8C013F4E;
        case 0x8C013F68u: goto L_8C013F68;
        default: sh4_interp_step(ctx); return;
    }
L_8C013EF8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[3] = 0x8C013408u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013F0Eu; ctx->r[4] = ctx->r[15]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C013F0E:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013F2E; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[3]);
    ctx->r[3] = 0x8C0137E8u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013F22u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C013F22:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C013F38; } }
L_8C013F28:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C013F2E:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C013F38:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013F46; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->insn_count += 4u;
L_8C013F46:
    ctx->r[3] = 0x8C01330Au;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013F4Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[4]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013F4E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013F5C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C013F62;
L_8C013F5C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C013F62:
    ctx->r[3] = 0x8C0131BEu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013F68u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C013F68:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = 0x00000001u;
    ctx->r[0] = ctx->r[14];
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_w32(ctx, ctx->r[2] + 36u, ctx->r[4]);
    ctx->r[4] = 0x8C10B384u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013F86u;
}

void fn_8C013F86(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C013F86:
    ctx->r[7] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[7] >> 31) & 1u); ctx->r[7] <<= 1;
    ctx->r[3] = ctx->r[5];
    ctx->r[7] += ctx->r[3];
    ctx->r[3] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[0] = 0x8C10B374u;
    ctx->r[6] += ctx->r[3];
    ctx->r[6] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[7] <<= 2;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[2] += ctx->r[7];
    ctx->r[6] += ctx->r[1];
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = 0x00200000u;
    ctx->r[3] += ctx->r[7];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[1] |= ctx->r[2];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[1]); ctx->insn_count += 23u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013FB4u;
}

void fn_8C013FB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013FB4u: goto L_8C013FB4;
        case 0x8C013FE0u: goto L_8C013FE0;
        default: sh4_interp_step(ctx); return;
    }
L_8C013FB4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[1] = 0x8C10B374u;
    ctx->r[3] = ctx->r[4];
    ctx->r[14] += ctx->r[3];
    ctx->r[14] <<= 2;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[14] += ctx->r[2];
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 14u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C013FD8; }
    ctx->r[0] = 0x8C10B394u;
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C013FEA;
L_8C013FD8:
    ctx->r[3] = 0x8C013676u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C013FE0u; ctx->r[4] += 0x4u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013FE0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C013FF2; }
    ctx->r[2] = 0x8C10B394u;
    ctx->r[3] = 0x00000008u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C013FEA:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C013FF2:
    ctx->r[0] = 0x00000001u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C013FFAu;
}

void fn_8C013FFA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C013FFAu: goto L_8C013FFA;
        case 0x8C014032u: goto L_8C014032;
        default: sh4_interp_step(ctx); return;
    }
L_8C013FFA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[14] = ctx->r[4];
    ctx->r[1] = 0x8C10B374u;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[3] = ctx->r[4];
    ctx->r[14] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[14] <<= 2;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[14] += ctx->r[2];
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 15u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C014020; }
    ctx->r[0] = 0x8C10B394u;
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C01403C;
L_8C014020:
    ctx->r[3] = 0x8C013676u;
    ctx->r[6] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[7] + 24u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C014032u; ctx->r[4] += 0x4u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C014032:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C014046; }
    ctx->r[2] = 0x8C10B394u;
    ctx->r[3] = 0x00000008u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C01403C:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C014046:
    ctx->r[0] = 0x00000001u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014050u;
}

void fn_8C014050(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C014050:
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[1] = 0x8C10B374u;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[3] = 0x8C012F9Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[2];
    { uint32_t _tgt = ctx->r[3]; ctx->r[15] += 0x4u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01406Au;
}

void fn_8C01406A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01406Au: goto L_8C01406A;
        case 0x8C014086u: goto L_8C014086;
        case 0x8C0140A0u: goto L_8C0140A0;
        case 0x8C0140B0u: goto L_8C0140B0;
        case 0x8C0140C2u: goto L_8C0140C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C01406A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[7]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[14] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[7] = ctx->r[14];
    ctx->pr = 0x8C014086u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->insn_count += 14u; ctx->pc = 0x8C013DDAu; return;
L_8C014086:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C0140CC; } }
L_8C01408C:
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C014098; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0140BA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0140CC;
L_8C014098:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->pr = 0x8C0140A0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->insn_count += 4u; ctx->pc = 0x8C013EF8u; return;
L_8C0140A0:
    ctx->r[2] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14], ctx->r[0]); if (_c) { goto L_8C0140CC; } }
L_8C0140A8:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14]);
    ctx->pr = 0x8C0140B0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 4u; ctx->pc = 0x8C013F86u; return;
L_8C0140B0:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0140BA:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14]);
    ctx->pr = 0x8C0140C2u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 4u; ctx->pc = 0x8C013F86u; return;
L_8C0140C2:
    ctx->r[0] = 0x00000001u;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0140CC:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0140D6u;
}

void recomp_njInitTexture_8C014114(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C014114u: goto L_8C014114;
        case 0x8C014120u: goto L_8C014120;
        default: sh4_interp_step(ctx); return;
    }
L_8C014114:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C013374u;
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C014120u; sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C014120:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] += 0x8u;
    ctx->r[3] = 0x8C01339Eu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01412Cu;
}

void recomp_njExitTexture_8C01412C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01412C:
    ctx->r[3] = 0x8C012F00u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014132u;
}

void fn_8C014132(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C014132:
    ctx->r[2] = 0x8C10B0F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[3] + 40u, ctx->r[4]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01413Cu;
}

void fn_8C014144(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C014144:
    ctx->r[6] = 0x8C10B0F4u;
    ctx->r[3] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] += ctx->r[3];
    ctx->r[4] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 40u);
    ctx->r[3] = 0xFFFFFFC0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += ctx->r[4];
    ctx->r[4] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[4] &= ctx->r[3];
    ctx->r[0] &= 0x3Fu;
    ctx->r[4] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[5] + 4u);
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[4]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 24u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014174u;
}

void fn_8C014174(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C014174u: goto L_8C014174;
        case 0x8C014196u: goto L_8C014196;
        default: sh4_interp_step(ctx); return;
    }
L_8C014174:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01418C; }
    ctx->r[2] = 0x8C10B3ACu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C01418C:
    ctx->r[2] = 0x8C0336A0u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C014196u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C014196:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0141A6; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0141A6:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0141B0u;
}

void fn_8C0141B0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0141B0u: goto L_8C0141B0;
        case 0x8C0141C6u: goto L_8C0141C6;
        case 0x8C0141D6u: goto L_8C0141D6;
        case 0x8C0141E8u: goto L_8C0141E8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0141B0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C033660u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0141C6u; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C0141C6:
    ctx->r[9] = 0x8C0131BEu;
    ctx->r[4] = 0x00000000u;
    ctx->r[8] = 0x8C10B378u;
    ctx->r[11] = ctx->r[4];
    ctx->r[10] = 0x8C10B374u;
    ctx->r[14] = ctx->r[4];
    ctx->r[13] = ctx->r[4];
    ctx->insn_count += 8u; goto L_8C0141EE;
L_8C0141D6:
    ctx->r[12] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[3] = ctx->r[13];
    ctx->r[3] += ctx->r[12];
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0141E8; }
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C0141E8u; ctx->r[4] += ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0141E8:
    ctx->r[13] += 0x18u;
    ctx->r[14] += 0x18u;
    ctx->r[11] += 0x1u;
    ctx->insn_count += 3u;
L_8C0141EE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[8]);
    sh4_set_t(ctx, (int32_t)ctx->r[11] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0141D6u; return; } goto L_8C0141D6; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014206u;
}

void fn_8C01420C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01420C:
    ctx->r[4] = 0x8C10B38Cu;
    ctx->r[5] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    ctx->r[5] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[5]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[5]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01421Eu;
}

void fn_8C014250(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C014250:
    dc_sq_pref(ctx, ctx->r[4]);
    ctx->fr[3] = 1.0f;
    sh4_op_fmov_load_inc(ctx, 4, 0);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    sh4_op_ftrv(ctx, 0);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[5] += 0xcu;
    sh4_op_fmov_store_dec(ctx, 2, 5);
    sh4_op_fmov_store_dec(ctx, 1, 5);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store_dec(ctx, 0, 5); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014268u;
}

void recomp_njPushMatrix_8C01426C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01426C:
    if (!(ctx->fpscr & SH4_FPSCR_SZ)) {
        uint32_t ga = ctx->gbr + 384u;
        if ((ga & 0x5C000003u) == 0x0C000000u && (ga & (DC_RAM_SIZE - 1u)) <= DC_RAM_SIZE - 8u) {
            uint8_t *ram = g_dc_bus.ram;
            const uint32_t mask = DC_RAM_SIZE - 1u;
            uint32_t gao = ga & mask;
            uint32_t r1, r0;
            memcpy(&r1, ram + gao, 4u);
            memcpy(&r0, ram + gao + 4u, 4u);
            if (r1 == r0) {
                if ((r0 & 0xFC000000u) != 0xE0000000u) {
                    ctx->r[1] = r1;
                    ctx->r[0] = 0u;
                    sh4_set_t(ctx, 1u);
                    ctx->insn_count += 8u;
                    ctx->pc = ctx->pr;
                    return;
                }
            } else if ((r0 & 0x5C000003u) == 0x0C000000u && (r0 & mask) <= DC_RAM_SIZE - 64u) {
                memcpy(ctx->xf, ram + (r0 & mask), 64u);
                uint32_t prev = r0 - 0x40u;
                memcpy(ram + gao + 4u, &prev, 4u);
                ctx->r[1] = r1;
                ctx->r[0] = 1u;
                sh4_set_t(ctx, 0u);
                ctx->insn_count += 20u;
                ctx->pc = ctx->pr;
                return;
            }
        }
    }
    ctx->r[0] = sh4_r32(ctx, ctx->gbr + 384u);
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->gbr + 388u);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    dc_sq_pref(ctx, ctx->r[0]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01427C; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01427C:
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 0, 1);
    sh4_op_fmov_load_inc(ctx, 0, 3);
    sh4_op_fmov_load_inc(ctx, 0, 5);
    sh4_op_fmov_load_inc(ctx, 0, 7);
    sh4_op_fmov_load_inc(ctx, 0, 9);
    sh4_op_fmov_load_inc(ctx, 0, 11);
    sh4_op_fmov_load_inc(ctx, 0, 13);
    sh4_op_fmov_load_inc(ctx, 0, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[0] += 0xffffff80u;
    sh4_w32(ctx, ctx->gbr + 388u, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014298u;
}

void recomp_njPopMatrix_8C01429C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01429C:
    if (!(ctx->fpscr & SH4_FPSCR_SZ)) {
        uint32_t ga = ctx->gbr + 388u;
        if ((ga & 0x5C000003u) == 0x0C000000u && (ga & (DC_RAM_SIZE - 1u)) <= DC_RAM_SIZE - 8u) {
            uint8_t *ram = g_dc_bus.ram;
            const uint32_t mask = DC_RAM_SIZE - 1u;
            uint32_t gao = ga & mask;
            uint32_t r0, r1;
            memcpy(&r0, ram + gao, 4u);
            memcpy(&r1, ram + gao + 4u, 4u);
            if (r1 == r0) {
                ctx->r[1] = r1;
                ctx->r[0] = 0u;
                sh4_set_t(ctx, 1u);
                ctx->insn_count += 7u;
                ctx->pc = ctx->pr;
                return;
            }
            uint32_t dst = r0 + 0x40u;
            if ((dst & 0x5C000003u) == 0x0C000000u && (dst & mask) <= DC_RAM_SIZE - 64u) {
                memcpy(ram + gao, &dst, 4u);
                memcpy(ram + (dst & mask), ctx->xf, 64u);
                ctx->r[1] = r1;
                ctx->r[0] = 1u;
                sh4_set_t(ctx, 0u);
                ctx->insn_count += 23u;
                ctx->pc = ctx->pr;
                return;
            }
        }
    }
    ctx->r[0] = sh4_r32(ctx, ctx->gbr + 392u);
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->gbr + 388u);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0142AA; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0142AA:
    ctx->r[0] += 0x40u;
    sh4_w32(ctx, ctx->gbr + 388u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[0], ctx->r[0]);
    ctx->r[0] += 0x20u;
    sh4_w32(ctx, ctx->r[0], ctx->r[0]);
    ctx->r[0] += 0x20u;
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_store_dec(ctx, 15, 0);
    sh4_op_fmov_store_dec(ctx, 13, 0);
    sh4_op_fmov_store_dec(ctx, 11, 0);
    sh4_op_fmov_store_dec(ctx, 9, 0);
    sh4_op_fmov_store_dec(ctx, 7, 0);
    sh4_op_fmov_store_dec(ctx, 5, 0);
    sh4_op_fmov_store_dec(ctx, 3, 0);
    sh4_op_fmov_store_dec(ctx, 1, 0);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0142CEu;
}

void fn_8C0142D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0142D4:
    sh4_op_fmov_store_dec(ctx, 12, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_reg(ctx, 4, 0);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 1, 8);
    sh4_op_fmov_reg(ctx, 1, 9);
    sh4_op_fmov_reg(ctx, 1, 10);
    sh4_op_fmov_reg(ctx, 1, 12);
    sh4_op_fmov_reg(ctx, 2, 13);
    sh4_op_fmov_reg(ctx, 2, 14);
    sh4_op_fmul(ctx, 4, 4);
    sh4_op_fmul(ctx, 1, 8);
    sh4_op_fmul(ctx, 2, 9);
    sh4_op_fmul(ctx, 3, 10);
    sh4_op_fmul(ctx, 2, 12);
    sh4_op_fmul(ctx, 2, 13);
    sh4_op_fmul(ctx, 3, 14);
    ctx->fr[5] = 1.0f;
    ctx->fr[9] = ctx->fr[0] * ctx->fr[3] + ctx->fr[9];
    sh4_op_fadd(ctx, 4, 4);
    sh4_op_fadd(ctx, 8, 8);
    sh4_op_fneg(ctx, 10);
    ctx->fr[10] = ctx->fr[0] * ctx->fr[2] + ctx->fr[10];
    ctx->fr[14] = ctx->fr[0] * ctx->fr[1] + ctx->fr[14];
    sh4_op_fadd(ctx, 13, 13);
    sh4_op_fneg(ctx, 12);
    ctx->fr[12] = ctx->fr[0] * ctx->fr[3] + ctx->fr[12];
    sh4_op_fsub(ctx, 5, 4);
    ctx->fr[11] = 0.0f;
    ctx->fr[15] = 0.0f;
    sh4_op_fadd(ctx, 9, 9);
    sh4_op_fneg(ctx, 10);
    sh4_op_fadd(ctx, 14, 14);
    sh4_op_fadd(ctx, 10, 10);
    sh4_op_fadd(ctx, 4, 8);
    sh4_op_fadd(ctx, 4, 13);
    sh4_op_fneg(ctx, 12);
    sh4_op_fadd(ctx, 12, 12);
    sh4_op_ftrv(ctx, 8);
    sh4_op_ftrv(ctx, 12);
    sh4_op_fmov_store_dec(ctx, 8, 15);
    sh4_op_fmov_reg(ctx, 9, 5);
    sh4_op_fmov_reg(ctx, 10, 6);
    sh4_op_fmov_reg(ctx, 11, 7);
    sh4_op_fmov_reg(ctx, 1, 8);
    sh4_op_fmul(ctx, 3, 8);
    sh4_op_fmov_reg(ctx, 2, 9);
    sh4_op_fmul(ctx, 3, 9);
    sh4_op_fmov_reg(ctx, 3, 10);
    sh4_op_fmul(ctx, 3, 10);
    ctx->fr[8] = ctx->fr[0] * ctx->fr[2] + ctx->fr[8];
    sh4_op_fneg(ctx, 9);
    ctx->fr[9] = ctx->fr[0] * ctx->fr[1] + ctx->fr[9];
    sh4_op_fadd(ctx, 8, 8);
    sh4_op_fadd(ctx, 10, 10);
    sh4_op_fneg(ctx, 9);
    sh4_op_fadd(ctx, 9, 9);
    ctx->fr[11] = 0.0f;
    sh4_op_fadd(ctx, 4, 10);
    sh4_op_fmov_load_inc(ctx, 15, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_ftrv(ctx, 8);
    sh4_op_fmov_reg(ctx, 4, 1);
    sh4_op_fmov_reg(ctx, 6, 3);
    sh4_op_fmov_reg(ctx, 12, 5);
    sh4_op_fmov_reg(ctx, 14, 7);
    sh4_op_fmov_reg(ctx, 8, 9);
    sh4_op_fmov_reg(ctx, 10, 11);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 15, 15);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 12); ctx->insn_count += 78u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014370u;
}

void fn_8C014374(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C014374:
    sh4_op_fmov_store_dec(ctx, 12, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_load_inc(ctx, 4, 0);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 0, 4);
    sh4_op_fmov_reg(ctx, 1, 8);
    sh4_op_fmov_reg(ctx, 1, 9);
    sh4_op_fmov_reg(ctx, 1, 10);
    sh4_op_fmov_reg(ctx, 1, 12);
    sh4_op_fmov_reg(ctx, 2, 13);
    sh4_op_fmov_reg(ctx, 2, 14);
    sh4_op_fmul(ctx, 4, 4);
    sh4_op_fmul(ctx, 1, 8);
    sh4_op_fmul(ctx, 2, 9);
    sh4_op_fmul(ctx, 3, 10);
    sh4_op_fmul(ctx, 2, 12);
    sh4_op_fmul(ctx, 2, 13);
    sh4_op_fmul(ctx, 3, 14);
    ctx->fr[5] = 1.0f;
    ctx->fr[9] = ctx->fr[0] * ctx->fr[3] + ctx->fr[9];
    sh4_op_fadd(ctx, 4, 4);
    sh4_op_fadd(ctx, 8, 8);
    sh4_op_fneg(ctx, 10);
    ctx->fr[10] = ctx->fr[0] * ctx->fr[2] + ctx->fr[10];
    ctx->fr[14] = ctx->fr[0] * ctx->fr[1] + ctx->fr[14];
    sh4_op_fadd(ctx, 13, 13);
    sh4_op_fneg(ctx, 12);
    ctx->fr[12] = ctx->fr[0] * ctx->fr[3] + ctx->fr[12];
    sh4_op_fsub(ctx, 5, 4);
    ctx->fr[11] = 0.0f;
    ctx->fr[15] = 0.0f;
    sh4_op_fadd(ctx, 9, 9);
    sh4_op_fneg(ctx, 10);
    sh4_op_fadd(ctx, 14, 14);
    sh4_op_fadd(ctx, 10, 10);
    sh4_op_fadd(ctx, 4, 8);
    sh4_op_fadd(ctx, 4, 13);
    sh4_op_fneg(ctx, 12);
    sh4_op_fadd(ctx, 12, 12);
    sh4_op_ftrv(ctx, 8);
    sh4_op_ftrv(ctx, 12);
    sh4_op_fmov_store_dec(ctx, 8, 15);
    sh4_op_fmov_reg(ctx, 9, 5);
    sh4_op_fmov_reg(ctx, 10, 6);
    sh4_op_fmov_reg(ctx, 11, 7);
    sh4_op_fmov_reg(ctx, 1, 8);
    sh4_op_fmul(ctx, 3, 8);
    sh4_op_fmov_reg(ctx, 2, 9);
    sh4_op_fmul(ctx, 3, 9);
    sh4_op_fmov_reg(ctx, 3, 10);
    sh4_op_fmul(ctx, 3, 10);
    ctx->fr[8] = ctx->fr[0] * ctx->fr[2] + ctx->fr[8];
    sh4_op_fneg(ctx, 9);
    ctx->fr[9] = ctx->fr[0] * ctx->fr[1] + ctx->fr[9];
    sh4_op_fadd(ctx, 8, 8);
    sh4_op_fadd(ctx, 10, 10);
    sh4_op_fneg(ctx, 9);
    sh4_op_fadd(ctx, 9, 9);
    ctx->fr[11] = 0.0f;
    sh4_op_fadd(ctx, 4, 10);
    sh4_op_fmov_load_inc(ctx, 15, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_ftrv(ctx, 8);
    sh4_op_fmov_reg(ctx, 4, 1);
    sh4_op_fmov_reg(ctx, 6, 3);
    sh4_op_fmov_reg(ctx, 12, 5);
    sh4_op_fmov_reg(ctx, 14, 7);
    sh4_op_fmov_reg(ctx, 8, 9);
    sh4_op_fmov_reg(ctx, 10, 11);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 15, 15);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 12); ctx->insn_count += 79u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014412u;
}

void fn_8C014418(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C014418u: goto L_8C014418;
        case 0x8C014422u: goto L_8C014422;
        default: sh4_interp_step(ctx); return;
    }
L_8C014418:
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[1] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[3] = _v; }
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C014452; }
L_8C014422:
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->fpul = ctx->r[3]; if (_c) { goto L_8C01444E; } }
L_8C014428:
    sh4_op_fsca(ctx, 0);
    ctx->fr[3] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 2, 1);
    ctx->fr[2] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 5);
    sh4_op_fmov_reg(ctx, 1, 4);
    sh4_op_ftrv(ctx, 0);
    sh4_op_fneg(ctx, 4);
    ctx->fr[6] = 0.0f;
    ctx->fr[7] = 0.0f;
    sh4_op_ftrv(ctx, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmov_reg(ctx, 2, 3);
    sh4_op_fmov_reg(ctx, 4, 5);
    sh4_op_fmov_reg(ctx, 6, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->insn_count += 19u;
L_8C01444E:
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0144A8; }
L_8C014452:
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->fpul = ctx->r[2]; if (_c) { goto L_8C01447C; } }
L_8C014458:
    sh4_op_fsca(ctx, 0);
    ctx->fr[3] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 1, 0);
    ctx->fr[1] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 6);
    sh4_op_fmov_reg(ctx, 2, 4);
    sh4_op_fneg(ctx, 2);
    sh4_op_ftrv(ctx, 0);
    ctx->fr[5] = 0.0f;
    ctx->fr[7] = 0.0f;
    sh4_op_ftrv(ctx, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmov_reg(ctx, 2, 3);
    sh4_op_fmov_reg(ctx, 4, 9);
    sh4_op_fmov_reg(ctx, 6, 11);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->insn_count += 18u;
L_8C01447C:
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->fpul = ctx->r[1]; if (_c) { goto L_8C0144A4; } }
L_8C014482:
    sh4_op_fsca(ctx, 0);
    ctx->fr[3] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 2);
    ctx->fr[0] = 0.0f;
    sh4_op_fmov_reg(ctx, 2, 5);
    sh4_op_fmov_reg(ctx, 1, 6);
    sh4_op_fneg(ctx, 5);
    sh4_op_ftrv(ctx, 0);
    ctx->fr[4] = 0.0f;
    ctx->fr[7] = 0.0f;
    sh4_op_ftrv(ctx, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 0, 5);
    sh4_op_fmov_reg(ctx, 2, 7);
    sh4_op_fmov_reg(ctx, 4, 9);
    sh4_op_fmov_reg(ctx, 6, 11);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->insn_count += 17u;
L_8C0144A4:
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C014422u; return; } goto L_8C014422; }
L_8C0144A8:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0144ACu;
}

void fn_8C0144B0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0144B0:
    sh4_op_fmov_load_inc(ctx, 4, 4);
    sh4_op_fmov_load_inc(ctx, 4, 5);
    sh4_op_fmov_load_inc(ctx, 4, 6);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmul(ctx, 4, 0);
    sh4_op_fmov_reg(ctx, 3, 2);
    sh4_op_fmul(ctx, 4, 1);
    sh4_op_fmov_reg(ctx, 5, 8);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmov_reg(ctx, 7, 10);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmul(ctx, 5, 8);
    sh4_op_fmov_reg(ctx, 2, 3);
    sh4_op_fmul(ctx, 5, 9);
    sh4_op_fmov_reg(ctx, 9, 0);
    sh4_op_fmul(ctx, 5, 10);
    sh4_op_fmov_reg(ctx, 11, 2);
    sh4_op_fmul(ctx, 5, 11);
    sh4_op_fmov_reg(ctx, 8, 5);
    sh4_op_fmul(ctx, 6, 0);
    sh4_op_fmov_reg(ctx, 10, 7);
    sh4_op_fmul(ctx, 6, 1);
    sh4_op_fmul(ctx, 6, 2);
    sh4_op_fmul(ctx, 6, 3);
    sh4_op_fmov_reg(ctx, 0, 9);
    sh4_op_fmov_reg(ctx, 2, 11);
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 30u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0144ECu;
}

void fn_8C0144F0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0144F0:
    sh4_op_fmov_load_inc(ctx, 4, 4);
    sh4_op_fmov_load_inc(ctx, 4, 5);
    sh4_op_fmov_load_inc(ctx, 4, 6);
    ctx->fr[7] = 1.0f;
    sh4_op_ftrv(ctx, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 4, 13);
    sh4_op_fmov_reg(ctx, 6, 15);
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014504u;
}

void fn_8C014508(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C014508:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 1.0f; if (_c) { goto L_8C014520; } }
L_8C014514:
    ctx->r[6] += 0xcu;
    sh4_op_ftrv(ctx, 0);
    sh4_op_fmov_store_dec(ctx, 2, 6);
    sh4_op_fmov_store_dec(ctx, 1, 6);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store_dec(ctx, 0, 6); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C014520:
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[4], 4);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 5);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 6);
    ctx->r[0] = 0x00000030u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 7);
    sh4_op_fipr(ctx, 0, 4);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 8);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 9);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 10);
    ctx->r[0] = 0x00000034u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 11);
    sh4_op_fmov_store(ctx, ctx->r[6], 7);
    sh4_op_fipr(ctx, 0, 8);
    ctx->r[6] += 0x4u;
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 4);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 5);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 6);
    ctx->r[0] = 0x00000038u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 7);
    sh4_op_fmov_store(ctx, ctx->r[6], 11);
    sh4_op_fipr(ctx, 0, 4);
    ctx->r[6] += 0x4u;
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store(ctx, ctx->r[6], 7); ctx->insn_count += 32u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014560u;
}

void fn_8C014564(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C014564:
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C014574; } }
L_8C014570:
    sh4_op_ftrv(ctx, 0);
    ctx->insn_count += 2u; goto L_8C0145AA;
L_8C014574:
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[4], 4);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 5);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 6);
    ctx->fr[7] = 0.0f;
    sh4_op_fipr(ctx, 0, 4);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 8);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 9);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 10);
    ctx->fr[11] = 0.0f;
    sh4_op_fipr(ctx, 0, 8);
    sh4_op_fmov_reg(ctx, 7, 10);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 4);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 5);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 6);
    ctx->fr[7] = 0.0f;
    sh4_op_fipr(ctx, 0, 4);
    sh4_op_fmov_reg(ctx, 10, 0);
    sh4_op_fmov_reg(ctx, 11, 1);
    sh4_op_fmov_reg(ctx, 7, 2);
    ctx->insn_count += 27u;
L_8C0145AA:
    ctx->r[6] += 0xcu;
    sh4_op_fmov_store_dec(ctx, 2, 6);
    sh4_op_fmov_store_dec(ctx, 1, 6);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store_dec(ctx, 0, 6); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0145B4u;
}

void fn_8C0145B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0145B8:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C014660; }
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 0);
    sh4_op_fmov_reg(ctx, 11, 2);
    sh4_op_fmov_reg(ctx, 13, 4);
    sh4_op_fmov_reg(ctx, 15, 6);
    sh4_op_fmov_reg(ctx, 9, 8);
    sh4_op_fmov_reg(ctx, 11, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 7, 10);
    sh4_op_fmul(ctx, 6, 3);
    sh4_op_fsub(ctx, 3, 10);
    sh4_op_fmul(ctx, 6, 9);
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fsub(ctx, 2, 9);
    sh4_op_fmul(ctx, 4, 11);
    sh4_op_fmul(ctx, 7, 0);
    sh4_op_fsub(ctx, 0, 11);
    sh4_op_fmul(ctx, 5, 8);
    sh4_op_fmul(ctx, 4, 1);
    sh4_op_fsub(ctx, 1, 8);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 0);
    sh4_op_fmov_reg(ctx, 11, 2);
    sh4_op_fmov_reg(ctx, 13, 4);
    sh4_op_fmov_reg(ctx, 15, 6);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 3, 5);
    sh4_op_fmul(ctx, 0, 6);
    sh4_op_fmul(ctx, 1, 7);
    sh4_op_fmul(ctx, 2, 4);
    sh4_op_fmov_reg(ctx, 5, 0);
    sh4_op_fmov_reg(ctx, 6, 1);
    sh4_op_fmov_reg(ctx, 7, 2);
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fsub(ctx, 2, 5);
    sh4_op_fsub(ctx, 3, 6);
    sh4_op_fsub(ctx, 0, 7);
    sh4_op_fsub(ctx, 1, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 5, 0);
    sh4_op_fmov_reg(ctx, 5, 2);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 2, 7);
    sh4_op_fmul(ctx, 10, 2);
    sh4_op_fmul(ctx, 9, 0);
    sh4_op_fmul(ctx, 3, 10);
    sh4_op_fmul(ctx, 11, 1);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fadd(ctx, 1, 7);
    sh4_op_fadd(ctx, 0, 3);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 7, 0);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmul(ctx, 1, 11);
    sh4_op_fmul(ctx, 0, 5);
    sh4_op_fmul(ctx, 8, 1);
    sh4_op_fadd(ctx, 10, 5);
    sh4_op_fadd(ctx, 11, 2);
    sh4_op_fadd(ctx, 1, 3);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 7, 0);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmul(ctx, 0, 9);
    sh4_op_fmul(ctx, 1, 6);
    sh4_op_fmul(ctx, 8, 0);
    sh4_op_fadd(ctx, 9, 5);
    sh4_op_fadd(ctx, 6, 2);
    sh4_op_fadd(ctx, 7, 0);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 6);
    sh4_op_fmov_reg(ctx, 3, 8);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 6, 5);
    sh4_op_fmul(ctx, 7, 2);
    sh4_op_fmul(ctx, 8, 0);
    sh4_op_fmul(ctx, 9, 3);
    sh4_op_fsub(ctx, 2, 5);
    sh4_op_fsub(ctx, 3, 0);
    { uint32_t _tgt = ctx->pr; sh4_op_fadd(ctx, 5, 0); ctx->insn_count += 82u; ctx->pc = _tgt; return; }
L_8C014660:
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += 0x20u;
    sh4_op_fmov_load_inc(ctx, 1, 0);
    sh4_op_fmov_load_inc(ctx, 1, 1);
    sh4_op_fmov_load_inc(ctx, 1, 2);
    sh4_op_fmov_load_inc(ctx, 1, 3);
    sh4_op_fmov_load_inc(ctx, 1, 4);
    sh4_op_fmov_load_inc(ctx, 1, 5);
    sh4_op_fmov_load_inc(ctx, 1, 6);
    sh4_op_fmov_load_inc(ctx, 1, 7);
    sh4_op_fmov_reg(ctx, 0, 8);
    sh4_op_fmov_reg(ctx, 1, 9);
    sh4_op_fmov_reg(ctx, 2, 10);
    sh4_op_fmov_reg(ctx, 3, 11);
    sh4_op_fmul(ctx, 7, 10);
    sh4_op_fmul(ctx, 6, 3);
    sh4_op_fsub(ctx, 3, 10);
    sh4_op_fmul(ctx, 6, 9);
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fsub(ctx, 2, 9);
    sh4_op_fmul(ctx, 4, 11);
    sh4_op_fmul(ctx, 7, 0);
    sh4_op_fsub(ctx, 0, 11);
    sh4_op_fmul(ctx, 5, 8);
    sh4_op_fmul(ctx, 4, 1);
    sh4_op_fsub(ctx, 1, 8);
    ctx->r[1] += 0xffffffe0u;
    sh4_op_fmov_load_inc(ctx, 1, 0);
    sh4_op_fmov_load_inc(ctx, 1, 1);
    sh4_op_fmov_load_inc(ctx, 1, 2);
    sh4_op_fmov_load_inc(ctx, 1, 3);
    sh4_op_fmov_load_inc(ctx, 1, 4);
    sh4_op_fmov_load_inc(ctx, 1, 5);
    sh4_op_fmov_load_inc(ctx, 1, 6);
    sh4_op_fmov_load_inc(ctx, 1, 7);
    sh4_op_fmul(ctx, 3, 5);
    sh4_op_fmul(ctx, 0, 6);
    sh4_op_fmul(ctx, 1, 7);
    sh4_op_fmul(ctx, 2, 4);
    sh4_op_fmov_reg(ctx, 5, 0);
    sh4_op_fmov_reg(ctx, 6, 1);
    sh4_op_fmov_reg(ctx, 7, 2);
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fsub(ctx, 2, 5);
    sh4_op_fsub(ctx, 3, 6);
    sh4_op_fsub(ctx, 0, 7);
    sh4_op_fsub(ctx, 1, 4);
    ctx->r[1] += 0xffffffd0u;
    sh4_op_fmov_load_inc(ctx, 1, 0);
    sh4_op_fmov_load_inc(ctx, 1, 1);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 1, 3);
    sh4_op_fmul(ctx, 2, 7);
    sh4_op_fmul(ctx, 10, 2);
    sh4_op_fmul(ctx, 9, 0);
    sh4_op_fmul(ctx, 3, 10);
    sh4_op_fmul(ctx, 11, 1);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fadd(ctx, 1, 7);
    sh4_op_fadd(ctx, 0, 3);
    sh4_op_fmov_load_inc(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmul(ctx, 1, 11);
    sh4_op_fmul(ctx, 0, 5);
    sh4_op_fmul(ctx, 8, 1);
    sh4_op_fadd(ctx, 10, 5);
    sh4_op_fadd(ctx, 11, 2);
    sh4_op_fadd(ctx, 1, 3);
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmul(ctx, 0, 9);
    sh4_op_fmul(ctx, 1, 6);
    sh4_op_fmul(ctx, 8, 0);
    sh4_op_fadd(ctx, 9, 5);
    sh4_op_fadd(ctx, 6, 2);
    sh4_op_fadd(ctx, 7, 0);
    sh4_op_fmov_load_inc(ctx, 4, 6);
    sh4_op_fmov_load_inc(ctx, 4, 7);
    sh4_op_fmov_load_inc(ctx, 4, 8);
    sh4_op_fmov_load_inc(ctx, 4, 9);
    sh4_op_fmul(ctx, 6, 5);
    sh4_op_fmul(ctx, 7, 2);
    sh4_op_fmul(ctx, 8, 0);
    sh4_op_fmul(ctx, 9, 3);
    sh4_op_fsub(ctx, 2, 5);
    sh4_op_fsub(ctx, 3, 0);
    { uint32_t _tgt = ctx->pr; sh4_op_fadd(ctx, 5, 0); ctx->insn_count += 88u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014710u;
}

void fn_8C014714(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C014714:
    ctx->r[4] += 0x40u;
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_fmov_store_dec(ctx, 15, 4);
    sh4_op_fmov_store_dec(ctx, 14, 4);
    sh4_op_fmov_store_dec(ctx, 13, 4);
    sh4_op_fmov_store_dec(ctx, 12, 4);
    sh4_op_fmov_store_dec(ctx, 11, 4);
    sh4_op_fmov_store_dec(ctx, 10, 4);
    sh4_op_fmov_store_dec(ctx, 9, 4);
    sh4_op_fmov_store_dec(ctx, 8, 4);
    sh4_op_fmov_store_dec(ctx, 7, 4);
    sh4_op_fmov_store_dec(ctx, 6, 4);
    sh4_op_fmov_store_dec(ctx, 5, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 3, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    /* nop */
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 22u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014740u;
}

void fn_8C014740(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C014740:
    ctx->r[5] += 0xcu;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C014750; }
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 13, 0);
    sh4_op_fmov_reg(ctx, 15, 2);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->insn_count += 5u; goto L_8C014758;
L_8C014750:
    ctx->r[4] += 0x30u;
    sh4_op_fmov_load_inc(ctx, 4, 0);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    ctx->insn_count += 4u;
L_8C014758:
    sh4_op_fmov_store_dec(ctx, 2, 5);
    sh4_op_fmov_store_dec(ctx, 1, 5);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store_dec(ctx, 0, 5); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C014760u;
}

void recomp_njInitMatrix_8C014764(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C014764u: goto L_8C014764;
        case 0x8C014794u: goto L_8C014794;
        default: sh4_interp_step(ctx); return;
    }
L_8C014764:
    ctx->r[5] <<= 2;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[5] <<= 2;
    ctx->r[14] = ctx->r[4];
    ctx->r[6] = 0xFFFFFFE0u;
    ctx->r[5] <<= 2;
    ctx->r[14] += 0x1fu;
    ctx->r[5] += ctx->r[4];
    ctx->r[14] &= ctx->r[6];
    ctx->r[5] -= ctx->r[14];
    ctx->r[0] = ctx->r[14];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = ctx->r[5];
    ctx->r[4] &= ctx->r[6];
    sh4_w32(ctx, ctx->gbr + 384u, ctx->r[0]);
    sh4_w32(ctx, ctx->gbr + 388u, ctx->r[0]);
    ctx->r[0] += ctx->r[4];
    ctx->r[0] += 0xffffffc0u;
    sh4_w32(ctx, ctx->gbr + 392u, ctx->r[0]);
    ctx->r[3] = 0x8C04E998u;
    ctx->r[6] = 0x00000010u;
    ctx->r[5] = 0x8C0CF560u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C014794u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 24u; ctx->pc = _tgt; return; }
L_8C014794:
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_fmov_load_inc(ctx, 14, 0);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    sh4_op_fmov_load_inc(ctx, 14, 1);
    sh4_op_fmov_load_inc(ctx, 14, 2);
    sh4_op_fmov_load_inc(ctx, 14, 3);
    sh4_op_fmov_load_inc(ctx, 14, 4);
    sh4_op_fmov_load_inc(ctx, 14, 5);
    sh4_op_fmov_load_inc(ctx, 14, 6);
    sh4_op_fmov_load_inc(ctx, 14, 7);
    sh4_op_fmov_load_inc(ctx, 14, 8);
    sh4_op_fmov_load_inc(ctx, 14, 9);
    sh4_op_fmov_load_inc(ctx, 14, 10);
    sh4_op_fmov_load_inc(ctx, 14, 11);
    sh4_op_fmov_load_inc(ctx, 14, 12);
    sh4_op_fmov_load_inc(ctx, 14, 13);
    sh4_op_fmov_load_inc(ctx, 14, 14);
    sh4_op_fmov_load_inc(ctx, 14, 15);
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0147BEu;
}

void fn_8C0147C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0147C8:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] += 0xffffffe8u;
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[7] = ctx->r[4];
    ctx->r[7] += 0x4u;
    ctx->r[4] = ctx->r[5];
    sh4_op_fmov_store(ctx, ctx->r[15], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[7], 3);
    ctx->r[4] += 0x4u;
    ctx->fr[5] = 1.0f;
    sh4_op_fsub(ctx, 4, 5);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[7], 7);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[7], 9);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 8);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 10);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 14);
    sh4_op_fmov_load(ctx, ctx->r[15], 11);
    sh4_op_fmov_load(ctx, ctx->r[4], 6);
    sh4_op_fmul(ctx, 5, 14);
    sh4_op_fmov_reg(ctx, 4, 13);
    sh4_op_fmul(ctx, 5, 11);
    sh4_op_fmov_reg(ctx, 4, 15);
    sh4_op_fmul(ctx, 6, 13);
    sh4_op_fmul(ctx, 3, 15);
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fmul(ctx, 8, 2);
    sh4_op_fmov_reg(ctx, 9, 1);
    sh4_op_fmul(ctx, 5, 1);
    sh4_op_fmov_reg(ctx, 4, 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fmov_reg(ctx, 7, 12);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[15], 3);
    sh4_op_fmul(ctx, 6, 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_reg(ctx, 8, 0);
    ctx->fr[3] = 0.0f;
    ctx->fr[2] = ctx->fr[0] * ctx->fr[7] + ctx->fr[2];
    sh4_op_fmov_reg(ctx, 10, 0);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[9] + ctx->fr[2];
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 65u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmul(ctx, 5, 12); if (_c) { goto L_8C014864; } }
L_8C01484A:
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_reg(ctx, 11, 4);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    sh4_op_fadd(ctx, 15, 4);
    sh4_op_fmov_reg(ctx, 12, 8);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_reg(ctx, 14, 5);
    sh4_op_fadd(ctx, 2, 8);
    sh4_op_fadd(ctx, 13, 5);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmov_reg(ctx, 1, 6);
    sh4_op_fadd(ctx, 3, 6);
    ctx->insn_count += 13u; goto L_8C01487C;
L_8C014864:
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_reg(ctx, 12, 8);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmov_reg(ctx, 1, 6);
    sh4_op_fsub(ctx, 2, 8);
    sh4_op_fmov_reg(ctx, 14, 5);
    sh4_op_fsub(ctx, 3, 6);
    sh4_op_fmov_reg(ctx, 11, 4);
    sh4_op_fsub(ctx, 13, 5);
    sh4_op_fsub(ctx, 15, 4);
    ctx->insn_count += 12u;
L_8C01487C:
    sh4_op_fmov_reg(ctx, 5, 3);
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fmov_reg(ctx, 4, 0);
    ctx->r[0] = 0x00000004u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[4] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 8, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[8] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[6] + ctx->fr[3];
    ctx->fr[3] = 1.0f / sqrtf(ctx->fr[3]);
    sh4_op_fmov_reg(ctx, 3, 7);
    sh4_op_fmul(ctx, 7, 5);
    sh4_op_fmul(ctx, 7, 8);
    sh4_op_fmul(ctx, 7, 6);
    sh4_op_fmul(ctx, 7, 4);
    sh4_op_fmov_store(ctx, ctx->r[6], 4);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 5);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 8);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[6], 6);
    ctx->r[15] += 0x18u;
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 27u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0148B2u;
}

void fn_8C0148B4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0148B4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = 0x8C0145B8u;
    ctx->insn_count += 2u; ctx->pc = 0x8C0148B8u; return;
    ctx->pc = 0x8C0148B8u;
}

void fn_8C0148B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0148B8u: goto L_8C0148B8;
        case 0x8C0148BEu: goto L_8C0148BE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0148B8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0148BEu; ctx->r[14] = ctx->r[4]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0148BE:
    ctx->fr[1] = 0.0f;
    sh4_op_fcmp_eq(ctx, 0, 1);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C014916; }
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->r[0] = 0x8C0148ECu;
    ctx->r[4] = ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 4, 5); if (_c) { goto L_8C0148F0; } }
L_8C0148D0:
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 4, 1);
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 4, 5);
    sh4_op_fmov_reg(ctx, 4, 7);
    sh4_op_fmov_reg(ctx, 4, 9);
    sh4_op_fmov_reg(ctx, 4, 11);
    sh4_op_fmov_reg(ctx, 4, 13);
    sh4_op_fmov_reg(ctx, 4, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 12u; goto L_8C0150AC;
L_8C0148F0:
    ctx->r[4] += 0x40u;
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 19u; goto L_8C0150AC;
L_8C014916:
    ctx->fr[1] = 1.0f;
    sh4_op_fdiv(ctx, 0, 1);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->fpul = sh4_f2u(ctx->fr[1]);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_store_dec(ctx, 14, 15); if (_c) { goto L_8C01492A; } }
L_8C014926:
    /* nop */
    ctx->insn_count += 2u; goto L_8C014C9E;
L_8C01492A:
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 0);
    sh4_op_fmov_reg(ctx, 11, 2);
    sh4_op_fmov_reg(ctx, 13, 4);
    sh4_op_fmov_reg(ctx, 15, 6);
    sh4_op_fmov_reg(ctx, 5, 8);
    sh4_op_fmov_reg(ctx, 7, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 2, 4);
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fmul(ctx, 7, 4);
    sh4_op_fmul(ctx, 3, 5);
    sh4_op_fmul(ctx, 6, 1);
    sh4_op_fmul(ctx, 7, 0);
    sh4_op_fmul(ctx, 6, 3);
    sh4_op_fmov_reg(ctx, 9, 6);
    sh4_op_fmov_reg(ctx, 10, 7);
    sh4_op_fmul(ctx, 4, 6);
    sh4_op_fmul(ctx, 5, 7);
    sh4_op_fmul(ctx, 0, 10);
    sh4_op_fadd(ctx, 7, 6);
    sh4_op_fmul(ctx, 3, 9);
    sh4_op_fmov_reg(ctx, 11, 7);
    sh4_op_fmul(ctx, 1, 11);
    sh4_op_fmul(ctx, 2, 7);
    sh4_op_fadd(ctx, 11, 6);
    sh4_op_fsub(ctx, 7, 6);
    sh4_op_fsub(ctx, 10, 6);
    sh4_op_fsub(ctx, 9, 6);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 8);
    sh4_op_fmov_reg(ctx, 3, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 8);
    sh4_op_fmul(ctx, 10, 5);
    sh4_op_fmul(ctx, 4, 8);
    sh4_op_fmul(ctx, 11, 1);
    sh4_op_fmul(ctx, 10, 0);
    sh4_op_fmul(ctx, 11, 2);
    sh4_op_fmul(ctx, 3, 9);
    sh4_op_fadd(ctx, 8, 5);
    sh4_op_fadd(ctx, 5, 1);
    sh4_op_fsub(ctx, 2, 1);
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fsub(ctx, 9, 1);
    sh4_op_fmov_reg(ctx, 6, 0);
    sh4_op_fneg(ctx, 1);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 6);
    sh4_op_fmov_reg(ctx, 11, 8);
    sh4_op_fmov_reg(ctx, 13, 10);
    sh4_op_fmov_reg(ctx, 15, 12);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 10, 9);
    sh4_op_fmul(ctx, 6, 12);
    sh4_op_fmov_reg(ctx, 9, 2);
    sh4_op_fmul(ctx, 10, 8);
    sh4_op_fmov_reg(ctx, 12, 5);
    sh4_op_fmul(ctx, 13, 6);
    sh4_op_fmov_reg(ctx, 8, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 5, 8);
    sh4_op_fmov_reg(ctx, 7, 10);
    sh4_op_fmov_reg(ctx, 7, 12);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 8, 9);
    sh4_op_fmul(ctx, 2, 12);
    sh4_op_fmul(ctx, 4, 9);
    sh4_op_fmul(ctx, 5, 13);
    sh4_op_fmul(ctx, 7, 11);
    sh4_op_fmul(ctx, 6, 10);
    sh4_op_fmul(ctx, 3, 8);
    sh4_op_fadd(ctx, 12, 9);
    sh4_op_fadd(ctx, 13, 9);
    sh4_op_fsub(ctx, 11, 9);
    sh4_op_fsub(ctx, 10, 9);
    sh4_op_fsub(ctx, 8, 9);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 10);
    sh4_op_fmov_reg(ctx, 3, 12);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fneg(ctx, 9);
    sh4_op_fmul(ctx, 10, 4);
    sh4_op_fmul(ctx, 12, 2);
    sh4_op_fmul(ctx, 13, 5);
    sh4_op_fmul(ctx, 12, 6);
    sh4_op_fmul(ctx, 13, 7);
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fadd(ctx, 2, 4);
    sh4_op_fadd(ctx, 5, 4);
    sh4_op_fneg(ctx, 3);
    sh4_op_fsub(ctx, 7, 4);
    sh4_op_fmov_reg(ctx, 9, 2);
    sh4_op_fsub(ctx, 6, 4);
    sh4_op_fadd(ctx, 4, 3);
    ctx->fr[4] = sh4_u2f(ctx->fpul);
    sh4_op_fmul(ctx, 4, 0);
    sh4_op_fmul(ctx, 4, 1);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 0, 15);
    sh4_op_fmov_store_dec(ctx, 1, 15);
    sh4_op_fmov_store_dec(ctx, 2, 15);
    sh4_op_fmov_store_dec(ctx, 3, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 0);
    sh4_op_fmov_reg(ctx, 11, 2);
    sh4_op_fmov_reg(ctx, 13, 4);
    sh4_op_fmov_reg(ctx, 15, 6);
    sh4_op_fmov_reg(ctx, 5, 8);
    sh4_op_fmov_reg(ctx, 7, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 2);
    sh4_op_fmov_reg(ctx, 5, 6);
    sh4_op_fmul(ctx, 7, 1);
    sh4_op_fmul(ctx, 0, 7);
    sh4_op_fmul(ctx, 5, 0);
    sh4_op_fmul(ctx, 3, 5);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmov_reg(ctx, 7, 4);
    sh4_op_fmov_reg(ctx, 11, 12);
    sh4_op_fmov_reg(ctx, 8, 6);
    sh4_op_fmov_reg(ctx, 9, 7);
    sh4_op_fmul(ctx, 1, 6);
    sh4_op_fmul(ctx, 3, 7);
    sh4_op_fmul(ctx, 0, 12);
    sh4_op_fadd(ctx, 7, 6);
    sh4_op_fmul(ctx, 2, 11);
    sh4_op_fadd(ctx, 12, 6);
    sh4_op_fmul(ctx, 4, 9);
    sh4_op_fsub(ctx, 11, 6);
    sh4_op_fmul(ctx, 5, 8);
    sh4_op_fsub(ctx, 9, 6);
    sh4_op_fsub(ctx, 8, 6);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 8);
    sh4_op_fmov_reg(ctx, 3, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 8, 1);
    sh4_op_fmov_reg(ctx, 11, 10);
    sh4_op_fmul(ctx, 9, 3);
    sh4_op_fmul(ctx, 0, 10);
    sh4_op_fadd(ctx, 3, 1);
    sh4_op_fmul(ctx, 2, 11);
    sh4_op_fadd(ctx, 10, 1);
    sh4_op_fmul(ctx, 9, 4);
    sh4_op_fsub(ctx, 11, 1);
    sh4_op_fmul(ctx, 8, 5);
    sh4_op_fsub(ctx, 4, 1);
    sh4_op_fsub(ctx, 5, 1);
    sh4_op_fmov_reg(ctx, 6, 3);
    sh4_op_fneg(ctx, 1);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 4);
    sh4_op_fmov_reg(ctx, 11, 6);
    sh4_op_fmov_reg(ctx, 13, 8);
    sh4_op_fmov_reg(ctx, 15, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 10, 5);
    sh4_op_fmul(ctx, 6, 8);
    sh4_op_fmul(ctx, 10, 4);
    sh4_op_fmov_reg(ctx, 8, 7);
    sh4_op_fmul(ctx, 9, 6);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 5, 8);
    sh4_op_fmov_reg(ctx, 7, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 8, 11);
    sh4_op_fmov_reg(ctx, 9, 12);
    sh4_op_fmov_reg(ctx, 10, 13);
    sh4_op_fmul(ctx, 5, 11);
    sh4_op_fmul(ctx, 7, 12);
    sh4_op_fmul(ctx, 0, 13);
    sh4_op_fadd(ctx, 11, 12);
    sh4_op_fmul(ctx, 2, 10);
    sh4_op_fadd(ctx, 13, 12);
    sh4_op_fmul(ctx, 4, 9);
    sh4_op_fsub(ctx, 10, 12);
    sh4_op_fmul(ctx, 6, 8);
    sh4_op_fsub(ctx, 9, 12);
    sh4_op_fsub(ctx, 8, 12);
    sh4_op_fneg(ctx, 12);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 8);
    sh4_op_fmov_reg(ctx, 3, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 8, 5);
    sh4_op_fmul(ctx, 9, 7);
    sh4_op_fmul(ctx, 10, 0);
    sh4_op_fadd(ctx, 7, 5);
    sh4_op_fmul(ctx, 10, 2);
    sh4_op_fadd(ctx, 5, 0);
    sh4_op_fmul(ctx, 9, 4);
    sh4_op_fsub(ctx, 2, 0);
    sh4_op_fmul(ctx, 8, 6);
    sh4_op_fsub(ctx, 4, 0);
    sh4_op_fsub(ctx, 6, 0);
    ctx->fr[8] = sh4_u2f(ctx->fpul);
    sh4_op_fmul(ctx, 8, 3);
    sh4_op_fmul(ctx, 8, 1);
    sh4_op_fmul(ctx, 8, 12);
    sh4_op_fmul(ctx, 8, 0);
    sh4_op_fmov_store_dec(ctx, 3, 15);
    sh4_op_fmov_store_dec(ctx, 1, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    sh4_op_fmov_store_dec(ctx, 0, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 3, 2);
    sh4_op_fmov_reg(ctx, 5, 4);
    sh4_op_fmov_reg(ctx, 7, 6);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 7, 4);
    sh4_op_fmul(ctx, 6, 0);
    sh4_op_fmul(ctx, 2, 4);
    sh4_op_fmul(ctx, 7, 1);
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fmul(ctx, 3, 5);
    sh4_op_fmul(ctx, 6, 3);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 13, 6);
    sh4_op_fmov_reg(ctx, 15, 8);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 6);
    sh4_op_fmov_reg(ctx, 7, 10);
    sh4_op_fmov_reg(ctx, 8, 11);
    sh4_op_fmul(ctx, 0, 6);
    sh4_op_fmul(ctx, 4, 7);
    sh4_op_fmul(ctx, 5, 8);
    sh4_op_fadd(ctx, 7, 6);
    sh4_op_fmul(ctx, 3, 10);
    sh4_op_fadd(ctx, 8, 6);
    sh4_op_fmul(ctx, 2, 9);
    sh4_op_fsub(ctx, 10, 6);
    sh4_op_fmul(ctx, 1, 11);
    sh4_op_fsub(ctx, 9, 6);
    sh4_op_fsub(ctx, 11, 6);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 8);
    sh4_op_fmov_reg(ctx, 11, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 8);
    sh4_op_fmov_reg(ctx, 9, 12);
    sh4_op_fmul(ctx, 11, 0);
    sh4_op_fmul(ctx, 4, 8);
    sh4_op_fmul(ctx, 10, 5);
    sh4_op_fadd(ctx, 8, 0);
    sh4_op_fmul(ctx, 3, 9);
    sh4_op_fadd(ctx, 5, 0);
    sh4_op_fmul(ctx, 11, 2);
    sh4_op_fsub(ctx, 9, 0);
    sh4_op_fmul(ctx, 10, 1);
    sh4_op_fsub(ctx, 2, 0);
    sh4_op_fsub(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fmov_reg(ctx, 6, 1);
    sh4_op_fneg(ctx, 0);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 4);
    sh4_op_fmov_reg(ctx, 3, 6);
    sh4_op_fmov_reg(ctx, 5, 8);
    sh4_op_fmov_reg(ctx, 7, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 8, 7);
    sh4_op_fmul(ctx, 8, 6);
    sh4_op_fmul(ctx, 4, 10);
    sh4_op_fmul(ctx, 11, 4);
    sh4_op_fmov_reg(ctx, 10, 5);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 13, 8);
    sh4_op_fmov_reg(ctx, 15, 10);
    sh4_op_fmov_reg(ctx, 15, 12);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 8, 9);
    sh4_op_fmul(ctx, 5, 11);
    sh4_op_fmul(ctx, 2, 8);
    sh4_op_fmul(ctx, 7, 10);
    sh4_op_fadd(ctx, 11, 8);
    sh4_op_fmul(ctx, 3, 9);
    sh4_op_fadd(ctx, 10, 8);
    sh4_op_fmul(ctx, 6, 13);
    sh4_op_fsub(ctx, 9, 8);
    sh4_op_fmul(ctx, 4, 12);
    sh4_op_fsub(ctx, 13, 8);
    sh4_op_fsub(ctx, 12, 8);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 10);
    sh4_op_fmov_reg(ctx, 11, 12);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fneg(ctx, 8);
    sh4_op_fmul(ctx, 13, 5);
    sh4_op_fmul(ctx, 10, 2);
    sh4_op_fmul(ctx, 12, 7);
    sh4_op_fadd(ctx, 5, 2);
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fadd(ctx, 7, 2);
    sh4_op_fmul(ctx, 13, 6);
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmul(ctx, 12, 4);
    sh4_op_fsub(ctx, 6, 2);
    sh4_op_fmov_reg(ctx, 8, 3);
    sh4_op_fsub(ctx, 4, 2);
    ctx->fr[4] = sh4_u2f(ctx->fpul);
    sh4_op_fmul(ctx, 4, 1);
    sh4_op_fmul(ctx, 4, 0);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmov_store_dec(ctx, 1, 15);
    sh4_op_fmov_store_dec(ctx, 0, 15);
    sh4_op_fmov_store_dec(ctx, 3, 15);
    sh4_op_fmov_store_dec(ctx, 2, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 3, 2);
    sh4_op_fmov_reg(ctx, 5, 4);
    sh4_op_fmov_reg(ctx, 7, 6);
    sh4_op_fmov_reg(ctx, 1, 8);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 3, 2);
    sh4_op_fmul(ctx, 7, 8);
    sh4_op_fmul(ctx, 5, 0);
    sh4_op_fmul(ctx, 7, 1);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fmul(ctx, 9, 4);
    sh4_op_fmov_reg(ctx, 8, 5);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 13, 6);
    sh4_op_fmov_reg(ctx, 15, 8);
    sh4_op_fmov_reg(ctx, 13, 10);
    sh4_op_fmov_reg(ctx, 15, 12);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 0, 9);
    sh4_op_fmul(ctx, 1, 6);
    sh4_op_fmul(ctx, 2, 7);
    sh4_op_fadd(ctx, 9, 6);
    sh4_op_fmul(ctx, 3, 10);
    sh4_op_fadd(ctx, 7, 6);
    sh4_op_fmul(ctx, 4, 13);
    sh4_op_fsub(ctx, 10, 6);
    sh4_op_fmul(ctx, 5, 11);
    sh4_op_fsub(ctx, 13, 6);
    sh4_op_fsub(ctx, 11, 6);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 8);
    sh4_op_fmov_reg(ctx, 11, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 11, 10);
    sh4_op_fmul(ctx, 8, 1);
    sh4_op_fmul(ctx, 0, 10);
    sh4_op_fmul(ctx, 9, 2);
    sh4_op_fadd(ctx, 10, 1);
    sh4_op_fmul(ctx, 3, 8);
    sh4_op_fadd(ctx, 2, 1);
    sh4_op_fmul(ctx, 4, 11);
    sh4_op_fsub(ctx, 8, 1);
    sh4_op_fmul(ctx, 9, 5);
    sh4_op_fsub(ctx, 11, 1);
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fsub(ctx, 5, 1);
    sh4_op_fmov_reg(ctx, 6, 2);
    sh4_op_fneg(ctx, 1);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 4);
    sh4_op_fmov_reg(ctx, 3, 6);
    sh4_op_fmov_reg(ctx, 5, 8);
    sh4_op_fmov_reg(ctx, 7, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 10, 5);
    sh4_op_fmul(ctx, 6, 8);
    sh4_op_fmul(ctx, 10, 4);
    sh4_op_fmul(ctx, 9, 6);
    sh4_op_fmov_reg(ctx, 8, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 13, 8);
    sh4_op_fmov_reg(ctx, 15, 10);
    sh4_op_fmov_reg(ctx, 13, 12);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 10, 11);
    sh4_op_fmul(ctx, 5, 8);
    sh4_op_fmul(ctx, 0, 10);
    sh4_op_fmul(ctx, 7, 9);
    sh4_op_fadd(ctx, 10, 8);
    sh4_op_fmul(ctx, 6, 12);
    sh4_op_fadd(ctx, 9, 8);
    sh4_op_fmul(ctx, 3, 11);
    sh4_op_fsub(ctx, 12, 8);
    sh4_op_fmul(ctx, 4, 13);
    sh4_op_fsub(ctx, 11, 8);
    sh4_op_fsub(ctx, 13, 8);
    sh4_op_fneg(ctx, 8);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 9, 10);
    sh4_op_fmov_reg(ctx, 11, 12);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmul(ctx, 12, 0);
    sh4_op_fmul(ctx, 10, 5);
    sh4_op_fmul(ctx, 11, 7);
    sh4_op_fadd(ctx, 5, 0);
    sh4_op_fmul(ctx, 10, 6);
    sh4_op_fadd(ctx, 7, 0);
    sh4_op_fmul(ctx, 12, 3);
    sh4_op_fsub(ctx, 6, 0);
    sh4_op_fmul(ctx, 11, 4);
    sh4_op_fsub(ctx, 3, 0);
    sh4_op_fsub(ctx, 4, 0);
    ctx->fr[4] = sh4_u2f(ctx->fpul);
    sh4_op_fmov_reg(ctx, 1, 3);
    sh4_op_fmov_reg(ctx, 0, 9);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmul(ctx, 4, 8);
    sh4_op_fmul(ctx, 4, 9);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 2, 11);
    sh4_op_fmov_reg(ctx, 8, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 15, 1);
    sh4_op_fmov_load_inc(ctx, 15, 0);
    sh4_op_fmov_load_inc(ctx, 15, 3);
    sh4_op_fmov_load_inc(ctx, 15, 2);
    sh4_op_fmov_load_inc(ctx, 15, 5);
    sh4_op_fmov_load_inc(ctx, 15, 4);
    sh4_op_fmov_load_inc(ctx, 15, 7);
    sh4_op_fmov_load_inc(ctx, 15, 6);
    sh4_op_fmov_load_inc(ctx, 15, 9);
    sh4_op_fmov_load_inc(ctx, 15, 8);
    sh4_op_fmov_load_inc(ctx, 15, 11);
    sh4_op_fmov_load_inc(ctx, 15, 10);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 0, 7);
    sh4_op_fmov_reg(ctx, 2, 3);
    sh4_op_fmov_reg(ctx, 4, 13);
    sh4_op_fmov_reg(ctx, 6, 9);
    sh4_op_fmov_reg(ctx, 8, 5);
    sh4_op_fmov_reg(ctx, 10, 1);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 442u; goto L_8C0150A6;
L_8C014C9E:
    ctx->r[3] = ctx->r[14];
    ctx->r[2] = ctx->r[14];
    ctx->r[3] += 0x20u;
    ctx->r[2] += 0x10u;
    sh4_op_fmov_load_inc(ctx, 3, 0);
    sh4_op_fmov_load_inc(ctx, 3, 1);
    sh4_op_fmov_load_inc(ctx, 3, 2);
    sh4_op_fmov_load_inc(ctx, 3, 3);
    sh4_op_fmov_load_inc(ctx, 3, 4);
    sh4_op_fmov_load_inc(ctx, 3, 5);
    sh4_op_fmov_load_inc(ctx, 3, 6);
    sh4_op_fmov_load_inc(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 2, 8);
    sh4_op_fmov_load_inc(ctx, 2, 9);
    sh4_op_fmov_load_inc(ctx, 2, 10);
    sh4_op_fmov_load_inc(ctx, 2, 11);
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 2, 4);
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fmul(ctx, 7, 4);
    sh4_op_fmul(ctx, 3, 5);
    sh4_op_fmul(ctx, 6, 1);
    sh4_op_fmul(ctx, 7, 0);
    sh4_op_fmul(ctx, 6, 3);
    sh4_op_fmov_reg(ctx, 9, 6);
    sh4_op_fmov_reg(ctx, 10, 7);
    sh4_op_fmul(ctx, 4, 6);
    sh4_op_fmul(ctx, 5, 7);
    sh4_op_fmul(ctx, 0, 10);
    sh4_op_fadd(ctx, 7, 6);
    sh4_op_fmul(ctx, 3, 9);
    sh4_op_fmov_reg(ctx, 11, 7);
    sh4_op_fmul(ctx, 1, 11);
    sh4_op_fmul(ctx, 2, 7);
    sh4_op_fadd(ctx, 11, 6);
    sh4_op_fsub(ctx, 7, 6);
    ctx->r[5] = ctx->r[14];
    sh4_op_fsub(ctx, 10, 6);
    sh4_op_fsub(ctx, 9, 6);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmov_reg(ctx, 9, 8);
    sh4_op_fmul(ctx, 10, 5);
    sh4_op_fmul(ctx, 4, 8);
    sh4_op_fmul(ctx, 11, 1);
    sh4_op_fadd(ctx, 8, 5);
    sh4_op_fmul(ctx, 10, 0);
    sh4_op_fadd(ctx, 5, 1);
    sh4_op_fmul(ctx, 11, 2);
    sh4_op_fmul(ctx, 3, 9);
    sh4_op_fsub(ctx, 2, 1);
    ctx->r[7] = ctx->r[14];
    sh4_op_fsub(ctx, 0, 1);
    ctx->r[7] += 0x10u;
    ctx->r[6] = ctx->r[14];
    sh4_op_fsub(ctx, 9, 1);
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->r[6] += 0x20u;
    sh4_op_fneg(ctx, 1);
    sh4_op_fmov_load_inc(ctx, 6, 6);
    sh4_op_fmov_load_inc(ctx, 6, 7);
    sh4_op_fmov_load_inc(ctx, 6, 8);
    sh4_op_fmov_load_inc(ctx, 6, 9);
    sh4_op_fmov_load_inc(ctx, 6, 10);
    sh4_op_fmov_load_inc(ctx, 6, 11);
    sh4_op_fmov_load_inc(ctx, 6, 12);
    sh4_op_fmov_load_inc(ctx, 6, 13);
    sh4_op_fmul(ctx, 10, 9);
    sh4_op_fmul(ctx, 6, 12);
    sh4_op_fmov_reg(ctx, 9, 2);
    sh4_op_fmul(ctx, 10, 8);
    sh4_op_fmov_reg(ctx, 12, 5);
    sh4_op_fmul(ctx, 13, 6);
    sh4_op_fmov_reg(ctx, 8, 7);
    sh4_op_fmov_load_inc(ctx, 7, 8);
    sh4_op_fmov_load_inc(ctx, 7, 9);
    sh4_op_fmov_load(ctx, ctx->r[7], 10);
    sh4_op_fmov_load_inc(ctx, 7, 12);
    sh4_op_fmov_load(ctx, ctx->r[7], 11);
    sh4_op_fmov_load(ctx, ctx->r[7], 13);
    sh4_op_fmov_reg(ctx, 8, 9);
    sh4_op_fmul(ctx, 2, 12);
    sh4_op_fmul(ctx, 4, 9);
    sh4_op_fmul(ctx, 5, 13);
    sh4_op_fmul(ctx, 7, 11);
    sh4_op_fmul(ctx, 6, 10);
    sh4_op_fmul(ctx, 3, 8);
    sh4_op_fadd(ctx, 12, 9);
    sh4_op_fadd(ctx, 13, 9);
    sh4_op_fsub(ctx, 11, 9);
    ctx->r[6] = ctx->r[14];
    sh4_op_fsub(ctx, 10, 9);
    sh4_op_fsub(ctx, 8, 9);
    sh4_op_fmov_load_inc(ctx, 6, 10);
    sh4_op_fmov_load_inc(ctx, 6, 11);
    sh4_op_fmov_load_inc(ctx, 6, 12);
    sh4_op_fmov_load_inc(ctx, 6, 13);
    sh4_op_fneg(ctx, 9);
    sh4_op_fmul(ctx, 10, 4);
    sh4_op_fmul(ctx, 12, 2);
    sh4_op_fmul(ctx, 13, 5);
    sh4_op_fmul(ctx, 12, 6);
    sh4_op_fmul(ctx, 13, 7);
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fadd(ctx, 2, 4);
    sh4_op_fadd(ctx, 5, 4);
    sh4_op_fneg(ctx, 3);
    sh4_op_fsub(ctx, 7, 4);
    sh4_op_fmov_reg(ctx, 9, 2);
    sh4_op_fsub(ctx, 6, 4);
    sh4_op_fadd(ctx, 4, 3);
    ctx->fr[4] = sh4_u2f(ctx->fpul);
    ctx->r[5] = ctx->r[14];
    sh4_op_fmul(ctx, 4, 0);
    ctx->r[6] = ctx->r[14];
    sh4_op_fmul(ctx, 4, 1);
    ctx->r[5] += 0x20u;
    sh4_op_fmul(ctx, 4, 2);
    ctx->r[6] += 0x10u;
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 0, 15);
    sh4_op_fmov_store_dec(ctx, 1, 15);
    sh4_op_fmov_store_dec(ctx, 2, 15);
    sh4_op_fmov_store_dec(ctx, 3, 15);
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load_inc(ctx, 6, 8);
    sh4_op_fmov_load_inc(ctx, 6, 9);
    sh4_op_fmov_load_inc(ctx, 6, 10);
    sh4_op_fmov_load_inc(ctx, 6, 11);
    sh4_op_fmov_reg(ctx, 1, 2);
    sh4_op_fmov_reg(ctx, 5, 6);
    sh4_op_fmul(ctx, 7, 1);
    sh4_op_fmul(ctx, 0, 7);
    sh4_op_fmul(ctx, 5, 0);
    sh4_op_fmul(ctx, 3, 5);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmov_reg(ctx, 7, 4);
    sh4_op_fmov_reg(ctx, 11, 12);
    sh4_op_fmov_reg(ctx, 8, 6);
    sh4_op_fmov_reg(ctx, 9, 7);
    sh4_op_fmul(ctx, 1, 6);
    sh4_op_fmul(ctx, 3, 7);
    sh4_op_fmul(ctx, 0, 12);
    sh4_op_fadd(ctx, 7, 6);
    sh4_op_fmul(ctx, 2, 11);
    sh4_op_fadd(ctx, 12, 6);
    sh4_op_fmul(ctx, 4, 9);
    sh4_op_fsub(ctx, 11, 6);
    sh4_op_fmul(ctx, 5, 8);
    sh4_op_fsub(ctx, 9, 6);
    ctx->r[5] = ctx->r[14];
    sh4_op_fsub(ctx, 8, 6);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmul(ctx, 8, 1);
    sh4_op_fmov_reg(ctx, 11, 10);
    sh4_op_fmul(ctx, 9, 3);
    sh4_op_fmul(ctx, 0, 10);
    sh4_op_fadd(ctx, 3, 1);
    sh4_op_fmul(ctx, 2, 11);
    sh4_op_fadd(ctx, 10, 1);
    sh4_op_fmul(ctx, 9, 4);
    sh4_op_fsub(ctx, 11, 1);
    sh4_op_fmul(ctx, 8, 5);
    sh4_op_fsub(ctx, 4, 1);
    ctx->r[5] = ctx->r[14];
    sh4_op_fsub(ctx, 5, 1);
    ctx->r[5] += 0x20u;
    sh4_op_fmov_reg(ctx, 6, 3);
    ctx->r[6] = ctx->r[14];
    sh4_op_fneg(ctx, 1);
    ctx->r[6] += 0x10u;
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmul(ctx, 10, 5);
    sh4_op_fmul(ctx, 6, 8);
    sh4_op_fmul(ctx, 10, 4);
    sh4_op_fmov_reg(ctx, 8, 7);
    sh4_op_fmul(ctx, 9, 6);
    sh4_op_fmov_load_inc(ctx, 6, 8);
    sh4_op_fmov_load_inc(ctx, 6, 9);
    sh4_op_fmov_load_inc(ctx, 6, 10);
    sh4_op_fmov_load_inc(ctx, 6, 11);
    sh4_op_fmov_reg(ctx, 8, 11);
    sh4_op_fmov_reg(ctx, 9, 12);
    sh4_op_fmov_reg(ctx, 10, 13);
    sh4_op_fmul(ctx, 5, 11);
    sh4_op_fmul(ctx, 7, 12);
    sh4_op_fmul(ctx, 0, 13);
    sh4_op_fadd(ctx, 11, 12);
    sh4_op_fmul(ctx, 2, 10);
    sh4_op_fadd(ctx, 13, 12);
    sh4_op_fmul(ctx, 4, 9);
    sh4_op_fsub(ctx, 10, 12);
    sh4_op_fmul(ctx, 6, 8);
    sh4_op_fsub(ctx, 9, 12);
    ctx->r[5] = ctx->r[14];
    sh4_op_fsub(ctx, 8, 12);
    sh4_op_fneg(ctx, 12);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmul(ctx, 8, 5);
    sh4_op_fmul(ctx, 9, 7);
    sh4_op_fmul(ctx, 10, 0);
    sh4_op_fadd(ctx, 7, 5);
    sh4_op_fmul(ctx, 10, 2);
    sh4_op_fadd(ctx, 5, 0);
    sh4_op_fmul(ctx, 9, 4);
    sh4_op_fsub(ctx, 2, 0);
    sh4_op_fmul(ctx, 8, 6);
    sh4_op_fsub(ctx, 4, 0);
    sh4_op_fsub(ctx, 6, 0);
    ctx->fr[8] = sh4_u2f(ctx->fpul);
    ctx->r[5] = ctx->r[14];
    sh4_op_fmul(ctx, 8, 3);
    sh4_op_fmul(ctx, 8, 1);
    sh4_op_fmul(ctx, 8, 12);
    sh4_op_fmul(ctx, 8, 0);
    sh4_op_fmov_store_dec(ctx, 3, 15);
    sh4_op_fmov_store_dec(ctx, 1, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    sh4_op_fmov_store_dec(ctx, 0, 15);
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 7, 4);
    sh4_op_fmul(ctx, 6, 0);
    sh4_op_fmul(ctx, 2, 4);
    sh4_op_fmul(ctx, 7, 1);
    ctx->r[5] += 0x10u;
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fmul(ctx, 3, 5);
    sh4_op_fmul(ctx, 6, 3);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_reg(ctx, 9, 6);
    sh4_op_fmov_reg(ctx, 7, 10);
    sh4_op_fmov_reg(ctx, 8, 11);
    sh4_op_fmul(ctx, 0, 6);
    sh4_op_fmul(ctx, 4, 7);
    sh4_op_fmul(ctx, 5, 8);
    sh4_op_fadd(ctx, 7, 6);
    sh4_op_fmul(ctx, 3, 10);
    sh4_op_fadd(ctx, 8, 6);
    sh4_op_fmul(ctx, 2, 9);
    sh4_op_fsub(ctx, 10, 6);
    sh4_op_fmul(ctx, 1, 11);
    sh4_op_fsub(ctx, 9, 6);
    ctx->r[5] = ctx->r[14];
    sh4_op_fsub(ctx, 11, 6);
    ctx->r[5] += 0x20u;
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmov_reg(ctx, 9, 8);
    sh4_op_fmov_reg(ctx, 9, 12);
    sh4_op_fmul(ctx, 11, 0);
    sh4_op_fmul(ctx, 4, 8);
    sh4_op_fmul(ctx, 10, 5);
    sh4_op_fadd(ctx, 8, 0);
    sh4_op_fmul(ctx, 3, 9);
    sh4_op_fadd(ctx, 5, 0);
    sh4_op_fmul(ctx, 11, 2);
    sh4_op_fsub(ctx, 9, 0);
    sh4_op_fmul(ctx, 10, 1);
    sh4_op_fsub(ctx, 2, 0);
    sh4_op_fsub(ctx, 1, 0);
    ctx->r[5] = ctx->r[14];
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fmov_reg(ctx, 6, 1);
    sh4_op_fneg(ctx, 0);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmul(ctx, 8, 7);
    ctx->r[5] += 0x10u;
    sh4_op_fmul(ctx, 8, 6);
    sh4_op_fmul(ctx, 4, 10);
    sh4_op_fmul(ctx, 11, 4);
    sh4_op_fmov_reg(ctx, 10, 5);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load(ctx, ctx->r[5], 10);
    sh4_op_fmov_load_inc(ctx, 5, 12);
    sh4_op_fmov_load(ctx, ctx->r[5], 11);
    sh4_op_fmov_load(ctx, ctx->r[5], 13);
    sh4_op_fmov_reg(ctx, 8, 9);
    sh4_op_fmul(ctx, 5, 11);
    sh4_op_fmul(ctx, 2, 8);
    sh4_op_fmul(ctx, 7, 10);
    sh4_op_fadd(ctx, 11, 8);
    sh4_op_fmul(ctx, 3, 9);
    sh4_op_fadd(ctx, 10, 8);
    sh4_op_fmul(ctx, 6, 13);
    sh4_op_fsub(ctx, 9, 8);
    sh4_op_fmul(ctx, 4, 12);
    sh4_op_fsub(ctx, 13, 8);
    ctx->r[5] = ctx->r[14];
    sh4_op_fsub(ctx, 12, 8);
    ctx->r[5] += 0x20u;
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmov_load_inc(ctx, 5, 12);
    sh4_op_fmov_load_inc(ctx, 5, 13);
    sh4_op_fneg(ctx, 8);
    sh4_op_fmul(ctx, 13, 5);
    sh4_op_fmul(ctx, 10, 2);
    sh4_op_fmul(ctx, 12, 7);
    sh4_op_fadd(ctx, 5, 2);
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fadd(ctx, 7, 2);
    sh4_op_fmul(ctx, 13, 6);
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmul(ctx, 12, 4);
    sh4_op_fsub(ctx, 6, 2);
    sh4_op_fmov_reg(ctx, 8, 3);
    sh4_op_fsub(ctx, 4, 2);
    ctx->fr[4] = sh4_u2f(ctx->fpul);
    sh4_op_fmul(ctx, 4, 1);
    ctx->r[5] = ctx->r[14];
    sh4_op_fmul(ctx, 4, 0);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmov_store_dec(ctx, 1, 15);
    sh4_op_fmov_store_dec(ctx, 0, 15);
    sh4_op_fmov_store_dec(ctx, 3, 15);
    sh4_op_fmov_store_dec(ctx, 2, 15);
    sh4_op_fmov_load(ctx, ctx->r[5], 8);
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load(ctx, ctx->r[5], 9);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_reg(ctx, 3, 2);
    sh4_op_fmul(ctx, 7, 8);
    sh4_op_fmul(ctx, 5, 0);
    sh4_op_fmul(ctx, 7, 1);
    sh4_op_fmul(ctx, 4, 2);
    ctx->r[5] += 0x10u;
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fmul(ctx, 9, 4);
    sh4_op_fmov_reg(ctx, 8, 5);
    sh4_op_fmov_load(ctx, ctx->r[5], 6);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load(ctx, ctx->r[5], 7);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmov_load(ctx, ctx->r[5], 8);
    sh4_op_fmov_load_inc(ctx, 5, 12);
    sh4_op_fmov_load(ctx, ctx->r[5], 9);
    sh4_op_fmov_load_inc(ctx, 5, 13);
    sh4_op_fmul(ctx, 0, 9);
    sh4_op_fmul(ctx, 1, 6);
    sh4_op_fmul(ctx, 2, 7);
    sh4_op_fadd(ctx, 9, 6);
    sh4_op_fmul(ctx, 3, 10);
    sh4_op_fadd(ctx, 7, 6);
    sh4_op_fmul(ctx, 4, 13);
    sh4_op_fsub(ctx, 10, 6);
    sh4_op_fmul(ctx, 5, 11);
    sh4_op_fsub(ctx, 13, 6);
    ctx->r[5] += 0xffffffe0u;
    sh4_op_fsub(ctx, 11, 6);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmov_reg(ctx, 11, 10);
    sh4_op_fmul(ctx, 8, 1);
    ctx->r[5] = ctx->r[14];
    sh4_op_fmul(ctx, 0, 10);
    sh4_op_fmul(ctx, 9, 2);
    sh4_op_fadd(ctx, 10, 1);
    sh4_op_fmul(ctx, 3, 8);
    sh4_op_fadd(ctx, 2, 1);
    sh4_op_fmul(ctx, 4, 11);
    sh4_op_fsub(ctx, 8, 1);
    sh4_op_fmul(ctx, 9, 5);
    sh4_op_fsub(ctx, 11, 1);
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fsub(ctx, 5, 1);
    sh4_op_fmov_reg(ctx, 6, 2);
    sh4_op_fneg(ctx, 1);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmul(ctx, 10, 5);
    ctx->r[5] += 0x10u;
    sh4_op_fmul(ctx, 6, 8);
    sh4_op_fmul(ctx, 10, 4);
    sh4_op_fmul(ctx, 9, 6);
    sh4_op_fmov_reg(ctx, 8, 7);
    sh4_op_fmov_load(ctx, ctx->r[5], 8);
    sh4_op_fmov_load_inc(ctx, 5, 12);
    sh4_op_fmov_load(ctx, ctx->r[5], 9);
    sh4_op_fmov_load_inc(ctx, 5, 13);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load(ctx, ctx->r[5], 11);
    sh4_op_fmov_reg(ctx, 10, 11);
    sh4_op_fmul(ctx, 5, 8);
    sh4_op_fmul(ctx, 0, 10);
    sh4_op_fmul(ctx, 7, 9);
    sh4_op_fadd(ctx, 10, 8);
    sh4_op_fmul(ctx, 6, 12);
    sh4_op_fadd(ctx, 9, 8);
    sh4_op_fmul(ctx, 3, 11);
    sh4_op_fsub(ctx, 12, 8);
    sh4_op_fmul(ctx, 4, 13);
    sh4_op_fsub(ctx, 11, 8);
    ctx->r[5] = ctx->r[14];
    sh4_op_fsub(ctx, 13, 8);
    ctx->r[5] += 0x20u;
    sh4_op_fneg(ctx, 8);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmov_load_inc(ctx, 5, 12);
    sh4_op_fmov_load_inc(ctx, 5, 13);
    sh4_op_fmul(ctx, 12, 0);
    sh4_op_fmul(ctx, 10, 5);
    sh4_op_fmul(ctx, 11, 7);
    sh4_op_fadd(ctx, 5, 0);
    sh4_op_fmul(ctx, 10, 6);
    sh4_op_fadd(ctx, 7, 0);
    sh4_op_fmul(ctx, 12, 3);
    sh4_op_fsub(ctx, 6, 0);
    sh4_op_fmul(ctx, 11, 4);
    sh4_op_fsub(ctx, 3, 0);
    ctx->r[5] = ctx->r[14];
    sh4_op_fsub(ctx, 4, 0);
    ctx->fr[4] = sh4_u2f(ctx->fpul);
    sh4_op_fmov_reg(ctx, 1, 3);
    sh4_op_fmov_reg(ctx, 0, 9);
    sh4_op_fmul(ctx, 4, 2);
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[6] = ctx->r[14];
    sh4_op_fmul(ctx, 4, 8);
    ctx->r[6] += 0x40u;
    sh4_op_fmul(ctx, 4, 9);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    sh4_op_fmov_store_dec(ctx, 9, 6);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_store_dec(ctx, 8, 6);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fmov_load_inc(ctx, 15, 1);
    ctx->r[5] = ctx->r[14];
    sh4_op_fmov_load_inc(ctx, 15, 0);
    ctx->r[6] = ctx->r[14];
    sh4_op_fmov_load_inc(ctx, 15, 3);
    ctx->r[6] += 0x38u;
    sh4_op_fmov_load_inc(ctx, 15, 2);
    ctx->r[5] += 0x28u;
    sh4_op_fmov_load_inc(ctx, 15, 5);
    sh4_op_fmov_load_inc(ctx, 15, 4);
    sh4_op_fmov_load_inc(ctx, 15, 7);
    sh4_op_fmov_load_inc(ctx, 15, 6);
    sh4_op_fmov_load_inc(ctx, 15, 9);
    sh4_op_fmov_load_inc(ctx, 15, 8);
    sh4_op_fmov_load_inc(ctx, 15, 11);
    sh4_op_fmov_load_inc(ctx, 15, 10);
    ctx->r[7] = ctx->r[14];
    sh4_op_fmov_store_dec(ctx, 7, 5);
    sh4_op_fmov_store_dec(ctx, 6, 5);
    sh4_op_fmov_store_dec(ctx, 1, 5);
    sh4_op_fmov_store_dec(ctx, 0, 5);
    sh4_op_fmov_store_dec(ctx, 9, 5);
    sh4_op_fmov_store_dec(ctx, 8, 5);
    sh4_op_fmov_store_dec(ctx, 3, 5);
    sh4_op_fmov_store_dec(ctx, 2, 5);
    sh4_op_fmov_store_dec(ctx, 11, 5);
    sh4_op_fmov_store_dec(ctx, 10, 5);
    sh4_op_fmov_store_dec(ctx, 5, 6);
    sh4_op_fmov_store_dec(ctx, 4, 6);
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 516u;
L_8C0150A6:
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 12);
    ctx->insn_count += 3u;
L_8C0150AC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0150B2u;
}

void fn_8C0150BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0150BC:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01510E; }
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_ftrv(ctx, 0);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_ftrv(ctx, 4);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_ftrv(ctx, 8);
    sh4_op_fmov_load_inc(ctx, 5, 12);
    sh4_op_fmov_load_inc(ctx, 5, 13);
    sh4_op_fmov_load_inc(ctx, 5, 14);
    sh4_op_fmov_load_inc(ctx, 5, 15);
    sh4_op_ftrv(ctx, 12);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmov_reg(ctx, 2, 3);
    sh4_op_fmov_reg(ctx, 4, 5);
    sh4_op_fmov_reg(ctx, 6, 7);
    sh4_op_fmov_reg(ctx, 8, 9);
    sh4_op_fmov_reg(ctx, 10, 11);
    sh4_op_fmov_reg(ctx, 12, 13);
    sh4_op_fmov_reg(ctx, 14, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 39u; ctx->pc = _tgt; return; }
L_8C01510E:
    ctx->r[1] = 0xFFFFFFF8u;
    ctx->r[0] = ctx->r[15];
    ctx->r[15] &= ctx->r[1];
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 11, 15);
    sh4_op_fmov_store_dec(ctx, 9, 15);
    sh4_op_fmov_store_dec(ctx, 7, 15);
    sh4_op_fmov_store_dec(ctx, 5, 15);
    sh4_op_fmov_store_dec(ctx, 3, 15);
    sh4_op_fmov_store_dec(ctx, 1, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_fmov_load_inc(ctx, 4, 0);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_load_inc(ctx, 4, 4);
    sh4_op_fmov_load_inc(ctx, 4, 5);
    sh4_op_fmov_load_inc(ctx, 4, 6);
    sh4_op_fmov_load_inc(ctx, 4, 7);
    sh4_op_fmov_load_inc(ctx, 4, 8);
    sh4_op_fmov_load_inc(ctx, 4, 9);
    sh4_op_fmov_load_inc(ctx, 4, 10);
    sh4_op_fmov_load_inc(ctx, 4, 11);
    sh4_op_fmov_load_inc(ctx, 4, 12);
    sh4_op_fmov_load_inc(ctx, 4, 13);
    sh4_op_fmov_load_inc(ctx, 4, 14);
    sh4_op_fmov_load_inc(ctx, 4, 15);
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    ctx->r[4] += 0xffffffe0u;
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_ftrv(ctx, 0);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_ftrv(ctx, 4);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_ftrv(ctx, 8);
    sh4_op_fmov_load_inc(ctx, 5, 12);
    sh4_op_fmov_load_inc(ctx, 5, 13);
    sh4_op_fmov_load_inc(ctx, 5, 14);
    sh4_op_fmov_load_inc(ctx, 5, 15);
    sh4_op_ftrv(ctx, 12);
    sh4_op_fmov_store_dec(ctx, 7, 4);
    sh4_op_fmov_store_dec(ctx, 6, 4);
    sh4_op_fmov_store_dec(ctx, 5, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 3, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    ctx->r[4] += 0x40u;
    sh4_op_fmov_store_dec(ctx, 15, 4);
    sh4_op_fmov_store_dec(ctx, 14, 4);
    sh4_op_fmov_store_dec(ctx, 13, 4);
    sh4_op_fmov_store_dec(ctx, 12, 4);
    sh4_op_fmov_store_dec(ctx, 11, 4);
    sh4_op_fmov_store_dec(ctx, 10, 4);
    sh4_op_fmov_store_dec(ctx, 9, 4);
    sh4_op_fmov_store_dec(ctx, 8, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 1);
    sh4_op_fmov_load_inc(ctx, 15, 3);
    sh4_op_fmov_load_inc(ctx, 15, 5);
    sh4_op_fmov_load_inc(ctx, 15, 7);
    sh4_op_fmov_load_inc(ctx, 15, 9);
    sh4_op_fmov_load_inc(ctx, 15, 11);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 15);
    ctx->r[15] = ctx->r[0];
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 85u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0151B8u;
}

void fn_8C0151BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0151BC:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0151FE; }
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmov_load_inc(ctx, 5, 12);
    sh4_op_fmov_load_inc(ctx, 5, 13);
    sh4_op_fmov_load_inc(ctx, 5, 14);
    sh4_op_fmov_load_inc(ctx, 5, 15);
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_ftrv(ctx, 0);
    sh4_op_ftrv(ctx, 4);
    sh4_op_ftrv(ctx, 8);
    sh4_op_ftrv(ctx, 12);
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 31u; ctx->pc = _tgt; return; }
L_8C0151FE:
    ctx->r[1] = 0xFFFFFFF8u;
    ctx->r[0] = ctx->r[15];
    ctx->r[15] &= ctx->r[1];
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 11, 15);
    sh4_op_fmov_store_dec(ctx, 9, 15);
    sh4_op_fmov_store_dec(ctx, 7, 15);
    sh4_op_fmov_store_dec(ctx, 5, 15);
    sh4_op_fmov_store_dec(ctx, 3, 15);
    sh4_op_fmov_store_dec(ctx, 1, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmov_load_inc(ctx, 5, 12);
    sh4_op_fmov_load_inc(ctx, 5, 13);
    sh4_op_fmov_load_inc(ctx, 5, 14);
    sh4_op_fmov_load_inc(ctx, 5, 15);
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_fmov_load_inc(ctx, 4, 0);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_ftrv(ctx, 0);
    sh4_op_fmov_load_inc(ctx, 4, 4);
    sh4_op_fmov_load_inc(ctx, 4, 5);
    sh4_op_fmov_load_inc(ctx, 4, 6);
    sh4_op_fmov_load_inc(ctx, 4, 7);
    sh4_op_ftrv(ctx, 4);
    sh4_op_fmov_load_inc(ctx, 4, 8);
    sh4_op_fmov_load_inc(ctx, 4, 9);
    sh4_op_fmov_load_inc(ctx, 4, 10);
    sh4_op_fmov_load_inc(ctx, 4, 11);
    sh4_op_ftrv(ctx, 8);
    sh4_op_fmov_load_inc(ctx, 4, 12);
    sh4_op_fmov_load_inc(ctx, 4, 13);
    sh4_op_fmov_load_inc(ctx, 4, 14);
    sh4_op_fmov_load_inc(ctx, 4, 15);
    sh4_op_ftrv(ctx, 12);
    ctx->r[4] += 0xffffffe0u;
    sh4_op_fmov_store_dec(ctx, 7, 4);
    sh4_op_fmov_store_dec(ctx, 6, 4);
    sh4_op_fmov_store_dec(ctx, 5, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 3, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    ctx->r[4] += 0x40u;
    sh4_op_fmov_store_dec(ctx, 15, 4);
    sh4_op_fmov_store_dec(ctx, 14, 4);
    sh4_op_fmov_store_dec(ctx, 13, 4);
    sh4_op_fmov_store_dec(ctx, 12, 4);
    sh4_op_fmov_store_dec(ctx, 11, 4);
    sh4_op_fmov_store_dec(ctx, 10, 4);
    sh4_op_fmov_store_dec(ctx, 9, 4);
    sh4_op_fmov_store_dec(ctx, 8, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 1);
    sh4_op_fmov_load_inc(ctx, 15, 3);
    sh4_op_fmov_load_inc(ctx, 15, 5);
    sh4_op_fmov_load_inc(ctx, 15, 7);
    sh4_op_fmov_load_inc(ctx, 15, 9);
    sh4_op_fmov_load_inc(ctx, 15, 11);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 15);
    ctx->r[15] = ctx->r[0];
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 85u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0152A8u;
}

void fn_8C0152AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0152AC:
    ctx->r[0] = sh4_r32(ctx, ctx->gbr + 392u);
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->gbr + 388u);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0152BA; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0152BA:
    ctx->r[0] += 0x40u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    sh4_w32(ctx, ctx->gbr + 388u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[0], ctx->r[0]);
    ctx->r[0] += 0x20u;
    sh4_w32(ctx, ctx->r[0], ctx->r[0]);
    ctx->r[0] += 0x20u;
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_store_dec(ctx, 15, 0);
    sh4_op_fmov_store_dec(ctx, 13, 0);
    sh4_op_fmov_store_dec(ctx, 11, 0);
    sh4_op_fmov_store_dec(ctx, 9, 0);
    sh4_op_fmov_store_dec(ctx, 7, 0);
    sh4_op_fmov_store_dec(ctx, 5, 0);
    sh4_op_fmov_store_dec(ctx, 3, 0);
    sh4_op_fmov_store_dec(ctx, 1, 0);
    ctx->insn_count += 18u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fpscr ^= SH4_FPSCR_SZ; if (_c) { goto L_8C0152E2; } }
L_8C0152DE:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0152E2:
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_fmov_load_inc(ctx, 4, 0);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_load_inc(ctx, 4, 4);
    sh4_op_fmov_load_inc(ctx, 4, 5);
    sh4_op_fmov_load_inc(ctx, 4, 6);
    sh4_op_fmov_load_inc(ctx, 4, 7);
    sh4_op_fmov_load_inc(ctx, 4, 8);
    sh4_op_fmov_load_inc(ctx, 4, 9);
    sh4_op_fmov_load_inc(ctx, 4, 10);
    sh4_op_fmov_load_inc(ctx, 4, 11);
    sh4_op_fmov_load_inc(ctx, 4, 12);
    sh4_op_fmov_load_inc(ctx, 4, 13);
    sh4_op_fmov_load_inc(ctx, 4, 14);
    sh4_op_fmov_load_inc(ctx, 4, 15);
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 20u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01530Au;
}

void fn_8C015310(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C015310:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fpul = ctx->r[5]; if (_c) { goto L_8C01533A; } }
L_8C015316:
    ctx->fr[3] = 0.0f;
    sh4_op_fsca(ctx, 0);
    ctx->fr[4] = 0.0f;
    ctx->fr[7] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 2);
    ctx->fr[0] = 0.0f;
    sh4_op_fmov_reg(ctx, 2, 5);
    sh4_op_fmov_reg(ctx, 1, 6);
    sh4_op_fneg(ctx, 5);
    sh4_op_ftrv(ctx, 0);
    sh4_op_ftrv(ctx, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 0, 5);
    sh4_op_fmov_reg(ctx, 2, 7);
    sh4_op_fmov_reg(ctx, 4, 9);
    sh4_op_fmov_reg(ctx, 6, 11);
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C01533A:
    ctx->fr[3] = 0.0f;
    sh4_op_fsca(ctx, 0);
    ctx->fr[4] = 0.0f;
    ctx->fr[7] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 2);
    ctx->fr[0] = 0.0f;
    sh4_op_fmov_reg(ctx, 2, 5);
    sh4_op_fmov_reg(ctx, 1, 6);
    sh4_op_fneg(ctx, 5);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 5, 8);
    sh4_op_fmov_reg(ctx, 7, 10);
    sh4_op_fmov_reg(ctx, 9, 12);
    sh4_op_fmov_reg(ctx, 11, 14);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    ctx->r[4] += 0x10u;
    sh4_op_fmov_load_inc(ctx, 4, 4);
    sh4_op_fmov_load_inc(ctx, 4, 5);
    sh4_op_fmov_load_inc(ctx, 4, 6);
    sh4_op_fmov_load_inc(ctx, 4, 7);
    sh4_op_fmov_load_inc(ctx, 4, 8);
    sh4_op_fmov_load_inc(ctx, 4, 9);
    sh4_op_fmov_load_inc(ctx, 4, 10);
    sh4_op_fmov_load_inc(ctx, 4, 11);
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_ftrv(ctx, 0);
    sh4_op_ftrv(ctx, 4);
    sh4_op_fmov_store_dec(ctx, 7, 4);
    sh4_op_fmov_store_dec(ctx, 6, 4);
    sh4_op_fmov_store_dec(ctx, 5, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 3, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 8, 5);
    sh4_op_fmov_reg(ctx, 10, 7);
    sh4_op_fmov_reg(ctx, 12, 9);
    sh4_op_fmov_reg(ctx, 14, 11);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 15, 15);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 12); ctx->insn_count += 51u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0153A0u;
}

void fn_8C0153A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0153A4:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fpul = ctx->r[5]; if (_c) { goto L_8C0153D0; } }
L_8C0153AA:
    ctx->fr[3] = 0.0f;
    sh4_op_fsca(ctx, 0);
    ctx->fr[5] = 0.0f;
    ctx->fr[7] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 1, 0);
    ctx->fr[1] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 6);
    sh4_op_fmov_reg(ctx, 2, 4);
    sh4_op_fneg(ctx, 2);
    sh4_op_ftrv(ctx, 0);
    sh4_op_ftrv(ctx, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmov_reg(ctx, 2, 3);
    sh4_op_fmov_reg(ctx, 4, 9);
    sh4_op_fmov_reg(ctx, 6, 11);
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C0153D0:
    ctx->fr[3] = 0.0f;
    sh4_op_fsca(ctx, 0);
    ctx->fr[5] = 0.0f;
    ctx->fr[7] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 1, 0);
    ctx->fr[1] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 6);
    sh4_op_fmov_reg(ctx, 2, 4);
    sh4_op_fneg(ctx, 2);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 8);
    sh4_op_fmov_reg(ctx, 3, 10);
    sh4_op_fmov_reg(ctx, 9, 12);
    sh4_op_fmov_reg(ctx, 11, 14);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_fmov_load_inc(ctx, 4, 0);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    ctx->r[4] += 0x10u;
    sh4_op_fmov_load_inc(ctx, 4, 8);
    sh4_op_fmov_load_inc(ctx, 4, 9);
    sh4_op_fmov_load_inc(ctx, 4, 10);
    sh4_op_fmov_load_inc(ctx, 4, 11);
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_ftrv(ctx, 0);
    sh4_op_ftrv(ctx, 4);
    sh4_op_fmov_store_dec(ctx, 7, 4);
    sh4_op_fmov_store_dec(ctx, 6, 4);
    sh4_op_fmov_store_dec(ctx, 5, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    ctx->r[4] += 0xfffffff0u;
    sh4_op_fmov_store_dec(ctx, 3, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 8, 1);
    sh4_op_fmov_reg(ctx, 10, 3);
    sh4_op_fmov_reg(ctx, 12, 9);
    sh4_op_fmov_reg(ctx, 14, 11);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 15, 15);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 12); ctx->insn_count += 53u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01543Au;
}

void fn_8C015440(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C015440:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fpul = ctx->r[5]; if (_c) { goto L_8C01546E; } }
L_8C015446:
    ctx->fr[3] = 0.0f;
    sh4_op_fsca(ctx, 0);
    ctx->fr[6] = 0.0f;
    ctx->fr[7] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 2, 1);
    ctx->fr[2] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 5);
    sh4_op_fmov_reg(ctx, 1, 4);
    sh4_op_fneg(ctx, 4);
    sh4_op_ftrv(ctx, 0);
    sh4_op_ftrv(ctx, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmov_reg(ctx, 2, 3);
    sh4_op_fmov_reg(ctx, 4, 5);
    sh4_op_fmov_reg(ctx, 6, 7);
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C01546E:
    ctx->fr[3] = 0.0f;
    sh4_op_fsca(ctx, 0);
    ctx->fr[6] = 0.0f;
    ctx->fr[7] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 2, 1);
    ctx->fr[2] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 5);
    sh4_op_fmov_reg(ctx, 1, 4);
    sh4_op_fneg(ctx, 4);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 8);
    sh4_op_fmov_reg(ctx, 3, 10);
    sh4_op_fmov_reg(ctx, 5, 12);
    sh4_op_fmov_reg(ctx, 7, 14);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_fmov_load_inc(ctx, 4, 0);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_load_inc(ctx, 4, 4);
    sh4_op_fmov_load_inc(ctx, 4, 5);
    sh4_op_fmov_load_inc(ctx, 4, 6);
    sh4_op_fmov_load_inc(ctx, 4, 7);
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_ftrv(ctx, 0);
    sh4_op_ftrv(ctx, 4);
    sh4_op_fmov_store_dec(ctx, 7, 4);
    sh4_op_fmov_store_dec(ctx, 6, 4);
    sh4_op_fmov_store_dec(ctx, 5, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 3, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 8, 1);
    sh4_op_fmov_reg(ctx, 10, 3);
    sh4_op_fmov_reg(ctx, 12, 5);
    sh4_op_fmov_reg(ctx, 14, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 15, 15);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 12); ctx->insn_count += 52u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0154D6u;
}

void fn_8C0154DC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0154DC:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C015516; }
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 1, 0);
    sh4_op_fmul(ctx, 4, 0);
    sh4_op_fmov_reg(ctx, 3, 2);
    sh4_op_fmul(ctx, 4, 1);
    sh4_op_fmov_reg(ctx, 5, 8);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmov_reg(ctx, 7, 10);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmul(ctx, 5, 8);
    sh4_op_fmov_reg(ctx, 2, 3);
    sh4_op_fmul(ctx, 5, 9);
    sh4_op_fmov_reg(ctx, 9, 0);
    sh4_op_fmul(ctx, 5, 10);
    sh4_op_fmov_reg(ctx, 11, 2);
    sh4_op_fmul(ctx, 5, 11);
    sh4_op_fmov_reg(ctx, 8, 5);
    sh4_op_fmul(ctx, 6, 0);
    sh4_op_fmov_reg(ctx, 10, 7);
    sh4_op_fmul(ctx, 6, 1);
    sh4_op_fmul(ctx, 6, 2);
    sh4_op_fmov_reg(ctx, 0, 9);
    sh4_op_fmul(ctx, 6, 3);
    sh4_op_fmov_reg(ctx, 2, 11);
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 27u; ctx->pc = _tgt; return; }
L_8C015516:
    ctx->r[5] = ctx->r[4];
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmov_store(ctx, ctx->r[5], 3);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fmul(ctx, 4, 1);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmul(ctx, 5, 1);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmul(ctx, 6, 1);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmul(ctx, 6, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmul(ctx, 6, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmul(ctx, 6, 1);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 2);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store(ctx, ctx->r[4], 1); ctx->insn_count += 48u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015576u;
}

void fn_8C01557C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01557C:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0155A6; }
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 10);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmov_load_inc(ctx, 5, 12);
    sh4_op_fmov_load_inc(ctx, 5, 13);
    sh4_op_fmov_load_inc(ctx, 5, 14);
    sh4_op_fmov_load_inc(ctx, 5, 15);
    { uint32_t _tgt = ctx->pr; sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR); ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C0155A6:
    ctx->r[4] += 0x20u;
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_store_dec(ctx, 7, 4);
    sh4_op_fmov_store_dec(ctx, 6, 4);
    sh4_op_fmov_store_dec(ctx, 5, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 3, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    ctx->r[4] += 0x40u;
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_store_dec(ctx, 7, 4);
    sh4_op_fmov_store_dec(ctx, 6, 4);
    sh4_op_fmov_store_dec(ctx, 5, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 3, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store_dec(ctx, 0, 4); ctx->insn_count += 35u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0155ECu;
}

void recomp_njCalcPoint_ftrv_8C0155F0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0155F0:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[7] = 1.0f; if (_c) { goto L_8C015602; } }
L_8C0155F6:
    sh4_op_ftrv(ctx, 4);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 4, 13);
    sh4_op_fmov_reg(ctx, 6, 15);
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C015602:
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 1);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000030u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    sh4_op_fipr(ctx, 4, 0);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 1);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000034u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    sh4_op_fipr(ctx, 4, 0);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 1);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000038u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    sh4_op_fipr(ctx, 4, 0);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 1);
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x0000003Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    sh4_op_fipr(ctx, 4, 0);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3); ctx->insn_count += 40u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015652u;
}

void fn_8C015658(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C015658:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->r[5] = 0x8C0CF560u;
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C015678; }
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load_inc(ctx, 5, 9);
    sh4_op_fmov_load_inc(ctx, 5, 11);
    sh4_op_fmov_load_inc(ctx, 5, 13);
    sh4_op_fmov_load_inc(ctx, 5, 15);
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C015678:
    ctx->r[4] += 0x20u;
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_store_dec(ctx, 7, 4);
    sh4_op_fmov_store_dec(ctx, 6, 4);
    sh4_op_fmov_store_dec(ctx, 5, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 3, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    sh4_op_fmov_load_inc(ctx, 5, 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    ctx->r[4] += 0x40u;
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmov_load_inc(ctx, 5, 3);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fmov_load_inc(ctx, 5, 5);
    sh4_op_fmov_load_inc(ctx, 5, 6);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_store_dec(ctx, 7, 4);
    sh4_op_fmov_store_dec(ctx, 6, 4);
    sh4_op_fmov_store_dec(ctx, 5, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    sh4_op_fmov_store_dec(ctx, 3, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store_dec(ctx, 0, 4); ctx->insn_count += 35u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0156BEu;
}

void fn_8C0156C4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0156C4:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->fr[1] = 1.0f;
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->fr[0] = 0.0f; if (_c) { goto L_8C0156E6; } }
L_8C0156CC:
    ctx->r[4] += 0x2cu;
    sh4_op_fmov_store_dec(ctx, 1, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    ctx->r[4] += 0xfffffffcu;
    sh4_op_fmov_store_dec(ctx, 0, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    ctx->r[4] += 0xfffffffcu;
    sh4_op_fmov_store_dec(ctx, 0, 4);
    sh4_op_fmov_store_dec(ctx, 0, 4);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store_dec(ctx, 1, 4); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0156E6:
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_reg(ctx, 0, 5);
    ctx->fr[1] = 0.0f;
    sh4_op_fmov_reg(ctx, 0, 9);
    ctx->fr[0] = 1.0f;
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmov_reg(ctx, 3, 0);
    sh4_op_fmov_reg(ctx, 7, 2);
    sh4_op_fmov_reg(ctx, 11, 4);
    ctx->fr[0] = 0.0f;
    ctx->fr[2] = 0.0f;
    ctx->fr[4] = 1.0f;
    sh4_op_fmov_reg(ctx, 0, 3);
    sh4_op_fmov_reg(ctx, 2, 7);
    sh4_op_fmov_reg(ctx, 4, 11);
    { uint32_t _tgt = ctx->pr; ctx->fpscr ^= SH4_FPSCR_SZ; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015708u;
}

void fn_8C01570C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01570C:
    sh4_op_fmov_load_inc(ctx, 4, 0);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    ctx->fr[3] = 0.0f;
    sh4_op_fipr(ctx, 0, 0);
    sh4_op_fmov_reg(ctx, 0, 4);
    sh4_op_fmov_reg(ctx, 3, 0);
    ctx->fr[3] = 1.0f / sqrtf(ctx->fr[3]);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fmul(ctx, 3, 4);
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    sh4_op_fmov_store_dec(ctx, 4, 4);
    { uint32_t _tgt = ctx->pr; sh4_op_fmul(ctx, 3, 0); ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01572Cu;
}

void fn_8C015730(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C015730:
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->fpul = ctx->r[4];
    sh4_op_fsca(ctx, 0);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_reg(ctx, 1, 0); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01573Au;
}

void fn_8C015740(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C015740:
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->fpul = ctx->r[4];
    { uint32_t _tgt = ctx->pr; sh4_op_fsca(ctx, 0); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015748u;
}

void fn_8C01574C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01574C:
    ctx->fr[0] = 0.0f;
    sh4_op_fcmp_gt(ctx, 4, 0);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 4, 0); if (_c) { goto L_8C01575C; } }
L_8C015754:
    sh4_op_fabs(ctx, 0);
    sh4_op_fsqrt(ctx, 0);
    { uint32_t _tgt = ctx->pr; sh4_op_fneg(ctx, 0); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C01575C:
    { uint32_t _tgt = ctx->pr; sh4_op_fsqrt(ctx, 0); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015760u;
}

void fn_8C01577C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01577C:
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->fpul = ctx->r[4];
    sh4_op_fsca(ctx, 0);
    { uint32_t _tgt = ctx->pr; sh4_op_fdiv(ctx, 1, 0); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015786u;
}

void fn_8C01578C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01578Cu: goto L_8C01578C;
        case 0x8C01579Eu: goto L_8C01579E;
        case 0x8C0157A4u: goto L_8C0157A4;
        case 0x8C0157BCu: goto L_8C0157BC;
        case 0x8C0157C2u: goto L_8C0157C2;
        case 0x8C0157CAu: goto L_8C0157CA;
        case 0x8C015814u: goto L_8C015814;
        default: sh4_interp_step(ctx); return;
    }
L_8C01578C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0157B4; }
    ctx->r[3] = 0x8C011F24u;
    ctx->r[4] = 0x02100002u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01579Eu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C01579E:
    ctx->r[3] = 0x8C0119A6u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0157A4u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0157A4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0157C2;
L_8C0157B4:
    ctx->r[3] = 0x8C011F24u;
    ctx->r[4] = 0x00080002u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0157BCu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0157BC:
    ctx->r[3] = 0x8C011974u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0157C2u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0157C2:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] = 0xE0000000u;
    ctx->r[0] += 0x1cu;
    ctx->insn_count += 4u;
L_8C0157CA:
    { uint32_t _a = ctx->r[2]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[2] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _a = ctx->r[2]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[2] = _a + 4u; ctx->r[5] = _v; }
    { uint32_t _a = ctx->r[2]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[2] = _a + 4u; ctx->r[6] = _v; }
    { uint32_t _a = ctx->r[2]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[2] = _a + 4u; ctx->r[7] = _v; }
    dc_sq_pref(ctx, ctx->r[2]);
    ctx->r[1] -= 1u; sh4_set_t(ctx, ctx->r[1] == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0157FC; }
    ctx->r[0] -= 4u; sh4_w32(ctx, ctx->r[0], ctx->r[7]);
    ctx->r[0] += 0xfffffff8u;
    ctx->r[0] -= 4u; sh4_w32(ctx, ctx->r[0], ctx->r[6]);
    ctx->r[0] -= 4u; sh4_w32(ctx, ctx->r[0], ctx->r[5]);
    ctx->r[0] -= 4u; sh4_w32(ctx, ctx->r[0], ctx->r[4]);
    ctx->r[0] -= 4u; sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    dc_sq_pref(ctx, ctx->r[0]);
    ctx->r[0] += 0x3cu;
    ctx->insn_count += 9u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0157CAu; return; } goto L_8C0157CA;
L_8C0157FC:
    ctx->r[3] = 0xF0000000u;
    ctx->r[0] -= 4u; sh4_w32(ctx, ctx->r[0], ctx->r[7]);
    ctx->r[0] += 0xfffffff8u;
    ctx->r[0] -= 4u; sh4_w32(ctx, ctx->r[0], ctx->r[6]);
    ctx->r[0] -= 4u; sh4_w32(ctx, ctx->r[0], ctx->r[5]);
    ctx->r[0] -= 4u; sh4_w32(ctx, ctx->r[0], ctx->r[4]);
    ctx->r[0] -= 4u; sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    dc_sq_pref(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C011EDAu;
    ctx->r[0] += 0x20u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015814u; ctx->r[4] = ctx->r[0]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C015814:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01581Au;
}

void fn_8C015828(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C015828:
    ctx->r[3] = 0x8C0103A0u;
    { uint32_t _tgt = ctx->r[3]; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01582Eu;
}

void fn_8C01582E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01582E:
    ctx->r[3] = 0x8C0103A0u;
    ctx->r[4] = 0x00800000u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015836u;
}

void fn_8C015836(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C015836:
    ctx->r[3] = 0x8C0103A0u;
    { uint32_t _tgt = ctx->r[3]; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01583Cu;
}

void fn_8C01583C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01583Cu: goto L_8C01583C;
        case 0x8C015844u: goto L_8C015844;
        case 0x8C015852u: goto L_8C015852;
        default: sh4_interp_step(ctx); return;
    }
L_8C01583C:
    ctx->r[3] = 0x8C0103A0u;
    ctx->r[4] = 0x00800000u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C015844:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[2] = 0x8C036560u;
    ctx->r[3] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C015852u; ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C015852:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01585Au;
}

void fn_8C01585A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01585Au: goto L_8C01585A;
        case 0x8C015868u: goto L_8C015868;
        default: sh4_interp_step(ctx); return;
    }
L_8C01585A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[2] = 0x8C036560u;
    ctx->r[3] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C015868u; ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C015868:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015870u;
}

void fn_8C015876(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C015876u: goto L_8C015876;
        case 0x8C015886u: goto L_8C015886;
        case 0x8C015894u: goto L_8C015894;
        default: sh4_interp_step(ctx); return;
    }
L_8C015876:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFE00u;
    ctx->r[15] += ctx->r[0];
    ctx->r[5] = 0x00000200u;
    ctx->r[14] = ctx->r[15];
    ctx->r[4] = ctx->r[14];
    ctx->r[5] += ctx->r[14];
    ctx->insn_count += 8u;
L_8C015886:
    sh4_op_fmov_store(ctx, ctx->r[4], 4);
    ctx->r[4] += 0x4u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C015886u; return; } goto L_8C015886; }
    ctx->r[2] = 0x8C0364E0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C015894u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C015894:
    ctx->r[1] = 0x00000200u;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01589Eu;
}

void fn_8C01589E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01589Eu: goto L_8C01589E;
        case 0x8C0158BCu: goto L_8C0158BC;
        case 0x8C0158F4u: goto L_8C0158F4;
        case 0x8C01591Eu: goto L_8C01591E;
        case 0x8C015946u: goto L_8C015946;
        case 0x8C01598Cu: goto L_8C01598C;
        case 0x8C0159A8u: goto L_8C0159A8;
        default: sh4_interp_step(ctx); return;
    }
L_8C01589E:
    ctx->r[3] = 0x8C0364E0u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0158BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = 0x8C0159C8u;
    sh4_op_fmov_reg(ctx, 4, 13);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[12] = 0x00000000u;
    sh4_op_fmov_reg(ctx, 5, 14);
    ctx->r[11] = ctx->r[4];
    sh4_op_fcmp_gt(ctx, 13, 3);
    sh4_op_fmov_reg(ctx, 5, 15);
    ctx->r[14] = ctx->r[12];
    ctx->r[13] = ctx->r[12];
    ctx->insn_count += 21u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fneg(ctx, 14); if (_c) { goto L_8C0158EC; } }
L_8C0158E6:
    ctx->r[13] = sh4_r32(ctx, 0x8C0159CCu);
    /* nop */
    ctx->insn_count += 3u; goto L_8C015918;
L_8C0158EC:
    ctx->r[3] = sh4_r32(ctx, 0x8C0159D0u);
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0158F4u; sh4_op_fmov_reg(ctx, 14, 4); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0158F4:
    ctx->r[0] = 0x8C0159D4u;
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmul(ctx, 3, 2);
    ctx->r[3] = sh4_r32(ctx, 0x8C0159D8u);
    ctx->r[2] += 0xffffffffu;
    sh4_op_fmov_reg(ctx, 0, 4);
    ctx->r[0] = ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    sh4_w8(ctx, ctx->r[15] + 4u, (uint8_t)ctx->r[0]);
    sh4_op_ftrc(ctx, 2);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 4u);
    ctx->r[4] = ctx->fpul;
    ctx->r[4] &= ctx->r[3];
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->r[13] |= ctx->r[4];
    ctx->r[13] |= ctx->r[0];
    ctx->insn_count += 18u;
L_8C015918:
    ctx->r[3] = sh4_r32(ctx, 0x8C0159DCu);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01591Eu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C01591E:
    ctx->r[0] = 0x8C0159E0u;
    sh4_op_fmov_reg(ctx, 15, 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[6] = ctx->r[11];
    sh4_op_fdiv(ctx, 3, 2);
    sh4_op_fcmp_gt(ctx, 13, 2);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[5] = 1.0f; if (_c) { goto L_8C015932; } }
L_8C01592E:
    sh4_op_fmov_reg(ctx, 14, 6);
    ctx->insn_count += 2u; goto L_8C015934;
L_8C015932:
    sh4_op_fmov_reg(ctx, 5, 6);
    ctx->insn_count += 1u;
L_8C015934:
    ctx->r[0] = 0x8C0159E4u;
    sh4_op_fmov_reg(ctx, 13, 7);
    ctx->r[13] = 0x0000000Fu;
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->r[5] = ctx->r[13];
    ctx->r[4] = ctx->r[12];
    sh4_op_fneg(ctx, 7);
    ctx->r[7] = 0x00000001u;
    ctx->r[5] += 0x71u;
    ctx->insn_count += 9u;
L_8C015946:
    ctx->r[2] = 0xFFFFFFFCu;
    ctx->r[3] = ctx->r[4];
    ctx->r[1] = ctx->r[7];
    sh4_op_shad(ctx, 2, 3);
    sh4_op_shad(ctx, 3, 1);
    ctx->r[3] = ctx->r[4];
    ctx->fpul = ctx->r[1];
    ctx->r[3] &= ctx->r[13];
    sh4_op_fmov_reg(ctx, 6, 1);
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[3];
    sh4_op_float(ctx, 2);
    sh4_op_fadd(ctx, 4, 2);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fdiv(ctx, 4, 3);
    sh4_op_fdiv(ctx, 3, 1);
    sh4_op_fmov_reg(ctx, 1, 3);
    sh4_op_fcmp_gt(ctx, 7, 3);
    ctx->insn_count += 20u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[6], 1); if (_c) { goto L_8C015970; } }
L_8C01596E:
    ctx->r[14] += 0x1u;
    ctx->insn_count += 1u;
L_8C015970:
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C015946u; return; } goto L_8C015946; } }
L_8C015978:
    sh4_op_fcmp_eq(ctx, 14, 6);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0159B2; }
    ctx->r[0] = ctx->r[14];
    ctx->r[0] <<= 2;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[11], 4);
    sh4_set_t(ctx, (int32_t)ctx->r[14] > 0);
    ctx->r[6] = ctx->r[12];
    ctx->r[4] = ctx->r[11];
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fadd(ctx, 15, 4); if (_c) { goto L_8C0159A0; } }
L_8C01598C:
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[6] += 0x1u;
    sh4_op_fmov_reg(ctx, 5, 2);
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[14]);
    sh4_op_fadd(ctx, 15, 3);
    sh4_op_fdiv(ctx, 4, 3);
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[4], 2);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C01598Cu; return; } goto L_8C01598C; } }
L_8C0159A0:
    ctx->r[6] = ctx->r[14];
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->fr[4] = 0.0f; if (_c) { goto L_8C0159B2; } }
L_8C0159A8:
    ctx->r[6] += 0x1u;
    sh4_op_fmov_store(ctx, ctx->r[4], 4);
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0159A8u; return; } goto L_8C0159A8; } }
L_8C0159B2:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 15);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0159C6u;
}

void fn_8C0159E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0159E8:
    sh4_op_fmov_load(ctx, ctx->r[5], 4);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 5);
    sh4_op_fsub(ctx, 3, 4);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fsub(ctx, 3, 5);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 6);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 7);
    sh4_op_fsub(ctx, 3, 6);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    sh4_op_fmov_reg(ctx, 4, 0);
    sh4_op_fadd(ctx, 3, 7);
    sh4_op_fmov_reg(ctx, 5, 3);
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fmov_reg(ctx, 7, 2);
    sh4_op_fmul(ctx, 7, 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[4] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[6] + ctx->fr[3];
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 25u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C015A1E; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C015A1E:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015A24u;
}

void fn_8C015A24(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C015A24u: goto L_8C015A24;
        case 0x8C015A52u: goto L_8C015A52;
        case 0x8C015A58u: goto L_8C015A58;
        case 0x8C015A62u: goto L_8C015A62;
        case 0x8C015B30u: goto L_8C015B30;
        default: sh4_interp_step(ctx); return;
    }
L_8C015A24:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF64u;
    ctx->r[15] += ctx->r[0];
    ctx->fpul = ctx->r[4];
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x4u;
    ctx->r[13] = ctx->r[15];
    ctx->r[14] = ctx->r[15];
    ctx->r[5] = 0xFFFFFFF8u;
    sh4_op_fsca(ctx, 0);
    ctx->r[13] += 0x1fu;
    ctx->r[2] = ctx->r[15];
    ctx->r[14] += 0x1fu;
    ctx->r[13] &= ctx->r[5];
    ctx->r[14] &= ctx->r[5];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[13] += 0x40u;
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    ctx->r[3] = 0x8C014714u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015A52u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C015A52:
    ctx->r[2] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C015A58u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C015A58:
    ctx->r[3] = 0x8C04E998u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000010u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015A62u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C015A62:
    ctx->r[5] = ctx->r[13];
    ctx->r[5] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    ctx->r[6] = ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    ctx->r[0] = 0x00000004u;
    ctx->r[6] += 0x4u;
    ctx->r[7] = ctx->r[13];
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000004u;
    ctx->r[7] += 0x18u;
    ctx->r[3] = ctx->r[13];
    ctx->r[3] += 0x14u;
    ctx->r[2] = ctx->r[13];
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    ctx->r[2] += 0x28u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    sh4_op_fmov_load(ctx, ctx->r[7], 3);
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[3] = ctx->r[13];
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[3] += 0x24u;
    ctx->r[0] = 0x00000014u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[0] = 0x00000004u;
    ctx->r[4] = ctx->r[13];
    ctx->r[4] += 0x34u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[3] = ctx->r[13];
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000024u;
    ctx->r[3] += 0x38u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[3], 3);
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000034u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[6], 0);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fsub(ctx, 0, 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[7], 2);
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmul(ctx, 1, 0);
    ctx->r[3] = 0x8C0152ACu;
    ctx->r[0] = 0x00000038u;
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015B30u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 103u; ctx->pc = _tgt; return; }
L_8C015B30:
    ctx->r[1] = 0x0000009Cu;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015B3Cu;
}

void fn_8C015B50(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C015B50u: goto L_8C015B50;
        case 0x8C015B7Eu: goto L_8C015B7E;
        case 0x8C015B84u: goto L_8C015B84;
        case 0x8C015B8Eu: goto L_8C015B8E;
        case 0x8C015C52u: goto L_8C015C52;
        default: sh4_interp_step(ctx); return;
    }
L_8C015B50:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF68u;
    ctx->r[15] += ctx->r[0];
    ctx->fpul = ctx->r[4];
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x4u;
    ctx->r[13] = ctx->r[15];
    ctx->r[14] = ctx->r[15];
    ctx->r[5] = 0xFFFFFFF8u;
    sh4_op_fsca(ctx, 0);
    ctx->r[13] += 0x1bu;
    ctx->r[2] = ctx->r[15];
    ctx->r[14] += 0x1bu;
    ctx->r[13] &= ctx->r[5];
    ctx->r[14] &= ctx->r[5];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[13] += 0x40u;
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    ctx->r[3] = 0x8C014714u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015B7Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C015B7E:
    ctx->r[2] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C015B84u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C015B84:
    ctx->r[3] = 0x8C04E998u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000010u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015B8Eu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C015B8E:
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    ctx->r[5] = ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[13], 3);
    ctx->r[0] = 0x00000004u;
    ctx->r[5] += 0x8u;
    ctx->r[6] = ctx->r[13];
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000008u;
    ctx->r[6] += 0x10u;
    ctx->r[7] = ctx->r[13];
    ctx->r[7] += 0x18u;
    ctx->r[2] = ctx->r[13];
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    ctx->r[2] += 0x20u;
    ctx->r[3] = ctx->r[13];
    ctx->r[3] += 0x28u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    sh4_op_fmov_load(ctx, ctx->r[7], 2);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000018u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fmul(ctx, 0, 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[3] = ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000028u;
    ctx->r[3] += 0x30u;
    ctx->r[4] = ctx->r[13];
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    ctx->r[4] += 0x38u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    sh4_op_fmov_load(ctx, ctx->r[3], 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000038u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[5], 0);
    sh4_op_fmov_load(ctx, ctx->r[13], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmul(ctx, 1, 0);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[14], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000030u;
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmul(ctx, 1, 0);
    ctx->r[3] = 0x8C0152ACu;
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015C52u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 98u; ctx->pc = _tgt; return; }
L_8C015C52:
    ctx->r[1] = 0x00000098u;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015C5Eu;
}

void fn_8C015C74(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C015C74u: goto L_8C015C74;
        case 0x8C015CA2u: goto L_8C015CA2;
        case 0x8C015CA8u: goto L_8C015CA8;
        case 0x8C015CB2u: goto L_8C015CB2;
        case 0x8C015D76u: goto L_8C015D76;
        default: sh4_interp_step(ctx); return;
    }
L_8C015C74:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF68u;
    ctx->r[15] += ctx->r[0];
    ctx->fpul = ctx->r[4];
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x4u;
    ctx->r[13] = ctx->r[15];
    ctx->r[14] = ctx->r[15];
    ctx->r[5] = 0xFFFFFFF8u;
    sh4_op_fsca(ctx, 0);
    ctx->r[13] += 0x1bu;
    ctx->r[2] = ctx->r[15];
    ctx->r[14] += 0x1bu;
    ctx->r[13] &= ctx->r[5];
    ctx->r[14] &= ctx->r[5];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[13] += 0x40u;
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    ctx->r[3] = 0x8C014714u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015CA2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C015CA2:
    ctx->r[2] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C015CA8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C015CA8:
    ctx->r[3] = 0x8C04E998u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000010u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015CB2u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C015CB2:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[13], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[5] = ctx->r[13];
    ctx->r[5] += 0x4u;
    ctx->r[6] = ctx->r[13];
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    ctx->r[6] += 0x14u;
    ctx->r[7] = ctx->r[13];
    ctx->r[0] = 0x00000004u;
    ctx->r[7] += 0x10u;
    ctx->r[2] = ctx->r[13];
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    ctx->r[2] += 0x24u;
    ctx->r[3] = ctx->r[13];
    ctx->r[3] += 0x20u;
    sh4_op_fmov_store(ctx, ctx->r[14], 3);
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    sh4_op_fmov_load(ctx, ctx->r[7], 2);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000010u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fmul(ctx, 0, 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[3] = ctx->r[13];
    ctx->r[0] = 0x00000020u;
    ctx->r[4] = ctx->r[13];
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    ctx->r[3] += 0x34u;
    ctx->r[4] += 0x30u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[3], 3);
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000030u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[13], 0);
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmul(ctx, 1, 0);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000034u;
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmul(ctx, 1, 0);
    ctx->r[3] = 0x8C0152ACu;
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015D76u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 98u; ctx->pc = _tgt; return; }
L_8C015D76:
    ctx->r[1] = 0x00000098u;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015D82u;
}

void fn_8C015D82(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C015D82u: goto L_8C015D82;
        case 0x8C015DA0u: goto L_8C015DA0;
        case 0x8C015DA6u: goto L_8C015DA6;
        case 0x8C015DCEu: goto L_8C015DCE;
        default: sh4_interp_step(ctx); return;
    }
L_8C015D82:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb0u;
    ctx->r[0] = 0x00000008u;
    ctx->r[14] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[3] = 0xFFFFFFF8u;
    ctx->r[14] += 0x13u;
    ctx->r[2] = 0x8C014714u;
    ctx->r[0] = 0x00000004u;
    ctx->r[14] &= ctx->r[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 5);
    sh4_op_fmov_store(ctx, ctx->r[15], 6);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C015DA0u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C015DA0:
    ctx->r[3] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015DA6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C015DA6:
    ctx->r[0] = 0x00000008u;
    ctx->r[3] = 0x8C0152ACu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000030u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000034u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000038u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    sh4_op_fmov_load(ctx, ctx->r[15], 3);
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015DCEu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C015DCE:
    ctx->r[15] += 0x50u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015DD6u;
}

void fn_8C015E10(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C015E10u: goto L_8C015E10;
        case 0x8C015E28u: goto L_8C015E28;
        case 0x8C015E2Eu: goto L_8C015E2E;
        case 0x8C015E34u: goto L_8C015E34;
        case 0x8C015E4Eu: goto L_8C015E4E;
        default: sh4_interp_step(ctx); return;
    }
L_8C015E10:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffbcu;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x7u;
    ctx->r[2] = 0x8C0152ACu;
    ctx->r[3] = 0xFFFFFFF8u;
    ctx->r[14] &= ctx->r[3];
    ctx->r[13] = ctx->r[4];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C015E28u; ctx->r[4] = 0x00000000u; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C015E28:
    ctx->r[3] = 0x8C0148B4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015E2Eu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C015E2E:
    ctx->r[2] = 0x8C014714u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C015E34u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C015E34:
    ctx->r[0] = 0x00000030u;
    ctx->r[3] = 0x8C01426Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000034u;
    sh4_op_fmov_store(ctx, ctx->r[13], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 3);
    ctx->r[0] = 0x00000038u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015E4Eu; sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 3); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C015E4E:
    ctx->r[15] += 0x44u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015E58u;
}

void fn_8C015E58(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C015E58u: goto L_8C015E58;
        case 0x8C015E70u: goto L_8C015E70;
        case 0x8C015E76u: goto L_8C015E76;
        case 0x8C015ED8u: goto L_8C015ED8;
        default: sh4_interp_step(ctx); return;
    }
L_8C015E58:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffbcu;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x7u;
    ctx->r[2] = 0x8C014714u;
    ctx->r[3] = 0xFFFFFFF8u;
    ctx->r[14] &= ctx->r[3];
    ctx->r[13] = ctx->r[4];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C015E70u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C015E70:
    ctx->r[3] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015E76u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C015E76:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[13], 4);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[13], 5);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[13], 6);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000030u;
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fmul(ctx, 6, 2);
    sh4_op_fneg(ctx, 3);
    sh4_op_fsub(ctx, 2, 3);
    sh4_op_fmov_load(ctx, ctx->r[14], 2);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fsub(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fneg(ctx, 3);
    sh4_op_fsub(ctx, 2, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000034u;
    sh4_op_fmul(ctx, 6, 2);
    sh4_op_fsub(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] = 0x8C0152ACu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fneg(ctx, 3);
    sh4_op_fsub(ctx, 2, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000038u;
    sh4_op_fmul(ctx, 6, 2);
    sh4_op_fsub(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C015ED8u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 49u; ctx->pc = _tgt; return; }
L_8C015ED8:
    ctx->r[15] += 0x44u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C015EE2u;
}

void fn_8C015EE2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C015EE2u: goto L_8C015EE2;
        case 0x8C01600Au: goto L_8C01600A;
        default: sh4_interp_step(ctx); return;
    }
L_8C015EE2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffbcu;
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[4], 5);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 4);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    ctx->r[14] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 8);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_reg(ctx, 5, 7);
    sh4_op_fsub(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_reg(ctx, 4, 6);
    ctx->r[3] = 0xFFFFFFF8u;
    sh4_op_fsub(ctx, 3, 6);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    sh4_op_fmov_reg(ctx, 8, 9);
    ctx->r[14] += 0x7u;
    sh4_op_fsub(ctx, 3, 9);
    sh4_op_fmov_reg(ctx, 7, 0);
    ctx->r[14] &= ctx->r[3];
    sh4_op_fmov_reg(ctx, 6, 3);
    sh4_op_fmul(ctx, 6, 3);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[7] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 9, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[9] + ctx->fr[3];
    ctx->fr[3] = 1.0f / sqrtf(ctx->fr[3]);
    sh4_op_fmov_reg(ctx, 3, 10);
    sh4_op_fmul(ctx, 10, 6);
    sh4_op_fmul(ctx, 10, 7);
    sh4_op_fmul(ctx, 10, 9);
    sh4_op_fmov_load(ctx, ctx->r[6], 10);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_reg(ctx, 6, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 11);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_reg(ctx, 10, 0);
    sh4_op_fmul(ctx, 11, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 15);
    sh4_op_fmov_reg(ctx, 7, 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[7] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 15, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[9] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 3, 14);
    sh4_op_fmul(ctx, 14, 2);
    sh4_op_fmov_reg(ctx, 6, 3);
    sh4_op_fmul(ctx, 14, 3);
    sh4_op_fsub(ctx, 2, 10);
    sh4_op_fmov_reg(ctx, 9, 2);
    sh4_op_fsub(ctx, 3, 11);
    sh4_op_fmul(ctx, 14, 2);
    sh4_op_fmov_reg(ctx, 10, 0);
    sh4_op_fmov_reg(ctx, 11, 3);
    sh4_op_fmul(ctx, 11, 3);
    sh4_op_fsub(ctx, 2, 15);
    sh4_op_fmov_reg(ctx, 9, 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[10] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 15, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[15] + ctx->fr[3];
    ctx->fr[3] = 1.0f / sqrtf(ctx->fr[3]);
    sh4_op_fmov_reg(ctx, 3, 14);
    sh4_op_fmul(ctx, 14, 15);
    sh4_op_fmul(ctx, 14, 11);
    sh4_op_fmul(ctx, 14, 10);
    sh4_op_fmov_reg(ctx, 6, 3);
    sh4_op_fmul(ctx, 11, 2);
    sh4_op_fmul(ctx, 15, 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_reg(ctx, 2, 13);
    sh4_op_fmov_reg(ctx, 7, 2);
    sh4_op_fsub(ctx, 3, 13);
    sh4_op_fmov_reg(ctx, 9, 3);
    sh4_op_fmul(ctx, 15, 2);
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fmov_store(ctx, ctx->r[14], 13);
    sh4_op_fmov_reg(ctx, 2, 0);
    sh4_op_fmov_reg(ctx, 6, 2);
    sh4_op_fsub(ctx, 3, 0);
    sh4_op_fmov_reg(ctx, 7, 3);
    sh4_op_fmul(ctx, 10, 2);
    sh4_op_fmul(ctx, 11, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 0);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_reg(ctx, 2, 14);
    sh4_op_fsub(ctx, 3, 14);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 14);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 10);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 11);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 15);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 7);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 6);
    sh4_op_fmov_reg(ctx, 5, 3);
    sh4_op_fmul(ctx, 13, 3);
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fmul(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 8, 1);
    sh4_op_fmul(ctx, 14, 1);
    ctx->r[0] = 0x00000028u;
    sh4_op_fneg(ctx, 3);
    sh4_op_fsub(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 9);
    ctx->r[0] = 0x00000030u;
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fmul(ctx, 11, 2);
    sh4_op_fmul(ctx, 6, 4);
    sh4_op_fsub(ctx, 1, 3);
    sh4_op_fmov_reg(ctx, 8, 1);
    sh4_op_fmul(ctx, 15, 1);
    sh4_op_fmul(ctx, 9, 8);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000034u;
    sh4_op_fmov_reg(ctx, 5, 3);
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fmul(ctx, 7, 5);
    sh4_op_fneg(ctx, 3);
    sh4_op_fsub(ctx, 2, 3);
    sh4_op_fneg(ctx, 5);
    sh4_op_fsub(ctx, 4, 5);
    sh4_op_fsub(ctx, 1, 3);
    sh4_op_fsub(ctx, 8, 5);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000038u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 5);
    ctx->r[0] = 0x0000000Cu;
    ctx->fr[4] = 0.0f;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = 0x0000003Cu;
    ctx->r[2] = 0x8C0151BCu;
    ctx->r[5] = ctx->r[14];
    ctx->fr[3] = 1.0f;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C01600Au; ctx->r[4] = 0x00000000u; ctx->insn_count += 148u; ctx->pc = _tgt; return; }
L_8C01600A:
    ctx->r[15] += 0x44u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 15);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016018u;
}

void fn_8C016018(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C016018:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u; ctx->pc = 0x8C01601Cu; return;
    ctx->pc = 0x8C01601Cu;
}

void fn_8C01601C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01601C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C016020u; return;
    ctx->pc = 0x8C016020u;
}

void fn_8C016020(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C016020:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C016024u; return;
    ctx->pc = 0x8C016024u;
}

void fn_8C016024(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016024u: goto L_8C016024;
        case 0x8C016032u: goto L_8C016032;
        case 0x8C016036u: goto L_8C016036;
        case 0x8C016046u: goto L_8C016046;
        case 0x8C01604Au: goto L_8C01604A;
        default: sh4_interp_step(ctx); return;
    }
L_8C016024:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[12] += 0x8u;
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += 0x4u; if (_c) { goto L_8C016042; } }
L_8C01602E:
    ctx->pr = 0x8C016032u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->insn_count += 2u; ctx->pc = 0x8C015C74u; return;
L_8C016032:
    ctx->pr = 0x8C016036u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[13]);
    ctx->insn_count += 2u; ctx->pc = 0x8C015B50u; return;
L_8C016036:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 6u; ctx->pc = 0x8C015A24u; return;
L_8C016042:
    ctx->pr = 0x8C016046u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[13]);
    ctx->insn_count += 2u; ctx->pc = 0x8C015B50u; return;
L_8C016046:
    ctx->pr = 0x8C01604Au;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->insn_count += 2u; ctx->pc = 0x8C015A24u; return;
L_8C01604A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 6u; ctx->pc = 0x8C015C74u; return;
    ctx->pc = 0x8C016056u;
}

void fn_8C016096(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016096u: goto L_8C016096;
        case 0x8C0160ECu: goto L_8C0160EC;
        case 0x8C0160F4u: goto L_8C0160F4;
        case 0x8C0160FCu: goto L_8C0160FC;
        default: sh4_interp_step(ctx); return;
    }
L_8C016096:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0160BC; }
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[15], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->insn_count += 12u; goto L_8C0160E2;
L_8C0160BC:
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[14], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fadd(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[15], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fadd(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fadd(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->insn_count += 19u;
L_8C0160E2:
    ctx->r[3] = 0x8C015EE2u;
    ctx->r[5] = ctx->r[15];
    ctx->r[6] = 0x8C0CA660u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0160ECu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0160EC:
    ctx->r[3] = 0x8C015C74u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 24u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0160F4u; ctx->r[4] = ctx->r[0]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0160F4:
    ctx->r[3] = 0x8C02F738u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 26u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0160FCu; ctx->r[4] = ctx->r[0]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0160FC:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016104u;
}

void fn_8C016118(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C016118:
    ctx->r[3] = 0x8C017418u;
    ctx->r[6] = 0x8C01C596u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016120u;
}

void fn_8C016128(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C016128:
    ctx->r[3] = 0x8C017418u;
    ctx->r[6] = 0x8C01A23Au;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016130u;
}

void fn_8C016138(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C016138:
    ctx->r[3] = 0x8C017418u;
    ctx->r[6] = 0x8C029772u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016140u;
}

void fn_8C016148(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C016148:
    ctx->r[3] = 0x8C017418u;
    ctx->r[6] = 0x8C01CF3Eu;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016150u;
}

void fn_8C016158(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C016158:
    ctx->r[7] = 0x8C01C596u;
    ctx->r[3] = 0x8C017684u;
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_reg(ctx, 4, 5);
    sh4_op_fmov_reg(ctx, 4, 15);
    { uint32_t _tgt = ctx->r[3]; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016166u;
}

void fn_8C016170(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016170u: goto L_8C016170;
        case 0x8C01619Eu: goto L_8C01619E;
        case 0x8C0161A8u: goto L_8C0161A8;
        case 0x8C0161B6u: goto L_8C0161B6;
        case 0x8C0161FCu: goto L_8C0161FC;
        case 0x8C016242u: goto L_8C016242;
        case 0x8C016276u: goto L_8C016276;
        case 0x8C01628Au: goto L_8C01628A;
        default: sh4_interp_step(ctx); return;
    }
L_8C016170:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[10] = 0x8C10B4F4u;
    ctx->r[0] = 0x0000000Cu;
    ctx->r[9] = 0x8C0165C8u;
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 12u);
    ctx->r[12] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[8] = sh4_r32(ctx, ctx->r[6] + 8u);
    ctx->r[11] = sh4_r32(ctx, ctx->r[6] + 4u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] = 0x8C0163BCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01619Eu; ctx->r[4] = 0x00000000u; ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C01619E:
    ctx->r[0] = 0x0000000Cu;
    ctx->r[3] = 0x8C016330u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 4);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0161A8u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0161A8:
    ctx->r[13] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[3] = 0x00000001u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 32u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0161BA; }
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C0161B6u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0161B6:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0161CA; }
L_8C0161BA:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[14], 3);
    sh4_op_fmov_store(ctx, ctx->r[12], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[12], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[12], 3);
    ctx->insn_count += 8u;
L_8C0161CA:
    ctx->r[3] = 0x00002022u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0161D8; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 28u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C0161D8:
    ctx->r[2] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[13]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] = ctx->r[11]; if (_c) { goto L_8C0161E8; } }
L_8C0161E0:
    ctx->r[1] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 28u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C0161E8:
    ctx->r[3] = ctx->r[11];
    ctx->r[3] += 0x8u;
    ctx->r[1] = 0x00000040u;
    ctx->r[2] += 0x4u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[13]) == 0u);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C016238; }
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C0161FCu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0161FC:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C016246; }
    sh4_op_fmov_load(ctx, ctx->r[11], 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[12], 3);
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[11], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[12], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[3], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[12], 3);
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[3], 2);
    /* nop */
    ctx->insn_count += 18u; goto L_8C01625C;
L_8C016238:
    ctx->r[3] = 0x00000008u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C016246; }
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C016242u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C016242:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01625C; }
L_8C016246:
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[11], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000014u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->insn_count += 11u;
L_8C01625C:
    ctx->r[3] = 0x00008000u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01626A; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 28u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C01626A:
    ctx->r[2] = 0x00000080u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01627E; }
    ctx->r[2] = 0x8C0166B2u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C016276u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C016276:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01627E; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 24u);
    sh4_w16(ctx, ctx->r[8], (uint16_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C01627E:
    ctx->r[3] = 0x00000100u;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01628E; }
    ctx->r[2] = 0x8C0166B2u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C01628Au; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C01628A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C016294; }
L_8C01628E:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 26u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C016294:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0162A8u;
}

void fn_8C0162A8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0162A8u: goto L_8C0162A8;
        case 0x8C0162CCu: goto L_8C0162CC;
        case 0x8C0162D4u: goto L_8C0162D4;
        default: sh4_interp_step(ctx); return;
    }
L_8C0162A8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd0u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x10u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = ctx->r[15];
    ctx->r[2] = ctx->r[15];
    ctx->r[3] += 0x28u;
    ctx->r[2] += 0x1cu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[2] += 0x2au;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 28u);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[3]);
    ctx->pr = 0x8C0162CCu;
    ctx->r[6] = ctx->r[15];
    ctx->insn_count += 18u; ctx->pc = 0x8C016170u; return;
L_8C0162CC:
    ctx->r[2] = 0x8C016096u;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0162D4u; ctx->r[4] += 0x10u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0162D4:
    ctx->r[15] += 0x30u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0162DCu;
}

void fn_8C01630C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01630C:
    ctx->r[4] = 0x8C10B4F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 4u);
    ctx->r[2] = 0x00000000u;
    ctx->r[5] += ctx->r[1];
    sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[2]); ctx->insn_count += 18u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016330u;
}

void fn_8C016330(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C016330:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C016336; }
    ctx->r[4] = 0x8C0CA66Cu;
    ctx->insn_count += 1u;
L_8C016336:
    ctx->r[5] = 0x8C10B4F4u;
    ctx->r[7] = 0x00000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 10u);
    ctx->r[6] = 0x000000C0u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[6] &= ctx->r[0];
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    sh4_set_t(ctx, (int32_t)ctx->r[6] > 0);
    ctx->r[6] = ctx->sr & SH4_SR_T;
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[3] + 32u, ctx->r[0]);
    ctx->r[0] = 0x00000014u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 4);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[7]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 10u);
    ctx->r[4] = 0xFFFFFF3Fu;
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[4] &= ctx->r[0];
    ctx->r[4] <<= 2;
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[4]);
    ctx->r[3] = ctx->r[4];
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] += ctx->r[4];
    ctx->r[0] = 0x8C0CD080u;
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[3]);
    ctx->r[6] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = ctx->r[2];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[4] += ctx->r[1];
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[4]);
    ctx->r[4] = ctx->r[6];
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] = 0x8C0CD088u;
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] = 0x8C0CD098u;
    sh4_w32(ctx, ctx->r[3] + 40u, ctx->r[2]);
    ctx->r[2] = 0x8C0CD090u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[3] + 44u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3] + 48u, ctx->r[1]); ctx->insn_count += 64u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0163B6u;
}

void fn_8C0163BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0163BC:
    ctx->r[3] = ctx->r[4];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[2] = 0x8C10B464u;
    ctx->r[4] += ctx->r[3];
    ctx->r[3] = 0x8C10B4F4u;
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[2];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3], ctx->r[4]); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0163D2u;
}

void fn_8C0163D2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0163D2u: goto L_8C0163D2;
        case 0x8C0163DEu: goto L_8C0163DE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0163D2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[6];
    ctx->r[1] = 0x00000001u;
    ctx->insn_count += 6u; goto L_8C0163F4;
L_8C0163DE:
    ctx->r[6] = ctx->r[14];
    ctx->r[6] += ctx->r[13];
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    ctx->macl = ctx->r[5] * ctx->r[6];
    ctx->r[0] = ctx->macl;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, ctx->r[7] >= ctx->r[3]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0163F2; }
    ctx->r[14] = ctx->r[6];
    ctx->insn_count += 2u; goto L_8C0163F4;
L_8C0163F2:
    ctx->r[13] = ctx->r[6];
    ctx->insn_count += 1u;
L_8C0163F4:
    ctx->r[2] = ctx->r[13];
    ctx->r[2] -= ctx->r[14];
    sh4_set_t(ctx, ctx->r[2] > ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0163DEu; return; } goto L_8C0163DE; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016404u;
}

void fn_8C016404(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016404u: goto L_8C016404;
        case 0x8C016464u: goto L_8C016464;
        default: sh4_interp_step(ctx); return;
    }
L_8C016404:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = 0x8C01645Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fcmp_gt(ctx, 2, 4);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 4, 5); if (_c) { goto L_8C016428; } }
L_8C01641C:
    ctx->r[0] = 0x8C016460u;
    sh4_op_fmov_reg(ctx, 5, 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 1);
    sh4_op_fmov_reg(ctx, 1, 3);
    ctx->insn_count += 6u; goto L_8C01642A;
L_8C016428:
    sh4_op_fmov_reg(ctx, 5, 3);
    ctx->insn_count += 1u;
L_8C01642A:
    sh4_op_ftrc(ctx, 3);
    ctx->r[14] = 0x00000000u;
    ctx->r[12] = ctx->r[6];
    ctx->r[11] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[10] = ctx->r[5];
    ctx->r[9] = ctx->fpul;
    ctx->r[1] = 0x00000001u;
    ctx->insn_count += 9u; goto L_8C01647A;
L_8C016464:
    ctx->r[13] = ctx->r[14];
    ctx->r[13] += ctx->r[12];
    sh4_set_t(ctx, ctx->r[13] & 1u); ctx->r[13] >>= 1;
    ctx->macl = ctx->r[10] * ctx->r[13];
    ctx->r[0] = ctx->macl;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    sh4_set_t(ctx, ctx->r[9] >= ctx->r[3]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C016478; }
    ctx->r[14] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C01647A;
L_8C016478:
    ctx->r[12] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C01647A:
    ctx->r[2] = ctx->r[12];
    ctx->r[2] -= ctx->r[14];
    sh4_set_t(ctx, ctx->r[2] > ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C016464u; return; } goto L_8C016464; }
    ctx->r[13] = ctx->r[14];
    ctx->r[6] += 0xffffffffu;
    ctx->macl = ctx->r[5] * ctx->r[13];
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[6]);
    ctx->r[14] = ctx->macl;
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] += ctx->r[4]; if (_c) { goto L_8C01649C; } }
L_8C016490:
    ctx->r[6] = ctx->r[13];
    ctx->r[6] += 0x1u;
    ctx->macl = ctx->r[6] * ctx->r[5];
    ctx->r[6] = ctx->macl;
    ctx->r[6] += ctx->r[4];
    ctx->insn_count += 6u; goto L_8C01649E;
L_8C01649C:
    ctx->r[6] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C01649E:
    sh4_w32(ctx, ctx->r[7], ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_w32(ctx, ctx->r[2], ctx->r[6]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[6]);
    ctx->fpul = ctx->r[4];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_float(ctx, 3); if (_c) { goto L_8C0164B8; } }
L_8C0164B0:
    ctx->r[3] = 0x4F800000u;
    ctx->fpul = ctx->r[3];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fadd(ctx, 2, 3);
    ctx->insn_count += 4u;
L_8C0164B8:
    ctx->r[5] = ctx->r[6];
    ctx->r[5] -= ctx->r[4];
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    sh4_op_fmov_reg(ctx, 4, 5);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fsub(ctx, 3, 5); if (_c) { goto L_8C0164CE; } }
L_8C0164C4:
    ctx->fpul = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_op_float(ctx, 3);
    sh4_op_fdiv(ctx, 3, 5);
    ctx->insn_count += 5u; goto L_8C0164D0;
L_8C0164CE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->insn_count += 1u;
L_8C0164D0:
    sh4_op_fmov_store(ctx, ctx->r[2], 5);
    ctx->r[15] += 0x4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0164E2u;
}

void fn_8C0164E2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0164E2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C0164E6u; return;
    ctx->pc = 0x8C0164E6u;
}

void fn_8C0164E6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0164E6u: goto L_8C0164E6;
        case 0x8C0164EEu: goto L_8C0164EE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0164E6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[6];
    ctx->r[1] = 0x00000001u;
    ctx->insn_count += 4u; goto L_8C016508;
L_8C0164EE:
    ctx->r[6] = ctx->r[14];
    ctx->r[6] += ctx->r[13];
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    ctx->macl = ctx->r[5] * ctx->r[6];
    ctx->r[2] = ctx->r[7] & 0xFFFFu;
    ctx->r[0] = ctx->macl;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C016506; }
    ctx->r[14] = ctx->r[6];
    ctx->insn_count += 2u; goto L_8C016508;
L_8C016506:
    ctx->r[13] = ctx->r[6];
    ctx->insn_count += 1u;
L_8C016508:
    ctx->r[2] = ctx->r[13];
    ctx->r[2] -= ctx->r[14];
    sh4_set_t(ctx, ctx->r[2] > ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0164EEu; return; } goto L_8C0164EE; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016518u;
}

void fn_8C016518(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016518u: goto L_8C016518;
        case 0x8C016538u: goto L_8C016538;
        default: sh4_interp_step(ctx); return;
    }
L_8C016518:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] += 0xfffffffcu;
    sh4_op_ftrc(ctx, 4);
    ctx->r[14] = 0x00000000u;
    ctx->r[12] = ctx->r[6];
    ctx->r[11] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[10] = ctx->r[5];
    ctx->r[9] = ctx->fpul;
    ctx->r[1] = 0x00000001u;
    ctx->insn_count += 16u; goto L_8C016552;
L_8C016538:
    ctx->r[13] = ctx->r[14];
    ctx->r[13] += ctx->r[12];
    sh4_set_t(ctx, ctx->r[13] & 1u); ctx->r[13] >>= 1;
    ctx->macl = ctx->r[10] * ctx->r[13];
    ctx->r[2] = ctx->r[9] & 0xFFFFu;
    ctx->r[0] = ctx->macl;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C016550; }
    ctx->r[14] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C016552;
L_8C016550:
    ctx->r[12] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C016552:
    ctx->r[2] = ctx->r[12];
    ctx->r[2] -= ctx->r[14];
    sh4_set_t(ctx, ctx->r[2] > ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C016538u; return; } goto L_8C016538; }
    ctx->r[13] = ctx->r[14];
    ctx->r[6] += 0xffffffffu;
    ctx->macl = ctx->r[5] * ctx->r[13];
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[6]);
    ctx->r[14] = ctx->macl;
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] += ctx->r[4]; if (_c) { goto L_8C016574; } }
L_8C016568:
    ctx->r[6] = ctx->r[13];
    ctx->r[6] += 0x1u;
    ctx->macl = ctx->r[6] * ctx->r[5];
    ctx->r[6] = ctx->macl;
    ctx->r[6] += ctx->r[4];
    ctx->insn_count += 6u; goto L_8C016576;
L_8C016574:
    ctx->r[6] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C016576:
    sh4_w32(ctx, ctx->r[7], ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_op_fmov_reg(ctx, 4, 5);
    sh4_w32(ctx, ctx->r[2], ctx->r[6]);
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[6] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[4] & 0xFFFFu;
    ctx->fpul = ctx->r[3];
    ctx->r[5] = ctx->r[6];
    ctx->r[5] -= ctx->r[4];
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    sh4_op_float(ctx, 3);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 15u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fsub(ctx, 3, 5); if (_c) { goto L_8C0165A4; } }
L_8C016594:
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->fpul = ctx->r[5];
    sh4_op_float(ctx, 3);
    sh4_op_fdiv(ctx, 3, 5);
    sh4_op_fmov_store(ctx, ctx->r[3], 5);
    /* nop */
    ctx->insn_count += 8u; goto L_8C0165A8;
L_8C0165A4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_op_fmov_store(ctx, ctx->r[2], 5);
    ctx->insn_count += 2u;
L_8C0165A8:
    ctx->r[15] += 0x4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0165B8u;
}

void fn_8C0165C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0165C8u: goto L_8C0165C8;
        case 0x8C0165F2u: goto L_8C0165F2;
        default: sh4_interp_step(ctx); return;
    }
L_8C0165C8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C10B4F4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[4] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C016606; }
    ctx->r[0] = 0x00000014u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 36u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0165F2u; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0165F2:
    ctx->r[2] = 0x8C10B4F4u;
    ctx->r[0] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[1]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C016606:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016616u;
}

void fn_8C016616(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016616u: goto L_8C016616;
        case 0x8C016640u: goto L_8C016640;
        default: sh4_interp_step(ctx); return;
    }
L_8C016616:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C10B4F4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[4] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C016654; }
    ctx->r[0] = 0x00000014u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] <<= 2;
    ctx->r[2] = 0x8C0168FCu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C016640u; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C016640:
    ctx->r[2] = 0x8C10B4F4u;
    ctx->r[0] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[1]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C016654:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016664u;
}

void fn_8C016664(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016664u: goto L_8C016664;
        case 0x8C01668Eu: goto L_8C01668E;
        default: sh4_interp_step(ctx); return;
    }
L_8C016664:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C10B4F4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[4] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0166A2; }
    ctx->r[0] = 0x00000014u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 44u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C01668Eu; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C01668E:
    ctx->r[2] = 0x8C10B4F4u;
    ctx->r[0] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[1]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0166A2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0166B2u;
}

void fn_8C0166B2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0166B2u: goto L_8C0166B2;
        case 0x8C0166DCu: goto L_8C0166DC;
        default: sh4_interp_step(ctx); return;
    }
L_8C0166B2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C10B4F4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[4] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0166F0; }
    ctx->r[0] = 0x00000014u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] <<= 2;
    ctx->r[2] = 0x8C016AC4u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0166DCu; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0166DC:
    ctx->r[2] = 0x8C10B4F4u;
    ctx->r[0] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[1]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0166F0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016700u;
}

void fn_8C016700(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016700u: goto L_8C016700;
        case 0x8C01672Au: goto L_8C01672A;
        default: sh4_interp_step(ctx); return;
    }
L_8C016700:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C10B4F4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[4] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01673E; }
    ctx->r[0] = 0x00000014u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 40u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C01672Au; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C01672A:
    ctx->r[2] = 0x8C10B4F4u;
    ctx->r[0] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[1]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C01673E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01674Eu;
}

void fn_8C01674E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01674Eu: goto L_8C01674E;
        case 0x8C016778u: goto L_8C016778;
        default: sh4_interp_step(ctx); return;
    }
L_8C01674E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C10B4F4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[4] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01678C; }
    ctx->r[0] = 0x00000014u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 48u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C016778u; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C016778:
    ctx->r[2] = 0x8C10B4F4u;
    ctx->r[0] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[1]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C01678C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01679Cu;
}

void fn_8C01679C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01679Cu: goto L_8C01679C;
        case 0x8C0167C6u: goto L_8C0167C6;
        default: sh4_interp_step(ctx); return;
    }
L_8C01679C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C10B4F4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[4] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0167DA; }
    ctx->r[0] = 0x00000014u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] <<= 2;
    ctx->r[2] = 0x8C01684Cu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0167C6u; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0167C6:
    ctx->r[2] = 0x8C10B4F4u;
    ctx->r[0] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[1]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0167DA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0167EAu;
}

void fn_8C0167EA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0167EAu: goto L_8C0167EA;
        case 0x8C016814u: goto L_8C016814;
        default: sh4_interp_step(ctx); return;
    }
L_8C0167EA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C10B4F4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[4] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C016828; }
    ctx->r[0] = 0x00000014u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] <<= 2;
    ctx->r[2] = 0x8C016B12u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C016814u; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C016814:
    ctx->r[2] = 0x8C10B4F4u;
    ctx->r[0] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[1]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C016828:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016838u;
}

void fn_8C01684C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01684Cu: goto L_8C01684C;
        case 0x8C01686Cu: goto L_8C01686C;
        case 0x8C01687Eu: goto L_8C01687E;
        default: sh4_interp_step(ctx); return;
    }
L_8C01684C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = 0x8C016404u;
    ctx->r[7] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01686Cu; ctx->r[5] = 0x00000014u; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C01686C:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] = 0x8C0147C8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01687Eu; ctx->r[4] += 0x4u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C01687E:
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016886u;
}

void fn_8C016886(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016886u: goto L_8C016886;
        case 0x8C0168A8u: goto L_8C0168A8;
        default: sh4_interp_step(ctx); return;
    }
L_8C016886:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    ctx->r[14] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = 0x8C016404u;
    ctx->r[7] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0168A8u; ctx->r[5] = 0x00000010u; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C0168A8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 4);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000008u;
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 4, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store(ctx, ctx->r[14], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 4);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000004u;
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 4, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 4);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    sh4_op_fsub(ctx, 4, 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000008u;
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 42u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0168FCu;
}

void fn_8C0168FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0168FCu: goto L_8C0168FC;
        case 0x8C01691Cu: goto L_8C01691C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0168FC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = 0x8C016404u;
    ctx->r[7] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01691Cu; ctx->r[5] = 0x0000000Cu; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C01691C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 4);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000008u;
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 4, 2);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store(ctx, ctx->r[2], 2);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 4);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000004u;
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 4, 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 2);
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 31u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01695Au;
}

void fn_8C01695A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01695Au: goto L_8C01695A;
        case 0x8C01697Au: goto L_8C01697A;
        default: sh4_interp_step(ctx); return;
    }
L_8C01695A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[6]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = 0x8C016404u;
    ctx->r[7] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01697Au; ctx->r[5] = 0x00000008u; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C01697A:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->fpul = ctx->r[4];
    ctx->r[1] -= ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)(ctx->r[1] & 0xFFFFu);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[1];
    sh4_op_float(ctx, 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0169A4u;
}

void fn_8C0169A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0169A4u: goto L_8C0169A4;
        case 0x8C0169C6u: goto L_8C0169C6;
        default: sh4_interp_step(ctx); return;
    }
L_8C0169A4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    ctx->r[14] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = 0x8C016404u;
    ctx->r[7] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0169C6u; ctx->r[5] = 0x00000010u; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C0169C6:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->fpul = ctx->r[4];
    ctx->r[2] -= ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)(ctx->r[2] & 0xFFFFu);
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[2];
    ctx->r[0] = 0x00000010u;
    sh4_op_float(ctx, 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->fpul = ctx->r[4];
    ctx->r[2] -= ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)(ctx->r[2] & 0xFFFFu);
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->fpul = ctx->r[4];
    ctx->r[2] -= ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)(ctx->r[2] & 0xFFFFu);
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 52u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016A2Eu;
}

void fn_8C016A2E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016A2Eu: goto L_8C016A2E;
        case 0x8C016A50u: goto L_8C016A50;
        default: sh4_interp_step(ctx); return;
    }
L_8C016A2E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    ctx->r[14] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = 0x8C016518u;
    ctx->r[7] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016A50u; ctx->r[5] = 0x00000008u; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C016A50:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 2u);
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[2] + 2u);
    ctx->fpul = ctx->r[3];
    ctx->r[0] -= ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[0];
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    sh4_op_float(ctx, 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 4u);
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[2] + 4u);
    ctx->fpul = ctx->r[3];
    ctx->r[0] -= ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[0];
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    sh4_op_float(ctx, 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w16(ctx, ctx->r[14] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 6u);
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[2] + 6u);
    ctx->fpul = ctx->r[3];
    ctx->r[0] -= ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[0];
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    sh4_op_float(ctx, 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w16(ctx, ctx->r[14] + 4u, (uint16_t)ctx->r[0]);
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 58u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016AC4u;
}

void fn_8C016AC4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016AC4u: goto L_8C016AC4;
        case 0x8C016AE4u: goto L_8C016AE4;
        default: sh4_interp_step(ctx); return;
    }
L_8C016AC4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[6]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = 0x8C016518u;
    ctx->r[7] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016AE4u; ctx->r[5] = 0x00000004u; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C016AE4:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 2u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1] + 2u);
    ctx->fpul = ctx->r[3];
    ctx->r[0] -= ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[0];
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    sh4_op_float(ctx, 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[3]);
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 23u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016B12u;
}

void fn_8C016B12(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016B12u: goto L_8C016B12;
        case 0x8C016B32u: goto L_8C016B32;
        default: sh4_interp_step(ctx); return;
    }
L_8C016B12:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = 0x8C016518u;
    ctx->r[7] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016B32u; ctx->r[5] = 0x00000004u; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C016B32:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0x00000008u;
    ctx->fr[3] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C016B48; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3] + 2u);
    /* nop */
    ctx->insn_count += 5u; goto L_8C016B4E;
L_8C016B48:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3] + 2u);
    ctx->insn_count += 3u;
L_8C016B4E:
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[0]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016B58u;
}

void fn_8C016B64(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016B64u: goto L_8C016B64;
        case 0x8C016B8Au: goto L_8C016B8A;
        case 0x8C016BA8u: goto L_8C016BA8;
        case 0x8C016BB6u: goto L_8C016BB6;
        case 0x8C016BD0u: goto L_8C016BD0;
        case 0x8C016BE2u: goto L_8C016BE2;
        default: sh4_interp_step(ctx); return;
    }
L_8C016B64:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[1] = ctx->r[15];
    ctx->r[11] = ctx->r[15];
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[1] += 0x4u;
    ctx->r[2] = 0x8C0CA678u;
    ctx->r[13] = ctx->r[5];
    ctx->r[14] = ctx->r[4];
    ctx->r[12] = ctx->r[6];
    ctx->r[11] += 0x4u;
    sh4_op_fmov_reg(ctx, 4, 15);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016B8Au; ctx->r[0] = 0x00000008u; ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C016B8A:
    ctx->r[3] = 0x4F000000u;
    sh4_op_fmov_reg(ctx, 15, 3);
    ctx->fpul = ctx->r[3];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C016B9A; }
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C016B9A:
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = 0x8C0163D2u;
    ctx->r[5] = 0x00000010u;
    ctx->r[6] = ctx->r[13];
    ctx->r[7] = ctx->fpul;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016BA8u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C016BA8:
    ctx->r[1] = ctx->r[13];
    ctx->r[6] = ctx->r[0];
    ctx->r[3] = 0x8C061824u;
    ctx->r[1] += ctx->r[6];
    ctx->r[1] += 0xffffffffu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016BB6u; ctx->r[0] = ctx->r[13]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C016BB6:
    ctx->r[5] = ctx->r[6];
    ctx->r[7] = ctx->r[0];
    ctx->r[5] <<= 2;
    ctx->r[1] = ctx->r[6];
    ctx->r[7] <<= 2;
    ctx->r[3] = 0x8C061824u;
    ctx->r[5] <<= 2;
    ctx->r[7] <<= 2;
    ctx->r[7] += ctx->r[14];
    ctx->r[1] += 0x1u;
    ctx->r[5] += ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016BD0u; ctx->r[0] = ctx->r[13]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C016BD0:
    ctx->r[4] = ctx->r[0];
    ctx->r[4] <<= 2;
    ctx->r[1] = ctx->r[6];
    ctx->r[3] = 0x8C061824u;
    ctx->r[4] <<= 2;
    ctx->r[1] += 0x2u;
    ctx->r[4] += ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016BE2u; ctx->r[0] = ctx->r[13]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C016BE2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] <<= 2;
    ctx->fr[2] = 0.0f;
    ctx->r[6] = ctx->r[0];
    ctx->r[2] -= ctx->r[3];
    ctx->fpul = ctx->r[2];
    ctx->r[6] += ctx->r[14];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 4); if (_c) { goto L_8C016C06; } }
L_8C016BFC:
    ctx->r[0] = 0x8C016CF8u;
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fadd(ctx, 1, 3);
    ctx->insn_count += 5u; goto L_8C016C08;
L_8C016C06:
    sh4_op_fmov_reg(ctx, 4, 3);
    ctx->insn_count += 1u;
L_8C016C08:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[11], 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->fpul = ctx->r[3];
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_float(ctx, 3); if (_c) { goto L_8C016C20; } }
L_8C016C18:
    ctx->r[2] = sh4_r32(ctx, 0x8C016CF8u);
    ctx->fpul = ctx->r[2];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fadd(ctx, 2, 3);
    ctx->insn_count += 4u;
L_8C016C20:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    sh4_op_fsub(ctx, 3, 15);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] -= ctx->r[3];
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    sh4_op_fmov_reg(ctx, 15, 4);
    ctx->r[0] = ctx->sr & SH4_SR_T;
    ctx->r[0] <<= 2;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[11], 3);
    ctx->r[0] = 0x8C016CFCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 10);
    ctx->r[0] = 0x8C016D00u;
    sh4_op_fdiv(ctx, 3, 4);
    ctx->fr[3] = 1.0f;
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fmov_reg(ctx, 4, 5);
    sh4_op_fmul(ctx, 4, 5);
    sh4_op_fmov_reg(ctx, 4, 6);
    sh4_op_fmov_reg(ctx, 5, 8);
    sh4_op_fmul(ctx, 3, 8);
    sh4_op_fmul(ctx, 5, 6);
    sh4_op_fmov_reg(ctx, 5, 0);
    sh4_op_fmov_reg(ctx, 8, 2);
    sh4_op_fsub(ctx, 4, 2);
    sh4_op_fmov_reg(ctx, 6, 11);
    sh4_op_fsub(ctx, 6, 2);
    sh4_op_fmov_reg(ctx, 2, 9);
    sh4_op_fmul(ctx, 10, 9);
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->r[0] = 0x8C016D04u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fmul(ctx, 2, 11);
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_fmov_reg(ctx, 11, 3);
    sh4_op_fmul(ctx, 10, 4);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[7], 2);
    sh4_op_fsub(ctx, 5, 6);
    sh4_op_fsub(ctx, 0, 3);
    ctx->fr[0] = 1.0f;
    sh4_op_fsub(ctx, 11, 4);
    sh4_op_fmov_reg(ctx, 3, 7);
    sh4_op_fadd(ctx, 0, 7);
    sh4_op_fmov_reg(ctx, 8, 3);
    sh4_op_fmov_reg(ctx, 4, 8);
    sh4_op_fadd(ctx, 3, 8);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 0);
    sh4_op_fmov_reg(ctx, 7, 3);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_reg(ctx, 9, 0);
    sh4_op_fmov_reg(ctx, 6, 4);
    sh4_op_fmul(ctx, 10, 4);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fmov_reg(ctx, 8, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fmov_reg(ctx, 4, 0);
    ctx->r[0] = 0x00000008u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[12], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 0);
    sh4_op_fmov_reg(ctx, 7, 3);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[7], 2);
    sh4_op_fmov_reg(ctx, 9, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fmov_reg(ctx, 8, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fmov_reg(ctx, 4, 0);
    ctx->r[0] = 0x00000004u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[12], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 0);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[7], 3);
    sh4_op_fmul(ctx, 0, 7);
    sh4_op_fmov_reg(ctx, 9, 0);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->fr[7] = ctx->fr[0] * ctx->fr[3] + ctx->fr[7];
    sh4_op_fmov_reg(ctx, 8, 0);
    sh4_op_fmov_reg(ctx, 7, 3);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_reg(ctx, 4, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[12], 3);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    sh4_op_fmov_load_inc(ctx, 15, 15);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 98u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C016CE4u;
}

void fn_8C016D08(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C016D08:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->insn_count += 8u; ctx->pc = 0x8C016D18u; return;
    ctx->pc = 0x8C016D18u;
}

void fn_8C016D18(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C016D18u: goto L_8C016D18;
        case 0x8C016D42u: goto L_8C016D42;
        case 0x8C016D50u: goto L_8C016D50;
        case 0x8C016D6Au: goto L_8C016D6A;
        case 0x8C016D7Cu: goto L_8C016D7C;
        case 0x8C016E86u: goto L_8C016E86;
        case 0x8C016F12u: goto L_8C016F12;
        case 0x8C016FA0u: goto L_8C016FA0;
        default: sh4_interp_step(ctx); return;
    }
L_8C016D18:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc8u;
    ctx->r[3] = 0x4F000000u;
    ctx->r[14] = ctx->r[4];
    sh4_op_fmov_reg(ctx, 4, 3);
    ctx->r[11] = ctx->r[5];
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_reg(ctx, 4, 15);
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[6]; if (_c) { goto L_8C016D34; } }
L_8C016D30:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C016D34:
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = 0x8C0163D2u;
    ctx->r[5] = 0x00000010u;
    ctx->r[6] = ctx->r[11];
    ctx->r[7] = ctx->fpul;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016D42u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C016D42:
    ctx->r[1] = ctx->r[11];
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = 0x8C061824u;
    ctx->r[1] += ctx->r[4];
    ctx->r[1] += 0xffffffffu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016D50u; ctx->r[0] = ctx->r[11]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C016D50:
    ctx->r[6] = ctx->r[4];
    ctx->r[13] = ctx->r[0];
    ctx->r[6] <<= 2;
    ctx->r[1] = ctx->r[4];
    ctx->r[13] <<= 2;
    ctx->r[3] = 0x8C061824u;
    ctx->r[6] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[13] += ctx->r[14];
    ctx->r[1] += 0x1u;
    ctx->r[6] += ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016D6Au; ctx->r[0] = ctx->r[11]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C016D6A:
    ctx->r[7] = ctx->r[0];
    ctx->r[7] <<= 2;
    ctx->r[1] = ctx->r[4];
    ctx->r[3] = 0x8C061824u;
    ctx->r[7] <<= 2;
    ctx->r[1] += 0x2u;
    ctx->r[7] += ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C016D7Cu; ctx->r[0] = ctx->r[11]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C016D7C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->fpul = ctx->r[2];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->r[14] += ctx->r[0];
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_float(ctx, 3); if (_c) { goto L_8C016D94; } }
L_8C016D8C:
    ctx->r[3] = sh4_r32(ctx, 0x8C016F8Cu);
    ctx->fpul = ctx->r[3];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fadd(ctx, 2, 3);
    ctx->insn_count += 4u;
L_8C016D94:
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    ctx->fpul = ctx->r[1];
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_float(ctx, 2); if (_c) { goto L_8C016DA4; } }
L_8C016D9E:
    ctx->r[0] = 0x8C016F8Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fadd(ctx, 1, 2);
    ctx->insn_count += 3u;
L_8C016DA4:
    sh4_op_fmov_reg(ctx, 3, 4);
    sh4_op_fsub(ctx, 2, 4);
    ctx->fr[3] = 0.0f;
    sh4_op_fcmp_gt(ctx, 3, 4);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->fr[10] = 1.0f; if (_c) { goto L_8C016DB2; } }
L_8C016DB0:
    sh4_op_fmov_reg(ctx, 10, 4);
    ctx->insn_count += 1u;
L_8C016DB2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->fpul = ctx->r[2];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_float(ctx, 3); if (_c) { goto L_8C016DC4; } }
L_8C016DBC:
    ctx->r[3] = sh4_r32(ctx, 0x8C016F8Cu);
    ctx->fpul = ctx->r[3];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fadd(ctx, 2, 3);
    ctx->insn_count += 4u;
L_8C016DC4:
    ctx->r[1] = sh4_r32(ctx, ctx->r[7]);
    ctx->fpul = ctx->r[1];
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_float(ctx, 2); if (_c) { goto L_8C016DD4; } }
L_8C016DCE:
    ctx->r[0] = 0x8C016F8Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fadd(ctx, 1, 2);
    ctx->insn_count += 3u;
L_8C016DD4:
    sh4_op_fmov_reg(ctx, 3, 6);
    sh4_op_fsub(ctx, 2, 6);
    ctx->fr[3] = 0.0f;
    sh4_op_fcmp_gt(ctx, 3, 6);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] = sh4_r32(ctx, ctx->r[6]); if (_c) { goto L_8C016DE2; } }
L_8C016DE0:
    sh4_op_fmov_reg(ctx, 10, 6);
    ctx->insn_count += 1u;
L_8C016DE2:
    ctx->fpul = ctx->r[2];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_float(ctx, 3); if (_c) { goto L_8C016DF2; } }
L_8C016DEA:
    ctx->r[3] = sh4_r32(ctx, 0x8C016F8Cu);
    ctx->fpul = ctx->r[3];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fadd(ctx, 2, 3);
    ctx->insn_count += 4u;
L_8C016DF2:
    ctx->r[1] = sh4_r32(ctx, ctx->r[13]);
    ctx->fpul = ctx->r[1];
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_float(ctx, 2); if (_c) { goto L_8C016E02; } }
L_8C016DFC:
    ctx->r[0] = 0x8C016F8Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fadd(ctx, 1, 2);
    ctx->insn_count += 3u;
L_8C016E02:
    sh4_op_fmov_reg(ctx, 3, 7);
    sh4_op_fsub(ctx, 2, 7);
    ctx->fr[3] = 0.0f;
    sh4_op_fcmp_gt(ctx, 3, 7);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] = sh4_r32(ctx, ctx->r[6]); if (_c) { goto L_8C016E10; } }
L_8C016E0E:
    sh4_op_fmov_reg(ctx, 10, 7);
    ctx->insn_count += 1u;
L_8C016E10:
    ctx->fpul = ctx->r[2];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_float(ctx, 3); if (_c) { goto L_8C016E20; } }
L_8C016E18:
    ctx->r[3] = sh4_r32(ctx, 0x8C016F8Cu);
    ctx->fpul = ctx->r[3];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fadd(ctx, 2, 3);
    ctx->insn_count += 4u;
L_8C016E20:
    sh4_op_fsub(ctx, 3, 15);
    sh4_op_fmov_reg(ctx, 6, 2);
    sh4_op_fmov_reg(ctx, 10, 13);
    sh4_op_fadd(ctx, 4, 2);
    sh4_op_fmov_reg(ctx, 7, 1);
    sh4_op_fadd(ctx, 4, 1);
    sh4_op_fmov_reg(ctx, 4, 9);
    ctx->r[0] = 0x8C016F90u;
    sh4_op_fmov_reg(ctx, 15, 11);
    sh4_op_fdiv(ctx, 4, 11);
    sh4_op_fmov_reg(ctx, 4, 15);
    sh4_op_fdiv(ctx, 2, 15);
    sh4_op_fdiv(ctx, 1, 9);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_reg(ctx, 4, 5);
    sh4_op_fmul(ctx, 3, 5);
    sh4_op_fsub(ctx, 11, 13);
    sh4_op_fmov_reg(ctx, 11, 2);
    sh4_op_fmul(ctx, 11, 2);
    sh4_op_fmov_reg(ctx, 11, 14);
    sh4_op_fmov_reg(ctx, 13, 12);
    sh4_op_fmul(ctx, 13, 12);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x8C016F94u;
    sh4_op_fmov_reg(ctx, 13, 8);
    sh4_op_fmul(ctx, 2, 14);
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 12, 11);
    sh4_op_fmul(ctx, 12, 8);
    sh4_op_fmov_reg(ctx, 11, 12);
    sh4_op_fmul(ctx, 2, 12);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->r[11] += 0xfffffffeu;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[11]);
    ctx->r[1] = 0x00000000u;
    sh4_op_fmul(ctx, 13, 1);
    ctx->r[5] = 0x0000000Cu;
    sh4_op_fmov_reg(ctx, 1, 13);
    sh4_op_fmul(ctx, 2, 13);
    sh4_op_fmov_reg(ctx, 10, 2);
    sh4_op_fsub(ctx, 9, 2);
    ctx->insn_count += 45u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[15], 2); if (_c) { goto L_8C016EF8; } }
L_8C016E7A:
    sh4_op_fmov_store(ctx, ctx->r[15], 2);
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_reg(ctx, 9, 2);
    sh4_op_fadd(ctx, 10, 2);
    ctx->r[4] = ctx->r[1];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->insn_count += 6u;
L_8C016E86:
    ctx->r[3] = ctx->r[7];
    ctx->r[3] += 0x4u;
    ctx->r[3] += ctx->r[4];
    ctx->r[2] = ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[3], 10);
    ctx->r[3] = ctx->r[13];
    ctx->r[2] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[15], 2);
    ctx->r[3] += 0x4u;
    sh4_op_fmov_reg(ctx, 10, 11);
    ctx->r[2] += ctx->r[4];
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[2], 6);
    sh4_op_fmov_load(ctx, ctx->r[3], 3);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_reg(ctx, 6, 15);
    sh4_op_fsub(ctx, 6, 11);
    sh4_op_fsub(ctx, 3, 15);
    sh4_op_fmov_reg(ctx, 9, 3);
    sh4_op_fmul(ctx, 11, 2);
    sh4_op_fmul(ctx, 15, 3);
    sh4_op_fdiv(ctx, 4, 2);
    sh4_op_fdiv(ctx, 7, 3);
    sh4_op_fmov_reg(ctx, 2, 15);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fadd(ctx, 3, 15);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmul(ctx, 11, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    sh4_op_fdiv(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 3, 11);
    sh4_op_fsub(ctx, 2, 11);
    sh4_op_fmov_reg(ctx, 6, 3);
    ctx->r[0] = ctx->r[4];
    sh4_op_fmov_reg(ctx, 15, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[5] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 5, 1);
    ctx->r[4] += 0x4u;
    sh4_op_fmul(ctx, 11, 1);
    sh4_op_fmov_reg(ctx, 10, 11);
    sh4_op_fmov_reg(ctx, 8, 0);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    sh4_op_fmov_reg(ctx, 3, 15);
    sh4_op_fmov_reg(ctx, 12, 3);
    sh4_op_fmul(ctx, 15, 3);
    sh4_op_fsub(ctx, 1, 11);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[6] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 11, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[13] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 14, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[10] + ctx->fr[3];
    ctx->insn_count += 55u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[12], 3); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C016E86u; return; } goto L_8C016E86; } }
L_8C016EF4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C017048;
L_8C016EF8:
    sh4_op_fmov_reg(ctx, 10, 1);
    sh4_op_fsub(ctx, 15, 1);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->r[0] = 0x00000004u;
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 1); if (_c) { goto L_8C016F98; } }
L_8C016F04:
    sh4_op_fmov_reg(ctx, 15, 3);
    sh4_op_fadd(ctx, 10, 3);
    ctx->r[0] = 0x00000034u;
    ctx->r[4] = ctx->r[1];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->insn_count += 7u;
L_8C016F12:
    ctx->r[3] = ctx->r[7];
    ctx->r[3] += 0x4u;
    ctx->r[3] += ctx->r[4];
    ctx->r[2] = ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[3], 7);
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += 0x4u;
    sh4_op_fmov_reg(ctx, 15, 2);
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_reg(ctx, 7, 10);
    ctx->r[2] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[3], 11);
    ctx->r[2] += ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[2], 9);
    sh4_op_fsub(ctx, 7, 11);
    ctx->r[0] = 0x00000034u;
    sh4_op_fsub(ctx, 9, 10);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000030u;
    sh4_op_fmul(ctx, 11, 2);
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fdiv(ctx, 6, 2);
    sh4_op_fdiv(ctx, 4, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_reg(ctx, 3, 11);
    sh4_op_fsub(ctx, 2, 11);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fdiv(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 3, 10);
    sh4_op_fadd(ctx, 2, 10);
    sh4_op_fmov_reg(ctx, 11, 0);
    ctx->r[0] = ctx->r[4];
    sh4_op_fmov_reg(ctx, 9, 3);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[5] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 5, 1);
    sh4_op_fmul(ctx, 10, 1);
    sh4_op_fmov_reg(ctx, 7, 10);
    ctx->r[4] += 0x4u;
    sh4_op_fmov_reg(ctx, 8, 0);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    sh4_op_fmov_reg(ctx, 3, 11);
    sh4_op_fmov_reg(ctx, 12, 3);
    sh4_op_fmul(ctx, 11, 3);
    sh4_op_fsub(ctx, 1, 10);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[9] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 10, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[13] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 14, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[7] + ctx->fr[3];
    ctx->insn_count += 53u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[12], 3); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C016F12u; return; } goto L_8C016F12; } }
L_8C016F7C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C017048;
L_8C016F98:
    ctx->r[0] = 0x00000004u;
    ctx->r[4] = ctx->r[1];
    sh4_op_fmov_store(ctx, ctx->r[15], 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->insn_count += 4u;
L_8C016FA0:
    ctx->r[3] = ctx->r[7];
    ctx->r[2] = ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] += 0x4u;
    ctx->r[3] += ctx->r[4];
    ctx->r[2] += ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[3], 11);
    sh4_op_fmov_load(ctx, ctx->r[2], 10);
    ctx->r[3] = ctx->r[13];
    sh4_op_fmov_reg(ctx, 11, 3);
    ctx->r[3] += 0x4u;
    sh4_op_fsub(ctx, 10, 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_reg(ctx, 10, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += 0x4u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_load(ctx, ctx->r[3], 3);
    sh4_op_fsub(ctx, 11, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    sh4_op_fmul(ctx, 2, 1);
    sh4_op_fdiv(ctx, 4, 1);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_reg(ctx, 9, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_reg(ctx, 15, 0);
    sh4_op_fdiv(ctx, 7, 3);
    sh4_op_fadd(ctx, 3, 1);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_reg(ctx, 10, 3);
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_fdiv(ctx, 4, 2);
    sh4_op_fdiv(ctx, 6, 0);
    sh4_op_fadd(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000010u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[5] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 5, 0);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    sh4_op_fmul(ctx, 2, 0);
    ctx->r[3] = ctx->r[15];
    sh4_op_fmov_reg(ctx, 11, 1);
    ctx->r[3] += 0x10u;
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_reg(ctx, 12, 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->r[0] = ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[4] += 0x4u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_reg(ctx, 8, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[10] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 1, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[13] + ctx->fr[3];
    sh4_op_fmov_reg(ctx, 14, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[11] + ctx->fr[3];
    ctx->insn_count += 84u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[12], 3); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C016FA0u; return; } goto L_8C016FA0; } }
L_8C017048:
    ctx->r[15] += 0x38u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 15);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01705Eu;
}

void fn_8C017060(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C017060u: goto L_8C017060;
        case 0x8C017070u: goto L_8C017070;
        case 0x8C017088u: goto L_8C017088;
        default: sh4_interp_step(ctx); return;
    }
L_8C017060:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C0163BCu;
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C017070u; ctx->r[4] = 0x00000000u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C017070:
    ctx->r[0] = 0x00000004u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C016330u;
    ctx->r[14] = 0x8C10B4F4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C017088u; ctx->r[13] = 0x00000000u; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C017088:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x00000001u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 32u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017098; }
    ctx->r[3] = 0x8C0165C8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->insn_count += 3u; goto L_8C01709C;
L_8C017098:
    ctx->r[3] = 0x8C0173DCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->insn_count += 2u;
L_8C01709C:
    ctx->r[2] = 0x00000002u;
    sh4_w32(ctx, ctx->r[1] + 52u, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0170AC; }
    ctx->r[3] = 0x8C016700u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[1] + 56u, ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C0170E4;
L_8C0170AC:
    ctx->r[1] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0170C8; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[2] + 56u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = 0x8C01674Eu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    /* nop */
    ctx->insn_count += 11u; goto L_8C0170F0;
L_8C0170C8:
    ctx->r[1] = 0x00002000u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0170DE; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[2] + 56u, ctx->r[13]);
    ctx->r[2] = 0x8C01679Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    /* nop */
    ctx->insn_count += 8u; goto L_8C0170EA;
L_8C0170DE:
    ctx->r[2] = 0x8C0173E0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 56u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C0170E4:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->insn_count += 3u;
L_8C0170EA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->insn_count += 3u;
L_8C0170F0:
    ctx->r[3] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0170FC; }
    ctx->r[3] = 0x8C0165C8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->insn_count += 3u; goto L_8C017100;
L_8C0170FC:
    ctx->r[3] = 0x8C0173DCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->insn_count += 2u;
L_8C017100:
    ctx->r[2] = 0x00000048u;
    sh4_w32(ctx, ctx->r[1] + 60u, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017110; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 28u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C017110:
    ctx->r[2] = 0x00008000u;
    ctx->r[5] = 0x8C0CD0A4u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01711E; }
    ctx->r[1] = 0x00000001u;
    sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->insn_count += 3u; goto L_8C017120;
L_8C01711E:
    sh4_w32(ctx, ctx->r[5], ctx->r[13]);
    ctx->insn_count += 1u;
L_8C017120:
    ctx->r[3] = 0x8C0CD0A8u;
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[13]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01712Cu;
}

void fn_8C017160(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C017160u: goto L_8C017160;
        case 0x8C01717Cu: goto L_8C01717C;
        case 0x8C017188u: goto L_8C017188;
        case 0x8C0171A2u: goto L_8C0171A2;
        case 0x8C0171AEu: goto L_8C0171AE;
        case 0x8C0171B6u: goto L_8C0171B6;
        default: sh4_interp_step(ctx); return;
    }
L_8C017160:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc8u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x4u;
    ctx->r[14] = ctx->r[15];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = ctx->r[15];
    ctx->r[14] += 0x14u;
    ctx->r[5] = ctx->r[15];
    ctx->r[6] = ctx->r[14];
    ctx->r[7] += 0x24u;
    ctx->pr = 0x8C01717Cu;
    ctx->r[5] += 0x30u;
    ctx->insn_count += 14u; ctx->pc = 0x8C0171BEu; return;
L_8C01717C:
    ctx->r[15] += 0x4u;
    ctx->r[3] = 0x8C0144F0u;
    ctx->r[4] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C017188u; ctx->r[4] += 0x2cu; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C017188:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017196; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01719A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0171A6;
L_8C017196:
    ctx->r[5] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C01719C;
L_8C01719A:
    ctx->r[5] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C01719C:
    ctx->r[3] = 0x8C014418u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0171A2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0171A2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0171AE;
L_8C0171A6:
    ctx->r[3] = 0x8C014374u;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0171AEu; ctx->r[4] += 0x4u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0171AE:
    ctx->r[3] = 0x8C0144B0u;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0171B6u; ctx->r[4] += 0x20u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0171B6:
    ctx->r[15] += 0x38u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0171BEu;
}

void fn_8C0171BE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0171BEu: goto L_8C0171BE;
        case 0x8C017204u: goto L_8C017204;
        case 0x8C01722Eu: goto L_8C01722E;
        case 0x8C017256u: goto L_8C017256;
        case 0x8C0172A0u: goto L_8C0172A0;
        case 0x8C0172F0u: goto L_8C0172F0;
        case 0x8C01731Au: goto L_8C01731A;
        case 0x8C01733Cu: goto L_8C01733C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0171BE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[9] = ctx->r[5];
    ctx->r[10] = ctx->r[6];
    ctx->r[14] = ctx->r[4];
    ctx->r[2] = ctx->r[9];
    ctx->r[1] = ctx->r[10];
    ctx->r[3] = ctx->r[5];
    ctx->r[2] += 0x8u;
    ctx->r[11] = 0x8C10B4F4u;
    ctx->r[1] += 0x4u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->r[3] += 0x4u;
    ctx->r[8] = ctx->r[10];
    ctx->r[12] = ctx->r[7];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x40u) == 0u);
    ctx->insn_count += 29u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[8] += 0x8u; if (_c) { goto L_8C0171FC; } }
L_8C0171F8:
    /* nop */
    ctx->insn_count += 2u; goto L_8C017340;
L_8C0171FC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 52u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C017204u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C017204:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01721E; }
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[9], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->insn_count += 11u;
L_8C01721E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 56u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01723E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 56u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01722Eu; ctx->r[4] = ctx->r[10]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C01722E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01728C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x00000400u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0172AC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0172CE;
L_8C01723E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[1] = 0x00000044u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017296; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = 0x00000044u;
    ctx->r[9] = ctx->r[15];
    ctx->r[9] += 0xcu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C017256u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C017256:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01726A; }
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[9]);
    sh4_w32(ctx, ctx->r[10], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[9] + 2u);
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[9] + 4u);
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->insn_count += 8u; goto L_8C01728C;
L_8C01726A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x00000400u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0172CE; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0172AC;
L_8C01728C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0172E2; }
    ctx->r[13] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C0172E8;
L_8C017296:
    ctx->r[2] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0172A0u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0172A0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0172CA; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x00000400u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0172CE; }
L_8C0172AC:
    ctx->r[0] = 0x00000034u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_store(ctx, ctx->r[13], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 3);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 3);
    ctx->insn_count += 15u;
L_8C0172CA:
    ctx->r[13] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C0172E8;
L_8C0172CE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[10], ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_w32(ctx, ctx->r[8], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0172E6; }
L_8C0172E2:
    ctx->r[13] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C0172E8;
L_8C0172E6:
    ctx->r[13] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0172E8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 60u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0172F0u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0172F0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01730A; }
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_store(ctx, ctx->r[12], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[12], 3);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[12], 3);
    ctx->insn_count += 11u;
L_8C01730A:
    ctx->r[2] = 0x8C0CD0A4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017336; }
    ctx->r[3] = 0x8C0167EAu;
    ctx->r[4] = 0x8C0CD0A8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01731Au; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C01731A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017336; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = 0x8C0CD0A8u;
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01732E; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[0] |= 0x01u;
    sh4_w16(ctx, ctx->r[4], (uint16_t)ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C017336;
L_8C01732E:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[3] = 0x0000FFFEu;
    ctx->r[2] &= ctx->r[3];
    sh4_w16(ctx, ctx->r[4], (uint16_t)ctx->r[2]);
    ctx->insn_count += 4u;
L_8C017336:
    ctx->r[1] = 0x8C01630Cu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C01733Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C01733C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0173C6;
L_8C017340:
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[9], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000020u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000024u;
    ctx->r[3] = 0x00000400u;
    sh4_op_fmov_store(ctx, ctx->r[12], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[12], 3);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[12], 3);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 26u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0173AC; }
    ctx->r[0] = 0x00000034u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_store(ctx, ctx->r[13], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 3);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 3);
    ctx->r[13] = 0x00000002u;
    ctx->insn_count += 17u; goto L_8C0173C6;
L_8C0173AC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[10], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_w32(ctx, ctx->r[8], ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0173C4; }
    ctx->r[13] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C0173C6;
L_8C0173C4:
    ctx->r[13] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0173C6:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0173DCu;
}

void fn_8C0173DC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0173DC:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0173E0u;
}

void fn_8C0173E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0173E0:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0173E4u;
}

void fn_8C0173E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0173E4u: goto L_8C0173E4;
        case 0x8C017418u: goto L_8C017418;
        case 0x8C017428u: goto L_8C017428;
        default: sh4_interp_step(ctx); return;
    }
L_8C0173E4:
    ctx->r[2] = 0x8C0CD0A4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017404; }
    ctx->r[3] = 0x8C0CD0A8u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0173FC; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] |= 0x08u;
    ctx->insn_count += 3u; goto L_8C017402;
L_8C0173FC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = 0xFFFFFFF7u;
    ctx->r[0] &= ctx->r[1];
    ctx->insn_count += 3u;
L_8C017402:
    sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->insn_count += 1u;
L_8C017404:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C017418:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C017060u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C017428u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C017428:
    ctx->r[3] = 0x8C0CD0A0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[1]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->insn_count += 7u; ctx->pc = 0x8C017436u; return;
    ctx->pc = 0x8C017436u;
}

void fn_8C017436(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C017436u: goto L_8C017436;
        case 0x8C017454u: goto L_8C017454;
        case 0x8C017458u: goto L_8C017458;
        case 0x8C01745Cu: goto L_8C01745C;
        case 0x8C01746Cu: goto L_8C01746C;
        case 0x8C017470u: goto L_8C017470;
        case 0x8C01747Cu: goto L_8C01747C;
        case 0x8C017492u: goto L_8C017492;
        case 0x8C0174A2u: goto L_8C0174A2;
        case 0x8C0174ACu: goto L_8C0174AC;
        case 0x8C0174B2u: goto L_8C0174B2;
        default: sh4_interp_step(ctx); return;
    }
L_8C017436:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc8u;
    ctx->r[10] = 0x8C01429Cu;
    ctx->r[14] = ctx->r[4];
    ctx->r[12] = 0x8C0CD0A4u;
    ctx->r[11] = ctx->r[15];
    ctx->r[9] = 0x8C017160u;
    ctx->r[8] = 0x8C0173E4u;
    ctx->insn_count += 15u;
L_8C017454:
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C017458u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C017458:
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C01745Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01745C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017470; }
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[2] = ctx->r[14];
    ctx->r[1] = ctx->r[11];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01746Cu; ctx->r[0] = 0x00000038u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C01746C:
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C017470u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C017470:
    ctx->r[2] = 0x8C0CD078u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01747C; }
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C01747Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C01747C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017492; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017492; }
    ctx->r[3] = 0x8C0CD0A0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 12u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C017492u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C017492:
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0174A2; }
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[2] = ctx->r[11];
    ctx->r[1] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0174A2u; ctx->r[0] = 0x00000038u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0174A2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 44u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0174AC; }
    ctx->pr = 0x8C0174ACu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 44u);
    ctx->insn_count += 2u; ctx->pc = 0x8C017436u; return;
L_8C0174AC:
    ctx->r[2] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0174B2u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0174B2:
    ctx->r[14] = sh4_r32(ctx, ctx->r[14] + 48u);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C017454u; return; } goto L_8C017454; }
    ctx->r[15] += 0x38u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0174CCu;
}

void fn_8C0174F0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0174F0:
    ctx->r[4] = 0x8C10B540u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] += 0x8u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[0]); ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C017510u;
}

void fn_8C017510(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C017510:
    ctx->r[5] = 0x8C10B540u;
    ctx->r[0] = 0x00000004u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 4);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 20u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[0]); ctx->insn_count += 25u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C017542u;
}

void fn_8C017548(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C017548:
    ctx->r[2] = 0x0000001Cu;
    ctx->r[3] = 0x8C10B508u;
    ctx->macl = ctx->r[4] * ctx->r[2];
    ctx->r[1] = 0x8C10B540u;
    ctx->r[4] = ctx->macl;
    ctx->r[4] += ctx->r[3];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[1], ctx->r[4]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C017558u;
}

void fn_8C017558(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C017558u: goto L_8C017558;
        case 0x8C01756Au: goto L_8C01756A;
        default: sh4_interp_step(ctx); return;
    }
L_8C017558:
    ctx->r[3] = 0x8C10B544u;
    ctx->r[5] >>= 2;
    ctx->r[5] >>= 2;
    ctx->r[7] = ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = ctx->r[4]; if (_c) { goto L_8C017572; } }
L_8C01756A:
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[7], ctx->r[4]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C01756Au; return; } goto L_8C01756A; } }
L_8C017572:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C017576u;
}

void fn_8C017576(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C017576:
    ctx->r[3] = 0x8C10B548u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3], ctx->r[4]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01757Cu;
}

void fn_8C01757C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01757Cu: goto L_8C01757C;
        case 0x8C017592u: goto L_8C017592;
        case 0x8C017596u: goto L_8C017596;
        case 0x8C0175A4u: goto L_8C0175A4;
        default: sh4_interp_step(ctx); return;
    }
L_8C01757C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = 0x8C10B540u;
    ctx->r[10] = 0x8C01785Cu;
    ctx->r[14] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[12] = 0x00000000u;
    ctx->insn_count += 11u; goto L_8C0175B6;
L_8C017592:
    ctx->pr = 0x8C017596u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C0175CCu; return;
L_8C017596:
    { uint32_t _a = ctx->r[14]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[14] = _a + 2u; ctx->r[5] = _v; }
    { uint32_t _a = ctx->r[14]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[14] = _a + 2u; ctx->r[11] = _v; }
    ctx->r[5] = ctx->r[5] & 0xFFu;
    ctx->r[14] += 0x4u;
    ctx->r[11] = ctx->r[11] & 0xFFFFu;
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C0175A4u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0175A4:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[11] += 0xfffffffeu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 16u);
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[12] += 0x1u;
    ctx->r[2] += 0x8u;
    ctx->r[14] += ctx->r[11];
    sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[2]);
    ctx->insn_count += 9u;
L_8C0175B6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C017592u; return; } goto L_8C017592; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0175CCu;
}

void fn_8C0175CC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0175CCu: goto L_8C0175CC;
        case 0x8C017634u: goto L_8C017634;
        case 0x8C017684u: goto L_8C017684;
        case 0x8C0176A4u: goto L_8C0176A4;
        case 0x8C0176C4u: goto L_8C0176C4;
        case 0x8C0176CEu: goto L_8C0176CE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0175CC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[14] = 0x8C10B540u;
    ctx->r[2] = 0x8C10B548u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[13] = 0x8C10B544u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 4u);
    ctx->r[4] = ctx->r[0] & 0xFFFFu;
    ctx->r[12] = ctx->r[4];
    ctx->r[12] <<= 2;
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[4]);
    ctx->r[12] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] += ctx->r[12];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 20u);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 31u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017660; }
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[0] = 0x00000004u;
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[5] = 0x00000008u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] = ctx->r[15];
    ctx->r[7] += 0x8u;
    ctx->r[6] = ctx->r[3];
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 16u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 4);
    ctx->r[3] = 0x8C016404u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[6]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[6] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[6] = ctx->r[0] & 0xFFFFu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C017634u; ctx->r[4] = sh4_r32(ctx, ctx->r[4]); ctx->insn_count += 21u; ctx->pc = _tgt; return; }
L_8C017634:
    ctx->r[15] += 0x8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000008u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 20u);
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 4u);
    ctx->r[3] += ctx->r[12];
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 4u);
    ctx->r[3] += ctx->r[12];
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[3] += ctx->r[12];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->insn_count += 22u;
L_8C017660:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C017684:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[0] = 0x00000008u;
    ctx->r[3] = 0x8C10B54Cu;
    ctx->r[14] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 5);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[7]);
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[3], ctx->r[14]); if (_c) { goto L_8C0176A4; } }
L_8C01769E:
    ctx->r[1] = 0x8C017060u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0176A4u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0176A4:
    ctx->r[2] = 0x8C0CD0A0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0176BE; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[3] = 0x8C017436u;
    { uint32_t _tgt = ctx->r[3]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0176BE:
    ctx->r[3] = 0x8C017548u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0176C4u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0176C4:
    ctx->r[0] = 0x00000008u;
    ctx->r[3] = 0x8C017510u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 4);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0176CEu; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0176CE:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 5u; ctx->pc = 0x8C0176D8u; return;
    ctx->pc = 0x8C0176D8u;
}

void fn_8C0176D8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0176D8u: goto L_8C0176D8;
        case 0x8C0176F6u: goto L_8C0176F6;
        case 0x8C0176FCu: goto L_8C0176FC;
        case 0x8C017708u: goto L_8C017708;
        case 0x8C017718u: goto L_8C017718;
        case 0x8C01771Eu: goto L_8C01771E;
        case 0x8C017730u: goto L_8C017730;
        case 0x8C01774Au: goto L_8C01774A;
        case 0x8C017792u: goto L_8C017792;
        case 0x8C0177A0u: goto L_8C0177A0;
        case 0x8C0177ACu: goto L_8C0177AC;
        case 0x8C0177D0u: goto L_8C0177D0;
        case 0x8C0177D8u: goto L_8C0177D8;
        case 0x8C0177DEu: goto L_8C0177DE;
        case 0x8C0177F6u: goto L_8C0177F6;
        case 0x8C01780Cu: goto L_8C01780C;
        case 0x8C017816u: goto L_8C017816;
        case 0x8C01781Cu: goto L_8C01781C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0176D8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc8u;
    ctx->r[11] = 0x8C0CD0A0u;
    ctx->r[14] = ctx->r[4];
    ctx->r[12] = 0x8C10B54Cu;
    ctx->r[8] = 0x00000002u;
    ctx->r[9] = 0x8C0CD0A4u;
    ctx->r[10] = ctx->r[15];
    ctx->insn_count += 15u;
L_8C0176F6:
    ctx->r[3] = 0x8C01429Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0176FCu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0176FC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017722; }
    ctx->r[3] = 0x8C017160u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C017708u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C017708:
    ctx->r[2] = sh4_r32(ctx, ctx->r[9]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0177A0; }
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[2] = ctx->r[14];
    ctx->r[1] = ctx->r[10];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C017718u; ctx->r[0] = 0x00000038u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C017718:
    ctx->r[2] = 0x8C0173E4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C01771Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C01771E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0177A0;
L_8C017722:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017730; }
    ctx->r[3] = 0x8C0144F0u;
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C017730u; ctx->r[4] += 0x8u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C017730:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[8]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017792; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x00000400u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017784; }
    ctx->r[2] = 0x8C0142D4u;
    ctx->r[4] = ctx->r[14];
    ctx->r[0] = 0x00000034u;
    ctx->r[4] += 0x14u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C01774Au; sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 4); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C01774A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C017792;
L_8C017784:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = ctx->r[14];
    ctx->r[2] = 0x8C014418u;
    ctx->r[0] &= 0x20u;
    ctx->r[5] = ctx->r[0];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C017792u; ctx->r[4] += 0x14u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C017792:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0177A0; }
    ctx->r[2] = 0x8C0144B0u;
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0177A0u; ctx->r[4] += 0x20u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0177A0:
    ctx->r[3] = 0x8C0CD078u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0177AC; }
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C0177ACu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0177AC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x80u) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0177E2; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0177D8; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0177D8; }
    ctx->r[3] = 0x8C10B540u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0177D0; }
    ctx->r[2] = 0x8C01757Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0177D0u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0177D0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0177D8u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0177D8:
    ctx->r[3] = 0x8C0174F0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0177DEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0177DE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0177F6;
L_8C0177E2:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0177F6; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0177F6; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0177F6u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0177F6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01780C; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[9]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01780C; }
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[2] = ctx->r[10];
    ctx->r[1] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01780Cu; ctx->r[0] = 0x00000038u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C01780C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 44u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017816; }
    ctx->pr = 0x8C017816u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 44u);
    ctx->insn_count += 2u; ctx->pc = 0x8C0176D8u; return;
L_8C017816:
    ctx->r[2] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C01781Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C01781C:
    ctx->r[14] = sh4_r32(ctx, ctx->r[14] + 48u);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017826; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0176F6u; return; } goto L_8C0176F6;
L_8C017826:
    ctx->r[15] += 0x38u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01783Au;
}

void fn_8C01785C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01785Cu: goto L_8C01785C;
        case 0x8C01795Cu: goto L_8C01795C;
        default: sh4_interp_step(ctx); return;
    }
L_8C01785C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C10B540u;
    ctx->r[1] = 0x8C10B544u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[12] = sh4_r32(ctx, ctx->r[7] + 24u);
    ctx->r[3] = 0x8C10B548u;
    ctx->r[12] <<= 2;
    ctx->r[12] <<= 2;
    ctx->r[11] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[12] += ctx->r[2];
    ctx->r[11] = sh4_r32(ctx, ctx->r[11]);
    sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[12] + 4u);
    ctx->r[10] = sh4_r32(ctx, ctx->r[12] + 8u);
    ctx->r[2] <<= 2;
    ctx->r[6] = sh4_r32(ctx, ctx->r[7] + 16u);
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[11] += ctx->r[2];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[6] + 6u);
    ctx->r[10] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[10] >> 31) & 1u); ctx->r[10] <<= 1;
    ctx->r[11] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[10] += ctx->r[2];
    ctx->r[6] = ctx->r[0];
    ctx->r[10] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[6] <<= 2;
    ctx->r[11] += ctx->r[6];
    ctx->r[10] += ctx->r[6];
    ctx->r[11] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[10] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[0] = ctx->r[5] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x22u);
    ctx->r[7] = 0x00000003u;
    ctx->insn_count += 44u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0x0000000Bu; if (_c) { goto L_8C0178D0; } }
L_8C0178B4:
    sh4_set_t(ctx, ctx->r[0] == 0x23u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0178D4; }
    sh4_set_t(ctx, ctx->r[0] == 0x24u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0178D8; }
    sh4_set_t(ctx, ctx->r[0] == 0x29u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0178DC; }
    sh4_set_t(ctx, ctx->r[0] == 0x2au);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0178E0; }
    sh4_set_t(ctx, ctx->r[0] == 0x2bu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0178E4; }
    sh4_set_t(ctx, ctx->r[0] == 0x2cu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0178E4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C01797E;
L_8C0178D0:
    ctx->r[14] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C0178E6;
L_8C0178D4:
    ctx->r[14] = 0x00000005u;
    ctx->insn_count += 2u; goto L_8C0178E6;
L_8C0178D8:
    ctx->r[14] = 0x00000009u;
    ctx->insn_count += 2u; goto L_8C0178E6;
L_8C0178DC:
    ctx->r[14] = ctx->r[7];
    ctx->insn_count += 2u; goto L_8C0178E6;
L_8C0178E0:
    ctx->r[14] = 0x00000007u;
    ctx->insn_count += 2u; goto L_8C0178E6;
L_8C0178E4:
    ctx->r[14] = ctx->r[6];
    ctx->insn_count += 1u;
L_8C0178E6:
    { uint32_t _a = ctx->r[11]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[11] = _a + 2u; ctx->r[0] = _v; }
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x22u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017910; }
    sh4_set_t(ctx, ctx->r[0] == 0x23u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017914; }
    sh4_set_t(ctx, ctx->r[0] == 0x29u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01791A; }
    sh4_set_t(ctx, ctx->r[0] == 0x2au);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017922; }
    ctx->r[1] = 0x00000082u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01793C; }
    ctx->r[1] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017944; }
    ctx->r[1] = 0x00000081u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01794C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C01797E;
L_8C017910:
    ctx->r[3] = 0x00000010u;
    ctx->insn_count += 2u; goto L_8C017946;
L_8C017914:
    ctx->r[2] = 0x00000050u;
    ctx->r[14] |= ctx->r[2];
    ctx->insn_count += 3u; goto L_8C017950;
L_8C01791A:
    ctx->r[3] = 0x00000030u;
    ctx->r[14] |= ctx->r[3];
    ctx->r[13] = 0x00000006u;
    ctx->insn_count += 4u; goto L_8C017952;
L_8C017922:
    ctx->r[3] = 0x00000070u;
    ctx->r[14] |= ctx->r[3];
    ctx->r[13] = 0x00000007u;
    ctx->insn_count += 4u; goto L_8C017952;
L_8C01793C:
    ctx->r[3] = 0x00000040u;
    ctx->r[14] |= ctx->r[3];
    ctx->r[13] = 0x00000001u;
    ctx->insn_count += 4u; goto L_8C017952;
L_8C017944:
    ctx->r[3] = 0x00000020u;
    ctx->insn_count += 1u;
L_8C017946:
    ctx->r[14] |= ctx->r[3];
    ctx->r[13] = ctx->r[7];
    ctx->insn_count += 3u; goto L_8C017952;
L_8C01794C:
    ctx->r[3] = 0x00000060u;
    ctx->r[14] |= ctx->r[3];
    ctx->insn_count += 2u;
L_8C017950:
    ctx->r[13] = 0x00000004u;
    ctx->insn_count += 1u;
L_8C017952:
    { uint32_t _a = ctx->r[11]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[11] = _a + 2u; ctx->r[1] = _v; }
    ctx->r[3] = 0x8C0615B0u;
    ctx->r[1] = ctx->r[1] & 0xFFFFu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01795Cu; ctx->r[0] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C01795C:
    ctx->r[13] = ctx->r[0];
    ctx->r[14] <<= 16;
    ctx->r[0] = 0x0000000Cu;
    ctx->r[7] = ctx->r[14];
    ctx->r[10] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[12], 4);
    ctx->r[5] = ctx->r[11];
    ctx->r[6] = ctx->r[10];
    ctx->r[7] |= ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 17u; ctx->pc = 0x8C01798Eu; return;
L_8C01797E:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01798Eu;
}

void fn_8C01798E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01798E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[7];
    ctx->fr[5] = 1.0f;
    sh4_op_fsub(ctx, 4, 5);
    ctx->insn_count += 4u; ctx->pc = 0x8C017996u; return;
    ctx->pc = 0x8C017996u;
}

void fn_8C017996(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C017996:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] >>= 16;
    ctx->insn_count += 2u; ctx->pc = 0x8C01799Au; return;
    ctx->pc = 0x8C01799Au;
}

void fn_8C01799A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01799A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[10] = 0x00000040u;
    ctx->insn_count += 2u; ctx->pc = 0x8C01799Eu; return;
    ctx->pc = 0x8C01799Eu;
}

void fn_8C01799E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C01799E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[9] = 0x00000001u;
    ctx->insn_count += 2u; ctx->pc = 0x8C0179A2u; return;
    ctx->pc = 0x8C0179A2u;
}

void fn_8C0179A2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0179A2u: goto L_8C0179A2;
        case 0x8C0179AAu: goto L_8C0179AA;
        default: sh4_interp_step(ctx); return;
    }
L_8C0179A2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[8] = 0x00000002u;
    ctx->r[13] = ctx->r[7] & 0xFFFFu;
    ctx->r[14] = (uint32_t)(int32_t)(int16_t)(ctx->r[14] & 0xFFFFu);
    ctx->insn_count += 4u;
L_8C0179AA:
    ctx->r[2] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[9]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0179DC; }
    ctx->r[1] = 0x00000010u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0179DA; }
    sh4_op_fmov_load_inc(ctx, 6, 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 5, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[4], 3);
    sh4_op_fmov_load_inc(ctx, 6, 3);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load_inc(ctx, 6, 3);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->insn_count += 18u;
L_8C0179DA:
    ctx->r[4] += 0xcu;
    ctx->insn_count += 1u;
L_8C0179DC:
    ctx->r[3] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[8]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017A0E; }
    ctx->r[1] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017A0C; }
    sh4_op_fmov_load_inc(ctx, 6, 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 5, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[4], 3);
    sh4_op_fmov_load_inc(ctx, 6, 3);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load_inc(ctx, 6, 3);
    sh4_op_fmov_load_inc(ctx, 5, 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->insn_count += 18u;
L_8C017A0C:
    ctx->r[4] += 0xcu;
    ctx->insn_count += 1u;
L_8C017A0E:
    ctx->r[3] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017A90; }
    ctx->r[1] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[10]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017A8E; }
    ctx->r[2] = ctx->r[5];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[1] = ctx->r[6];
    sh4_op_fmov_reg(ctx, 5, 0);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[7] = ctx->r[4];
    ctx->fpul = ctx->r[3];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[3];
    sh4_op_float(ctx, 2);
    sh4_op_fmul(ctx, 4, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_ftrc(ctx, 2);
    ctx->r[3] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7], (uint8_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 1u);
    ctx->fpul = ctx->r[3];
    ctx->r[3] = ctx->r[0] & 0xFFu;
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[3];
    sh4_op_float(ctx, 2);
    sh4_op_fmul(ctx, 4, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_ftrc(ctx, 2);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->fpul = ctx->r[3];
    ctx->r[6] += 0x4u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 2u);
    ctx->r[5] += 0x4u;
    ctx->r[3] = ctx->r[0] & 0xFFu;
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[3];
    sh4_op_float(ctx, 2);
    sh4_op_fmul(ctx, 4, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_ftrc(ctx, 2);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 3u);
    ctx->fpul = ctx->r[3];
    ctx->r[3] = ctx->r[0] & 0xFFu;
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[3];
    sh4_op_float(ctx, 2);
    sh4_op_fmul(ctx, 4, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_ftrc(ctx, 2);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7] + 3u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 58u;
L_8C017A8E:
    ctx->r[4] += 0x4u;
    ctx->insn_count += 1u;
L_8C017A90:
    ctx->r[3] = 0x00000008u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017A98; }
    ctx->r[4] += 0x4u;
    ctx->insn_count += 1u;
L_8C017A98:
    ctx->r[13] -= 1u; sh4_set_t(ctx, ctx->r[13] == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0179AAu; return; } goto L_8C0179AA; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C017AA8u;
}

void fn_8C017AAC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C017AAC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[4], 5);
    ctx->r[14] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[14], 4);
    ctx->r[5] = 0x00000000u;
    sh4_op_fmov_reg(ctx, 5, 3);
    sh4_op_fmul(ctx, 5, 3);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] = ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_op_fmov_reg(ctx, 4, 0);
    ctx->r[2] |= ctx->r[3];
    ctx->r[6] = 0x7FFFFFFFu;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[4] + ctx->fr[3];
    ctx->r[3] = 0x10000000u;
    ctx->r[2] &= ctx->r[6];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 20u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 6); if (_c) { goto L_8C017ADA; } }
L_8C017AD4:
    ctx->fr[7] = 1.0f;
    ctx->fr[5] = 0.0f;
    ctx->insn_count += 3u; goto L_8C017AF2;
L_8C017ADA:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] &= ctx->r[6];
    ctx->r[2] &= ctx->r[6];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017AEC; }
    sh4_op_fmov_load(ctx, ctx->r[4], 7);
    sh4_op_fmov_load(ctx, ctx->r[14], 5);
    ctx->insn_count += 3u; goto L_8C017AF2;
L_8C017AEC:
    sh4_op_fmov_load(ctx, ctx->r[14], 7);
    ctx->r[5] = 0x00000001u;
    sh4_op_fmov_load(ctx, ctx->r[4], 5);
    ctx->insn_count += 3u;
L_8C017AF2:
    ctx->r[6] = ctx->r[4];
    ctx->r[6] += 0x4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = 0x80000000u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 6, 8); if (_c) { goto L_8C017B06; } }
L_8C017B00:
    ctx->r[0] = 0x8C017BC8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->insn_count += 3u; goto L_8C017B08;
L_8C017B06:
    sh4_op_fmov_load(ctx, ctx->r[6], 4);
    ctx->insn_count += 1u;
L_8C017B08:
    sh4_op_fdiv(ctx, 7, 5);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0xFFFFFFE3u;
    sh4_op_fmov_reg(ctx, 4, 0);
    sh4_op_shad(ctx, 3, 0);
    ctx->fr[8] = ctx->fr[0] * ctx->fr[4] + ctx->fr[8];
    ctx->r[0] &= 0x04u;
    ctx->r[2] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0xFFFFFFE2u;
    sh4_op_shad(ctx, 3, 0);
    ctx->r[0] &= 0x02u;
    ctx->r[2] |= ctx->r[0];
    ctx->r[0] = 0x8C017BCCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x8C017BD0u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[5] |= ctx->r[2];
    ctx->r[0] = sh4_r32(ctx, 0x8C017BD4u);
    ctx->r[5] <<= 2;
    sh4_op_fabs(ctx, 5);
    sh4_op_fmov_reg(ctx, 5, 2);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_reg(ctx, 5, 4);
    sh4_op_fsub(ctx, 2, 1);
    sh4_op_fmov_reg(ctx, 5, 2);
    sh4_op_fmov_reg(ctx, 1, 4);
    sh4_op_fmul(ctx, 2, 4);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 1);
    sh4_op_fsub(ctx, 1, 4);
    sh4_op_fabs(ctx, 4);
    sh4_op_fmov_reg(ctx, 4, 5);
    sh4_op_fdiv(ctx, 8, 6);
    ctx->r[0] = 0x8C017BD8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 7);
    ctx->r[0] = 0x8C017BDCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->fr[1] = 0.0f;
    sh4_op_fsub(ctx, 2, 5);
    sh4_op_fcmp_gt(ctx, 5, 1);
    sh4_op_fsqrt(ctx, 6);
    sh4_op_fmov_reg(ctx, 6, 4);
    ctx->insn_count += 44u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmul(ctx, 7, 4); if (_c) { goto L_8C017B62; } }
L_8C017B60:
    sh4_op_fadd(ctx, 7, 5);
    ctx->insn_count += 1u;
L_8C017B62:
    sh4_op_fcmp_gt(ctx, 7, 5);
    ctx->r[4] = 0x000000FFu;
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017B6C; }
    ctx->r[7] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C017B76;
L_8C017B6C:
    sh4_op_ftrc(ctx, 5);
    ctx->r[2] = ctx->fpul;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[2] &= ctx->r[4];
    ctx->r[7] |= ctx->r[2];
    ctx->insn_count += 5u;
L_8C017B76:
    sh4_op_fcmp_gt(ctx, 7, 4);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017B80; }
    ctx->r[2] = sh4_r32(ctx, 0x8C017BE0u);
    ctx->r[7] |= ctx->r[2];
    ctx->insn_count += 3u; goto L_8C017B8C;
L_8C017B80:
    sh4_op_ftrc(ctx, 4);
    ctx->r[1] = ctx->fpul;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 8;
    ctx->r[7] |= ctx->r[1];
    ctx->insn_count += 6u;
L_8C017B8C:
    ctx->r[3] = 0x80000000u;
    ctx->r[7] |= ctx->r[3];
    ctx->r[0] = ctx->r[7];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C017B96u;
}

void fn_8C017C28(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C017C28u: goto L_8C017C28;
        case 0x8C017C64u: goto L_8C017C64;
        case 0x8C017C8Cu: goto L_8C017C8C;
        case 0x8C017D2Eu: goto L_8C017D2E;
        case 0x8C017DB2u: goto L_8C017DB2;
        default: sh4_interp_step(ctx); return;
    }
L_8C017C28:
    ctx->r[1] = 0x00003FFFu;
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = ctx->r[4];
    ctx->r[2] += 0x6u;
    dc_sq_pref(ctx, ctx->r[2]);
    ctx->r[3] = ctx->r[6];
    ctx->r[3] &= ctx->r[1];
    ctx->r[2] = 0xFFFFFFF2u;
    sh4_op_shld(ctx, 2, 6);
    ctx->r[2] = 0x00000003u;
    ctx->r[6] &= ctx->r[2];
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[1] = 0x00000000u;
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x8C017DD4u;
    sh4_op_fmov_load_inc(ctx, 0, 10);
    sh4_op_fmov_load_inc(ctx, 0, 12);
    ctx->fr[0] = 0.0f;
    ctx->fr[1] = 1.0f;
    ctx->insn_count += 30u;
L_8C017C64:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[11] = _v; }
    ctx->r[11] <<= 2;
    ctx->r[11] <<= 2;
    ctx->r[11] += ctx->r[5];
    dc_sq_pref(ctx, ctx->r[11]);
    sh4_set_t(ctx, (int32_t)ctx->r[10] >= 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017C76; }
    ctx->r[10] = 0u - ctx->r[10];
    ctx->insn_count += 1u;
L_8C017C76:
    ctx->r[2] += ctx->r[10];
    ctx->r[10] += 0xfffffffeu;
    ctx->r[14] = 0x00000000u;
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[11], 5);
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[12] = _v; }
    ctx->r[12] <<= 2;
    ctx->r[12] <<= 2;
    ctx->r[12] += ctx->r[5];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[12], 7);
    ctx->insn_count += 11u;
L_8C017C8C:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[13] = _v; }
    sh4_op_fcmp_gt(ctx, 0, 5);
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[13] += ctx->r[5];
    ctx->r[0] = 0x00000008u;
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[13], 9); if (_c) { goto L_8C017CF0; } }
L_8C017C9C:
    sh4_op_fcmp_gt(ctx, 0, 7);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017CF0; }
    sh4_op_fcmp_gt(ctx, 0, 9);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017CF0; }
    sh4_op_fcmp_gt(ctx, 1, 5);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017CF0; }
    sh4_op_fcmp_gt(ctx, 1, 7);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017CF0; }
    sh4_op_fcmp_gt(ctx, 1, 9);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017CF0; }
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->r[7] += 0x1cu;
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017CD2; }
    ctx->r[0] = ctx->r[11];
    sh4_op_fmov_load_inc(ctx, 0, 11);
    sh4_op_fmov_load_inc(ctx, 0, 4);
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load_inc(ctx, 0, 8);
    sh4_op_fmov_store_dec(ctx, 8, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[7] += 0xfffffff8u;
    sh4_op_fmov_store_dec(ctx, 4, 7);
    ctx->r[14] += 0x1u;
    sh4_op_fmov_store_dec(ctx, 10, 7);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[7] += 0x3cu;
    ctx->insn_count += 14u;
L_8C017CD2:
    ctx->r[0] = ctx->r[12];
    sh4_op_fmov_load_inc(ctx, 0, 11);
    sh4_op_fmov_load_inc(ctx, 0, 6);
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load_inc(ctx, 0, 8);
    sh4_op_fmov_store_dec(ctx, 8, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[7] += 0xfffffff8u;
    sh4_op_fmov_store_dec(ctx, 6, 7);
    ctx->r[14] += 0x1u;
    sh4_op_fmov_store_dec(ctx, 10, 7);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[7] += 0x20u;
    ctx->insn_count += 15u; goto L_8C017D2E;
L_8C017CF0:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017D16; }
    ctx->r[0] = ctx->r[12];
    sh4_op_fmov_load_inc(ctx, 0, 13);
    sh4_op_fmov_load_inc(ctx, 0, 6);
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load_inc(ctx, 0, 8);
    ctx->r[7] += 0x1cu;
    sh4_op_fmov_store_dec(ctx, 8, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[7] += 0xfffffff8u;
    sh4_op_fmov_store_dec(ctx, 6, 7);
    ctx->r[1] += ctx->r[14];
    ctx->r[14] = 0x00000000u;
    ctx->r[1] += 0x1u;
    sh4_op_fmov_store_dec(ctx, 12, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[7] += 0x20u;
    ctx->insn_count += 17u;
L_8C017D16:
    sh4_op_fcmp_gt(ctx, 0, 5);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017D1E; }
    sh4_op_fcmp_gt(ctx, 5, 1);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017D94; }
L_8C017D1E:
    sh4_op_fcmp_gt(ctx, 0, 7);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017D26; }
    sh4_op_fcmp_gt(ctx, 7, 1);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017D94; }
L_8C017D26:
    sh4_op_fcmp_gt(ctx, 0, 9);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017D2E; }
    sh4_op_fcmp_gt(ctx, 9, 1);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017D94; }
L_8C017D2E:
    sh4_op_fmov_reg(ctx, 7, 5);
    ctx->r[4] += ctx->r[6];
    sh4_op_fmov_reg(ctx, 9, 7);
    ctx->r[10] -= 1u; sh4_set_t(ctx, ctx->r[10] == 0u);
    ctx->r[11] = ctx->r[12];
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[13]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C017C8Cu; return; } goto L_8C017C8C; } }
L_8C017D3C:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017D60; }
    ctx->r[0] = ctx->r[13];
    sh4_op_fmov_load_inc(ctx, 0, 13);
    sh4_op_fmov_load_inc(ctx, 0, 8);
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load_inc(ctx, 0, 6);
    ctx->r[7] += 0x1cu;
    sh4_op_fmov_store_dec(ctx, 6, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[7] += 0xfffffff8u;
    sh4_op_fmov_store_dec(ctx, 8, 7);
    ctx->r[1] += ctx->r[14];
    sh4_op_fmov_store_dec(ctx, 12, 7);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[1] += 0x1u;
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[7] += 0x20u;
    ctx->insn_count += 16u;
L_8C017D60:
    ctx->r[3] -= 1u; sh4_set_t(ctx, ctx->r[3] == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C017D68; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C017C64u; return; } goto L_8C017C64;
L_8C017D68:
    ctx->r[3] = sh4_r32(ctx, 0x8C017DDCu);
    ctx->r[4] = sh4_r32(ctx, 0x8C017DE0u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] += ctx->r[1];
    ctx->r[6] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[6]);
    ctx->r[0] = ctx->r[7];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C017D94:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    sh4_op_fmov_store_dec(ctx, 7, 15);
    sh4_op_fmov_store_dec(ctx, 9, 15);
    sh4_op_fmov_store_dec(ctx, 10, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[0] = sh4_r32(ctx, 0x8C017DE4u);
    ctx->r[4] = ctx->r[11];
    ctx->r[5] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C017DB2u; ctx->r[6] = ctx->r[13]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C017DB2:
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 10);
    sh4_op_fmov_load_inc(ctx, 15, 9);
    sh4_op_fmov_load_inc(ctx, 15, 7);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[5] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[6] = _v; }
    ctx->fr[0] = 0.0f;
    ctx->fr[1] = 1.0f;
    ctx->r[7] = ctx->r[0];
    ctx->insn_count += 14u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C017D2Eu; return; } goto L_8C017D2E;
    ctx->pc = 0x8C017DCEu;
}

void fn_8C017DEC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C017DECu: goto L_8C017DEC;
        case 0x8C018034u: goto L_8C018034;
        default: sh4_interp_step(ctx); return;
    }
L_8C017DEC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[0] = 0xFFFFFF5Cu;
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] += ctx->r[0];
    ctx->r[1] = 0x8C10AF98u;
    ctx->r[8] = 0x00000004u;
    ctx->r[3] = 0x00010000u;
    ctx->r[9] = 0x00000001u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 20u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[10] = 0x00000002u; if (_c) { goto L_8C017E18; } }
L_8C017E14:
    /* nop */
    ctx->insn_count += 2u; goto L_8C018338;
L_8C017E18:
    ctx->r[0] = 0x00000008u;
    ctx->fr[3] = 0.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[13] = 0x00000000u;
    ctx->r[12] = ctx->r[13];
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[13]; if (_c) { goto L_8C017E42; } }
L_8C017E28:
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C017E34; } }
L_8C017E30:
    ctx->r[14] |= ctx->r[9];
    ctx->insn_count += 2u; goto L_8C017E36;
L_8C017E34:
    ctx->r[14] |= ctx->r[10];
    ctx->insn_count += 1u;
L_8C017E36:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017E6E; }
    ctx->r[14] |= ctx->r[8];
    ctx->insn_count += 2u; goto L_8C017E72;
L_8C017E42:
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017E4A; }
    ctx->r[14] |= ctx->r[9];
    ctx->insn_count += 1u;
L_8C017E4A:
    ctx->r[0] = 0x8C017EA0u;
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C017E58; } }
L_8C017E56:
    ctx->r[14] |= ctx->r[10];
    ctx->insn_count += 1u;
L_8C017E58:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017E62; }
    ctx->r[14] |= ctx->r[8];
    ctx->insn_count += 1u;
L_8C017E62:
    ctx->r[0] = 0x8C017EA4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017E72; }
L_8C017E6E:
    ctx->r[2] = 0x00000008u;
    ctx->r[14] |= ctx->r[2];
    ctx->insn_count += 2u;
L_8C017E72:
    ctx->r[0] = 0x00000008u;
    ctx->fr[3] = 0.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017EA8; }
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C017E88; } }
L_8C017E84:
    ctx->r[12] |= ctx->r[9];
    ctx->insn_count += 2u; goto L_8C017E8A;
L_8C017E88:
    ctx->r[12] |= ctx->r[10];
    ctx->insn_count += 1u;
L_8C017E8A:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017ED4; }
    ctx->r[12] |= ctx->r[8];
    ctx->insn_count += 2u; goto L_8C017ED8;
L_8C017EA8:
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017EB0; }
    ctx->r[12] |= ctx->r[9];
    ctx->insn_count += 1u;
L_8C017EB0:
    ctx->r[0] = 0x8C017EFCu;
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C017EBE; } }
L_8C017EBC:
    ctx->r[12] |= ctx->r[10];
    ctx->insn_count += 1u;
L_8C017EBE:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017EC8; }
    ctx->r[12] |= ctx->r[8];
    ctx->insn_count += 1u;
L_8C017EC8:
    ctx->r[0] = 0x8C017F00u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017ED8; }
L_8C017ED4:
    ctx->r[2] = 0x00000008u;
    ctx->r[12] |= ctx->r[2];
    ctx->insn_count += 2u;
L_8C017ED8:
    ctx->r[0] = 0x00000008u;
    ctx->fr[3] = 0.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017F04; }
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C017EEE; } }
L_8C017EEA:
    ctx->r[13] = ctx->r[9];
    ctx->insn_count += 2u; goto L_8C017EF0;
L_8C017EEE:
    ctx->r[13] = ctx->r[10];
    ctx->insn_count += 1u;
L_8C017EF0:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017F30; }
    ctx->r[13] |= ctx->r[8];
    ctx->insn_count += 2u; goto L_8C017F34;
L_8C017F04:
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017F0C; }
    ctx->r[13] = ctx->r[9];
    ctx->insn_count += 1u;
L_8C017F0C:
    ctx->r[0] = 0x8C01808Cu;
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C017F1A; } }
L_8C017F18:
    ctx->r[13] |= ctx->r[10];
    ctx->insn_count += 1u;
L_8C017F1A:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017F24; }
    ctx->r[13] |= ctx->r[8];
    ctx->insn_count += 1u;
L_8C017F24:
    ctx->r[0] = 0x8C018090u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C017F34; }
L_8C017F30:
    ctx->r[2] = 0x00000008u;
    ctx->r[13] |= ctx->r[2];
    ctx->insn_count += 2u;
L_8C017F34:
    ctx->r[14] &= ctx->r[12];
    ctx->r[14] &= ctx->r[13];
    ctx->r[3] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[14]); if (_c) { goto L_8C017F44; } }
L_8C017F40:
    /* nop */
    ctx->insn_count += 2u; goto L_8C018338;
L_8C017F44:
    ctx->r[0] = 0x00000008u;
    ctx->fr[2] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[14] = ctx->r[15];
    ctx->r[0] = 0x00000014u;
    ctx->r[2] = sh4_r32(ctx, 0x8C018094u);
    sh4_op_fdiv(ctx, 3, 2);
    ctx->r[14] += 0x44u;
    sh4_op_fmov_load(ctx, ctx->r[2], 6);
    ctx->r[3] = sh4_r32(ctx, 0x8C018098u);
    sh4_op_fmov_load(ctx, ctx->r[3], 7);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store(ctx, ctx->r[14], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fsub(ctx, 6, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000010u;
    sh4_op_fsub(ctx, 7, 3);
    ctx->r[4] = ctx->r[15];
    ctx->r[4] += 0x64u;
    sh4_op_fmul(ctx, 2, 3);
    ctx->fr[2] = 1.0f;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fdiv(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmov_store(ctx, ctx->r[4], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fsub(ctx, 6, 3);
    sh4_op_fmul(ctx, 2, 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000010u;
    sh4_op_fsub(ctx, 7, 3);
    sh4_op_fmul(ctx, 2, 3);
    ctx->fr[2] = 1.0f;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000014u;
    ctx->r[4] = 0x00000084u;
    sh4_op_fdiv(ctx, 3, 2);
    ctx->r[4] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fmov_store(ctx, ctx->r[4], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fsub(ctx, 6, 3);
    ctx->r[0] = 0x00000014u;
    ctx->r[13] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[13] += 0x4u;
    sh4_op_fmul(ctx, 2, 3);
    ctx->r[11] = 0x00000003u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000010u;
    sh4_op_fsub(ctx, 7, 3);
    ctx->r[6] = 0x00000000u;
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->fr[3] = 1.0f;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[5] = ctx->sr & SH4_SR_T;
    ctx->r[5] += 0xffffffffu;
    ctx->r[5] = 0u - ctx->r[5];
    ctx->insn_count += 120u;
L_8C018034:
    ctx->r[0] = 0x00000014u;
    ctx->fr[3] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[12] = ctx->sr & SH4_SR_T;
    ctx->r[12] += 0xffffffffu;
    ctx->r[12] = 0u - ctx->r[12];
    ctx->r[5] ^= ctx->r[12];
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01804C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C01822E;
L_8C01804C:
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 4);
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fneg(ctx, 2);
    sh4_op_fadd(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 4);
    sh4_op_fmov_reg(ctx, 2, 8);
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fdiv(ctx, 3, 8);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 5);
    sh4_op_fmov_reg(ctx, 8, 0);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fsub(ctx, 5, 3);
    sh4_op_fmov_reg(ctx, 2, 4);
    sh4_op_fmov_reg(ctx, 5, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_reg(ctx, 6, 3);
    sh4_op_fadd(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 2, 5);
    sh4_op_fmov_reg(ctx, 7, 2);
    sh4_op_fadd(ctx, 5, 2);
    sh4_op_fmov_store(ctx, ctx->r[13], 3);
    /* nop */
    ctx->insn_count += 30u; goto L_8C01809C;
L_8C01809C:
    ctx->r[2] = 0x8C0CCD88u;
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 2);
    ctx->r[0] = 0x00000008u;
    ctx->fr[3] = 1.0f;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0180B2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C01822A;
L_8C0180B2:
    ctx->r[3] = 0x8C10B430u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x23u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0180CE; }
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_reg(ctx, 8, 0);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 4);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 4, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 2);
    ctx->insn_count += 10u; goto L_8C01822A;
L_8C0180CE:
    ctx->r[1] = ctx->r[4];
    ctx->r[4] = sh4_r32(ctx, ctx->r[1] + 24u);
    ctx->fr[2] = 0.0f;
    ctx->r[0] = ctx->r[4];
    ctx->r[0] >>= 16;
    ctx->r[0] >>= 8;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 4); if (_c) { goto L_8C0180EC; } }
L_8C0180E6:
    ctx->r[0] = 0x8C0181ACu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 4);
    ctx->insn_count += 3u;
L_8C0180EC:
    ctx->r[2] = ctx->r[4];
    ctx->r[2] >>= 16;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 5); if (_c) { goto L_8C018104; } }
L_8C0180FE:
    ctx->r[0] = 0x8C0181ACu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 5);
    ctx->insn_count += 3u;
L_8C018104:
    ctx->r[2] = ctx->r[4];
    ctx->r[2] >>= 8;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 9); if (_c) { goto L_8C018120; } }
L_8C018116:
    ctx->r[0] = 0x8C0181ACu;
    sh4_op_fmov_reg(ctx, 9, 10);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 10);
    ctx->insn_count += 5u; goto L_8C018122;
L_8C018120:
    sh4_op_fmov_reg(ctx, 9, 10);
    ctx->insn_count += 1u;
L_8C018122:
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[4];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 9); if (_c) { goto L_8C01813A; } }
L_8C018130:
    ctx->r[0] = 0x8C0181ACu;
    sh4_op_fmov_reg(ctx, 9, 11);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 11);
    ctx->insn_count += 5u; goto L_8C01813C;
L_8C01813A:
    sh4_op_fmov_reg(ctx, 9, 11);
    ctx->insn_count += 1u;
L_8C01813C:
    ctx->r[4] = ctx->r[14];
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->fr[2] = 0.0f;
    ctx->r[3] = ctx->r[4];
    ctx->r[3] >>= 16;
    ctx->r[3] >>= 8;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->fpul = ctx->r[3];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 9); if (_c) { goto L_8C01815A; } }
L_8C018154:
    ctx->r[0] = 0x8C0181ACu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 9);
    ctx->insn_count += 3u;
L_8C01815A:
    ctx->r[2] = ctx->r[4];
    ctx->r[2] >>= 16;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 15); if (_c) { goto L_8C018172; } }
L_8C01816C:
    ctx->r[0] = 0x8C0181ACu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 15);
    ctx->insn_count += 3u;
L_8C018172:
    ctx->r[2] = ctx->r[4];
    ctx->r[2] >>= 8;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 1); if (_c) { goto L_8C01818A; } }
L_8C018184:
    ctx->r[0] = 0x8C0181ACu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 1);
    ctx->insn_count += 3u;
L_8C01818A:
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[4];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 13); if (_c) { goto L_8C0181B0; } }
L_8C018198:
    ctx->r[0] = 0x8C0181ACu;
    sh4_op_fmov_reg(ctx, 13, 12);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 12);
    ctx->insn_count += 5u; goto L_8C0181B2;
L_8C0181B0:
    sh4_op_fmov_reg(ctx, 13, 12);
    ctx->insn_count += 1u;
L_8C0181B2:
    sh4_op_fsub(ctx, 4, 9);
    ctx->r[3] = 0x4F000000u;
    sh4_op_fmov_reg(ctx, 8, 0);
    sh4_op_fsub(ctx, 10, 1);
    sh4_op_fmov_reg(ctx, 4, 13);
    sh4_op_fsub(ctx, 5, 15);
    ctx->fpul = ctx->r[3];
    sh4_op_fsub(ctx, 11, 12);
    ctx->fr[13] = ctx->fr[0] * ctx->fr[9] + ctx->fr[13];
    sh4_op_fmov_reg(ctx, 5, 9);
    sh4_op_fmov_reg(ctx, 10, 5);
    ctx->fr[5] = ctx->fr[0] * ctx->fr[1] + ctx->fr[5];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    ctx->fr[9] = ctx->fr[0] * ctx->fr[15] + ctx->fr[9];
    sh4_op_fmov_reg(ctx, 11, 4);
    sh4_op_fmov_reg(ctx, 13, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 19u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->fr[4] = ctx->fr[0] * ctx->fr[12] + ctx->fr[4]; if (_c) { goto L_8C0181DC; } }
L_8C0181D8:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C0181DC:
    sh4_op_ftrc(ctx, 3);
    ctx->r[2] = 0x4F000000u;
    ctx->r[4] = ctx->fpul;
    ctx->fpul = ctx->r[2];
    ctx->r[4] <<= 16;
    ctx->fr[3] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 9, 3);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] <<= 8; if (_c) { goto L_8C0181F2; } }
L_8C0181EE:
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fsub(ctx, 3, 9);
    ctx->insn_count += 2u;
L_8C0181F2:
    sh4_op_ftrc(ctx, 9);
    ctx->r[2] = 0x4F000000u;
    ctx->r[3] = ctx->fpul;
    ctx->fpul = ctx->r[2];
    ctx->r[3] <<= 16;
    ctx->fr[3] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 5, 3);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] |= ctx->r[3]; if (_c) { goto L_8C018208; } }
L_8C018204:
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fsub(ctx, 3, 5);
    ctx->insn_count += 2u;
L_8C018208:
    sh4_op_ftrc(ctx, 5);
    ctx->r[2] = 0x4F000000u;
    ctx->r[3] = ctx->fpul;
    ctx->fpul = ctx->r[2];
    ctx->r[3] <<= 8;
    ctx->fr[3] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 4, 3);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] |= ctx->r[3]; if (_c) { goto L_8C01821E; } }
L_8C01821A:
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fsub(ctx, 3, 4);
    ctx->insn_count += 2u;
L_8C01821E:
    sh4_op_ftrc(ctx, 4);
    ctx->r[3] = ctx->fpul;
    ctx->r[4] |= ctx->r[3];
    ctx->r[3] = ctx->r[13];
    ctx->r[3] += 0xcu;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->insn_count += 6u;
L_8C01822A:
    ctx->r[13] += 0x10u;
    ctx->r[6] += 0x1u;
    ctx->insn_count += 2u;
L_8C01822E:
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C018256; }
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[14], 3);
    ctx->r[2] = 0x8C0CCD88u;
    sh4_op_fmov_store(ctx, ctx->r[13], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { goto L_8C018254; } }
L_8C01824C:
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[13], 3);
    ctx->insn_count += 4u;
L_8C018254:
    ctx->r[13] += 0x10u;
    ctx->insn_count += 1u;
L_8C018256:
    ctx->r[4] = ctx->r[14];
    ctx->r[11] -= 1u; sh4_set_t(ctx, ctx->r[11] == 0u);
    ctx->r[14] += 0x20u;
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[12]; if (_c) { goto L_8C018264; } }
L_8C018260:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C018034u; return; } goto L_8C018034;
L_8C018264:
    ctx->r[3] = 0x8C0CCD88u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0x1cu; if (_c) { goto L_8C018282; } }
L_8C01826E:
    ctx->r[4] = 0x00000084u;
    ctx->r[0] = 0x00000018u;
    ctx->r[4] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000030u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000040u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->insn_count += 10u;
L_8C018282:
    ctx->r[4] = ctx->r[15];
    ctx->r[0] = 0x0000000Cu;
    ctx->r[4] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[7] += 0xfffffff8u;
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[4] = 0xE0000000u;
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[4]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[5] = ctx->r[15];
    ctx->r[0] = 0x0000000Cu;
    ctx->r[5] += 0x14u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[7] += 0x3cu;
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[7] += 0xfffffff8u;
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[4]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 38u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0x20u; if (_c) { goto L_8C0182F2; } }
L_8C0182CE:
    ctx->r[5] = ctx->r[15];
    ctx->r[0] = 0x0000000Cu;
    ctx->r[5] += 0x34u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[7] += 0x1cu;
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[7] += 0xfffffff8u;
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[4]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[7] += 0x20u;
    ctx->insn_count += 18u;
L_8C0182F2:
    ctx->r[4] = ctx->r[15];
    ctx->r[0] = 0x0000000Cu;
    ctx->r[4] += 0x24u;
    ctx->r[3] = 0xF0000000u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[7] += 0x1cu;
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[7] += 0xfffffff8u;
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    /* nop */
    ctx->insn_count += 19u; goto L_8C01832C;
L_8C01832C:
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[4] = 0x8C10AFB0u;
    ctx->r[7] += 0x20u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] += ctx->r[6];
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->insn_count += 6u;
L_8C018338:
    ctx->r[1] = 0x000000A4u;
    ctx->r[0] = ctx->r[7];
    ctx->r[15] += ctx->r[1];
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 15);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C018354u;
}

void fn_8C01835C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01835Cu: goto L_8C01835C;
        case 0x8C01837Cu: goto L_8C01837C;
        case 0x8C0183C2u: goto L_8C0183C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C01835C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[3] = ctx->r[6];
    ctx->r[0] = 0x8C01841Cu;
    { uint32_t _a = ctx->r[0]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[0] = _a + 4u; ctx->r[1] = _v; }
    ctx->r[3] &= ctx->r[1];
    ctx->r[2] = 0xFFFFFFF2u;
    sh4_op_shld(ctx, 2, 6);
    ctx->r[2] = 0x00000003u;
    ctx->r[1] = 0x00000000u;
    ctx->r[6] &= ctx->r[2];
    sh4_op_fmov_load_inc(ctx, 0, 5);
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    sh4_op_fmov_load(ctx, ctx->r[0], 9);
    ctx->r[0] = 0x00000000u;
    ctx->r[9] = 0x00000004u;
    ctx->insn_count += 16u;
L_8C01837C:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[8] = _v; }
    ctx->r[8] <<= 2;
    ctx->r[8] <<= 2;
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->r[8] += ctx->r[5];
    dc_sq_pref(ctx, ctx->r[8]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01838E; }
    ctx->r[2] = 0u - ctx->r[2];
    ctx->insn_count += 1u;
L_8C01838E:
    ctx->r[0] += ctx->r[2];
    sh4_op_fmov_load_inc(ctx, 8, 1);
    sh4_op_fmov_load_inc(ctx, 8, 2);
    ctx->r[1] += ctx->r[2];
    sh4_op_fmov_load_inc(ctx, 8, 3);
    ctx->r[2] += 0xfffffffeu;
    sh4_op_fmov_load_inc(ctx, 8, 8);
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[8] = _v; }
    ctx->r[8] <<= 2;
    sh4_op_fmov_reg(ctx, 5, 0);
    ctx->r[8] <<= 2;
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[8] += ctx->r[5];
    dc_sq_pref(ctx, ctx->r[8]);
    ctx->r[7] += 0x20u;
    sh4_op_fmov_store_dec(ctx, 8, 7);
    ctx->r[7] += 0xfffffff8u;
    sh4_op_fmov_store_dec(ctx, 2, 7);
    sh4_op_fmov_store_dec(ctx, 0, 7);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[7] += 0x20u;
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 8, 1);
    sh4_op_fmov_load_inc(ctx, 8, 2);
    sh4_op_fmov_load_inc(ctx, 8, 3);
    sh4_op_fmov_load_inc(ctx, 8, 8);
    ctx->insn_count += 26u;
L_8C0183C2:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[8] = _v; }
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_shld(ctx, 9, 8);
    ctx->r[8] += ctx->r[5];
    dc_sq_pref(ctx, ctx->r[8]);
    ctx->r[7] += 0x20u;
    sh4_op_fmov_store_dec(ctx, 8, 7);
    ctx->r[7] += 0xfffffff8u;
    sh4_op_fmov_store_dec(ctx, 2, 7);
    ctx->r[4] += ctx->r[6];
    sh4_op_fmov_store_dec(ctx, 0, 7);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_load_inc(ctx, 8, 1);
    ctx->r[7] += 0x20u;
    sh4_op_fmov_load_inc(ctx, 8, 2);
    ctx->r[2] -= 1u; sh4_set_t(ctx, ctx->r[2] == 0u);
    sh4_op_fmov_load_inc(ctx, 8, 3);
    ctx->insn_count += 20u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_load_inc(ctx, 8, 8); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0183C2u; return; } goto L_8C0183C2; } }
L_8C0183EA:
    sh4_op_fmov_reg(ctx, 9, 0);
    ctx->r[7] += 0x20u;
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_store_dec(ctx, 8, 7);
    ctx->r[7] += 0xfffffff8u;
    sh4_op_fmov_store_dec(ctx, 2, 7);
    ctx->r[3] -= 1u; sh4_set_t(ctx, ctx->r[3] == 0u);
    sh4_op_fmov_store_dec(ctx, 0, 7);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C01837Cu; return; } goto L_8C01837C; } }
L_8C018402:
    ctx->r[2] = sh4_r32(ctx, 0x8C018428u);
    ctx->r[3] = sh4_r32(ctx, 0x8C01842Cu);
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] += ctx->r[0];
    ctx->r[5] += ctx->r[1];
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[0] = ctx->r[7];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; } ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C01841Au;
}

void fn_8C018434(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C018434u: goto L_8C018434;
        case 0x8C018570u: goto L_8C018570;
        case 0x8C01860Au: goto L_8C01860A;
        case 0x8C018618u: goto L_8C018618;
        case 0x8C01863Cu: goto L_8C01863C;
        case 0x8C0186C6u: goto L_8C0186C6;
        case 0x8C018824u: goto L_8C018824;
        default: sh4_interp_step(ctx); return;
    }
L_8C018434:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF34u;
    ctx->r[15] += ctx->r[0];
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = 0x8C10B434u;
    ctx->r[8] = ctx->r[7];
    ctx->r[12] = 0x000000B4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    ctx->r[5] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[6]);
    ctx->r[6] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[6] += 0x34u;
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    ctx->r[6] += 0x40u;
    sh4_op_fmov_store_dec(ctx, 15, 6);
    ctx->r[4] += 0xcu;
    sh4_op_fmov_store_dec(ctx, 14, 6);
    ctx->r[12] += ctx->r[15];
    sh4_op_fmov_store_dec(ctx, 13, 6);
    sh4_op_fmov_store_dec(ctx, 12, 6);
    sh4_op_fmov_store_dec(ctx, 11, 6);
    sh4_op_fmov_store_dec(ctx, 10, 6);
    sh4_op_fmov_store_dec(ctx, 9, 6);
    sh4_op_fmov_store_dec(ctx, 8, 6);
    sh4_op_fmov_store_dec(ctx, 7, 6);
    sh4_op_fmov_store_dec(ctx, 6, 6);
    sh4_op_fmov_store_dec(ctx, 5, 6);
    sh4_op_fmov_store_dec(ctx, 4, 6);
    sh4_op_fmov_store_dec(ctx, 3, 6);
    sh4_op_fmov_store_dec(ctx, 2, 6);
    sh4_op_fmov_store_dec(ctx, 1, 6);
    sh4_op_fmov_store_dec(ctx, 0, 6);
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    ctx->r[14] = ctx->r[5];
    ctx->r[6] = ctx->r[4];
    ctx->r[6] += 0x8u;
    ctx->r[13] = ctx->r[5];
    ctx->r[14] += 0x4u;
    ctx->r[7] = ctx->r[4];
    ctx->r[13] += 0x8u;
    ctx->r[2] = ctx->r[12];
    ctx->r[7] += 0x4u;
    ctx->r[3] = ctx->r[2];
    ctx->r[12] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    ctx->r[3] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[14], 2);
    sh4_op_fmov_load(ctx, ctx->r[13], 1);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[7], 3);
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[2], 2);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_load(ctx, ctx->r[13], 2);
    sh4_op_fmov_load(ctx, ctx->r[6], 1);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[3], 2);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[12]);
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmov_load(ctx, ctx->r[7], 2);
    ctx->r[3] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[14], 1);
    ctx->r[3] += 0x74u;
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[0] = 0x00000080u;
    sh4_op_fmul(ctx, 3, 1);
    ctx->fr[4] = 0.0f;
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[12], 2);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x78u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x7cu;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = 0x00000084u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[3] += ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fneg(ctx, 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = 0x00000088u;
    ctx->r[0] = 0x00000090u;
    ctx->r[3] += ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[14], 3);
    sh4_op_fneg(ctx, 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = 0x0000008Cu;
    ctx->r[3] += ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[13], 3);
    sh4_op_fneg(ctx, 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = 0x00000094u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[3] += ctx->r[15];
    ctx->r[0] = 0x000000A0u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = 0x00000098u;
    ctx->r[3] += ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[7], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = 0x0000009Cu;
    ctx->r[3] += ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[5] = ctx->r[15];
    ctx->r[0] = 0x000000A4u;
    ctx->r[4] = ctx->r[15];
    ctx->r[3] = 0x8C0150BCu;
    ctx->r[5] += 0x34u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[0] = 0x000000A8u;
    ctx->fr[3] = 1.0f;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[0] = 0x000000ACu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[0] = 0x000000B0u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C018570u; ctx->r[4] += 0x74u; ctx->insn_count += 158u; ctx->pc = _tgt; return; }
L_8C018570:
    ctx->r[4] = 0x8C10B3E8u;
    ctx->r[0] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[1], 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[14] = 0x000000C0u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    ctx->r[14] += ctx->r[15];
    ctx->r[0] = 0x00000004u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[14], 3);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 48u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[1], 3);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 40u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[1], 3);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 51u; goto L_8C018604;
L_8C018604:
    ctx->r[3] = 0x8C01570Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C01860Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C01860A:
    ctx->r[3] = 0x8C0CCDA0u;
    ctx->r[1] = 0x8C10B554u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[2] = 0x8C017AACu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C018618u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C018618:
    ctx->r[3] = 0x8C10B550u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += 0x6u;
    dc_sq_pref(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0xFFFFFFF2u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = 0x00000003u;
    sh4_op_shld(ctx, 2, 0);
    ctx->r[2] = 0x00003FFFu;
    ctx->r[4] &= ctx->r[0];
    ctx->r[10] = 0x00000000u;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[11] = ctx->r[10];
    ctx->r[1] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    ctx->insn_count += 18u;
L_8C01863C:
    ctx->r[12] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[12] += 0x2u;
    sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] += 0xfffffffeu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[12] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12]);
    ctx->r[4] += 0x2u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] += 0xfffffffeu;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[3];
    dc_sq_pref(ctx, ctx->r[4]);
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= 0);
    ctx->insn_count += 17u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C018660; }
    ctx->r[12] = 0u - ctx->r[12];
    ctx->insn_count += 1u;
L_8C018660:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000004u;
    ctx->r[11] += ctx->r[12];
    ctx->r[2] += 0x2u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[2] += 0xfffffffeu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[2]);
    ctx->r[9] = 0x00000000u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 6);
    ctx->r[12] += 0xfffffffeu;
    ctx->fpul = ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x2u;
    sh4_op_float(ctx, 3);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] += 0xfffffffeu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[15]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_reg(ctx, 3, 4);
    ctx->r[14] += 0x2u;
    sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] += 0xfffffffeu;
    sh4_op_float(ctx, 3);
    ctx->r[14] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    sh4_op_fmul(ctx, 6, 4);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[14] <<= 2;
    ctx->r[14] <<= 2;
    ctx->r[14] += ctx->r[3];
    sh4_op_fmov_reg(ctx, 3, 5);
    sh4_op_fmul(ctx, 6, 5);
    dc_sq_pref(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x2u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] += 0xfffffffeu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->fpul = ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x2u;
    sh4_op_float(ctx, 3);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] += 0xfffffffeu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_reg(ctx, 3, 15);
    sh4_op_fmul(ctx, 6, 15);
    sh4_op_float(ctx, 3);
    sh4_op_fmov_reg(ctx, 3, 14);
    sh4_op_fmul(ctx, 6, 14);
    ctx->insn_count += 51u;
L_8C0186C6:
    ctx->r[13] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[13] += 0x2u;
    sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] += 0xfffffffeu;
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[13] += ctx->r[3];
    dc_sq_pref(ctx, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] += 0x2u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] += 0xfffffffeu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x00000008u;
    ctx->fpul = ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x2u;
    sh4_op_float(ctx, 3);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] += 0xfffffffeu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 6);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_reg(ctx, 3, 13);
    sh4_op_fmul(ctx, 2, 13);
    sh4_op_float(ctx, 3);
    sh4_op_fmov_reg(ctx, 3, 12);
    sh4_op_fmul(ctx, 2, 12);
    ctx->fr[3] = 0.0f;
    sh4_op_fcmp_gt(ctx, 3, 6);
    ctx->insn_count += 36u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000000u; if (_c) { goto L_8C018732; } }
L_8C01870E:
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C018732; }
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[13], 2);
    ctx->fr[3] = 0.0f;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C018732; }
    ctx->fr[3] = 1.0f;
    sh4_op_fcmp_gt(ctx, 6, 3);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C018732; }
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->fr[3] = 1.0f;
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C018732; }
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[13], 2);
    ctx->fr[3] = 1.0f;
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C018734; }
L_8C018732:
    ctx->r[6] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C018734:
    ctx->r[2] = 0x8C10B550u;
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = sh4_r32(ctx, ctx->r[2]); if (_c) { goto L_8C0187B2; } }
L_8C01873C:
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C018786; }
    ctx->r[1] = 0x8C10B554u;
    ctx->r[5] = ctx->r[4];
    sh4_op_fmov_load_inc(ctx, 5, 8);
    ctx->r[8] += 0x20u;
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load(ctx, ctx->r[5], 6);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[3]);
    sh4_op_fmov_store_dec(ctx, 5, 8);
    sh4_op_fmov_store_dec(ctx, 4, 8);
    sh4_op_fmov_store_dec(ctx, 6, 8);
    ctx->r[3] = 0xE0000000u;
    sh4_op_fmov_store_dec(ctx, 7, 8);
    sh4_op_fmov_store_dec(ctx, 8, 8);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[3]);
    /* nop */
    ctx->insn_count += 18u; goto L_8C018780;
L_8C018780:
    dc_sq_pref(ctx, ctx->r[8]);
    ctx->r[9] += 0x1u;
    ctx->r[8] += 0x20u;
    ctx->insn_count += 3u;
L_8C018786:
    ctx->r[2] = 0x8C10B550u;
    ctx->r[8] += 0x20u;
    ctx->r[1] = 0x8C10B554u;
    ctx->r[5] = ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load_inc(ctx, 5, 8);
    sh4_op_fmov_load(ctx, ctx->r[5], 6);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[3]);
    sh4_op_fmov_store_dec(ctx, 14, 8);
    sh4_op_fmov_store_dec(ctx, 15, 8);
    sh4_op_fmov_store_dec(ctx, 6, 8);
    ctx->r[3] = 0xE0000000u;
    sh4_op_fmov_store_dec(ctx, 8, 8);
    sh4_op_fmov_store_dec(ctx, 7, 8);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[3]);
    dc_sq_pref(ctx, ctx->r[8]);
    ctx->r[8] += 0x20u;
    ctx->r[9] += 0x1u;
    ctx->insn_count += 22u; goto L_8C0187E0;
L_8C0187B2:
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0187E0; }
    ctx->r[1] = 0x8C10B554u;
    ctx->r[5] = ctx->r[14];
    sh4_op_fmov_load_inc(ctx, 5, 8);
    ctx->r[8] += 0x20u;
    sh4_op_fmov_load_inc(ctx, 5, 7);
    sh4_op_fmov_load(ctx, ctx->r[5], 6);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[3]);
    sh4_op_fmov_store_dec(ctx, 14, 8);
    sh4_op_fmov_store_dec(ctx, 15, 8);
    sh4_op_fmov_store_dec(ctx, 6, 8);
    ctx->r[3] = 0xF0000000u;
    sh4_op_fmov_store_dec(ctx, 7, 8);
    sh4_op_fmov_store_dec(ctx, 8, 8);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[3]);
    dc_sq_pref(ctx, ctx->r[8]);
    ctx->r[9] += 0x1u;
    ctx->r[10] += ctx->r[9];
    ctx->r[9] = 0x00000000u;
    ctx->r[8] += 0x20u;
    ctx->insn_count += 21u;
L_8C0187E0:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C018826; }
    ctx->r[0] = 0x00000008u;
    ctx->fr[3] = 0.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 6);
    sh4_op_fcmp_gt(ctx, 3, 6);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0187F4; }
    ctx->fr[2] = 1.0f;
    sh4_op_fcmp_gt(ctx, 6, 2);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C018814; }
L_8C0187F4:
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->fr[3] = 0.0f;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C018804; }
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 1);
    ctx->fr[2] = 1.0f;
    sh4_op_fcmp_gt(ctx, 1, 2);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C018814; }
L_8C018804:
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[13], 2);
    ctx->fr[3] = 0.0f;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C018826; }
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[13], 1);
    ctx->fr[2] = 1.0f;
    sh4_op_fcmp_gt(ctx, 1, 2);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C018826; }
L_8C018814:
    sh4_op_fmov_reg(ctx, 15, 6);
    ctx->r[7] = ctx->r[8];
    ctx->r[6] = ctx->r[13];
    sh4_op_fmov_reg(ctx, 12, 9);
    sh4_op_fmov_reg(ctx, 13, 8);
    sh4_op_fmov_reg(ctx, 14, 7);
    ctx->pr = 0x8C018824u;
    ctx->r[5] = ctx->r[14];
    ctx->insn_count += 8u; ctx->pc = 0x8C0188D0u; return;
L_8C018824:
    ctx->r[8] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C018826:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[2] += 0x6u;
    dc_sq_pref(ctx, ctx->r[2]);
    sh4_op_fmov_reg(ctx, 15, 4);
    ctx->r[4] = ctx->r[14];
    sh4_op_fmov_reg(ctx, 13, 15);
    ctx->r[12] -= 1u; sh4_set_t(ctx, ctx->r[12] == 0u);
    ctx->r[14] = ctx->r[13];
    sh4_op_fmov_reg(ctx, 14, 5);
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 12, 14); if (_c) { goto L_8C018846; } }
L_8C018842:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0186C6u; return; } goto L_8C0186C6;
L_8C018846:
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C018876; }
    ctx->r[2] = 0x8C10B550u;
    ctx->r[8] += 0x20u;
    ctx->r[1] = 0x8C10B554u;
    ctx->r[4] = ctx->r[13];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fmov_load_inc(ctx, 4, 5);
    sh4_op_fmov_load_inc(ctx, 4, 6);
    sh4_op_fmov_load(ctx, ctx->r[4], 4);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[3]);
    sh4_op_fmov_store_dec(ctx, 12, 8);
    sh4_op_fmov_store_dec(ctx, 13, 8);
    sh4_op_fmov_store_dec(ctx, 4, 8);
    ctx->r[3] = 0xF0000000u;
    sh4_op_fmov_store_dec(ctx, 6, 8);
    sh4_op_fmov_store_dec(ctx, 5, 8);
    ctx->r[8] -= 4u; sh4_w32(ctx, ctx->r[8], ctx->r[3]);
    dc_sq_pref(ctx, ctx->r[8]);
    ctx->r[9] += 0x1u;
    ctx->r[10] += ctx->r[9];
    ctx->r[8] += 0x20u;
    ctx->insn_count += 22u;
L_8C018876:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] += 0xffffffffu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]); if (_c) { goto L_8C018884; } }
L_8C018880:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C01863Cu; return; } goto L_8C01863C;
L_8C018884:
    ctx->r[4] = 0x8C10AFB0u;
    ctx->r[0] = ctx->r[8];
    ctx->r[1] = 0x000000CCu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] += ctx->r[10];
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[4] = 0x8C10AFACu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += ctx->r[11];
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 15);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 24u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0188B4u;
}

void fn_8C0188D0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0188D0u: goto L_8C0188D0;
        case 0x8C018A1Cu: goto L_8C018A1C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0188D0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    ctx->r[0] = 0xFFFFFF04u;
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] += ctx->r[0];
    ctx->r[1] = 0x8C10AF98u;
    ctx->r[3] = 0x00010000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 16u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0188F4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C018BD8;
L_8C0188F4:
    ctx->r[14] = 0x8C10AF34u;
    ctx->r[0] = 0x00000004u;
    ctx->fr[2] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 14);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 11);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 10);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 15);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 12);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000020u;
    ctx->r[13] = 0x00000090u;
    sh4_op_fdiv(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[14], 13);
    ctx->r[13] += ctx->r[15];
    ctx->r[14] = ctx->r[13];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 5);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000018u;
    sh4_op_fsub(ctx, 15, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmul(ctx, 11, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fsub(ctx, 12, 3);
    ctx->r[4] = ctx->r[14];
    ctx->r[4] += 0x24u;
    sh4_op_fmul(ctx, 2, 3);
    ctx->fr[2] = 1.0f;
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fdiv(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 6);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 7);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000018u;
    sh4_op_fsub(ctx, 15, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmul(ctx, 11, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fsub(ctx, 12, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[4] = ctx->r[14];
    ctx->r[0] = 0x00000008u;
    ctx->r[4] += 0x48u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000020u;
    ctx->fr[2] = 1.0f;
    sh4_op_fdiv(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 8);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 9);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000018u;
    sh4_op_fsub(ctx, 15, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmul(ctx, 11, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fsub(ctx, 12, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x0000001Cu;
    ctx->r[6] = 0x00000000u;
    sh4_op_fmul(ctx, 2, 3);
    ctx->r[10] = 0x00000003u;
    ctx->r[5] = ctx->r[6];
    sh4_op_fmul(ctx, 10, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[4] = 0x00000002u;
    ctx->r[11] = ctx->r[15];
    ctx->insn_count += 139u; goto L_8C018B1C;
L_8C018A1C:
    ctx->r[12] = ctx->r[4];
    ctx->r[12] <<= 2;
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[3] = ctx->r[4];
    ctx->r[12] += ctx->r[3];
    ctx->r[14] = ctx->r[5];
    ctx->r[12] <<= 2;
    ctx->r[3] = ctx->r[5];
    ctx->r[14] <<= 2;
    ctx->fr[3] = 1.0f;
    ctx->r[0] = 0x00000020u;
    ctx->r[12] += ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[12], 2);
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[14] += ctx->r[3];
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[14] <<= 2;
    ctx->r[1] = 0x00000020u;
    ctx->r[14] += ctx->r[13];
    ctx->r[1] += ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    ctx->r[0] = ctx->sr & SH4_SR_T;
    ctx->r[0] ^= 0x01u;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] = ctx->sr & SH4_SR_T;
    ctx->r[2] += 0xffffffffu;
    ctx->r[2] = 0u - ctx->r[2];
    ctx->r[0] ^= ctx->r[2];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 30u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C018ACA; }
    ctx->r[0] = 0x00000020u;
    ctx->fr[2] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[12], 4);
    ctx->r[3] = ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 1);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_reg(ctx, 4, 3);
    ctx->r[4] = ctx->r[6];
    sh4_op_fneg(ctx, 3);
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fsub(ctx, 4, 1);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[12], 5);
    sh4_op_fmov_reg(ctx, 3, 4);
    sh4_op_fdiv(ctx, 1, 4);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fmov_reg(ctx, 5, 1);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fsub(ctx, 5, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[12], 6);
    sh4_op_fmov_reg(ctx, 15, 5);
    sh4_op_fmov_reg(ctx, 4, 0);
    ctx->fr[1] = ctx->fr[0] * ctx->fr[3] + ctx->fr[1];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fmov_reg(ctx, 13, 0);
    sh4_op_fsub(ctx, 6, 3);
    ctx->fr[5] = ctx->fr[0] * ctx->fr[1] + ctx->fr[5];
    sh4_op_fmov_reg(ctx, 6, 1);
    sh4_op_fmov_reg(ctx, 4, 0);
    sh4_op_fmov_reg(ctx, 12, 6);
    ctx->fr[1] = ctx->fr[0] * ctx->fr[3] + ctx->fr[1];
    sh4_op_fmov_reg(ctx, 14, 0);
    ctx->fr[6] = ctx->fr[0] * ctx->fr[1] + ctx->fr[6];
    ctx->r[4] <<= 2;
    sh4_op_fmov_reg(ctx, 4, 0);
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[11];
    ctx->r[4] += 0x18u;
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store_dec(ctx, 5, 4);
    sh4_op_fmov_store_dec(ctx, 6, 4);
    ctx->r[6] += 0x1u;
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[12], 5);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_reg(ctx, 5, 2);
    sh4_op_fsub(ctx, 5, 3);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[12], 5);
    sh4_op_fsub(ctx, 5, 3);
    sh4_op_fmov_reg(ctx, 5, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store_dec(ctx, 2, 4);
    ctx->insn_count += 57u;
L_8C018ACA:
    ctx->r[14] = ctx->r[5];
    ctx->r[14] <<= 2;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[3] = ctx->r[5];
    ctx->r[14] += ctx->r[3];
    ctx->fr[3] = 1.0f;
    ctx->r[14] <<= 2;
    ctx->r[0] = 0x00000020u;
    ctx->r[14] += ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C018B18; }
    ctx->r[4] = ctx->r[6];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[3] = ctx->r[6];
    ctx->r[4] += ctx->r[3];
    ctx->r[14] += 0x14u;
    ctx->r[4] <<= 2;
    sh4_op_fmov_load(ctx, ctx->r[14], 2);
    ctx->r[4] += ctx->r[11];
    ctx->r[4] += 0x18u;
    ctx->r[14] += 0xfffffffcu;
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_load(ctx, ctx->r[14], 2);
    ctx->r[14] += 0xfffffffcu;
    ctx->r[6] += 0x1u;
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_load(ctx, ctx->r[14], 2);
    ctx->r[14] += 0xfffffffcu;
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_load(ctx, ctx->r[14], 2);
    ctx->r[14] += 0xfffffffcu;
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_load(ctx, ctx->r[14], 2);
    ctx->r[14] += 0xfffffffcu;
    sh4_op_fmov_store_dec(ctx, 2, 4);
    sh4_op_fmov_load(ctx, ctx->r[14], 1);
    sh4_op_fmov_store_dec(ctx, 1, 4);
    ctx->insn_count += 27u;
L_8C018B18:
    ctx->r[4] = ctx->r[5];
    ctx->r[5] += 0x1u;
    ctx->insn_count += 2u;
L_8C018B1C:
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C018B24; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C018A1Cu; return; } goto L_8C018A1C;
L_8C018B24:
    ctx->r[13] = 0x8C10B550u;
    ctx->r[7] += 0x20u;
    ctx->r[14] = 0x8C10B554u;
    ctx->r[4] = ctx->r[11];
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[4] += 0x4u;
    ctx->r[5] = 0xE0000000u;
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[5]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[7] += 0x40u;
    ctx->r[4] = ctx->r[11];
    ctx->r[4] += 0x28u;
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[5]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 45u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0x20u; if (_c) { goto L_8C018BA6; } }
L_8C018B7E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[7] += 0x20u;
    ctx->r[4] = ctx->r[11];
    ctx->r[4] += 0x70u;
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[5]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[7] += 0x20u;
    ctx->insn_count += 20u;
L_8C018BA6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[7] += 0x20u;
    ctx->r[4] = ctx->r[11];
    ctx->r[4] += 0x4cu;
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    ctx->r[3] = 0xF0000000u;
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[4] = 0x8C10AFB0u;
    ctx->r[7] += 0x20u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] += ctx->r[6];
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->insn_count += 25u;
L_8C018BD8:
    ctx->r[1] = 0x000000FCu;
    ctx->r[0] = ctx->r[7];
    ctx->r[15] += ctx->r[1];
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 15);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C018BF2u;
}

void fn_8C018C08(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C018C08u: goto L_8C018C08;
        case 0x8C018D3Au: goto L_8C018D3A;
        case 0x8C018DA2u: goto L_8C018DA2;
        case 0x8C018DDEu: goto L_8C018DDE;
        case 0x8C018E00u: goto L_8C018E00;
        case 0x8C018E78u: goto L_8C018E78;
        default: sh4_interp_step(ctx); return;
    }
L_8C018C08:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF44u;
    ctx->r[15] += ctx->r[0];
    ctx->r[8] = ctx->r[6];
    ctx->r[6] = ctx->r[15];
    sh4_op_fmov_reg(ctx, 4, 15);
    ctx->r[6] += 0x24u;
    ctx->r[6] += 0x40u;
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    sh4_op_fmov_store_dec(ctx, 15, 6);
    ctx->r[10] = ctx->r[4];
    sh4_op_fmov_store_dec(ctx, 14, 6);
    ctx->r[9] = ctx->r[5];
    sh4_op_fmov_store_dec(ctx, 13, 6);
    ctx->r[11] = ctx->r[7];
    sh4_op_fmov_store_dec(ctx, 12, 6);
    sh4_op_fmov_store_dec(ctx, 11, 6);
    sh4_op_fmov_store_dec(ctx, 10, 6);
    sh4_op_fmov_store_dec(ctx, 9, 6);
    sh4_op_fmov_store_dec(ctx, 8, 6);
    sh4_op_fmov_store_dec(ctx, 7, 6);
    sh4_op_fmov_store_dec(ctx, 6, 6);
    sh4_op_fmov_store_dec(ctx, 5, 6);
    sh4_op_fmov_store_dec(ctx, 4, 6);
    sh4_op_fmov_store_dec(ctx, 3, 6);
    ctx->r[4] = 0x8C10B434u;
    sh4_op_fmov_store_dec(ctx, 2, 6);
    ctx->r[1] = 0x000000A4u;
    ctx->r[5] = ctx->r[4];
    sh4_op_fmov_store_dec(ctx, 1, 6);
    ctx->r[4] += 0xcu;
    ctx->r[1] += ctx->r[15];
    sh4_op_fmov_store_dec(ctx, 0, 6);
    ctx->r[2] = ctx->r[1];
    sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR);
    ctx->r[6] = ctx->r[4];
    ctx->r[13] = ctx->r[5];
    ctx->r[6] += 0x8u;
    ctx->r[14] = ctx->r[5];
    ctx->r[13] += 0x4u;
    ctx->r[7] = ctx->r[4];
    ctx->r[7] += 0x4u;
    ctx->r[3] = ctx->r[2];
    ctx->r[14] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[13], 2);
    ctx->r[3] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    ctx->r[1] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[14], 1);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[7], 3);
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[2], 2);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[14], 2);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_load(ctx, ctx->r[6], 1);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[3], 2);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmov_load(ctx, ctx->r[7], 2);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[13], 1);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x64u;
    ctx->fr[4] = 0.0f;
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[0] = 0x00000070u;
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[1], 2);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x68u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x6cu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x74u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fneg(ctx, 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x78u;
    ctx->r[0] = 0x00000080u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[13], 3);
    sh4_op_fneg(ctx, 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x7cu;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[14], 3);
    sh4_op_fneg(ctx, 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = 0x00000084u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[3] += ctx->r[15];
    ctx->r[0] = 0x00000090u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = 0x00000088u;
    ctx->r[3] += ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[7], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = 0x0000008Cu;
    ctx->r[3] += ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[0] = 0x00000094u;
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = 0x8C0150BCu;
    ctx->r[4] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[5] += 0x24u;
    ctx->r[0] = 0x00000098u;
    ctx->fr[3] = 1.0f;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[0] = 0x0000009Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[0] = 0x000000A0u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C018D3Au; ctx->r[4] += 0x64u; ctx->insn_count += 153u; ctx->pc = _tgt; return; }
L_8C018D3A:
    ctx->r[4] = 0x8C10B3E8u;
    ctx->r[0] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[1], 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[14] = 0x000000B0u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    ctx->r[14] += ctx->r[15];
    ctx->r[0] = 0x00000004u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[14], 3);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[1], 3);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[1], 3);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 0);
    ctx->r[3] = 0x8C01570Cu;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C018DA2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 52u; ctx->pc = _tgt; return; }
L_8C018DA2:
    ctx->r[2] = 0x8C0CCDA0u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 4u; goto L_8C018DD8;
L_8C018DD8:
    ctx->r[3] = 0x8C017AACu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C018DDEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C018DDE:
    ctx->r[2] = ctx->r[10];
    ctx->r[2] += 0x6u;
    ctx->r[14] = ctx->r[0];
    dc_sq_pref(ctx, ctx->r[2]);
    ctx->r[3] = 0xFFFFFFF2u;
    ctx->r[0] = ctx->r[8];
    ctx->r[4] = 0x00000003u;
    ctx->r[2] = 0x00003FFFu;
    sh4_op_shld(ctx, 3, 0);
    ctx->r[1] = 0xE0000000u;
    ctx->r[4] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[7] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[8] &= ctx->r[2];
    ctx->r[6] = ctx->r[7];
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 17u;
L_8C018E00:
    { uint32_t _a = ctx->r[10]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[10] = _a + 2u; ctx->r[7] = _v; }
    { uint32_t _a = ctx->r[10]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[10] = _a + 2u; ctx->r[4] = _v; }
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[9];
    dc_sq_pref(ctx, ctx->r[4]);
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C018E12; }
    ctx->r[7] = 0u - ctx->r[7];
    ctx->insn_count += 1u;
L_8C018E12:
    { uint32_t _a = ctx->r[10]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[10] = _a + 2u; ctx->r[3] = _v; }
    ctx->fpul = ctx->r[3];
    { uint32_t _a = ctx->r[10]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[10] = _a + 2u; ctx->r[3] = _v; }
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[3];
    ctx->r[3] = ctx->r[10];
    ctx->r[3] += 0x6u;
    sh4_op_fmov_reg(ctx, 3, 7);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 15, 7);
    sh4_op_fmov_reg(ctx, 3, 8);
    sh4_op_fmul(ctx, 15, 8);
    dc_sq_pref(ctx, ctx->r[3]);
    sh4_op_fmov_load_inc(ctx, 4, 5);
    ctx->r[6] += ctx->r[7];
    ctx->r[5] += ctx->r[7];
    sh4_op_fmov_load_inc(ctx, 4, 6);
    ctx->r[7] += 0xfffffffeu;
    sh4_op_fmov_load(ctx, ctx->r[4], 4);
    { uint32_t _a = ctx->r[10]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[10] = _a + 2u; ctx->r[4] = _v; }
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[9];
    dc_sq_pref(ctx, ctx->r[4]);
    ctx->r[11] += 0x20u;
    ctx->r[11] -= 4u; sh4_w32(ctx, ctx->r[11], ctx->r[14]);
    ctx->r[11] -= 4u; sh4_w32(ctx, ctx->r[11], ctx->r[13]);
    sh4_op_fmov_store_dec(ctx, 8, 11);
    sh4_op_fmov_store_dec(ctx, 7, 11);
    sh4_op_fmov_store_dec(ctx, 4, 11);
    sh4_op_fmov_store_dec(ctx, 6, 11);
    sh4_op_fmov_store_dec(ctx, 5, 11);
    ctx->r[11] -= 4u; sh4_w32(ctx, ctx->r[11], ctx->r[1]);
    dc_sq_pref(ctx, ctx->r[11]);
    { uint32_t _a = ctx->r[10]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[10] = _a + 2u; ctx->r[3] = _v; }
    ctx->r[11] += 0x20u;
    ctx->fpul = ctx->r[3];
    { uint32_t _a = ctx->r[10]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[10] = _a + 2u; ctx->r[3] = _v; }
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[3];
    ctx->r[3] = ctx->r[10];
    ctx->r[3] += 0x6u;
    sh4_op_fmov_reg(ctx, 3, 4);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 15, 4);
    sh4_op_fmov_reg(ctx, 3, 6);
    sh4_op_fmul(ctx, 15, 6);
    dc_sq_pref(ctx, ctx->r[3]);
    sh4_op_fmov_load_inc(ctx, 4, 8);
    sh4_op_fmov_load_inc(ctx, 4, 5);
    sh4_op_fmov_load(ctx, ctx->r[4], 7);
    ctx->insn_count += 51u;
L_8C018E78:
    { uint32_t _a = ctx->r[10]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[10] = _a + 2u; ctx->r[4] = _v; }
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[9];
    dc_sq_pref(ctx, ctx->r[4]);
    ctx->r[11] += 0x20u;
    ctx->r[11] -= 4u; sh4_w32(ctx, ctx->r[11], ctx->r[14]);
    ctx->r[11] -= 4u; sh4_w32(ctx, ctx->r[11], ctx->r[13]);
    sh4_op_fmov_store_dec(ctx, 6, 11);
    sh4_op_fmov_store_dec(ctx, 4, 11);
    sh4_op_fmov_store_dec(ctx, 7, 11);
    sh4_op_fmov_store_dec(ctx, 5, 11);
    sh4_op_fmov_store_dec(ctx, 8, 11);
    ctx->r[11] -= 4u; sh4_w32(ctx, ctx->r[11], ctx->r[1]);
    dc_sq_pref(ctx, ctx->r[11]);
    { uint32_t _a = ctx->r[10]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[10] = _a + 2u; ctx->r[3] = _v; }
    ctx->r[11] += 0x20u;
    ctx->fpul = ctx->r[3];
    { uint32_t _a = ctx->r[10]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[10] = _a + 2u; ctx->r[3] = _v; }
    sh4_op_float(ctx, 3);
    ctx->fpul = ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[10] += ctx->r[3];
    ctx->r[2] = ctx->r[10];
    ctx->r[2] += 0x6u;
    sh4_op_fmov_reg(ctx, 3, 4);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 15, 4);
    sh4_op_fmov_reg(ctx, 3, 6);
    sh4_op_fmul(ctx, 15, 6);
    dc_sq_pref(ctx, ctx->r[2]);
    sh4_op_fmov_load_inc(ctx, 4, 8);
    ctx->r[7] -= 1u; sh4_set_t(ctx, ctx->r[7] == 0u);
    sh4_op_fmov_load_inc(ctx, 4, 5);
    ctx->insn_count += 36u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[4], 7); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C018E78u; return; } goto L_8C018E78; } }
L_8C018EC0:
    ctx->r[11] += 0x20u;
    ctx->r[3] = 0xF0000000u;
    ctx->r[11] -= 4u; sh4_w32(ctx, ctx->r[11], ctx->r[14]);
    ctx->r[11] -= 4u; sh4_w32(ctx, ctx->r[11], ctx->r[13]);
    sh4_op_fmov_store_dec(ctx, 6, 11);
    sh4_op_fmov_store_dec(ctx, 4, 11);
    sh4_op_fmov_store_dec(ctx, 7, 11);
    sh4_op_fmov_store_dec(ctx, 5, 11);
    sh4_op_fmov_store_dec(ctx, 8, 11);
    ctx->r[11] -= 4u; sh4_w32(ctx, ctx->r[11], ctx->r[3]);
    dc_sq_pref(ctx, ctx->r[11]);
    ctx->r[8] -= 1u; sh4_set_t(ctx, ctx->r[8] == 0u);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[11] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C018E00u; return; } goto L_8C018E00; } }
L_8C018EDC:
    ctx->r[4] = 0x8C10AFB0u;
    ctx->r[0] = ctx->r[11];
    ctx->r[1] = 0x000000BCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += ctx->r[6];
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[4] = 0x8C10AFACu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] += ctx->r[5];
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    sh4_op_fmov_load_inc(ctx, 15, 15);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 20u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C018F04u;
}

void fn_8C018F1C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C018F1Cu: goto L_8C018F1C;
        case 0x8C018F56u: goto L_8C018F56;
        case 0x8C018FA0u: goto L_8C018FA0;
        case 0x8C01906Au: goto L_8C01906A;
        case 0x8C01910Cu: goto L_8C01910C;
        default: sh4_interp_step(ctx); return;
    }
L_8C018F1C:
    ctx->r[1] = 0x00003FFFu;
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = ctx->r[4];
    ctx->r[2] += 0x6u;
    dc_sq_pref(ctx, ctx->r[2]);
    ctx->r[3] = ctx->r[6];
    ctx->r[3] &= ctx->r[1];
    ctx->r[2] = 0xFFFFFFF2u;
    sh4_op_shld(ctx, 2, 6);
    ctx->r[2] = 0x00000003u;
    ctx->r[6] &= ctx->r[2];
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[1] = 0x00000000u;
    ctx->r[2] = 0x00000000u;
    ctx->r[8] = 0xE0000000u;
    ctx->r[9] = 0xF0000000u;
    sh4_op_fmov_reg(ctx, 4, 3);
    ctx->fr[2] = 1.0f;
    ctx->insn_count += 29u;
L_8C018F56:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[11] = _v; }
    ctx->r[11] <<= 2;
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[0] = _v; }
    ctx->r[11] <<= 2;
    ctx->fpul = ctx->r[0];
    ctx->r[11] += ctx->r[5];
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[0] = _v; }
    dc_sq_pref(ctx, ctx->r[11]);
    sh4_set_t(ctx, (int32_t)ctx->r[10] >= 0);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C018F6E; }
    ctx->r[10] = 0u - ctx->r[10];
    ctx->insn_count += 1u;
L_8C018F6E:
    ctx->r[2] += ctx->r[10];
    ctx->r[10] += 0xfffffffeu;
    ctx->r[14] = 0x00000000u;
    sh4_op_float(ctx, 10);
    sh4_op_fmul(ctx, 3, 10);
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 11);
    sh4_op_fmul(ctx, 3, 11);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[11], 5);
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[12] = _v; }
    ctx->r[12] <<= 2;
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[0] = _v; }
    ctx->r[12] <<= 2;
    ctx->fpul = ctx->r[0];
    ctx->r[12] += ctx->r[5];
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[0] = _v; }
    dc_sq_pref(ctx, ctx->r[12]);
    sh4_op_float(ctx, 12);
    sh4_op_fmul(ctx, 3, 12);
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 13);
    sh4_op_fmul(ctx, 3, 13);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[12], 7);
    ctx->insn_count += 25u;
L_8C018FA0:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[13] = _v; }
    ctx->r[13] <<= 2;
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[0] = _v; }
    ctx->r[13] <<= 2;
    ctx->fpul = ctx->r[0];
    ctx->r[13] += ctx->r[5];
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[0] = _v; }
    sh4_op_float(ctx, 14);
    dc_sq_pref(ctx, ctx->r[13]);
    sh4_op_fmul(ctx, 3, 14);
    ctx->fr[0] = 0.0f;
    ctx->fpul = ctx->r[0];
    sh4_op_fcmp_gt(ctx, 0, 5);
    sh4_op_float(ctx, 15);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmul(ctx, 3, 15);
    ctx->insn_count += 18u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[13], 9); if (_c) { goto L_8C019024; } }
L_8C018FC4:
    sh4_op_fcmp_gt(ctx, 0, 7);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C019024; }
    sh4_op_fcmp_gt(ctx, 0, 9);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C019024; }
    sh4_op_fcmp_gt(ctx, 2, 5);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C019024; }
    sh4_op_fcmp_gt(ctx, 2, 7);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C019024; }
    sh4_op_fcmp_gt(ctx, 2, 9);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C019024; }
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->r[7] += 0x20u;
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C019000; }
    ctx->r[0] = ctx->r[11];
    sh4_op_fmov_load_inc(ctx, 0, 6);
    sh4_op_fmov_load_inc(ctx, 0, 4);
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load_inc(ctx, 0, 0);
    sh4_op_fmov_reg(ctx, 0, 1);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fsub(ctx, 2, 1);
    sh4_op_fmov_store_dec(ctx, 0, 7);
    sh4_op_fmov_store_dec(ctx, 10, 7);
    ctx->r[14] += 0x1u;
    sh4_op_fmov_store_dec(ctx, 4, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_store_dec(ctx, 6, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[8]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[7] += 0x40u;
    ctx->insn_count += 17u;
L_8C019000:
    ctx->r[0] = ctx->r[12];
    sh4_op_fmov_load_inc(ctx, 0, 4);
    sh4_op_fmov_load_inc(ctx, 0, 6);
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load_inc(ctx, 0, 0);
    sh4_op_fmov_reg(ctx, 0, 1);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fsub(ctx, 2, 1);
    sh4_op_fmov_store_dec(ctx, 0, 7);
    sh4_op_fmov_store_dec(ctx, 12, 7);
    ctx->r[14] += 0x1u;
    sh4_op_fmov_store_dec(ctx, 6, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_store_dec(ctx, 4, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[8]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[7] += 0x20u;
    ctx->insn_count += 18u; goto L_8C01906A;
L_8C019024:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C019050; }
    ctx->r[0] = ctx->r[12];
    sh4_op_fmov_load_inc(ctx, 0, 4);
    sh4_op_fmov_load_inc(ctx, 0, 6);
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load_inc(ctx, 0, 0);
    ctx->r[7] += 0x20u;
    sh4_op_fmov_reg(ctx, 0, 1);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fsub(ctx, 2, 1);
    sh4_op_fmov_store_dec(ctx, 0, 7);
    sh4_op_fmov_store_dec(ctx, 12, 7);
    ctx->r[1] += ctx->r[14];
    sh4_op_fmov_store_dec(ctx, 6, 7);
    ctx->r[14] = 0x00000000u;
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[1] += 0x1u;
    sh4_op_fmov_store_dec(ctx, 4, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[9]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[7] += 0x20u;
    ctx->insn_count += 20u;
L_8C019050:
    ctx->fr[0] = 0.0f;
    sh4_op_fcmp_gt(ctx, 0, 5);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01905A; }
    sh4_op_fcmp_gt(ctx, 5, 2);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0190E4; }
L_8C01905A:
    sh4_op_fcmp_gt(ctx, 0, 7);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C019062; }
    sh4_op_fcmp_gt(ctx, 7, 2);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0190E4; }
L_8C019062:
    sh4_op_fcmp_gt(ctx, 0, 9);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01906A; }
    sh4_op_fcmp_gt(ctx, 9, 2);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0190E4; }
L_8C01906A:
    ctx->r[11] = ctx->r[12];
    ctx->r[4] += ctx->r[6];
    ctx->r[12] = ctx->r[13];
    ctx->r[4] += 0x6u;
    ctx->fpscr ^= SH4_FPSCR_SZ;
    dc_sq_pref(ctx, ctx->r[4]);
    sh4_op_fmov_reg(ctx, 12, 10);
    ctx->r[4] += 0xfffffffau;
    sh4_op_fmov_reg(ctx, 14, 12);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[10] -= 1u; sh4_set_t(ctx, ctx->r[10] == 0u);
    sh4_op_fmov_reg(ctx, 7, 5);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 9, 7); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C018FA0u; return; } goto L_8C018FA0; } }
L_8C019086:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0190B0; }
    ctx->r[0] = ctx->r[13];
    sh4_op_fmov_load_inc(ctx, 0, 4);
    sh4_op_fmov_load_inc(ctx, 0, 8);
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load_inc(ctx, 0, 0);
    ctx->r[7] += 0x20u;
    sh4_op_fmov_reg(ctx, 0, 1);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fsub(ctx, 2, 1);
    sh4_op_fmov_store_dec(ctx, 0, 7);
    sh4_op_fmov_store_dec(ctx, 14, 7);
    ctx->r[1] += ctx->r[14];
    sh4_op_fmov_store_dec(ctx, 8, 7);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_store_dec(ctx, 4, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[9]);
    ctx->r[1] += 0x1u;
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[7] += 0x20u;
    ctx->insn_count += 19u;
L_8C0190B0:
    ctx->r[3] -= 1u; sh4_set_t(ctx, ctx->r[3] == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0190B8; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C018F56u; return; } goto L_8C018F56;
L_8C0190B8:
    ctx->r[3] = 0x8C10AFB0u;
    ctx->r[4] = 0x8C10AFACu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] += ctx->r[1];
    ctx->r[6] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[6]);
    ctx->r[0] = ctx->r[7];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C0190E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    sh4_op_fmov_store_dec(ctx, 3, 15);
    sh4_op_fmov_store_dec(ctx, 7, 15);
    sh4_op_fmov_store_dec(ctx, 9, 15);
    ctx->r[0] = 0x8C019140u;
    sh4_op_fmov_reg(ctx, 10, 4);
    sh4_op_fmov_reg(ctx, 11, 5);
    sh4_op_fmov_reg(ctx, 12, 6);
    sh4_op_fmov_reg(ctx, 13, 7);
    sh4_op_fmov_reg(ctx, 14, 8);
    sh4_op_fmov_reg(ctx, 15, 9);
    ctx->r[4] = ctx->r[11];
    ctx->r[5] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C01910Cu; ctx->r[6] = ctx->r[13]; ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C01910C:
    sh4_op_fmov_load_inc(ctx, 15, 9);
    sh4_op_fmov_load_inc(ctx, 15, 7);
    sh4_op_fmov_load_inc(ctx, 15, 3);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[5] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[6] = _v; }
    ctx->fr[2] = 1.0f;
    ctx->r[7] = ctx->r[0];
    ctx->insn_count += 12u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C01906Au; return; } goto L_8C01906A;
    ctx->pc = 0x8C019124u;
}

void fn_8C019140(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C019140u: goto L_8C019140;
        case 0x8C0193B4u: goto L_8C0193B4;
        default: sh4_interp_step(ctx); return;
    }
L_8C019140:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[0] = 0xFFFFFF00u;
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] += ctx->r[0];
    ctx->r[1] = 0x8C10AF98u;
    ctx->r[8] = 0x00000001u;
    ctx->r[3] = 0x00010000u;
    ctx->r[9] = 0x00000004u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 20u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[10] = 0x00000002u; if (_c) { goto L_8C01916C; } }
L_8C019168:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0196CA;
L_8C01916C:
    ctx->r[0] = 0x00000008u;
    ctx->fr[3] = 0.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[14] = 0x00000000u;
    ctx->r[12] = ctx->r[14];
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[14]; if (_c) { goto L_8C019196; } }
L_8C01917C:
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C019188; } }
L_8C019184:
    ctx->r[13] |= ctx->r[8];
    ctx->insn_count += 2u; goto L_8C01918A;
L_8C019188:
    ctx->r[13] |= ctx->r[10];
    ctx->insn_count += 1u;
L_8C01918A:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0191C2; }
    ctx->r[13] |= ctx->r[9];
    ctx->insn_count += 2u; goto L_8C0191C6;
L_8C019196:
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01919E; }
    ctx->r[13] |= ctx->r[8];
    ctx->insn_count += 1u;
L_8C01919E:
    ctx->r[0] = 0x8C0191F4u;
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C0191AC; } }
L_8C0191AA:
    ctx->r[13] |= ctx->r[10];
    ctx->insn_count += 1u;
L_8C0191AC:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0191B6; }
    ctx->r[13] |= ctx->r[9];
    ctx->insn_count += 1u;
L_8C0191B6:
    ctx->r[0] = 0x8C0191F8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0191C6; }
L_8C0191C2:
    ctx->r[2] = 0x00000008u;
    ctx->r[13] |= ctx->r[2];
    ctx->insn_count += 2u;
L_8C0191C6:
    ctx->r[0] = 0x00000008u;
    ctx->fr[3] = 0.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0191FC; }
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C0191DC; } }
L_8C0191D8:
    ctx->r[12] |= ctx->r[8];
    ctx->insn_count += 2u; goto L_8C0191DE;
L_8C0191DC:
    ctx->r[12] |= ctx->r[10];
    ctx->insn_count += 1u;
L_8C0191DE:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C019228; }
    ctx->r[12] |= ctx->r[9];
    ctx->insn_count += 2u; goto L_8C01922C;
L_8C0191FC:
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C019204; }
    ctx->r[12] |= ctx->r[8];
    ctx->insn_count += 1u;
L_8C019204:
    ctx->r[0] = 0x8C019250u;
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C019212; } }
L_8C019210:
    ctx->r[12] |= ctx->r[10];
    ctx->insn_count += 1u;
L_8C019212:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01921C; }
    ctx->r[12] |= ctx->r[9];
    ctx->insn_count += 1u;
L_8C01921C:
    ctx->r[0] = 0x8C019254u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C01922C; }
L_8C019228:
    ctx->r[2] = 0x00000008u;
    ctx->r[12] |= ctx->r[2];
    ctx->insn_count += 2u;
L_8C01922C:
    ctx->r[0] = 0x00000008u;
    ctx->fr[3] = 0.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C019258; }
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C019242; } }
L_8C01923E:
    ctx->r[14] = ctx->r[8];
    ctx->insn_count += 2u; goto L_8C019244;
L_8C019242:
    ctx->r[14] = ctx->r[10];
    ctx->insn_count += 1u;
L_8C019244:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C019284; }
    ctx->r[14] |= ctx->r[9];
    ctx->insn_count += 2u; goto L_8C019288;
L_8C019258:
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C019260; }
    ctx->r[14] = ctx->r[8];
    ctx->insn_count += 1u;
L_8C019260:
    ctx->r[0] = 0x8C0193A4u;
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->fr[3] = 0.0f; if (_c) { goto L_8C01926E; } }
L_8C01926C:
    ctx->r[14] |= ctx->r[10];
    ctx->insn_count += 1u;
L_8C01926E:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C019278; }
    ctx->r[14] |= ctx->r[9];
    ctx->insn_count += 1u;
L_8C019278:
    ctx->r[0] = 0x8C0193A8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C019288; }
L_8C019284:
    ctx->r[2] = 0x00000008u;
    ctx->r[14] |= ctx->r[2];
    ctx->insn_count += 2u;
L_8C019288:
    ctx->r[13] &= ctx->r[12];
    ctx->r[13] &= ctx->r[14];
    ctx->r[3] = ctx->r[13];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[13]); if (_c) { goto L_8C019298; } }
L_8C019294:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0196CA;
L_8C019298:
    ctx->r[0] = 0x00000008u;
    ctx->fr[2] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000020u;
    ctx->r[11] = 0x00000094u;
    sh4_op_fdiv(ctx, 3, 2);
    ctx->r[3] = sh4_r32(ctx, 0x8C0193B0u);
    ctx->r[11] += ctx->r[15];
    ctx->r[2] = sh4_r32(ctx, 0x8C0193ACu);
    ctx->r[14] = ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[3], 11);
    sh4_op_fmov_load(ctx, ctx->r[2], 10);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[14], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 4);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 5);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fsub(ctx, 10, 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 2);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fsub(ctx, 11, 3);
    ctx->r[4] = ctx->r[14];
    ctx->r[4] += 0x24u;
    sh4_op_fmul(ctx, 2, 3);
    ctx->fr[2] = 1.0f;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fdiv(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[4], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 6);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 7);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[5], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000018u;
    sh4_op_fsub(ctx, 10, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fsub(ctx, 11, 3);
    sh4_op_fmul(ctx, 2, 3);
    ctx->fr[2] = 1.0f;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[4] = ctx->r[14];
    ctx->r[0] = 0x00000020u;
    sh4_op_fdiv(ctx, 3, 2);
    ctx->r[4] += 0x48u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[4], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 8);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 9);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x00000018u;
    sh4_op_fsub(ctx, 10, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fsub(ctx, 11, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[6] = ctx->r[14];
    ctx->r[12] = 0x00000000u;
    ctx->r[14] = 0x00000003u;
    ctx->insn_count += 132u; goto L_8C0195EE;
L_8C0193B4:
    ctx->r[0] = 0x00000020u;
    ctx->fr[3] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 2);
    sh4_op_fcmp_gt(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 2);
    ctx->r[5] = ctx->sr & SH4_SR_T;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[5] += 0xffffffffu;
    ctx->r[5] = 0u - ctx->r[5];
    ctx->r[0] = ctx->sr & SH4_SR_T;
    ctx->r[0] ^= 0x01u;
    ctx->r[0] ^= ctx->r[5];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 14u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0193D4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0195A8;
L_8C0193D4:
    ctx->r[0] = 0x00000020u;
    ctx->fr[2] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 4);
    ctx->r[13] = ctx->r[12];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 1);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_reg(ctx, 4, 3);
    ctx->r[13] <<= 2;
    sh4_op_fneg(ctx, 3);
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fsub(ctx, 4, 1);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 4);
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    ctx->r[3] = ctx->r[12];
    ctx->r[13] += ctx->r[3];
    sh4_op_fmov_reg(ctx, 3, 6);
    sh4_op_fdiv(ctx, 1, 6);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    sh4_op_fmov_reg(ctx, 4, 1);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 5);
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->fr[1] = ctx->fr[0] * ctx->fr[3] + ctx->fr[1];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    sh4_op_fsub(ctx, 5, 3);
    sh4_op_fmov_reg(ctx, 1, 4);
    sh4_op_fadd(ctx, 10, 4);
    sh4_op_fmov_reg(ctx, 5, 1);
    ctx->fr[1] = ctx->fr[0] * ctx->fr[3] + ctx->fr[1];
    sh4_op_fmov_reg(ctx, 1, 5);
    sh4_op_fadd(ctx, 11, 5);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x4u;
    ctx->r[13] <<= 2;
    ctx->r[3] = 0x8C10B430u;
    ctx->r[13] += ctx->r[2];
    ctx->r[13] += 0x18u;
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store_dec(ctx, 4, 13);
    sh4_op_fmov_store_dec(ctx, 5, 13);
    sh4_op_fmov_store_dec(ctx, 2, 13);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 4);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fsub(ctx, 4, 3);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store_dec(ctx, 2, 13);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[6], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 4);
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 4, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store_dec(ctx, 2, 13);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x23u);
    ctx->insn_count += 58u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C019458; }
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 4);
    sh4_op_fmov_reg(ctx, 6, 0);
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_fmov_reg(ctx, 4, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store_dec(ctx, 2, 13);
    ctx->insn_count += 8u; goto L_8C0195A6;
L_8C019458:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->fr[2] = 0.0f;
    ctx->r[0] = ctx->r[4];
    ctx->r[0] >>= 16;
    ctx->r[0] >>= 8;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 4); if (_c) { goto L_8C019474; } }
L_8C01946E:
    ctx->r[0] = 0x8C01952Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 4);
    ctx->insn_count += 3u;
L_8C019474:
    ctx->r[2] = ctx->r[4];
    ctx->r[2] >>= 16;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 5); if (_c) { goto L_8C01948C; } }
L_8C019486:
    ctx->r[0] = 0x8C01952Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 5);
    ctx->insn_count += 3u;
L_8C01948C:
    ctx->r[2] = ctx->r[4];
    ctx->r[2] >>= 8;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 7); if (_c) { goto L_8C0194A8; } }
L_8C01949E:
    ctx->r[0] = 0x8C01952Cu;
    sh4_op_fmov_reg(ctx, 7, 8);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 8);
    ctx->insn_count += 5u; goto L_8C0194AA;
L_8C0194A8:
    sh4_op_fmov_reg(ctx, 7, 8);
    ctx->insn_count += 1u;
L_8C0194AA:
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[4];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 7); if (_c) { goto L_8C0194C2; } }
L_8C0194B8:
    ctx->r[0] = 0x8C01952Cu;
    sh4_op_fmov_reg(ctx, 7, 9);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 9);
    ctx->insn_count += 5u; goto L_8C0194C4;
L_8C0194C2:
    sh4_op_fmov_reg(ctx, 7, 9);
    ctx->insn_count += 1u;
L_8C0194C4:
    ctx->r[4] = sh4_r32(ctx, ctx->r[6]);
    ctx->fr[2] = 0.0f;
    ctx->r[2] = ctx->r[4];
    ctx->r[2] >>= 16;
    ctx->r[2] >>= 8;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 7); if (_c) { goto L_8C0194E0; } }
L_8C0194DA:
    ctx->r[0] = 0x8C01952Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 7);
    ctx->insn_count += 3u;
L_8C0194E0:
    ctx->r[2] = ctx->r[4];
    ctx->r[2] >>= 16;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 15); if (_c) { goto L_8C0194F8; } }
L_8C0194F2:
    ctx->r[0] = 0x8C01952Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 15);
    ctx->insn_count += 3u;
L_8C0194F8:
    ctx->r[2] = ctx->r[4];
    ctx->r[2] >>= 8;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[2];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 1); if (_c) { goto L_8C019510; } }
L_8C01950A:
    ctx->r[0] = 0x8C01952Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 1);
    ctx->insn_count += 3u;
L_8C019510:
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->fr[2] = 0.0f;
    ctx->fpul = ctx->r[4];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 13); if (_c) { goto L_8C019530; } }
L_8C01951E:
    ctx->r[0] = 0x8C01952Cu;
    sh4_op_fmov_reg(ctx, 13, 12);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    sh4_op_fadd(ctx, 3, 12);
    ctx->insn_count += 5u; goto L_8C019532;
L_8C019530:
    sh4_op_fmov_reg(ctx, 13, 12);
    ctx->insn_count += 1u;
L_8C019532:
    sh4_op_fsub(ctx, 4, 7);
    ctx->r[3] = 0x4F000000u;
    sh4_op_fmov_reg(ctx, 6, 0);
    sh4_op_fsub(ctx, 8, 1);
    sh4_op_fmov_reg(ctx, 4, 13);
    sh4_op_fsub(ctx, 5, 15);
    ctx->fpul = ctx->r[3];
    sh4_op_fsub(ctx, 9, 12);
    ctx->fr[13] = ctx->fr[0] * ctx->fr[7] + ctx->fr[13];
    sh4_op_fmov_reg(ctx, 5, 7);
    sh4_op_fmov_reg(ctx, 8, 5);
    ctx->fr[5] = ctx->fr[0] * ctx->fr[1] + ctx->fr[5];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    ctx->fr[7] = ctx->fr[0] * ctx->fr[15] + ctx->fr[7];
    sh4_op_fmov_reg(ctx, 9, 4);
    sh4_op_fmov_reg(ctx, 13, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 19u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->fr[4] = ctx->fr[0] * ctx->fr[12] + ctx->fr[4]; if (_c) { goto L_8C01955C; } }
L_8C019558:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C01955C:
    sh4_op_ftrc(ctx, 3);
    ctx->r[2] = 0x4F000000u;
    ctx->r[4] = ctx->fpul;
    ctx->fpul = ctx->r[2];
    ctx->r[4] <<= 16;
    ctx->fr[3] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 7, 3);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] <<= 8; if (_c) { goto L_8C019572; } }
L_8C01956E:
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fsub(ctx, 3, 7);
    ctx->insn_count += 2u;
L_8C019572:
    sh4_op_ftrc(ctx, 7);
    ctx->r[2] = 0x4F000000u;
    ctx->r[3] = ctx->fpul;
    ctx->fpul = ctx->r[2];
    ctx->r[3] <<= 16;
    ctx->fr[3] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 5, 3);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] |= ctx->r[3]; if (_c) { goto L_8C019588; } }
L_8C019584:
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fsub(ctx, 3, 5);
    ctx->insn_count += 2u;
L_8C019588:
    sh4_op_ftrc(ctx, 5);
    ctx->r[2] = 0x4F000000u;
    ctx->r[3] = ctx->fpul;
    ctx->fpul = ctx->r[2];
    ctx->r[3] <<= 8;
    ctx->fr[3] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 4, 3);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] |= ctx->r[3]; if (_c) { goto L_8C01959E; } }
L_8C01959A:
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fsub(ctx, 3, 4);
    ctx->insn_count += 2u;
L_8C01959E:
    sh4_op_ftrc(ctx, 4);
    ctx->r[3] = ctx->fpul;
    ctx->r[4] |= ctx->r[3];
    ctx->r[13] -= 4u; sh4_w32(ctx, ctx->r[13], ctx->r[4]);
    ctx->insn_count += 4u;
L_8C0195A6:
    ctx->r[12] += 0x1u;
    ctx->insn_count += 1u;
L_8C0195A8:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0195E8; }
    ctx->r[5] = ctx->r[12];
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[3] = ctx->r[12];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] = ctx->r[6];
    ctx->r[5] += ctx->r[3];
    ctx->r[4] += 0x14u;
    ctx->r[5] <<= 2;
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[2] += 0x4u;
    ctx->r[5] += ctx->r[2];
    ctx->r[5] += 0x18u;
    ctx->r[4] += 0xfffffffcu;
    sh4_op_fmov_store_dec(ctx, 3, 5);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[4] += 0xfffffffcu;
    ctx->r[12] += 0x1u;
    sh4_op_fmov_store_dec(ctx, 3, 5);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[4] += 0xfffffffcu;
    sh4_op_fmov_store_dec(ctx, 3, 5);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[4] += 0xfffffffcu;
    sh4_op_fmov_store_dec(ctx, 3, 5);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[4] += 0xfffffffcu;
    sh4_op_fmov_store_dec(ctx, 3, 5);
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    sh4_op_fmov_store_dec(ctx, 2, 5);
    ctx->insn_count += 30u;
L_8C0195E8:
    ctx->r[4] = ctx->r[6];
    ctx->r[14] += 0xffffffffu;
    ctx->r[6] += 0x24u;
    ctx->insn_count += 3u;
L_8C0195EE:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0195F6; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0193B4u; return; } goto L_8C0193B4;
L_8C0195F6:
    ctx->r[3] = 0x8C0CCD88u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C01960E; }
    ctx->r[4] = ctx->r[11];
    ctx->r[4] += 0x48u;
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[0] = 0x0000004Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->r[0] = 0x00000070u;
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->insn_count += 8u;
L_8C01960E:
    ctx->r[4] = ctx->r[15];
    ctx->r[4] += 0x4u;
    sh4_op_fmov_load_inc(ctx, 4, 4);
    ctx->r[7] += 0x20u;
    ctx->fr[5] = 1.0f;
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fneg(ctx, 5);
    sh4_op_fadd(ctx, 5, 3);
    ctx->r[5] = 0xE0000000u;
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_store_dec(ctx, 4, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[5]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[4] = ctx->r[15];
    ctx->r[4] += 0x28u;
    sh4_op_fmov_load_inc(ctx, 4, 4);
    ctx->r[7] += 0x40u;
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fadd(ctx, 5, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_store_dec(ctx, 4, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[5]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 47u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0x20u; if (_c) { goto L_8C019696; } }
L_8C01966C:
    ctx->r[4] = ctx->r[15];
    ctx->r[4] += 0x70u;
    sh4_op_fmov_load_inc(ctx, 4, 4);
    ctx->r[7] += 0x20u;
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fadd(ctx, 5, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_store_dec(ctx, 4, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[5]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[7] += 0x20u;
    ctx->insn_count += 21u;
L_8C019696:
    ctx->r[4] = ctx->r[15];
    ctx->r[4] += 0x4cu;
    sh4_op_fmov_load_inc(ctx, 4, 4);
    ctx->r[7] += 0x20u;
    ctx->r[3] = 0xF0000000u;
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fadd(ctx, 5, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_store_dec(ctx, 4, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    sh4_op_fmov_store_dec(ctx, 3, 7);
    ctx->r[7] -= 4u; sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[4] = 0x8C10AFB0u;
    ctx->r[7] += 0x20u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->insn_count += 26u;
L_8C0196CA:
    ctx->r[1] = 0x00000100u;
    ctx->r[0] = ctx->r[7];
    ctx->r[15] += ctx->r[1];
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 15);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0196E6u;
}

void fn_8C0196FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0196FCu: goto L_8C0196FC;
        case 0x8C01971Eu: goto L_8C01971E;
        case 0x8C01978Au: goto L_8C01978A;
        default: sh4_interp_step(ctx); return;
    }
L_8C0196FC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[3] = ctx->r[6];
    ctx->r[0] = 0x8C0197FCu;
    { uint32_t _a = ctx->r[0]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[0] = _a + 4u; ctx->r[1] = _v; }
    ctx->r[3] &= ctx->r[1];
    ctx->r[2] = 0xFFFFFFF2u;
    sh4_op_shld(ctx, 2, 6);
    ctx->r[2] = 0x00000003u;
    ctx->r[1] = 0x00000000u;
    ctx->r[6] &= ctx->r[2];
    sh4_op_fmov_load_inc(ctx, 0, 5);
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    sh4_op_fmov_load(ctx, ctx->r[0], 10);
    ctx->r[0] = 0x00000000u;
    ctx->fr[11] = 1.0f;
    ctx->insn_count += 17u;
L_8C01971E:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[8] = _v; }
    ctx->r[8] <<= 2;
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[9] = _v; }
    ctx->r[8] <<= 2;
    ctx->fpul = ctx->r[9];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    sh4_op_float(ctx, 6);
    ctx->r[8] += ctx->r[5];
    sh4_op_fmul(ctx, 4, 6);
    dc_sq_pref(ctx, ctx->r[8]);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C019738; }
    ctx->r[2] = 0u - ctx->r[2];
    ctx->insn_count += 1u;
L_8C019738:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[9] = _v; }
    ctx->r[0] += ctx->r[2];
    ctx->fpul = ctx->r[9];
    sh4_op_fmov_load_inc(ctx, 8, 1);
    sh4_op_float(ctx, 7);
    sh4_op_fmov_load_inc(ctx, 8, 2);
    sh4_op_fmul(ctx, 4, 7);
    ctx->r[1] += ctx->r[2];
    sh4_op_fmov_load_inc(ctx, 8, 3);
    ctx->r[2] += 0xfffffffeu;
    sh4_op_fmov_load_inc(ctx, 8, 8);
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[8] = _v; }
    ctx->r[8] <<= 2;
    sh4_op_fmov_reg(ctx, 5, 0);
    ctx->r[8] <<= 2;
    sh4_op_fmov_reg(ctx, 8, 9);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[8] += ctx->r[5];
    dc_sq_pref(ctx, ctx->r[8]);
    sh4_op_fsub(ctx, 11, 9);
    ctx->r[7] += 0x20u;
    sh4_op_fmov_store_dec(ctx, 8, 7);
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[9] = _v; }
    sh4_op_fmov_store_dec(ctx, 6, 7);
    ctx->fpul = ctx->r[9];
    sh4_op_fmov_store_dec(ctx, 2, 7);
    sh4_op_float(ctx, 6);
    sh4_op_fmov_store_dec(ctx, 0, 7);
    sh4_op_fmul(ctx, 4, 6);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->r[7] += 0x20u;
    ctx->fpscr ^= SH4_FPSCR_SZ;
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[9] = _v; }
    sh4_op_fmov_load_inc(ctx, 8, 1);
    ctx->fpul = ctx->r[9];
    sh4_op_fmov_load_inc(ctx, 8, 2);
    sh4_op_float(ctx, 7);
    sh4_op_fmov_load_inc(ctx, 8, 3);
    sh4_op_fmul(ctx, 4, 7);
    sh4_op_fmov_load_inc(ctx, 8, 8);
    sh4_op_fmov_reg(ctx, 8, 9);
    ctx->insn_count += 41u;
L_8C01978A:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[8] = _v; }
    ctx->r[8] <<= 2;
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[9] = _v; }
    ctx->r[8] <<= 2;
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[4] = _a + 2u; ctx->r[10] = _v; }
    ctx->r[8] += ctx->r[5];
    ctx->fpscr ^= SH4_FPSCR_SZ;
    dc_sq_pref(ctx, ctx->r[8]);
    sh4_op_fsub(ctx, 11, 9);
    ctx->r[7] += 0x20u;
    sh4_op_fmov_store_dec(ctx, 8, 7);
    ctx->fpul = ctx->r[9];
    sh4_op_fmov_store_dec(ctx, 6, 7);
    sh4_op_float(ctx, 6);
    sh4_op_fmov_store_dec(ctx, 2, 7);
    sh4_op_fmul(ctx, 4, 6);
    sh4_op_fmov_store_dec(ctx, 0, 7);
    ctx->fpul = ctx->r[10];
    sh4_op_float(ctx, 7);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[4] += ctx->r[6];
    sh4_op_fmov_load_inc(ctx, 8, 1);
    ctx->r[7] += 0x20u;
    sh4_op_fmov_load_inc(ctx, 8, 2);
    sh4_op_fmul(ctx, 4, 7);
    sh4_op_fmov_load_inc(ctx, 8, 3);
    ctx->r[2] -= 1u; sh4_set_t(ctx, ctx->r[2] == 0u);
    sh4_op_fmov_load_inc(ctx, 8, 8);
    ctx->insn_count += 31u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 8, 9); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C01978Au; return; } goto L_8C01978A; } }
L_8C0197C8:
    ctx->r[7] += 0x20u;
    sh4_op_fmov_reg(ctx, 10, 0);
    sh4_op_fsub(ctx, 11, 9);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_store_dec(ctx, 8, 7);
    sh4_op_fmov_store_dec(ctx, 6, 7);
    ctx->r[3] -= 1u; sh4_set_t(ctx, ctx->r[3] == 0u);
    sh4_op_fmov_store_dec(ctx, 2, 7);
    sh4_op_fmov_store_dec(ctx, 0, 7);
    dc_sq_pref(ctx, ctx->r[7]);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C01971Eu; return; } goto L_8C01971E; } }
L_8C0197E2:
    ctx->r[2] = sh4_r32(ctx, 0x8C019808u);
    ctx->r[3] = sh4_r32(ctx, 0x8C01980Cu);
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] += ctx->r[0];
    ctx->r[5] += ctx->r[1];
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[0] = ctx->r[7];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; } ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0197FCu;
}

void fn_8C019814(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C019814u: goto L_8C019814;
        case 0x8C019838u: goto L_8C019838;
        default: sh4_interp_step(ctx); return;
    }
L_8C019814:
    ctx->r[4] += 0x14u;
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[1] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[3] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[7] = _v; }
    dc_sq_pref(ctx, ctx->r[3]);
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[5] = ctx->r[3];
    ctx->r[4] = 0x8C10AF34u;
    ctx->r[5] += 0x10u;
    sh4_op_fmov_load_inc(ctx, 4, 0);
    sh4_op_fmov_load_inc(ctx, 4, 1);
    sh4_op_fmov_load_inc(ctx, 4, 2);
    sh4_op_fmov_load_inc(ctx, 4, 3);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[0] = 0x00000000u;
    ctx->r[6] = 0x00000000u;
    ctx->fr[11] = 1.0f;
    ctx->fr[9] = 1.0f;
    ctx->insn_count += 18u;
L_8C019838:
    sh4_op_fmov_load_inc(ctx, 3, 4);
    sh4_op_fmov_load_inc(ctx, 3, 5);
    sh4_op_fmov_load_inc(ctx, 3, 6);
    ctx->fr[7] = 1.0f;
    sh4_op_ftrv(ctx, 4);
    ctx->fr[8] = 1.0f;
    sh4_op_fneg(ctx, 6);
    ctx->r[5] += 0x10u;
    sh4_op_fdiv(ctx, 6, 8);
    ctx->r[2] += 0x10u;
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[3] += 0x4u;
    sh4_op_fmov_store_dec(ctx, 9, 2);
    sh4_op_fcmp_gt(ctx, 11, 6);
    ctx->insn_count += 15u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C019858; }
    ctx->r[6] += 0x1u;
    ctx->insn_count += 1u;
L_8C019858:
    sh4_op_fmul(ctx, 1, 5);
    sh4_op_fmul(ctx, 0, 4);
    sh4_op_fmul(ctx, 8, 5);
    sh4_op_fmov_store_dec(ctx, 8, 2);
    sh4_op_fmul(ctx, 8, 4);
    sh4_op_fadd(ctx, 3, 5);
    ctx->r[0] += 0x1u;
    sh4_op_fmov_store_dec(ctx, 5, 2);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    sh4_op_fadd(ctx, 2, 4);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store_dec(ctx, 4, 2); if (_c) { goto L_8C019876; } }
L_8C019870:
    /* cache op */
    ctx->r[7] += 0x20u;
    dc_sq_pref(ctx, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C019876:
    ctx->r[1] -= 1u; sh4_set_t(ctx, ctx->r[1] == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[2] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C019838u; return; } goto L_8C019838; } }
L_8C01987C:
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C019884; }
    /* cache op */
    dc_sq_pref(ctx, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C019884:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[6]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C019888u;
}

void fn_8C019890(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C019890u: goto L_8C019890;
        case 0x8C0198B0u: goto L_8C0198B0;
        default: sh4_interp_step(ctx); return;
    }
L_8C019890:
    ctx->r[4] += 0x14u;
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[1] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[3] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[7] = _v; }
    dc_sq_pref(ctx, ctx->r[3]);
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[5] = ctx->r[3];
    ctx->r[4] = 0x8C10AF34u;
    ctx->r[5] += 0x10u;
    sh4_op_fmov_load_inc(ctx, 4, 8);
    sh4_op_fmov_load_inc(ctx, 4, 9);
    sh4_op_fmov_load_inc(ctx, 4, 10);
    sh4_op_fmov_load_inc(ctx, 4, 11);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->r[0] = 0x00000000u;
    ctx->r[6] = 0x00000000u;
    ctx->insn_count += 16u;
L_8C0198B0:
    sh4_op_fmov_load_inc(ctx, 3, 4);
    sh4_op_fmov_load_inc(ctx, 3, 5);
    ctx->r[5] += 0x10u;
    sh4_op_fmov_load_inc(ctx, 3, 6);
    ctx->fr[7] = 1.0f;
    sh4_op_ftrv(ctx, 4);
    dc_sq_pref(ctx, ctx->r[5]);
    ctx->fr[0] = 1.0f;
    sh4_op_fneg(ctx, 6);
    sh4_op_fdiv(ctx, 6, 0);
    ctx->fr[1] = 1.0f;
    ctx->r[2] += 0x10u;
    sh4_op_fcmp_gt(ctx, 1, 6);
    sh4_op_fmov_load_inc(ctx, 3, 1);
    ctx->insn_count += 15u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0198D0; }
    ctx->r[6] += 0x1u;
    ctx->insn_count += 1u;
L_8C0198D0:
    sh4_op_fmov_reg(ctx, 10, 2);
    sh4_op_fmul(ctx, 8, 4);
    sh4_op_fmov_reg(ctx, 11, 3);
    sh4_op_fmul(ctx, 9, 5);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->fr[2] = ctx->fr[0] * ctx->fr[4] + ctx->fr[2];
    ctx->r[0] += 0x1u;
    ctx->fr[3] = ctx->fr[0] * ctx->fr[5] + ctx->fr[3];
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    sh4_op_fmov_store_dec(ctx, 0, 2);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store_dec(ctx, 2, 2); if (_c) { goto L_8C0198EE; } }
L_8C0198E8:
    /* cache op */
    ctx->r[7] += 0x20u;
    dc_sq_pref(ctx, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C0198EE:
    ctx->r[1] -= 1u; sh4_set_t(ctx, ctx->r[1] == 0u);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[2] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0198B0u; return; } goto L_8C0198B0; } }
L_8C0198F6:
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0198FE; }
    /* cache op */
    dc_sq_pref(ctx, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C0198FE:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[6]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C019902u;
}
