#include "sh4_ops.h"
#include "sh4_interp.h"
#include "recomp_funcs.h"

void fn_8C0C997A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0C997Au: goto L_8C0C997A;
        case 0x8C0C99C4u: goto L_8C0C99C4;
        case 0x8C0C99DEu: goto L_8C0C99DE;
        case 0x8C0C99FCu: goto L_8C0C99FC;
        default: sh4_interp_step(ctx); return;
    }
L_8C0C997A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = 0x8C0C9A40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    ctx->r[0] = 0x8C0C9A44u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 2, 1);
    sh4_op_fadd(ctx, 0, 1);
    ctx->r[0] = 0x00000000u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->r[0] = 0x8C0C9A48u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmov_load_inc(ctx, 5, 1);
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    sh4_op_fsub(ctx, 2, 1);
    ctx->r[0] <<= 8;
    ctx->r[2] = 0x00000004u;
    ctx->r[0] |= 0xBFu;
    ctx->r[14] = ctx->r[0];
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x17u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xD0u;
    sh4_op_fadd(ctx, 0, 1);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[13] = ctx->r[0];
    ctx->r[2] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[5], 0);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->insn_count += 37u; goto L_8C0C9A2A;
L_8C0C99C4:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)(ctx->r[1] & 0xFFu);
    ctx->r[0] = 0x00000041u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C99E2; }
    ctx->r[0] = 0x0000005Bu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C99E2; }
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9A4Cu);
    ctx->r[4] = ctx->r[11];
    ctx->r[6] = ctx->r[15];
    ctx->r[5] += ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C99DEu; ctx->r[7] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0C99DE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0C99FC;
L_8C0C99E2:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)(ctx->r[1] & 0xFFu);
    ctx->r[0] = 0x00000030u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C99FC; }
    ctx->r[0] = 0x00000039u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C99FC; }
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9A4Cu);
    ctx->r[4] = ctx->r[11];
    ctx->r[6] = ctx->r[15];
    ctx->r[5] += ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C99FCu; ctx->r[7] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0C99FC:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x49u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9A16; }
    ctx->r[2] = 0x00000000u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x8C0C9A50u;
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000000u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->insn_count += 10u; goto L_8C0C9A28;
L_8C0C9A16:
    ctx->r[2] = 0x00000000u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x8C0C9A54u;
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000000u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->insn_count += 9u;
L_8C0C9A28:
    ctx->r[12] += 0x1u;
    ctx->insn_count += 1u;
L_8C0C9A2A:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0C99C4u; return; } goto L_8C0C99C4; }
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0C9A3Eu;
}

void fn_8C0C9A7C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0C9A7Cu: goto L_8C0C9A7C;
        case 0x8C0C9B08u: goto L_8C0C9B08;
        case 0x8C0C9B22u: goto L_8C0C9B22;
        case 0x8C0C9B4Au: goto L_8C0C9B4A;
        case 0x8C0C9B64u: goto L_8C0C9B64;
        case 0x8C0C9B78u: goto L_8C0C9B78;
        case 0x8C0C9B7Eu: goto L_8C0C9B7E;
        case 0x8C0C9B84u: goto L_8C0C9B84;
        case 0x8C0C9BAAu: goto L_8C0C9BAA;
        case 0x8C0C9BBCu: goto L_8C0C9BBC;
        default: sh4_interp_step(ctx); return;
    }
L_8C0C9A7C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[1] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9A98; }
    ctx->r[0] = ctx->r[1];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9AAE; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9B68; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0C9BCC;
L_8C0C9A98:
    ctx->r[1] = 0x8C1CB13Cu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9AAE; }
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000008u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x34u;
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[0]);
    ctx->insn_count += 6u;
L_8C0C9AAE:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9ABA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0C9BCC;
L_8C0C9ABA:
    ctx->r[0] = 0x8C15C588u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9ADE; }
    ctx->r[0] = 0x8C15C4FCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000003u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x07u;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 16u);
    ctx->r[0] |= 0x0Fu;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9AFC; }
L_8C0C9ADE:
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9B2C; }
    ctx->r[0] = 0x8C15C4FCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[0] = 0x00000003u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x07u;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 16u);
    ctx->r[0] |= 0x0Fu;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9B2C; }
L_8C0C9AFC:
    ctx->r[0] = 0x8C068280u;
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[7];
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9B08u; ctx->r[4] = ctx->r[7]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0C9B08:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] = 0x0000005Au;
    ctx->r[0] <<= 8;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[7] = ctx->r[0];
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = ctx->r[0];
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C068658u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9B22u; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0C9B22:
    ctx->r[15] += 0x4u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 5u; goto L_8C0C9BCC;
L_8C0C9B2C:
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[1] += 0xffffffffu;
    ctx->r[0] = ctx->r[1] & 0xFFFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[1]); if (_c) { goto L_8C0C9BCC; } }
L_8C0C9B38:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[7];
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[5] = ctx->r[7];
    ctx->r[0] = 0x8C068280u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9B4Au; ctx->r[4] = ctx->r[7]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0C9B4A:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] = 0x0000005Au;
    ctx->r[0] <<= 8;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[7] = ctx->r[0];
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = ctx->r[0];
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C068658u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9B64u; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0C9B64:
    ctx->r[15] += 0x4u;
    ctx->insn_count += 2u; goto L_8C0C9BCC;
L_8C0C9B68:
    ctx->r[0] = 0x8C1CB13Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9BCC; }
    ctx->r[0] = 0x8C06EAD8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9B78u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9B78:
    ctx->r[0] = 0x8C06EAD8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9B7Eu; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9B7E:
    ctx->r[0] = 0x8C06E9A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9B84u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9B84:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9B8E; }
    ctx->r[1] = 0x8C1D138Cu;
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C0C9B8E:
    ctx->r[0] = 0x8C15C55Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9BA0; }
    ctx->r[1] = 0x8C15C564u;
    ctx->r[0] = 0x00000004u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C0C9BCC;
L_8C0C9BA0:
    ctx->r[3] = 0x8C1CB73Cu;
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = 0x8C0837BCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9BAAu; sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0C9BAA:
    ctx->r[0] = 0x8C1D13E8u;
    ctx->r[0] += 0x1au;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9BBC; }
    ctx->r[0] = 0x8C072FE8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9BBCu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9BBC:
    ctx->r[5] = 0x8C15C530u;
    ctx->r[4] = 0x00000001u;
    ctx->r[0] = 0x8C1D138Cu;
    ctx->r[1] = 0x00000003u;
    ctx->r[3] = 0x8C15C564u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[4]);
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[4]);
    ctx->insn_count += 8u;
L_8C0C9BCC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0C9BD2u;
}

void fn_8C0C9C10(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0C9C10u: goto L_8C0C9C10;
        case 0x8C0C9C22u: goto L_8C0C9C22;
        case 0x8C0C9CA4u: goto L_8C0C9CA4;
        case 0x8C0C9CC2u: goto L_8C0C9CC2;
        case 0x8C0C9CCEu: goto L_8C0C9CCE;
        case 0x8C0C9D0Cu: goto L_8C0C9D0C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0C9C10:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[13] = 0xFFFFFFFDu;
    ctx->r[4] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[4], 15);
    ctx->insn_count += 9u; goto L_8C0C9D16;
L_8C0C9C22:
    ctx->r[0] = 0x8C0C9D2Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fcmp_gt(ctx, 15, 1);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9D0C; }
    ctx->r[0] = 0x8C0C9D30u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fcmp_gt(ctx, 15, 2);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9C48; }
    ctx->r[0] = 0x8C0C9D34u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fsub(ctx, 15, 2);
    ctx->r[0] = 0x8C0C9D38u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fdiv(ctx, 0, 2);
    sh4_op_fsub(ctx, 2, 1);
    sh4_op_ftrc(ctx, 1);
    ctx->r[0] = ctx->fpul;
    ctx->insn_count += 11u; goto L_8C0C9C64;
L_8C0C9C48:
    ctx->r[0] = 0x8C0C9D34u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fsub(ctx, 15, 1);
    ctx->r[0] = 0x8C0C9D38u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 2, 1);
    sh4_op_fdiv(ctx, 0, 1);
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9C5E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0C9C60;
L_8C0C9C5E:
    sh4_op_fmov_reg(ctx, 1, 2);
    ctx->insn_count += 1u;
L_8C0C9C60:
    sh4_op_ftrc(ctx, 2);
    ctx->r[0] = ctx->fpul;
    ctx->insn_count += 2u;
L_8C0C9C64:
    ctx->r[1] = sh4_r32(ctx, 0x8C0C9D3Cu);
    sh4_w8(ctx, ctx->r[1] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9C76; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9CD2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0C9D0C;
L_8C0C9C76:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9CA8; }
    ctx->r[5] = sh4_r32(ctx, 0x8C0C9D40u);
    sh4_op_fmov_load(ctx, ctx->r[14], 0);
    ctx->r[1] = ctx->r[5];
    sh4_op_ftrc(ctx, 0);
    ctx->r[0] = ctx->fpul;
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 0);
    sh4_op_ftrc(ctx, 15);
    sh4_op_fmov_store(ctx, ctx->r[5], 0);
    ctx->r[1] += 0x4u;
    ctx->r[0] = ctx->fpul;
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 0);
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9D44u);
    ctx->r[4] &= ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9CA4u; ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 16u); ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C0C9CA4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0C9D0C;
L_8C0C9CA8:
    sh4_op_fmov_load(ctx, ctx->r[14], 0);
    sh4_op_ftrc(ctx, 15);
    ctx->r[0] = ctx->fpul;
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 5);
    sh4_op_ftrc(ctx, 0);
    ctx->r[0] = ctx->fpul;
    ctx->fpul = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, 0x8C0C9D40u);
    ctx->r[4] = 0x00000001u;
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9D48u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9CC2u; sh4_op_float(ctx, 4); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0C9CC2:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = sh4_r32(ctx, 0x8C0C9D40u);
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9D4Cu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9CCEu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0C9CCE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0C9D0C;
L_8C0C9CD2:
    ctx->r[0] = 0x8C0C9D50u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmov_load(ctx, ctx->r[14], 1);
    ctx->r[0] = 0x8C0C9D2Cu;
    ctx->r[6] = sh4_r32(ctx, 0x8C0C9D40u);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_ftrc(ctx, 1);
    ctx->r[0] = ctx->fpul;
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 1);
    sh4_op_fadd(ctx, 2, 1);
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[6], 1);
    ctx->r[0] = 0x8C0C9D54u;
    sh4_op_ftrc(ctx, 15);
    ctx->r[1] = ctx->fpul;
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[7] = 0x00000000u;
    sh4_op_float(ctx, 1);
    ctx->r[1] = ctx->r[6];
    sh4_op_fsub(ctx, 2, 1);
    ctx->r[1] += 0x4u;
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9D58u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9D0Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u); ctx->insn_count += 29u; ctx->pc = _tgt; return; }
L_8C0C9D0C:
    ctx->r[14] += 0x14u;
    ctx->r[0] = ctx->r[14];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 15);
    ctx->insn_count += 5u;
L_8C0C9D16:
    ctx->r[0] = 0x8C0C9D5Cu;
    sh4_op_fmov_load(ctx, ctx->r[14], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fcmp_eq(ctx, 0, 1);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0C9C22u; return; } goto L_8C0C9C22; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0C9D2Au;
}

void fn_8C0C9D60(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0C9D60:
    ctx->r[0] = 0x8C06EAD8u;
    ctx->insn_count += 1u; ctx->pc = 0x8C0C9D62u; return;
    ctx->pc = 0x8C0C9D62u;
}

void fn_8C0C9D62(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0C9D62u: goto L_8C0C9D62;
        case 0x8C0C9D68u: goto L_8C0C9D68;
        case 0x8C0C9D6Eu: goto L_8C0C9D6E;
        case 0x8C0C9D74u: goto L_8C0C9D74;
        case 0x8C0C9D90u: goto L_8C0C9D90;
        default: sh4_interp_step(ctx); return;
    }
L_8C0C9D62:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9D68u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9D68:
    ctx->r[0] = 0x8C06EAD8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9D6Eu; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9D6E:
    ctx->r[0] = 0x8C06E9A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9D74u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9D74:
    ctx->r[0] = 0x8C15C55Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9D86; }
    ctx->r[1] = 0x8C15C564u;
    ctx->r[0] = 0x00000004u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C0C9DA0;
L_8C0C9D86:
    ctx->r[3] = 0x8C1CB73Cu;
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = 0x8C0837BCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9D90u; sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0C9D90:
    ctx->r[5] = 0x8C1D138Cu;
    ctx->r[4] = 0x00000001u;
    ctx->r[3] = 0x8C15C530u;
    ctx->r[0] = 0x00000003u;
    ctx->r[1] = 0x8C15C564u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[4]);
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[4]);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 8u;
L_8C0C9DA0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0C9DA6u;
}

void fn_8C0C9DC8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0C9DC8u: goto L_8C0C9DC8;
        case 0x8C0C9E1Cu: goto L_8C0C9E1C;
        case 0x8C0C9E5Eu: goto L_8C0C9E5E;
        case 0x8C0C9E6Au: goto L_8C0C9E6A;
        case 0x8C0C9E84u: goto L_8C0C9E84;
        case 0x8C0C9EFEu: goto L_8C0C9EFE;
        case 0x8C0C9F0Au: goto L_8C0C9F0A;
        case 0x8C0C9F24u: goto L_8C0C9F24;
        case 0x8C0C9F3Cu: goto L_8C0C9F3C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0C9DC8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9DE8; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9E20; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9DE0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0C9F2C;
L_8C0C9DE0:
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9E0C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0C9F3C;
L_8C0C9DE8:
    ctx->r[0] = 0x8C1CB13Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9DF6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0C9F3C;
L_8C0C9DF6:
    ctx->r[0] = 0x8C109AF8u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[0]);
    ctx->r[0] = 0x8C0C9F4Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[0] = ctx->r[14];
    ctx->r[0] += 0x8u;
    sh4_op_fmov_store(ctx, ctx->r[0], 0);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->insn_count += 11u; goto L_8C0C9F3C;
L_8C0C9E0C:
    ctx->r[0] = 0x8C1CB13Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9E20; }
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F50u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9E1Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9E1C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0C9F3C;
L_8C0C9E20:
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x8u;
    ctx->r[0] = 0x8C0C9F54u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[0] = 0x8C0C9F58u;
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fcmp_gt(ctx, 1, 0);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9E9C; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[0] = 0x8C0C9F5Cu;
    ctx->r[1] += 0x14u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fcmp_eq(ctx, 0, 1);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9E8C; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9E8C; }
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 8;
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F60u);
    ctx->r[5] = 0xFFFFFF81u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9E5Eu; ctx->r[4] = 0x00000000u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0C9E5E:
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F64u);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[7];
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9E6Au; ctx->r[4] = ctx->r[7]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0C9E6A:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] = 0x0000005Au;
    ctx->r[0] <<= 8;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[7] = ctx->r[0];
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = ctx->r[0];
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F68u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9E84u; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0C9E84:
    ctx->r[15] += 0x4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->insn_count += 4u;
L_8C0C9E8C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x8u;
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    ctx->insn_count += 8u;
L_8C0C9E9C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9F3C; }
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F6Cu);
    ctx->r[0] += 0x2au;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9F3C; }
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F70u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9ED2; }
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F74u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000003u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x07u;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 16u);
    ctx->r[0] |= 0x0Fu;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9EF0; }
L_8C0C9ED2:
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9F3C; }
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F74u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[0] = 0x00000003u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x07u;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 16u);
    ctx->r[0] |= 0x0Fu;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9F3C; }
L_8C0C9EF0:
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 8;
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F60u);
    ctx->r[5] = 0xFFFFFF81u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9EFEu; ctx->r[4] = 0x00000000u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0C9EFE:
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F64u);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[7];
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9F0Au; ctx->r[4] = ctx->r[7]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0C9F0A:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] = 0x0000005Au;
    ctx->r[0] <<= 8;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[7] = ctx->r[0];
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = ctx->r[0];
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F68u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9F24u; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0C9F24:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0x00000003u;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C0C9F3C;
L_8C0C9F2C:
    ctx->r[0] = 0x8C1CB13Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9F3C; }
    ctx->r[0] = sh4_r32(ctx, 0x8C0C9F50u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9F3Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9F3C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0C9F42u;
}

void fn_8C0C9F9A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0C9F9Au: goto L_8C0C9F9A;
        case 0x8C0C9FA0u: goto L_8C0C9FA0;
        case 0x8C0C9FA6u: goto L_8C0C9FA6;
        case 0x8C0C9FACu: goto L_8C0C9FAC;
        case 0x8C0C9FCAu: goto L_8C0C9FCA;
        case 0x8C0C9FD4u: goto L_8C0C9FD4;
        case 0x8C0C9FE6u: goto L_8C0C9FE6;
        case 0x8C0C9FF0u: goto L_8C0C9FF0;
        case 0x8C0CA006u: goto L_8C0CA006;
        case 0x8C0CA020u: goto L_8C0CA020;
        case 0x8C0CA03Eu: goto L_8C0CA03E;
        case 0x8C0CA09Au: goto L_8C0CA09A;
        case 0x8C0CA0B4u: goto L_8C0CA0B4;
        case 0x8C0CA0C4u: goto L_8C0CA0C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C0C9F9A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9FA0u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9FA0:
    ctx->r[0] = 0x8C078CCCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9FA6u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9FA6:
    ctx->r[0] = 0x8C0CA2B4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9FACu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9FAC:
    ctx->r[0] = 0x8C1D13E8u;
    ctx->r[0] += 0x19u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0C9FF0; }
    ctx->r[0] = 0x8C15C588u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9FD4; }
    ctx->r[0] = 0x8C073078u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9FCAu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9FCA:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9FD4; }
    ctx->r[0] = 0x8C073218u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9FD4u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9FD4:
    ctx->r[0] = 0x8C15C588u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9FF0; }
    ctx->r[0] = 0x8C073078u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9FE6u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9FE6:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0C9FF0; }
    ctx->r[0] = 0x8C073218u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0C9FF0u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0C9FF0:
    ctx->r[0] = 0x8C15C57Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0CA08E; }
    ctx->r[5] = 0x8C0C9C10u;
    ctx->r[7] = 0x00000000u;
    ctx->r[4] = 0x8C0C9DC8u;
    ctx->r[0] = 0x8C066D6Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA006u; ctx->r[6] = 0x0000000Cu; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0CA006:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0CA00E; }
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->insn_count += 2u;
L_8C0CA00E:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[7] = ctx->r[0];
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = ctx->r[0];
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C068280u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA020u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0CA020:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[1] = 0x00000078u;
    ctx->r[0] |= 0xFFu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[7] = ctx->r[0];
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = ctx->r[0];
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C068658u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA03Eu; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C0CA03E:
    ctx->r[15] += 0x4u;
    ctx->r[6] = 0x8C1CD758u;
    ctx->r[5] = 0x00000020u;
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[4] = ctx->r[6];
    ctx->r[4] += 0x20u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[0] |= 0x01u;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = ctx->r[5];
    sh4_w16(ctx, ctx->r[0] + ctx->r[6], (uint16_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 15u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0CA0EA; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 9u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0CA0EA; }
    ctx->r[0] = 0x8C15C53Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0CA076; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0CA082; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0CA0EA;
L_8C0CA076:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[0] |= 0x04u;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = ctx->r[5];
    sh4_w16(ctx, ctx->r[0] + ctx->r[6], (uint16_t)ctx->r[1]);
    ctx->insn_count += 6u; goto L_8C0CA0EA;
L_8C0CA082:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[0] |= 0x08u;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = ctx->r[5];
    sh4_w16(ctx, ctx->r[0] + ctx->r[6], (uint16_t)ctx->r[1]);
    ctx->insn_count += 6u; goto L_8C0CA0EA;
L_8C0CA08E:
    ctx->r[5] = 0x8C0C9A58u;
    ctx->r[7] = 0x00000000u;
    ctx->r[4] = 0x8C0C9A7Cu;
    ctx->r[0] = 0x8C066D6Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA09Au; ctx->r[6] = 0x00000004u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0CA09A:
    ctx->r[1] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0CA0A4; }
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C0CA0A4:
    ctx->r[7] = 0x00000000u;
    ctx->r[0] = ctx->r[7];
    ctx->r[0] |= 0xFFu;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C068280u;
    ctx->r[6] = ctx->r[7];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA0B4u; ctx->r[5] = ctx->r[7]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0CA0B4:
    ctx->r[0] = 0x00000078u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C068658u;
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[7];
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA0C4u; ctx->r[4] = ctx->r[7]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0CA0C4:
    ctx->r[15] += 0x4u;
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0CA0EA; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 9u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0CA0EA; }
    ctx->r[4] = 0x8C1CD758u;
    ctx->r[3] = 0x00000020u;
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x20u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0]);
    ctx->r[0] |= 0x02u;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = ctx->r[3];
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[1]);
    ctx->insn_count += 9u;
L_8C0CA0EA:
    ctx->r[0] = 0x00000000u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0CA0F2u;
}

void fn_8C0CA138(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0CA138u: goto L_8C0CA138;
        case 0x8C0CA146u: goto L_8C0CA146;
        case 0x8C0CA14Eu: goto L_8C0CA14E;
        case 0x8C0CA15Eu: goto L_8C0CA15E;
        case 0x8C0CA164u: goto L_8C0CA164;
        case 0x8C0CA16Au: goto L_8C0CA16A;
        case 0x8C0CA176u: goto L_8C0CA176;
        case 0x8C0CA17Eu: goto L_8C0CA17E;
        case 0x8C0CA18Au: goto L_8C0CA18A;
        case 0x8C0CA19Cu: goto L_8C0CA19C;
        case 0x8C0CA1A2u: goto L_8C0CA1A2;
        default: sh4_interp_step(ctx); return;
    }
L_8C0CA138:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc0u;
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = 0x8C068208u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA146u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0CA146:
    ctx->r[0] = 0x8C02F6F0u;
    ctx->fr[5] = 1.0f;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA14Eu; sh4_op_fmov_reg(ctx, 5, 4); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0CA14E:
    ctx->r[0] = 0x8C15C57Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0CA1A2; }
    ctx->r[0] = 0x8C01429Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA15Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0CA15E:
    ctx->r[0] = 0x8C014714u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA164u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0CA164:
    ctx->r[0] = 0x8C015658u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA16Au; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0CA16A:
    sh4_op_fmov_load_inc(ctx, 14, 4);
    ctx->r[5] = 0x8C10A48Cu;
    ctx->r[4] = 0x8C10A18Cu;
    ctx->r[0] = 0x8C0162A8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA176u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0CA176:
    ctx->r[0] = 0x8C0151BCu;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA17Eu; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0CA17E:
    ctx->r[0] = 0x00000002u;
    ctx->r[0] <<= 16;
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = 0x8C06899Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA18Au; ctx->r[4] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0CA18A:
    ctx->r[0] = 0x00000002u;
    ctx->r[0] <<= 16;
    ctx->r[0] |= 0x01u;
    ctx->r[5] = ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[14], 4);
    ctx->r[6] = 0x00000000u;
    ctx->r[0] = 0x8C068DA0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA19Cu; ctx->r[4] = ctx->r[6]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0CA19C:
    ctx->r[0] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA1A2u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0CA1A2:
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0CA1AAu;
}

void fn_8C0CA1E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0CA1E0u: goto L_8C0CA1E0;
        case 0x8C0CA23Au: goto L_8C0CA23A;
        default: sh4_interp_step(ctx); return;
    }
L_8C0CA1E0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C15C57Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0CA23A; }
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    ctx->fr[0] = 1.0f;
    ctx->r[0] = 0x8C10A48Cu;
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[4], 1);
    ctx->fr[0] = 0.0f;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + 4u);
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    ctx->fpul = ctx->r[1];
    sh4_op_float(ctx, 1);
    sh4_op_fcmp_gt(ctx, 1, 0);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0CA20A; }
    ctx->r[0] = 0x8C0CA248u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 1);
    ctx->insn_count += 3u;
L_8C0CA20A:
    sh4_op_fcmp_gt(ctx, 1, 2);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0CA224; }
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    ctx->fpul = ctx->r[1];
    ctx->fr[0] = 0.0f;
    sh4_op_float(ctx, 1);
    sh4_op_fcmp_gt(ctx, 1, 0);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0CA220; }
    ctx->r[0] = 0x8C0CA248u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 1);
    ctx->insn_count += 3u;
L_8C0CA220:
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[4], 2);
    ctx->insn_count += 2u;
L_8C0CA224:
    ctx->r[0] = 0x00000002u;
    ctx->r[0] <<= 16;
    ctx->r[0] |= 0x01u;
    ctx->r[5] = ctx->r[0];
    ctx->r[4] += 0x4u;
    ctx->r[7] = ctx->r[4];
    ctx->r[0] = sh4_r32(ctx, 0x8C0CA24Cu);
    ctx->fr[4] = 1.0f;
    ctx->r[6] = 0x00000000u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA23Au; ctx->r[4] = 0x00000001u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C0CA23A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0CA240u;
}

void fn_8C0CA250(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0CA250:
    ctx->r[0] = 0x00000000u;
    ctx->r[5] = 0x8C1CB15Cu;
    ctx->r[0] |= 0xF3u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x80u;
    sh4_w32(ctx, ctx->r[5], ctx->r[0]);
    ctx->r[4] = ctx->r[5];
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xC0u;
    ctx->r[0] <<= 8;
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[0]);
    ctx->r[1] = ctx->r[5];
    ctx->r[4] += 0x14u;
    ctx->fr[1] = 1.0f;
    ctx->r[3] = ctx->r[5];
    ctx->r[0] = ctx->r[5];
    sh4_op_fmov_store(ctx, ctx->r[4], 1);
    ctx->r[1] += 0x18u;
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    ctx->r[3] += 0x1cu;
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    ctx->r[0] += 0x20u;
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[1] = ctx->r[5];
    ctx->r[0] = 0x8C0CA2B0u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[1] += 0x24u;
    ctx->r[0] = ctx->r[5];
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->r[0] += 0x28u;
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x2cu;
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x30u;
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x34u;
    sh4_op_fmov_store(ctx, ctx->r[0], 0);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x38u;
    sh4_op_fmov_store(ctx, ctx->r[0], 0);
    ctx->r[5] += 0x3cu;
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store(ctx, ctx->r[5], 0); ctx->insn_count += 46u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0CA2ACu;
}

void fn_8C0CA2B4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0CA2B4:
    ctx->r[0] = 0x8C0CA250u;
    ctx->insn_count += 1u; ctx->pc = 0x8C0CA2B6u; return;
    ctx->pc = 0x8C0CA2B6u;
}

void fn_8C0CA2B6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0CA2B6u: goto L_8C0CA2B6;
        case 0x8C0CA2BCu: goto L_8C0CA2BC;
        case 0x8C0CA2C8u: goto L_8C0CA2C8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0CA2B6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA2BCu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0CA2BC:
    ctx->r[5] = 0x8C0CA138u;
    ctx->r[7] = 0x00000000u;
    ctx->r[4] = 0x8C0CA1E0u;
    ctx->r[0] = 0x8C066D6Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0CA2C8u; ctx->r[6] = 0x00000008u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0CA2C8:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0CA2D4; }
    ctx->fr[0] = 0.0f;
    sh4_op_fmov_store(ctx, ctx->r[0], 0);
    ctx->r[0] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[0], 0);
    ctx->insn_count += 4u;
L_8C0CA2D4:
    ctx->r[1] = 0x8C10A18Cu;
    ctx->r[0] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[0]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0CA2E0u;
}
