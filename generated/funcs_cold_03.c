#include "sh4_ops.h"
#include "sh4_interp.h"
#include "recomp_funcs.h"

void fn_8C04C892(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C892:
    ctx->r[3] = 0x8C00F000u;
    { uint32_t _tgt = ctx->pr; ctx->gbr = ctx->r[3]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C898u;
}

void recomp_syChainInit_8C04C89E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C89Eu: goto L_8C04C89E;
        case 0x8C04C8A8u: goto L_8C04C8A8;
        case 0x8C04C8B2u: goto L_8C04C8B2;
        case 0x8C04C8C4u: goto L_8C04C8C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C89E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->pr = 0x8C04C8A8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->insn_count += 5u; ctx->pc = 0x8C04C5D0u; return;
L_8C04C8A8:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04C8B8; } }
L_8C04C8AE:
    ctx->pr = 0x8C04C8B2u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04C78Au; return;
L_8C04C8B2:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04C8C0; } }
L_8C04C8B8:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04C8C0:
    ctx->pr = 0x8C04C8C4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 2u; ctx->pc = 0x8C04C6BEu; return;
L_8C04C8C4:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C8CCu;
}

void fn_8C04C8CC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C8CCu: goto L_8C04C8CC;
        case 0x8C04C8D6u: goto L_8C04C8D6;
        case 0x8C04C8E0u: goto L_8C04C8E0;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C8CC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->pr = 0x8C04C8D6u;
    ctx->r[4] = ctx->r[15];
    ctx->insn_count += 5u; ctx->pc = 0x8C04C7FCu; return;
L_8C04C8D6:
    ctx->r[3] = 0x8C112750u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->pr = 0x8C04C8E0u;
    ctx->r[4] = ctx->r[15];
    ctx->insn_count += 5u; ctx->pc = 0x8C04C814u; return;
L_8C04C8E0:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C8E8u;
}

void fn_8C04C8E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C8E8:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C8ECu;
}

void fn_8C04C908(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C908u: goto L_8C04C908;
        case 0x8C04C912u: goto L_8C04C912;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C908:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C046EC4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04C912u; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04C912:
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0x00000100u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C924; }
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04C924:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C92Eu;
}

void fn_8C04C92E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C92Eu: goto L_8C04C92E;
        case 0x8C04C944u: goto L_8C04C944;
        case 0x8C04C96Cu: goto L_8C04C96C;
        case 0x8C04C998u: goto L_8C04C998;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C92E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    ctx->r[13] = ctx->r[7];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->pr = 0x8C04C944u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->insn_count += 11u; ctx->pc = 0x8C04C908u; return;
L_8C04C944:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C94C; }
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->insn_count += 2u; ctx->pc = 0x8C04C9D6u; return;
L_8C04C94C:
    ctx->r[3] = 0x00000000u;
    ctx->r[14] = ctx->r[15];
    ctx->r[2] = ctx->r[3];
    ctx->r[14] += 0xcu;
    ctx->r[4] = ctx->r[3];
    ctx->r[12] = ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[13]);
    ctx->r[5] = ctx->r[3];
    ctx->r[6] = ctx->r[14];
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    ctx->insn_count += 16u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = 0x00000001u; if (_c) { goto L_8C04C984; } }
L_8C04C96C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += 0x1u;
    ctx->r[2] = ctx->r[7];
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[13]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[1] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_op_shad(ctx, 3, 2);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] |= ctx->r[2]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04C96Cu; return; } goto L_8C04C96C; } }
L_8C04C984:
    ctx->r[3] = ctx->r[4] & 0xFFFFu;
    ctx->r[3] >>= 8;
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[3]);
    ctx->r[6] += 0x1u;
    ctx->r[3] = 0x00000000u;
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[4]);
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[13]);
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { goto L_8C04C9AC; } }
L_8C04C998:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[13]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[2]);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04C998u; return; } goto L_8C04C998; } }
L_8C04C9AC:
    ctx->r[4] = ctx->r[13];
    ctx->r[4] += 0x5u;
    ctx->r[4] >>= 2;
    ctx->r[5] = 0x00000100u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[7] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = ctx->r[4];
    ctx->r[3] = 0x8C0470FCu;
    ctx->r[6] = ctx->r[7];
    ctx->insn_count += 10u; ctx->pc = 0x8C04C9C0u; return;
    ctx->pc = 0x8C04C9C0u;
}

void fn_8C04C9C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C9C0u: goto L_8C04C9C0;
        case 0x8C04C9C8u: goto L_8C04C9C8;
        case 0x8C04C9D6u: goto L_8C04C9D6;
        case 0x8C04C9E2u: goto L_8C04C9E2;
        case 0x8C04C9FEu: goto L_8C04C9FE;
        case 0x8C04CA28u: goto L_8C04CA28;
        case 0x8C04CABEu: goto L_8C04CABE;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C9C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04C9C8u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04C9C8:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] += 0xcu; if (_c) { goto L_8C04C9D4; } }
L_8C04C9D0:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04C9D6;
L_8C04C9D4:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04C9D6:
    ctx->r[15] += 0x20u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04C9E2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb8u;
    ctx->r[14] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->pr = 0x8C04C9FEu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 14u; ctx->pc = 0x8C04C908u; return;
L_8C04C9FE:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CA10; }
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->insn_count += 2u; goto L_8C04CACA;
L_8C04CA10:
    ctx->r[10] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = ctx->r[15];
    ctx->r[12] = 0x00000088u;
    ctx->r[2] = ctx->r[10];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->r[11] = ctx->r[10];
    ctx->r[5] += 0x8u;
    ctx->r[9] = 0x00000002u;
    ctx->r[8] = 0xFFFFFFFEu;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = 0x0000000Fu; if (_c) { goto L_8C04CAB0; } }
L_8C04CA28:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[2] <<= 2;
    ctx->r[6] = ctx->r[0];
    ctx->r[1] &= ctx->r[6];
    ctx->r[2] <<= 2;
    ctx->r[3] = ctx->r[6] & 0xFFu;
    ctx->r[2] |= ctx->r[1];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[12]) == 0u);
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 16u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += 0x1u; if (_c) { goto L_8C04CA58; } }
L_8C04CA48:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CA50; }
    ctx->r[4] = ctx->r[9];
    ctx->insn_count += 1u;
L_8C04CA50:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CA58; }
    ctx->r[4] = ctx->r[8];
    ctx->insn_count += 1u;
L_8C04CA58:
    ctx->r[7] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[7] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CA68; }
    ctx->r[7] <<= 2;
    ctx->r[4] = 0x00000070u;
    ctx->r[7] <<= 2;
    ctx->r[4] &= ctx->r[7];
    ctx->insn_count += 5u; goto L_8C04CA76;
L_8C04CA68:
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CA74; }
    ctx->r[4] = 0x00000007u;
    ctx->r[0] = 0u - ctx->r[7];
    ctx->r[4] &= ctx->r[0];
    ctx->insn_count += 4u; goto L_8C04CA76;
L_8C04CA74:
    ctx->r[4] = ctx->r[10];
    ctx->insn_count += 1u;
L_8C04CA76:
    ctx->r[2] = 0x00000088u;
    ctx->r[2] &= ctx->r[6];
    ctx->r[4] |= ctx->r[2];
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[4]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[13]);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] += 0x1u; if (_c) { goto L_8C04CA8C; } }
L_8C04CA88:
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[13]);
    ctx->insn_count += 2u; goto L_8C04CA90;
L_8C04CA8C:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 3u);
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C04CA90:
    ctx->r[6] = ctx->r[6] & 0xFFu;
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[12]) == 0u);
    ctx->r[3] = ctx->r[5];
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] += 0x1u; if (_c) { goto L_8C04CAA2; } }
L_8C04CA9C:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 4u);
    ctx->r[2] = ctx->r[0] & 0xFFu;
    ctx->insn_count += 3u; goto L_8C04CAA4;
L_8C04CAA2:
    ctx->r[2] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04CAA4:
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[11] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[11] >= ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += 0x8u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04CA28u; return; } goto L_8C04CA28; } }
L_8C04CAB0:
    ctx->r[3] = 0x8C047224u;
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = 0x00000100u;
    ctx->r[6] += 0x8u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04CABEu; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04CABE:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CAC8; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04CACA;
L_8C04CAC8:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04CACA:
    ctx->r[15] += 0x48u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CADEu;
}

void fn_8C04CADE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04CADEu: goto L_8C04CADE;
        case 0x8C04CAECu: goto L_8C04CAEC;
        case 0x8C04CAF6u: goto L_8C04CAF6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04CADE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = 0x8C046EC4u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04CAECu; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04CAEC:
    ctx->r[2] = 0x8C047612u;
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = ctx->r[0];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04CAF6u; ctx->r[4] += 0x8u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04CAF6:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CB04; }
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFEu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04CB04:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w8(ctx, ctx->r[2] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CB1Au;
}

void fn_8C04CB2C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04CB2C:
    ctx->r[3] = 0x00000100u;
    ctx->insn_count += 1u; ctx->pc = 0x8C04CB2Eu; return;
    ctx->pc = 0x8C04CB2Eu;
}

void fn_8C04CB2E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04CB2E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); if (_c) { goto L_8C04CB42; } }
L_8C04CB3A:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CB46; }
L_8C04CB42:
    ctx->r[4] = 0xFFFFFFFEu;
    ctx->insn_count += 2u; goto L_8C04CC00;
L_8C04CB46:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->r[5] += 0x8u;
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0x0000000Fu; if (_c) { goto L_8C04CB60; } }
L_8C04CB52:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[2] >>= 2;
    ctx->r[2] >>= 2;
    ctx->r[2] &= ctx->r[6];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 7u;
L_8C04CB60:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5] + 1u);
    ctx->r[7] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[14] = ctx->r[7] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x03u;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[0] &= 0x03u;
    sh4_w8(ctx, ctx->r[4] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000080u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[14]) == 0u);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CB80; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04CB82;
L_8C04CB80:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04CB82:
    sh4_w8(ctx, ctx->r[4] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000040u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CB8E; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04CB90;
L_8C04CB8E:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04CB90:
    sh4_w8(ctx, ctx->r[4] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CB9C; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04CB9E;
L_8C04CB9C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04CB9E:
    sh4_w8(ctx, ctx->r[4] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000010u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CBAA; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04CBAC;
L_8C04CBAA:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04CBAC:
    sh4_w8(ctx, ctx->r[4] + 5u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= ctx->r[6];
    ctx->r[7] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->r[13] = 0x00000000u;
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0x2u; if (_c) { goto L_8C04CBC8; } }
L_8C04CBBC:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CBDC; }
    sh4_set_t(ctx, ctx->r[0] == 0xfu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CBF0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04CBF6;
L_8C04CBC8:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[6]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CBD4; }
    ctx->r[0] = ctx->r[6];
    ctx->insn_count += 2u; goto L_8C04CBD6;
L_8C04CBD4:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->insn_count += 1u;
L_8C04CBD6:
    sh4_w8(ctx, ctx->r[4] + 6u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5] + 3u);
    ctx->insn_count += 3u; goto L_8C04CBFC;
L_8C04CBDC:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[6]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CBE8; }
    ctx->r[0] = ctx->r[6];
    ctx->insn_count += 2u; goto L_8C04CBEA;
L_8C04CBE8:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->insn_count += 1u;
L_8C04CBEA:
    sh4_w8(ctx, ctx->r[4] + 6u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->insn_count += 3u; goto L_8C04CBFC;
L_8C04CBF0:
    ctx->r[0] = ctx->r[13];
    sh4_w8(ctx, ctx->r[4] + 6u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C04CBFC;
L_8C04CBF6:
    ctx->r[5] = 0x000000FFu;
    ctx->r[0] = ctx->r[5];
    sh4_w8(ctx, ctx->r[4] + 6u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C04CBFC:
    sh4_w8(ctx, ctx->r[4] + 7u, (uint8_t)ctx->r[0]);
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u;
L_8C04CC00:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    ctx->r[0] = ctx->r[4];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CC08u;
}

void fn_8C04CC0E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04CC0E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x0000001Cu;
    ctx->macl = ctx->r[4] * ctx->r[14];
    ctx->r[3] = 0x8C112754u;
    ctx->insn_count += 4u; ctx->pc = 0x8C04CC16u; return;
    ctx->pc = 0x8C04CC16u;
}

void fn_8C04CC16(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04CC16u: goto L_8C04CC16;
        case 0x8C04CC2Eu: goto L_8C04CC2E;
        default: sh4_interp_step(ctx); return;
    }
L_8C04CC16:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->macl;
    ctx->r[14] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CC3C; }
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->pr = 0x8C04CC2Eu;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C04CB2Cu; return;
L_8C04CC2E:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    { uint32_t _tgt = ctx->r[3]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04CC3C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CC42u;
}

void fn_8C04CC42(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04CC42u: goto L_8C04CC42;
        case 0x8C04CC70u: goto L_8C04CC70;
        case 0x8C04CC82u: goto L_8C04CC82;
        case 0x8C04CCA4u: goto L_8C04CCA4;
        default: sh4_interp_step(ctx); return;
    }
L_8C04CC42:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[14] = 0x0000001Cu;
    ctx->r[13] = ctx->r[4];
    ctx->macl = ctx->r[13] * ctx->r[14];
    ctx->r[3] = 0x8C112754u;
    ctx->r[2] = 0x00000000u;
    ctx->r[14] = ctx->macl;
    ctx->r[14] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 16u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CC82; }
    ctx->r[1] = ctx->r[15];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->pr = 0x8C04CC70u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 7u; ctx->pc = 0x8C04CB2Cu; return;
L_8C04CC70:
    ctx->r[15] += 0x8u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[6] = ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] = ctx->r[0];
    ctx->r[6] += 0x4u;
    ctx->r[12] = ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04CC82u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C04CC82:
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CCA4; }
    ctx->r[0] = 0x00000018u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    sh4_set_t(ctx, ctx->r[2] > ctx->r[3]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CCA4; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[5] = 0x00000100u;
    ctx->r[3] = 0x8C047BBCu;
    ctx->r[1] += 0x1u;
    ctx->r[7] = 0x8C04CC42u;
    ctx->r[6] = ctx->r[1];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[1]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04CCA4u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C04CCA4:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CCB0u;
}

void fn_8C04CCB0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04CCB0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x0000001Cu;
    ctx->insn_count += 2u; ctx->pc = 0x8C04CCB4u; return;
    ctx->pc = 0x8C04CCB4u;
}

void fn_8C04CCB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04CCB4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = ctx->r[4];
    ctx->macl = ctx->r[12] * ctx->r[14];
    ctx->r[3] = 0x8C112754u;
    ctx->insn_count += 5u; ctx->pc = 0x8C04CCBEu; return;
    ctx->pc = 0x8C04CCBEu;
}

void fn_8C04CCBE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04CCBEu: goto L_8C04CCBE;
        case 0x8C04CCE2u: goto L_8C04CCE2;
        case 0x8C04CCF4u: goto L_8C04CCF4;
        default: sh4_interp_step(ctx); return;
    }
L_8C04CCBE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->macl;
    ctx->r[14] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CCFC; }
    ctx->r[13] = 0x00000000u;
    ctx->r[4] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[5]);
    ctx->r[5] = ctx->r[14];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[4]);
    ctx->r[5] += 0x18u;
    ctx->pr = 0x8C04CCE2u;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 12u; ctx->pc = 0x8C04CADEu; return;
L_8C04CCE2:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CD02; }
    ctx->r[5] = 0x00000100u;
    ctx->r[6] = 0x00000001u;
    ctx->r[2] = 0x8C047BBCu;
    ctx->r[7] = 0x8C04CC42u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04CCF4u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04CCF4:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CD00; }
    sh4_w32(ctx, ctx->r[14], ctx->r[13]);
    ctx->insn_count += 1u;
L_8C04CCFC:
    ctx->r[4] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04CD02;
L_8C04CD00:
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C04CD02:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[4];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CD0Eu;
}

void fn_8C04CD1C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04CD1Cu: goto L_8C04CD1C;
        case 0x8C04CD2Eu: goto L_8C04CD2E;
        case 0x8C04CD36u: goto L_8C04CD36;
        default: sh4_interp_step(ctx); return;
    }
L_8C04CD1C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = 0x8C0CBB54u;
    ctx->r[14] = ctx->r[4];
    ctx->r[3] = 0x8C046EC4u;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04CD2Eu; ctx->r[4] = ctx->r[4] & 0xFFu; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C04CD2E:
    ctx->r[3] = 0x8C046EC4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04CD36u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04CD36:
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CD4E; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CD4E; }
    sh4_set_t(ctx, ctx->r[0] == 0xeu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CD4E; }
    sh4_set_t(ctx, ctx->r[0] == 0x14u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CD4E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04CD52;
L_8C04CD4E:
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04CD54;
L_8C04CD52:
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04CD54:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x12u;
    ctx->r[1] = 0x8C0CBB6Cu;
    ctx->r[0] += 0x12u;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 2;
    ctx->r[0] += ctx->r[2];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 17u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CD76u;
}

void fn_8C04CD84(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04CD84:
    ctx->r[3] = 0x8C04C908u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CD8Au;
}

void fn_8C04CD8A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04CD8Au: goto L_8C04CD8A;
        case 0x8C04CD98u: goto L_8C04CD98;
        case 0x8C04CDD2u: goto L_8C04CDD2;
        default: sh4_interp_step(ctx); return;
    }
L_8C04CD8A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    ctx->pr = 0x8C04CD98u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 7u; ctx->pc = 0x8C04CD84u; return;
L_8C04CD98:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CDA6; }
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04CDA6:
    ctx->r[4] = ctx->r[15];
    ctx->r[14] = 0x00000000u;
    ctx->r[3] = 0x00000002u;
    sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[14]);
    ctx->r[4] += 0x1u;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[3]);
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] += 0x1u;
    ctx->r[5] = 0x00000100u;
    ctx->r[6] = ctx->r[14];
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[2]);
    ctx->r[7] = ctx->r[14];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x4u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[2] = 0x8C0470FCu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04CDD2u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u); ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C04CDD2:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] += 0xcu; if (_c) { goto L_8C04CDE4; } }
L_8C04CDDA:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04CDE4:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CDEEu;
}

void fn_8C04CDEE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04CDEEu: goto L_8C04CDEE;
        case 0x8C04CDFAu: goto L_8C04CDFA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04CDEE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->pr = 0x8C04CDFAu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 6u; ctx->pc = 0x8C04CD84u; return;
L_8C04CDFA:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CE06; }
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFEu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04CE06:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = 0x00000001u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] += 0x8u;
    ctx->r[3] = 0x8C04C9E2u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CE14u;
}

void fn_8C04CE1C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04CE1Cu: goto L_8C04CE1C;
        case 0x8C04CE24u: goto L_8C04CE24;
        default: sh4_interp_step(ctx); return;
    }
L_8C04CE1C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->pr = 0x8C04CE24u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->insn_count += 4u; ctx->pc = 0x8C04CD84u; return;
L_8C04CE24:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CE30; }
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFEu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04CE30:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = 0x00000001u;
    ctx->r[5] = 0x8C0CBB7Cu;
    ctx->r[15] += 0x4u;
    ctx->r[3] = 0x8C04C9E2u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CE3Eu;
}

void fn_8C04CE58(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04CE58u: goto L_8C04CE58;
        case 0x8C04CE72u: goto L_8C04CE72;
        case 0x8C04CE9Au: goto L_8C04CE9A;
        case 0x8C04CEAAu: goto L_8C04CEAA;
        case 0x8C04CED4u: goto L_8C04CED4;
        case 0x8C04CEDAu: goto L_8C04CEDA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04CE58:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[2] = 0x8C0CF354u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CE6E; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04CE6E:
    ctx->pr = 0x8C04CE72u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04D03Cu; return;
L_8C04CE72:
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CE82; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CE8C; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CE96; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04CEB8;
L_8C04CE82:
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = 0x8C0CF358u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04CECC;
L_8C04CE8C:
    ctx->r[0] = 0x00000002u;
    ctx->r[1] = 0x8C0CF358u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04CECC;
L_8C04CE96:
    ctx->pr = 0x8C04CE9Au;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04D0E0u; return;
L_8C04CE9A:
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CEAE; }
    ctx->r[2] = 0x00000002u;
    ctx->r[3] = 0x8C0CF358u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[4] = 0x00000002u;
    ctx->pr = 0x8C04CEAAu;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C04D078u; return;
L_8C04CEAA:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04CEB4;
L_8C04CEAE:
    ctx->r[2] = 0x00000003u;
    ctx->r[3] = 0x8C0CF358u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C04CEB4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04CECC;
L_8C04CEB8:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04CECC:
    ctx->r[4] = 0x00000000u;
    ctx->r[3] = 0x8C04B6FCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04CED4u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04CED4:
    ctx->r[2] = 0x8C04B724u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04CEDAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04CEDA:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 12u);
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x31u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CEF6; }
    sh4_set_t(ctx, ctx->r[0] == 0x32u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CF00; }
    sh4_set_t(ctx, ctx->r[0] == 0x33u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CF0A; }
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CF14; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04CF1E;
L_8C04CEF6:
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = 0x8C0CF35Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04CF28;
L_8C04CF00:
    ctx->r[0] = 0x00000002u;
    ctx->r[1] = 0x8C0CF35Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04CF28;
L_8C04CF0A:
    ctx->r[2] = 0x00000003u;
    ctx->r[3] = 0x8C0CF35Cu;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04CF28;
L_8C04CF14:
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = 0x8C0CF35Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04CF28;
L_8C04CF1E:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04CF28:
    ctx->r[3] = 0x8C0CF358u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CF3A; }
    ctx->r[2] = 0x00000000u;
    ctx->r[1] = 0x8C0CF360u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04CF70;
L_8C04CF3A:
    ctx->r[0] = 0x8C0CF35Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CF48; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CF52; }
L_8C04CF48:
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = 0x8C0CF360u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04CF70;
L_8C04CF52:
    ctx->r[3] = 0x8C0CF35Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CF60; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04CF6A; }
L_8C04CF60:
    ctx->r[3] = 0x00000002u;
    ctx->r[2] = 0x8C0CF360u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04CF70;
L_8C04CF6A:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[1] = 0x8C0CF360u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 3u;
L_8C04CF70:
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = 0x8C0CF354u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CF80u;
}

void fn_8C04CFA0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04CFA0:
    ctx->r[3] = 0x8C0CF354u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04CFAE; }
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04CFAE:
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = 0x8C0CF354u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[1] = 0xFFFFFFFFu;
    ctx->r[0] = 0x8C0CF35Cu;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[3] = 0xFFFFFFFFu;
    ctx->r[1] = 0x8C0CF360u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04CFC6u;
}

void fn_8C04D018(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D018:
    ctx->r[3] = 0x8C0CF354u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D026; }
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D026:
    ctx->r[2] = 0x8C0CF360u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D02Eu;
}

void fn_8C04D03C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D03Cu: goto L_8C04D03C;
        case 0x8C04D056u: goto L_8C04D056;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D03C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = 0x00000001u;
    ctx->r[6] = 0x00000004u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x8u;
    ctx->r[4] = 0xA0702C00u;
    ctx->r[2] = 0x8C045358u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D056u; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C04D056:
    ctx->r[15] += 0x8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] >>= 8;
    ctx->r[0] &= 0x03u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D068u;
}

void fn_8C04D078(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D078u: goto L_8C04D078;
        case 0x8C04D09Eu: goto L_8C04D09E;
        case 0x8C04D0C6u: goto L_8C04D0C6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D078:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] &= 0x03u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] <<= 8;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[3] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = 0x00000001u;
    ctx->r[6] = 0x00000004u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x8u;
    ctx->r[4] = 0xA0702C00u;
    ctx->r[2] = 0x8C045358u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D09Eu; /* nop */ ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C04D09E:
    ctx->r[15] += 0x8u;
    ctx->r[3] = 0xFFFFFCFFu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = 0x00000001u;
    ctx->r[6] = 0x00000004u;
    ctx->r[5] = 0xA0702C00u;
    ctx->r[4] = ctx->r[15];
    ctx->r[4] += 0x8u;
    ctx->r[3] = 0x8C045714u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D0C6u; /* nop */ ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C04D0C6:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D0D0u;
}

void fn_8C04D0E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D0E0:
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0xFF800030u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    sh4_w16(ctx, ctx->r[15] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[0] >>= 8;
    ctx->r[0] &= 0x03u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D0F8u;
}

void recomp_syHwInit_8C04D104(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D104u: goto L_8C04D104;
        case 0x8C04D114u: goto L_8C04D114;
        case 0x8C04D120u: goto L_8C04D120;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D104:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = 0x8C03E560u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D114u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04D114:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[3] = 0x8C0360E0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D120u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04D120:
    ctx->r[15] += 0x4u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D12Au;
}

void fn_8C04D134(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D134u: goto L_8C04D134;
        case 0x8C04D14Au: goto L_8C04D14A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D134:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x8C0360E0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D14Au; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C04D14A:
    ctx->r[15] += 0x4u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D154u;
}

void recomp_syHwInit2_8C04D158(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D158u: goto L_8C04D158;
        case 0x8C04D160u: goto L_8C04D160;
        case 0x8C04D16Au: goto L_8C04D16A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D158:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C04D746u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D160u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04D160:
    ctx->r[2] = 0x8C04D80Au;
    ctx->r[4] = 0x8C0CBBE0u;
    ctx->r[5] = 0x8C04D190u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D16Au; ctx->r[6] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04D16A:
    ctx->r[3] = 0x8C04D9F6u;
    ctx->r[4] = 0x8C0CBBE0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D172u;
}

void fn_8C04D172(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D172:
    ctx->r[3] = 0x8C04D796u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D178u;
}

void fn_8C04D190(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D190:
    ctx->r[0] = 0x8C0CF374u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D196u;
}

void fn_8C04D196(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D196u: goto L_8C04D196;
        case 0x8C04D1A0u: goto L_8C04D1A0;
        case 0x8C04D1AEu: goto L_8C04D1AE;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D196:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0417E8u;
    ctx->r[4] = 0x8C0CBBE8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D1A0u; ctx->r[5] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04D1A0:
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = 0x8C0CF370u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D1AEu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04D1AE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[3] = 0x8C0CF370u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D1B6u;
}

void fn_8C04D1B6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D1B6u: goto L_8C04D1B6;
        case 0x8C04D1C0u: goto L_8C04D1C0;
        case 0x8C04D1D0u: goto L_8C04D1D0;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D1B6:
    ctx->r[5] = 0x8C1129F4u;
    ctx->r[6] = ctx->r[5];
    ctx->r[4] = ctx->r[5];
    ctx->r[6] += 0x60u;
    ctx->insn_count += 5u; goto L_8C04D1C8;
L_8C04D1C0:
    ctx->r[5] = ctx->r[4];
    ctx->r[0] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[4] += 0xcu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
L_8C04D1C8:
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[6]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D1C0u; return; } goto L_8C04D1C0; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04D1D0:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D1D8; }
    ctx->r[2] = 0x8C0CF368u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->insn_count += 2u;
L_8C04D1D8:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D1E0; }
    ctx->r[1] = 0x8C0CF36Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[5]);
    ctx->insn_count += 2u;
L_8C04D1E0:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D1E4u;
}

void fn_8C04D1E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D1E4u: goto L_8C04D1E4;
        case 0x8C04D1F6u: goto L_8C04D1F6;
        case 0x8C04D1FAu: goto L_8C04D1FA;
        case 0x8C04D20Au: goto L_8C04D20A;
        case 0x8C04D214u: goto L_8C04D214;
        case 0x8C04D220u: goto L_8C04D220;
        case 0x8C04D22Au: goto L_8C04D22A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D1E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D204; }
    ctx->r[4] = 0x8C0CBBECu;
    ctx->r[5] = 0x8C0CF41Cu;
    ctx->pr = 0x8C04D1F6u;
    ctx->r[6] = 0x00000001u;
    ctx->insn_count += 4u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D1F6:
    ctx->pr = 0x8C04D1FAu;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C04D64Au; return;
L_8C04D1FA:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04D204:
    ctx->r[2] = 0x8C0417E8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D20Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D20A:
    ctx->r[3] = 0x8C040F28u;
    ctx->r[5] = ctx->r[15];
    ctx->r[14] = ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D214u; ctx->r[4] = ctx->r[0]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04D214:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D224; }
    ctx->r[4] = 0x8C0CBBECu;
    ctx->r[5] = 0x8C0CF3DCu;
    ctx->pr = 0x8C04D220u;
    ctx->r[6] = 0x00000002u;
    ctx->insn_count += 4u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D220:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 2u;
L_8C04D224:
    ctx->r[3] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D22Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D22A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D234u;
}

void fn_8C04D234(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D234u: goto L_8C04D234;
        case 0x8C04D24Au: goto L_8C04D24A;
        case 0x8C04D24Eu: goto L_8C04D24E;
        case 0x8C04D258u: goto L_8C04D258;
        case 0x8C04D27Eu: goto L_8C04D27E;
        case 0x8C04D282u: goto L_8C04D282;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D234:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[14] = 0x8C0CBC00u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D252; }
    ctx->r[5] = 0x8C0CF41Cu;
    ctx->r[6] = 0x00000001u;
    ctx->pr = 0x8C04D24Au;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 4u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D24A:
    ctx->pr = 0x8C04D24Eu;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C04D64Au; return;
L_8C04D24E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04D282;
L_8C04D252:
    ctx->r[3] = 0x8C0417D2u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D258u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D258:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D286; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xfffffff3u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D282; }
    ctx->r[0] = ctx->r[4];
    ctx->r[13] = 0x8C0CF3DCu;
    sh4_set_t(ctx, ctx->r[0] == 0xfffffff8u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[14]; if (_c) { goto L_8C04D274; } }
L_8C04D26E:
    ctx->r[6] = 0x00000002u;
    ctx->r[5] = ctx->r[13];
    ctx->insn_count += 3u; goto L_8C04D27A;
L_8C04D274:
    ctx->r[5] = ctx->r[13];
    ctx->r[5] += 0x48u;
    ctx->r[6] = 0x00000003u;
    ctx->insn_count += 3u;
L_8C04D27A:
    ctx->pr = 0x8C04D27Eu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D27E:
    ctx->pr = 0x8C04D282u;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C04D64Au; return;
L_8C04D282:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04D288;
L_8C04D286:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 1u;
L_8C04D288:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D292u;
}

void fn_8C04D292(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D292u: goto L_8C04D292;
        case 0x8C04D2B6u: goto L_8C04D2B6;
        case 0x8C04D2C8u: goto L_8C04D2C8;
        case 0x8C04D2D0u: goto L_8C04D2D0;
        case 0x8C04D2E0u: goto L_8C04D2E0;
        case 0x8C04D2ECu: goto L_8C04D2EC;
        case 0x8C04D2F6u: goto L_8C04D2F6;
        case 0x8C04D2FEu: goto L_8C04D2FE;
        case 0x8C04D302u: goto L_8C04D302;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D292:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[13] = 0x8C0CBC14u;
    ctx->r[12] = 0x8C0CF3DCu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[12]; if (_c) { goto L_8C04D2BA; } }
L_8C04D2AC:
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x40u;
    ctx->r[6] = 0x00000001u;
    ctx->pr = 0x8C04D2B6u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 5u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D2B6:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04D2FE;
L_8C04D2BA:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D2CC; }
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x10u;
    ctx->r[6] = 0x00000002u;
    ctx->pr = 0x8C04D2C8u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 5u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D2C8:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04D2FE;
L_8C04D2CC:
    ctx->pr = 0x8C04D2D0u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04D61Eu; return;
L_8C04D2D0:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D2E4; }
    ctx->r[5] = ctx->r[12];
    ctx->r[5] += 0x18u;
    ctx->r[6] = 0x00000003u;
    ctx->pr = 0x8C04D2E0u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 5u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D2E0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04D2FE;
L_8C04D2E4:
    ctx->r[3] = 0x8C0417E8u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D2ECu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04D2EC:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D306; }
    ctx->pr = 0x8C04D2F6u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D640u; return;
L_8C04D2F6:
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = 0x00000004u;
    ctx->pr = 0x8C04D2FEu;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 4u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D2FE:
    ctx->pr = 0x8C04D302u;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C04D64Au; return;
L_8C04D302:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04D312;
L_8C04D306:
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = ctx->r[14];
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    ctx->insn_count += 6u;
L_8C04D312:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D31Eu;
}

void fn_8C04D31E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D31Eu: goto L_8C04D31E;
        case 0x8C04D32Eu: goto L_8C04D32E;
        case 0x8C04D334u: goto L_8C04D334;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D31E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D32E; }
    ctx->pr = 0x8C04D32Eu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04D400u; return;
L_8C04D32E:
    ctx->r[2] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D334u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D334:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] = ctx->r[14];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 4u; ctx->pc = 0x8C04D640u; return;
    ctx->pc = 0x8C04D33Cu;
}

void fn_8C04D33C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D33Cu: goto L_8C04D33C;
        case 0x8C04D34Cu: goto L_8C04D34C;
        case 0x8C04D360u: goto L_8C04D360;
        case 0x8C04D364u: goto L_8C04D364;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D33C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C040F76u;
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D34Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04D34C:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D364; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xfffffff3u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D364; }
    ctx->r[4] = 0x8C0CBC20u;
    ctx->r[5] = 0x8C0CF3FCu;
    ctx->pr = 0x8C04D360u;
    ctx->r[6] = 0x00000001u;
    ctx->insn_count += 4u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D360:
    ctx->pr = 0x8C04D364u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D64Au; return;
L_8C04D364:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 5u; ctx->pc = 0x8C04D36Eu; return;
    ctx->pc = 0x8C04D36Eu;
}

void fn_8C04D36E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D36E:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C040FC2u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->r[15] += 0x4u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D37Au;
}

void fn_8C04D3C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D3C8u: goto L_8C04D3C8;
        case 0x8C04D3D4u: goto L_8C04D3D4;
        case 0x8C04D3E8u: goto L_8C04D3E8;
        case 0x8C04D3ECu: goto L_8C04D3EC;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D3C8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C041180u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D3D4u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04D3D4:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D3F4; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xfffffff3u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D3EC; }
    ctx->r[4] = 0x8C0CBC2Cu;
    ctx->r[5] = 0x8C0CF404u;
    ctx->pr = 0x8C04D3E8u;
    ctx->r[6] = 0x00000001u;
    ctx->insn_count += 4u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D3E8:
    ctx->pr = 0x8C04D3ECu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D64Au; return;
L_8C04D3EC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04D3F4:
    ctx->r[2] = 0x00000002u;
    ctx->r[0] = ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D400u;
}

void fn_8C04D400(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D400u: goto L_8C04D400;
        case 0x8C04D40Cu: goto L_8C04D40C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D400:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0414CEu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D40Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04D40C:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D416u;
}

void fn_8C04D416(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D416u: goto L_8C04D416;
        case 0x8C04D422u: goto L_8C04D422;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D416:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0414A0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D422u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04D422:
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04D442; } }
L_8C04D428:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D434; }
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C04D442;
L_8C04D434:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D442; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D442; }
    ctx->r[2] = 0x00000003u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C04D442:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D44Au;
}

void fn_8C04D44A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D44A:
    ctx->r[0] = 0x00000800u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D450u;
}

void fn_8C04D450(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D450:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C0414B8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->r[15] += 0x4u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D45Cu;
}

void fn_8C04D45C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D45Cu: goto L_8C04D45C;
        case 0x8C04D46Eu: goto L_8C04D46E;
        case 0x8C04D47Eu: goto L_8C04D47E;
        case 0x8C04D482u: goto L_8C04D482;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D45C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D468; }
    ctx->r[5] = 0x8C0CF40Cu;
    ctx->r[6] = 0x00000001u;
    ctx->insn_count += 3u; goto L_8C04D478;
L_8C04D468:
    ctx->r[2] = 0x8C040ED8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D46Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D46E:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D488; }
    ctx->r[5] = 0x8C0CF414u;
    ctx->r[6] = 0x00000002u;
    ctx->insn_count += 2u;
L_8C04D478:
    ctx->r[4] = 0x8C0CBC38u;
    ctx->pr = 0x8C04D47Eu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D47E:
    ctx->pr = 0x8C04D482u;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C04D64Au; return;
L_8C04D482:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D488:
    ctx->r[0] = 0x00000000u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D490u;
}

void fn_8C04D490(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D490u: goto L_8C04D490;
        case 0x8C04D498u: goto L_8C04D498;
        case 0x8C04D4AAu: goto L_8C04D4AA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D490:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->pr = 0x8C04D498u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C04D196u; return;
L_8C04D498:
    ctx->r[4] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[1] = 0x0000002Cu;
    ctx->r[13] = ctx->r[5];
    ctx->r[6] = 0x00000002u;
    ctx->r[13] += 0x10u;
    ctx->r[7] = 0x00000000u;
    ctx->r[4] = ctx->r[7];
    ctx->insn_count += 9u; goto L_8C04D4BC;
L_8C04D4AA:
    ctx->macl = ctx->r[4] * ctx->r[1];
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[13];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[6]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { goto L_8C04D4BC; } }
L_8C04D4BA:
    ctx->r[7] += 0x1u;
    ctx->insn_count += 1u;
L_8C04D4BC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D4AAu; return; } goto L_8C04D4AA; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[7];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D4CAu;
}

void fn_8C04D4F4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D4F4u: goto L_8C04D4F4;
        case 0x8C04D50Au: goto L_8C04D50A;
        case 0x8C04D50Eu: goto L_8C04D50E;
        case 0x8C04D518u: goto L_8C04D518;
        case 0x8C04D53Eu: goto L_8C04D53E;
        case 0x8C04D542u: goto L_8C04D542;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D4F4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[14] = 0x8C0CBC48u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D512; }
    ctx->r[5] = 0x8C0CF41Cu;
    ctx->r[6] = 0x00000001u;
    ctx->pr = 0x8C04D50Au;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 4u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D50A:
    ctx->pr = 0x8C04D50Eu;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C04D64Au; return;
L_8C04D50E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04D542;
L_8C04D512:
    ctx->r[3] = 0x8C0417D2u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D518u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D518:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D546; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xfffffff3u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D542; }
    ctx->r[0] = ctx->r[4];
    ctx->r[13] = 0x8C0CF3DCu;
    sh4_set_t(ctx, ctx->r[0] == 0xfffffff8u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[14]; if (_c) { goto L_8C04D534; } }
L_8C04D52E:
    ctx->r[6] = 0x00000002u;
    ctx->r[5] = ctx->r[13];
    ctx->insn_count += 3u; goto L_8C04D53A;
L_8C04D534:
    ctx->r[5] = ctx->r[13];
    ctx->r[5] += 0x48u;
    ctx->r[6] = 0x00000003u;
    ctx->insn_count += 3u;
L_8C04D53A:
    ctx->pr = 0x8C04D53Eu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D53E:
    ctx->pr = 0x8C04D542u;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C04D64Au; return;
L_8C04D542:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04D548;
L_8C04D546:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C04D548:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D552u;
}

void fn_8C04D552(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D552u: goto L_8C04D552;
        case 0x8C04D58Au: goto L_8C04D58A;
        case 0x8C04D58Eu: goto L_8C04D58E;
        case 0x8C04D596u: goto L_8C04D596;
        case 0x8C04D5ACu: goto L_8C04D5AC;
        case 0x8C04D5D8u: goto L_8C04D5D8;
        case 0x8C04D5E0u: goto L_8C04D5E0;
        case 0x8C04D5EEu: goto L_8C04D5EE;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D552:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[14] = 0x8C0CF3DCu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 15u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D578; }
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000001u;
    ctx->r[5] += 0x10u;
    ctx->insn_count += 4u; goto L_8C04D584;
L_8C04D578:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D592; }
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x50u;
    ctx->r[6] = 0x00000002u;
    ctx->insn_count += 3u;
L_8C04D584:
    ctx->r[4] = 0x8C0CBC5Cu;
    ctx->pr = 0x8C04D58Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D6A0u; return;
L_8C04D58A:
    ctx->pr = 0x8C04D58Eu;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C04D64Au; return;
L_8C04D58E:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04D604;
L_8C04D592:
    ctx->pr = 0x8C04D596u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04D196u; return;
L_8C04D596:
    ctx->r[4] = ctx->r[0];
    ctx->r[10] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[4] = 0x00000000u;
    ctx->r[2] = ctx->r[10];
    ctx->r[2] += 0x10u;
    ctx->r[12] = ctx->r[4];
    ctx->r[8] = 0x0000002Cu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[13] = ctx->r[4];
    ctx->r[9] = 0x00000002u;
    ctx->insn_count += 11u; goto L_8C04D5FC;
L_8C04D5AC:
    ctx->macl = ctx->r[12] * ctx->r[8];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[14] = ctx->macl;
    ctx->r[14] += ctx->r[3];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[9]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D5FA; }
    ctx->r[11] = ctx->r[13];
    ctx->r[3] = ctx->r[13];
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[11] += ctx->r[3];
    ctx->r[3] = 0x8C061518u;
    ctx->r[11] <<= 2;
    ctx->r[11] <<= 2;
    ctx->r[11] += ctx->r[2];
    ctx->r[6] = 0x00000021u;
    ctx->r[4] = ctx->r[11];
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D5D8u; ctx->r[4] += 0x9u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C04D5D8:
    ctx->r[2] = 0x8C061274u;
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D5E0u; ctx->r[4] += 0xau; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04D5E0:
    ctx->r[5] = ctx->r[14];
    ctx->r[3] = 0x8C061458u;
    ctx->r[4] = ctx->r[11];
    ctx->r[6] = ctx->r[0];
    ctx->r[5] += 0xau;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D5EEu; ctx->r[4] += 0x9u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04D5EE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[13] += 0x1u;
    sh4_w32(ctx, ctx->r[11] + 44u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D602; }
L_8C04D5FA:
    ctx->r[12] += 0x1u;
    ctx->insn_count += 1u;
L_8C04D5FC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[10]);
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D5ACu; return; } goto L_8C04D5AC; }
L_8C04D602:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C04D604:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D618u;
}

void fn_8C04D618(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D618:
    ctx->r[0] = 0x001CCCCCu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D61Eu;
}

void fn_8C04D61E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D61Eu: goto L_8C04D61E;
        case 0x8C04D628u: goto L_8C04D628;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D61E:
    ctx->r[5] = 0x8C1129F4u;
    ctx->r[6] = ctx->r[5];
    ctx->r[4] = ctx->r[5];
    ctx->r[6] += 0x60u;
    ctx->insn_count += 5u; goto L_8C04D636;
L_8C04D628:
    ctx->r[5] = ctx->r[4];
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D634; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04D634:
    ctx->r[4] += 0xcu;
    ctx->insn_count += 1u;
L_8C04D636:
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[6]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D628u; return; } goto L_8C04D628; }
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D640u;
}

void fn_8C04D640(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D640:
    ctx->r[5] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[5]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D64Au;
}

void fn_8C04D64A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D64Au: goto L_8C04D64A;
        case 0x8C04D664u: goto L_8C04D664;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D64A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C0CF368u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D664; }
    ctx->r[2] = 0x8C0CF36Cu;
    ctx->r[5] = 0x8C112A54u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C04D664u; ctx->r[4] = sh4_r32(ctx, ctx->r[2]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04D664:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D66Cu;
}

void fn_8C04D6A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D6A0u: goto L_8C04D6A0;
        case 0x8C04D6BAu: goto L_8C04D6BA;
        case 0x8C04D6C6u: goto L_8C04D6C6;
        case 0x8C04D6CEu: goto L_8C04D6CE;
        case 0x8C04D6D6u: goto L_8C04D6D6;
        case 0x8C04D6E6u: goto L_8C04D6E6;
        case 0x8C04D6ECu: goto L_8C04D6EC;
        case 0x8C04D6F4u: goto L_8C04D6F4;
        case 0x8C04D720u: goto L_8C04D720;
        case 0x8C04D732u: goto L_8C04D732;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D6A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffccu;
    ctx->r[1] = ctx->r[15];
    ctx->r[2] = 0x8C0CBC70u;
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D6BAu; ctx->r[0] = 0x00000028u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C04D6BA:
    ctx->r[1] = 0x8C061518u;
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = 0x00000081u;
    ctx->r[14] = 0x8C112A54u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04D6C6u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04D6C6:
    ctx->r[3] = 0x8C061260u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D6CEu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04D6CE:
    ctx->r[5] = 0x8C0CBC98u;
    ctx->r[13] = 0x8C061240u;
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04D6D6u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04D6D6:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0xcu;
    ctx->r[5] <<= 2;
    ctx->r[5] += ctx->r[3];
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04D6E6u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04D6E6:
    ctx->r[5] = 0x8C0CBC9Cu;
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04D6ECu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D6EC:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 4u);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04D6F4u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04D6F4:
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04D720:
    ctx->r[3] = 0x8C0CF43Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D732; }
    ctx->r[1] = 0x8C0CF440u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C04D732u; ctx->r[4] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D732:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D738u;
}

void fn_8C04D738(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D738:
    ctx->r[15] += 0xfffffffcu;
    ctx->r[5] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = 0x8C0CF440u;
    ctx->r[6] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->insn_count += 7u; ctx->pc = 0x8C04D720u; return;
    ctx->pc = 0x8C04D746u;
}

void fn_8C04D746(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D746u: goto L_8C04D746;
        case 0x8C04D75Eu: goto L_8C04D75E;
        case 0x8C04D770u: goto L_8C04D770;
        case 0x8C04D784u: goto L_8C04D784;
        case 0x8C04D796u: goto L_8C04D796;
        case 0x8C04D7C0u: goto L_8C04D7C0;
        case 0x8C04D7CEu: goto L_8C04D7CE;
        case 0x8C04D7E4u: goto L_8C04D7E4;
        case 0x8C04D7F8u: goto L_8C04D7F8;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D746:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = 0x8C0CF444u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D788; }
    ctx->r[5] = 0x00000100u;
    ctx->r[14] = 0x00000000u;
    ctx->r[6] = 0x8C112AD8u;
    ctx->r[5] += ctx->r[6];
    ctx->r[4] = ctx->r[6];
    ctx->insn_count += 5u;
L_8C04D75E:
    sh4_w32(ctx, ctx->r[4], ctx->r[14]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[14]);
    ctx->r[4] += 0x8u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D75Eu; return; } goto L_8C04D75E; }
    ctx->r[5] = 0x00000200u;
    ctx->r[6] = 0x8C112BD8u;
    ctx->r[5] += ctx->r[6];
    ctx->r[4] = ctx->r[6];
    ctx->insn_count += 4u;
L_8C04D770:
    ctx->r[0] = ctx->r[14];
    sh4_w8(ctx, ctx->r[4] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[4] += 0x10u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D770u; return; } goto L_8C04D770; }
    ctx->r[2] = 0x8C061518u;
    ctx->r[6] = 0x00000009u;
    ctx->r[4] = 0x8C112DD8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D784u; ctx->r[5] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04D784:
    ctx->r[3] = 0x8C112DD8u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[14]);
    ctx->insn_count += 2u;
L_8C04D788:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[13], ctx->r[2]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04D796:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[4] = 0x8C0CF444u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[2] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[4], ctx->r[3]); if (_c) { goto L_8C04D7FC; } }
L_8C04D7B0:
    ctx->r[10] = 0x00000100u;
    ctx->r[14] = 0x00000000u;
    ctx->r[5] = 0x8C112AD8u;
    ctx->r[10] += ctx->r[5];
    ctx->r[11] = ctx->r[5];
    ctx->r[4] = ctx->r[5];
    ctx->r[13] = ctx->r[5];
    ctx->r[12] = ctx->r[5];
    ctx->insn_count += 8u;
L_8C04D7C0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[11]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D7CE; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 20u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D7CEu; ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04D7CE:
    ctx->r[11] += 0x8u;
    sh4_w32(ctx, ctx->r[13], ctx->r[14]);
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[14]);
    sh4_set_t(ctx, ctx->r[11] >= ctx->r[10]);
    ctx->r[13] += 0x8u;
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x8u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D7C0u; return; } goto L_8C04D7C0; } }
L_8C04D7DC:
    ctx->r[5] = 0x00000200u;
    ctx->r[6] = 0x8C112BD8u;
    ctx->r[5] += ctx->r[6];
    ctx->r[4] = ctx->r[6];
    ctx->insn_count += 4u;
L_8C04D7E4:
    ctx->r[0] = ctx->r[14];
    sh4_w8(ctx, ctx->r[4] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[4] += 0x10u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D7E4u; return; } goto L_8C04D7E4; }
    ctx->r[2] = 0x8C061518u;
    ctx->r[6] = 0x00000009u;
    ctx->r[4] = 0x8C112DD8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04D7F8u; ctx->r[5] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04D7F8:
    ctx->r[3] = 0x8C112DD8u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[14]);
    ctx->insn_count += 2u;
L_8C04D7FC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D80Au;
}

void fn_8C04D80A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D80Au: goto L_8C04D80A;
        case 0x8C04D850u: goto L_8C04D850;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D80A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D818; }
    ctx->r[4] = 0x8C0CBE50u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04D81E;
L_8C04D818:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D84C; }
    ctx->r[4] = 0x8C0CBE74u;
    ctx->insn_count += 1u;
L_8C04D81E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04D84C:
    ctx->pr = 0x8C04D850u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04D86Au; return;
L_8C04D850:
    ctx->r[14] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D864; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] = 0x8C04D720u;
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    { uint32_t _tgt = ctx->r[3]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04D864:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D86Au;
}

void fn_8C04D86A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D86Au: goto L_8C04D86A;
        case 0x8C04D87Au: goto L_8C04D87A;
        case 0x8C04D880u: goto L_8C04D880;
        case 0x8C04D886u: goto L_8C04D886;
        case 0x8C04D890u: goto L_8C04D890;
        case 0x8C04D8BAu: goto L_8C04D8BA;
        case 0x8C04D8C8u: goto L_8C04D8C8;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D86A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[14] = ctx->r[4];
    ctx->pr = 0x8C04D87Au;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 8u; ctx->pc = 0x8C04D940u; return;
L_8C04D87A:
    ctx->r[13] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04D880u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D880:
    ctx->r[13] = ctx->r[0];
    ctx->pr = 0x8C04D886u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 3u; ctx->pc = 0x8C04D8D4u; return;
L_8C04D886:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D8C8; }
    ctx->r[5] = 0x8C112BD8u;
    ctx->r[6] = 0x00000020u;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 3u;
L_8C04D890:
    ctx->r[3] = ctx->r[4];
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[5];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D8A4; }
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[6]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D890u; return; } goto L_8C04D890; }
L_8C04D8A4:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D8C8; }
    ctx->r[4] <<= 2;
    ctx->r[3] = 0x8C061274u;
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[5];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[4], ctx->r[13]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D8BAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04D8BA:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = ctx->r[0];
    ctx->r[3] = 0x8C061458u;
    ctx->r[6] += 0x1u;
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D8C8u; ctx->r[4] += 0x4u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04D8C8:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D8D4u;
}

void fn_8C04D8D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D8D4u: goto L_8C04D8D4;
        case 0x8C04D8E8u: goto L_8C04D8E8;
        case 0x8C04D8FCu: goto L_8C04D8FC;
        case 0x8C04D906u: goto L_8C04D906;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D8D4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C061274u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D8E8u; ctx->r[12] = ctx->r[4]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C04D8E8:
    ctx->r[11] = 0x00000200u;
    ctx->r[10] = ctx->r[0];
    ctx->r[5] = 0x8C112BD8u;
    ctx->r[9] = 0x8C061284u;
    ctx->r[11] += ctx->r[5];
    ctx->r[14] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[11]);
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[5]; if (_c) { goto L_8C04D916; } }
L_8C04D8FC:
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x4u;
    ctx->r[6] = ctx->r[10];
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C04D906u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04D906:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D90E; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[13]);
    ctx->insn_count += 2u; goto L_8C04D918;
L_8C04D90E:
    ctx->r[14] += 0x10u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[11]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D8FCu; return; } goto L_8C04D8FC; } }
L_8C04D916:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04D918:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D928u;
}

void fn_8C04D940(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D940u: goto L_8C04D940;
        case 0x8C04D94Cu: goto L_8C04D94C;
        case 0x8C04D960u: goto L_8C04D960;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D940:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C061274u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D94Cu; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04D94C:
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = ctx->r[7];
    ctx->r[13] = ctx->r[7];
    ctx->r[7] = ctx->r[6];
    ctx->r[7] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[7] > 0);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[0] = 0x00000061u; if (_c) { goto L_8C04D97A; } }
L_8C04D960:
    { uint32_t _a = ctx->r[13]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[13] = _a + 1u; ctx->r[6] = _v; }
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D972; }
    ctx->r[2] = 0x0000007Au;
    sh4_set_t(ctx, (int32_t)ctx->r[6] > (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04D972; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[1] += 0xffffffe0u;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C04D972:
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[7]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D960u; return; } goto L_8C04D960; } }
L_8C04D97A:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04D982u;
}

void fn_8C04D982(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D982:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = ctx->r[4];
    ctx->insn_count += 4u; ctx->pc = 0x8C04D98Au; return;
    ctx->pc = 0x8C04D98Au;
}

void fn_8C04D98A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04D98A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04D98Eu; return;
    ctx->pc = 0x8C04D98Eu;
}

void fn_8C04D98E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04D98Eu: goto L_8C04D98E;
        case 0x8C04D9B2u: goto L_8C04D9B2;
        case 0x8C04D9C8u: goto L_8C04D9C8;
        case 0x8C04D9D2u: goto L_8C04D9D2;
        case 0x8C04D9F6u: goto L_8C04D9F6;
        case 0x8C04DA12u: goto L_8C04DA12;
        case 0x8C04DA24u: goto L_8C04DA24;
        case 0x8C04DA2Au: goto L_8C04DA2A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04D98E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D9AC; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] = 0x8C0CBE98u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 10u; ctx->pc = 0x8C04D738u; return;
L_8C04D9AC:
    ctx->r[3] = 0x8C061274u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04D9B2u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04D9B2:
    ctx->r[10] = 0x00000200u;
    ctx->r[9] = ctx->r[0];
    ctx->r[5] = 0x8C112BD8u;
    ctx->r[8] = 0x8C061284u;
    ctx->r[10] += ctx->r[5];
    ctx->r[14] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[10]);
    ctx->r[13] = ctx->r[5];
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] = 0x00000000u; if (_c) { goto L_8C04D9E4; } }
L_8C04D9C8:
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x4u;
    ctx->r[6] = ctx->r[9];
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C04D9D2u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04D9D2:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04D9DC; }
    ctx->r[0] = ctx->r[11];
    sh4_w8(ctx, ctx->r[13] + 4u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C04D9E4;
L_8C04D9DC:
    ctx->r[14] += 0x10u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[10]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04D9C8u; return; } goto L_8C04D9C8; } }
L_8C04D9E4:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C04D9F6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DA0C; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] = 0x8C0CBEBCu;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 5u; ctx->pc = 0x8C04D738u; return;
L_8C04DA0C:
    ctx->r[3] = 0x8C061274u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04DA12u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04DA12:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[13] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DA20; }
    ctx->r[3] = 0x8C112DD8u;
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C04DA6A;
L_8C04DA20:
    ctx->pr = 0x8C04DA24u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D940u; return;
L_8C04DA24:
    ctx->r[5] = ctx->r[13];
    ctx->pr = 0x8C04DA2Au;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 3u; ctx->pc = 0x8C04DA72u; return;
L_8C04DA2A:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DA60; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[6] = ctx->r[13];
    ctx->r[2] = 0x8C061458u;
    ctx->r[4] = 0x8C112DD8u;
    ctx->r[6] += 0x1u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[2]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C04DA60:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] = 0x8C0CBEE4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 5u; ctx->pc = 0x8C04D738u; return;
L_8C04DA6A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DA72u;
}

void fn_8C04DA72(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DA72u: goto L_8C04DA72;
        case 0x8C04DA8Eu: goto L_8C04DA8E;
        case 0x8C04DA98u: goto L_8C04DA98;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DA72:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[13] = 0x00000200u;
    ctx->r[4] = 0x8C112BD8u;
    ctx->r[12] = 0x8C061284u;
    ctx->r[13] += ctx->r[4];
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[13]);
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[5]); if (_c) { goto L_8C04DAA6; } }
L_8C04DA8E:
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C04DA98u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04DA98:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DAA0; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04DAA8;
L_8C04DAA0:
    ctx->r[14] += 0x10u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[13]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04DA8Eu; return; } goto L_8C04DA8E; }
L_8C04DAA6:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04DAA8:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DAB4u;
}

void fn_8C04DABA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DABAu: goto L_8C04DABA;
        case 0x8C04DADCu: goto L_8C04DADC;
        case 0x8C04DAF2u: goto L_8C04DAF2;
        case 0x8C04DB02u: goto L_8C04DB02;
        case 0x8C04DB0Eu: goto L_8C04DB0E;
        case 0x8C04DB16u: goto L_8C04DB16;
        case 0x8C04DB22u: goto L_8C04DB22;
        case 0x8C04DB24u: goto L_8C04DB24;
        case 0x8C04DB28u: goto L_8C04DB28;
        case 0x8C04DB40u: goto L_8C04DB40;
        case 0x8C04DB78u: goto L_8C04DB78;
        case 0x8C04DB7Eu: goto L_8C04DB7E;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DABA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb0u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[6]); if (_c) { goto L_8C04DAE2; } }
L_8C04DACC:
    ctx->r[12] = ctx->r[15];
    ctx->r[13] = ctx->r[15];
    ctx->r[12] += 0x2cu;
    ctx->r[6] = ctx->r[4];
    ctx->r[5] = ctx->r[12];
    ctx->r[13] += 0x8u;
    ctx->pr = 0x8C04DADCu;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 8u; ctx->pc = 0x8C04DBC6u; return;
L_8C04DADC:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DAE8; }
L_8C04DAE2:
    ctx->r[4] = 0x8C0CBF0Cu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04DB0A;
L_8C04DAE8:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DAFE; }
    ctx->pr = 0x8C04DAF2u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DC74u; return;
L_8C04DAF2:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DAFE; }
    ctx->r[4] = 0x8C0CBF2Cu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04DB24;
L_8C04DAFE:
    ctx->pr = 0x8C04DB02u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04DB90u; return;
L_8C04DB02:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DB12; }
    ctx->r[4] = 0x8C0CBF4Cu;
    ctx->insn_count += 1u;
L_8C04DB0A:
    ctx->pr = 0x8C04DB0Eu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04D738u; return;
L_8C04DB0E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04DB7E;
L_8C04DB12:
    ctx->pr = 0x8C04DB16u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D8D4u; return;
L_8C04DB16:
    ctx->r[2] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14], ctx->r[0]); if (_c) { goto L_8C04DB2C; } }
L_8C04DB1E:
    ctx->pr = 0x8C04DB22u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DBBEu; return;
L_8C04DB22:
    ctx->r[4] = 0x8C0CBF70u;
    ctx->insn_count += 1u;
L_8C04DB24:
    ctx->pr = 0x8C04DB28u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04D738u; return;
L_8C04DB28:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04DB7E;
L_8C04DB2C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 16u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DB68; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 16u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04DB40u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04DB40:
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[0]);
    ctx->insn_count += 2u; goto L_8C04DB6E;
L_8C04DB68:
    ctx->r[4] = 0x8C0CBF90u;
    /* nop */
    ctx->insn_count += 3u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04DB24u; return; } goto L_8C04DB24;
L_8C04DB6E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DB82; }
    ctx->pr = 0x8C04DB78u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DBBEu; return;
L_8C04DB78:
    ctx->r[4] = 0x8C0CBFA8u;
    ctx->pr = 0x8C04DB7Eu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DB7E:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04DB84;
L_8C04DB82:
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 1u;
L_8C04DB84:
    ctx->r[15] += 0x50u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DB90u;
}

void fn_8C04DB90(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DB90u: goto L_8C04DB90;
        case 0x8C04DB96u: goto L_8C04DB96;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DB90:
    ctx->r[5] = 0x8C112AD8u;
    ctx->r[6] = 0x00000020u;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 3u;
L_8C04DB96:
    ctx->r[3] = ctx->r[4];
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DBAA; }
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[6]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04DB96u; return; } goto L_8C04DB96; }
L_8C04DBAA:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DBB4; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04DBB4:
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] += ctx->r[5];
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DBBEu;
}

void fn_8C04DBBE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DBBE:
    ctx->r[5] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4], ctx->r[5]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DBC6u;
}

void fn_8C04DBC6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DBC6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DBCAu; return;
    ctx->pc = 0x8C04DBCAu;
}

void fn_8C04DBCA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DBCA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C04DBCEu; return;
    ctx->pc = 0x8C04DBCEu;
}

void fn_8C04DBCE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DBCE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DBD2u; return;
    ctx->pc = 0x8C04DBD2u;
}

void fn_8C04DBD2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DBD2u: goto L_8C04DBD2;
        case 0x8C04DBD8u: goto L_8C04DBD8;
        case 0x8C04DC06u: goto L_8C04DC06;
        case 0x8C04DC12u: goto L_8C04DC12;
        case 0x8C04DC20u: goto L_8C04DC20;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DBD2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[7] = 0x00000129u;
    ctx->r[12] = ctx->r[5];
    ctx->insn_count += 3u;
L_8C04DBD8:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[6]);
    sh4_set_t(ctx, ctx->r[0] == 0x3au);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[0]; if (_c) { goto L_8C04DBF2; } }
L_8C04DBE2:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DBF2; }
    ctx->r[0] = ctx->r[4];
    ctx->r[4] += 0x1u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[6]);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[7]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04DBD8u; return; } goto L_8C04DBD8; } }
L_8C04DBF2:
    ctx->r[0] = ctx->r[4];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[5] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += ctx->r[14]; if (_c) { goto L_8C04DC16; } }
L_8C04DBFE:
    ctx->r[2] = 0x8C061274u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[13]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04DC06u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04DC06:
    ctx->r[3] = 0x8C061458u;
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = ctx->r[14];
    ctx->r[6] += 0x1u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04DC12u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04DC12:
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[13]);
    ctx->insn_count += 2u; goto L_8C04DC52;
L_8C04DC16:
    ctx->r[4] += 0x1u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[13]);
    ctx->r[5] = ctx->r[4];
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[7]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DC40; }
L_8C04DC20:
    ctx->r[0] = ctx->r[5];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[6]);
    sh4_set_t(ctx, ctx->r[0] == 0x3au);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[1] = ctx->r[0]; if (_c) { goto L_8C04DC40; } }
L_8C04DC2A:
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DC40; }
    ctx->r[0] = ctx->r[5];
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[3] -= ctx->r[4];
    ctx->r[5] += 0x1u;
    ctx->r[3] += ctx->r[12];
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[7]);
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04DC20u; return; } goto L_8C04DC20; }
L_8C04DC40:
    ctx->r[5] -= ctx->r[4];
    ctx->r[4] = ctx->r[14];
    ctx->r[5] += ctx->r[12];
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[13]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 9u; ctx->pc = 0x8C04D940u; return;
L_8C04DC52:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DC5Cu;
}

void fn_8C04DC74(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DC74u: goto L_8C04DC74;
        case 0x8C04DC84u: goto L_8C04DC84;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DC74:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C061274u;
    ctx->r[14] = 0x8C112DD8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04DC84u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04DC84:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DC9A; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04DC9A:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = ctx->r[14];
    ctx->r[6] += 0x1u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[3] = 0x8C061458u;
    { uint32_t _tgt = ctx->r[3]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DCACu;
}

void fn_8C04DCB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DCB4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DCB8u; return;
    ctx->pc = 0x8C04DCB8u;
}

void fn_8C04DCB8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DCB8u: goto L_8C04DCB8;
        case 0x8C04DCD6u: goto L_8C04DCD6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DCB8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DCC6; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] = 0x8C0CBFC0u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 4u; ctx->pc = 0x8C04D738u; return;
L_8C04DCC6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 20u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DCDE; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 20u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04DCD6u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04DCD6:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] = ctx->r[14];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 4u; ctx->pc = 0x8C04DBBEu; return;
L_8C04DCDE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] = 0x8C0CBFDCu;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 4u; ctx->pc = 0x8C04D738u; return;
    ctx->pc = 0x8C04DCE6u;
}

void fn_8C04DCE6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DCE6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DCEAu; return;
    ctx->pc = 0x8C04DCEAu;
}

void fn_8C04DCEA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DCEA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04DCEEu; return;
    ctx->pc = 0x8C04DCEEu;
}

void fn_8C04DCEE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DCEEu: goto L_8C04DCEE;
        case 0x8C04DCF8u: goto L_8C04DCF8;
        case 0x8C04DD0Cu: goto L_8C04DD0C;
        case 0x8C04DD16u: goto L_8C04DD16;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DCEE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DCFC; }
    ctx->r[4] = 0x8C0CBFF4u;
    ctx->pr = 0x8C04DCF8u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DCF8:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04DD18;
L_8C04DCFC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DD10; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 28u);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04DD0Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04DD0C:
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04DD16;
L_8C04DD10:
    ctx->r[4] = 0x8C0CC010u;
    ctx->pr = 0x8C04DD16u;
    ctx->r[13] = 0x00000000u;
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DD16:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C04DD18:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DD20u;
}

void fn_8C04DD20(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DD20:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DD24u; return;
    ctx->pc = 0x8C04DD24u;
}

void fn_8C04DD24(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DD24:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04DD28u; return;
    ctx->pc = 0x8C04DD28u;
}

void fn_8C04DD28(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DD28u: goto L_8C04DD28;
        case 0x8C04DD32u: goto L_8C04DD32;
        case 0x8C04DD46u: goto L_8C04DD46;
        case 0x8C04DD50u: goto L_8C04DD50;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DD28:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DD36; }
    ctx->r[4] = 0x8C0CC028u;
    ctx->pr = 0x8C04DD32u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DD32:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04DD52;
L_8C04DD36:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 24u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DD4A; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 24u);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04DD46u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04DD46:
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04DD50;
L_8C04DD4A:
    ctx->r[4] = 0x8C0CC044u;
    ctx->pr = 0x8C04DD50u;
    ctx->r[13] = 0x00000000u;
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DD50:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C04DD52:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DD5Au;
}

void fn_8C04DD5A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DD5A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DD5Eu; return;
    ctx->pc = 0x8C04DD5Eu;
}

void fn_8C04DD5E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DD5E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04DD62u; return;
    ctx->pc = 0x8C04DD62u;
}

void fn_8C04DD62(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DD62u: goto L_8C04DD62;
        case 0x8C04DD6Cu: goto L_8C04DD6C;
        case 0x8C04DD80u: goto L_8C04DD80;
        case 0x8C04DD8Au: goto L_8C04DD8A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DD62:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DD70; }
    ctx->r[4] = 0x8C0CC05Cu;
    ctx->pr = 0x8C04DD6Cu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DD6C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04DD8C;
L_8C04DD70:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 32u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DD84; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 32u);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04DD80u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04DD80:
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04DD8A;
L_8C04DD84:
    ctx->r[4] = 0x8C0CC078u;
    ctx->pr = 0x8C04DD8Au;
    ctx->r[13] = 0x00000000u;
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DD8A:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C04DD8C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DD94u;
}

void fn_8C04DD94(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DD94:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DD98u; return;
    ctx->pc = 0x8C04DD98u;
}

void fn_8C04DD98(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DD98u: goto L_8C04DD98;
        case 0x8C04DDA4u: goto L_8C04DDA4;
        case 0x8C04DDBCu: goto L_8C04DDBC;
        case 0x8C04DDC6u: goto L_8C04DDC6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DD98:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DDAC; }
    ctx->r[4] = 0x8C0CC090u;
    ctx->pr = 0x8C04DDA4u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DDA4:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04DDAC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 36u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DDC0; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 36u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04DDBCu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04DDBC:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04DDC6;
L_8C04DDC0:
    ctx->r[4] = 0x8C0CC0ACu;
    ctx->pr = 0x8C04DDC6u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DDC6:
    ctx->r[0] = ctx->r[4];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DDCEu;
}

void fn_8C04DDCE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DDCE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DDDC; }
    ctx->r[4] = 0x8C0CC0C4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DDDC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 40u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DDEE; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 40u);
    { uint32_t _tgt = ctx->r[3]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04DDEE:
    ctx->r[4] = 0x8C0CC0E0u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
    ctx->pc = 0x8C04DDF4u;
}

void fn_8C04DE30(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DE30:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = 0x00000200u;
    ctx->r[4] = 0x8C112BD8u;
    ctx->insn_count += 5u; ctx->pc = 0x8C04DE3Au; return;
    ctx->pc = 0x8C04DE3Au;
}

void fn_8C04DE3A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DE3Au: goto L_8C04DE3A;
        case 0x8C04DE40u: goto L_8C04DE40;
        case 0x8C04DE52u: goto L_8C04DE52;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DE3A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] += ctx->r[4];
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 3u;
L_8C04DE40:
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DE52; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DE52; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04DE52u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04DE52:
    ctx->r[14] += 0x10u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[12]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04DE40u; return; } goto L_8C04DE40; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DE62u;
}

void fn_8C04DE62(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DE62:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DE66u; return;
    ctx->pc = 0x8C04DE66u;
}

void fn_8C04DE66(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04DE66:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04DE6Au; return;
    ctx->pc = 0x8C04DE6Au;
}

void fn_8C04DE6A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DE6Au: goto L_8C04DE6A;
        case 0x8C04DE76u: goto L_8C04DE76;
        case 0x8C04DE8Au: goto L_8C04DE8A;
        case 0x8C04DE94u: goto L_8C04DE94;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DE6A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000003u; if (_c) { goto L_8C04DE7A; } }
L_8C04DE70:
    ctx->r[4] = 0x8C0CC0FCu;
    ctx->pr = 0x8C04DE76u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DE76:
    ctx->r[0] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C04DE96;
L_8C04DE7A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 44u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DE8E; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 44u);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04DE8Au; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04DE8A:
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04DE94;
L_8C04DE8E:
    ctx->r[4] = 0x8C0CC118u;
    ctx->pr = 0x8C04DE94u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DE94:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C04DE96:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DE9Eu;
}

void fn_8C04DE9E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DE9Eu: goto L_8C04DE9E;
        case 0x8C04DEB8u: goto L_8C04DEB8;
        case 0x8C04DEC4u: goto L_8C04DEC4;
        case 0x8C04DED2u: goto L_8C04DED2;
        case 0x8C04DEDEu: goto L_8C04DEDE;
        case 0x8C04DEE6u: goto L_8C04DEE6;
        case 0x8C04DEF2u: goto L_8C04DEF2;
        case 0x8C04DF02u: goto L_8C04DF02;
        case 0x8C04DF26u: goto L_8C04DF26;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DE9E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb8u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DEBE; }
    ctx->r[14] = ctx->r[15];
    ctx->r[13] = ctx->r[15];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[4];
    ctx->r[14] += 0x24u;
    ctx->pr = 0x8C04DEB8u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 7u; ctx->pc = 0x8C04DBC6u; return;
L_8C04DEB8:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DEC8; }
L_8C04DEBE:
    ctx->r[4] = 0x8C0CC134u;
    ctx->pr = 0x8C04DEC4u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DEC4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04DF26;
L_8C04DEC8:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DEE2; }
    ctx->pr = 0x8C04DED2u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DC74u; return;
L_8C04DED2:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DEE2; }
    ctx->r[4] = 0x8C0CC15Cu;
    ctx->pr = 0x8C04DEDEu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DEDE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04DF26;
L_8C04DEE2:
    ctx->pr = 0x8C04DEE6u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D8D4u; return;
L_8C04DEE6:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DEF6; }
    ctx->r[4] = 0x8C0CC184u;
    ctx->pr = 0x8C04DEF2u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DEF2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04DF26;
L_8C04DEF6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DF20; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04DF02u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04DF02:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04DF2A;
L_8C04DF20:
    ctx->r[4] = 0x8C0CC1A8u;
    ctx->pr = 0x8C04DF26u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DF26:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04DF2C;
L_8C04DF2A:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C04DF2C:
    ctx->r[15] += 0x48u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DF36u;
}

void fn_8C04DF36(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DF36u: goto L_8C04DF36;
        case 0x8C04DF54u: goto L_8C04DF54;
        case 0x8C04DF60u: goto L_8C04DF60;
        case 0x8C04DF6Eu: goto L_8C04DF6E;
        case 0x8C04DF7Au: goto L_8C04DF7A;
        case 0x8C04DF82u: goto L_8C04DF82;
        case 0x8C04DF8Eu: goto L_8C04DF8E;
        case 0x8C04DFA2u: goto L_8C04DFA2;
        case 0x8C04DFACu: goto L_8C04DFAC;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DF36:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb4u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[5]); if (_c) { goto L_8C04DF5A; } }
L_8C04DF44:
    ctx->r[13] = ctx->r[15];
    ctx->r[14] = ctx->r[15];
    ctx->r[13] += 0x4u;
    ctx->r[6] = ctx->r[4];
    ctx->r[5] = ctx->r[13];
    ctx->r[14] += 0x28u;
    ctx->pr = 0x8C04DF54u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 8u; ctx->pc = 0x8C04DBC6u; return;
L_8C04DF54:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DF64; }
L_8C04DF5A:
    ctx->r[4] = 0x8C0CC134u;
    ctx->pr = 0x8C04DF60u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DF60:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04DFAC;
L_8C04DF64:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DF7E; }
    ctx->pr = 0x8C04DF6Eu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DC74u; return;
L_8C04DF6E:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DF7E; }
    ctx->r[4] = 0x8C0CC15Cu;
    ctx->pr = 0x8C04DF7Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DF7A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04DFAC;
L_8C04DF7E:
    ctx->pr = 0x8C04DF82u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D8D4u; return;
L_8C04DF82:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DF92; }
    ctx->r[4] = 0x8C0CC184u;
    ctx->pr = 0x8C04DF8Eu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DF8E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04DFAC;
L_8C04DF92:
    ctx->r[0] = 0x0000005Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04DFA6; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04DFA2u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04DFA2:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04DFB0;
L_8C04DFA6:
    ctx->r[4] = 0x8C0CC1A8u;
    ctx->pr = 0x8C04DFACu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04DFAC:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04DFB2;
L_8C04DFB0:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C04DFB2:
    ctx->r[15] += 0x4cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04DFBCu;
}

void fn_8C04DFBC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04DFBCu: goto L_8C04DFBC;
        case 0x8C04DFE0u: goto L_8C04DFE0;
        case 0x8C04DFF0u: goto L_8C04DFF0;
        case 0x8C04DFFCu: goto L_8C04DFFC;
        case 0x8C04E002u: goto L_8C04E002;
        case 0x8C04E00Eu: goto L_8C04E00E;
        case 0x8C04E040u: goto L_8C04E040;
        case 0x8C04E04Cu: goto L_8C04E04C;
        case 0x8C04E062u: goto L_8C04E062;
        case 0x8C04E06Cu: goto L_8C04E06C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04DFBC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffdcu;
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[15]; if (_c) { goto L_8C04DFDC; } }
L_8C04DFD6:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04DFEA; }
L_8C04DFDC:
    ctx->pr = 0x8C04DFE0u;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DC74u; return;
L_8C04DFE0:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E008; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04DFFC;
L_8C04DFEA:
    ctx->r[2] = 0x8C061274u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04DFF0u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04DFF0:
    ctx->r[3] = 0x8C061458u;
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = ctx->r[14];
    ctx->r[6] += 0x1u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04DFFCu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04DFFC:
    ctx->r[2] = 0x8C061274u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04E002u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04E002:
    ctx->r[10] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[10] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E030; }
L_8C04E008:
    ctx->r[4] = 0x8C0CC1C8u;
    ctx->pr = 0x8C04E00Eu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E00E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E06C;
L_8C04E030:
    ctx->r[9] = 0x00000200u;
    ctx->r[5] = 0x8C112BD8u;
    ctx->r[9] += ctx->r[5];
    ctx->r[14] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[9]);
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[5]; if (_c) { goto L_8C04E078; } }
L_8C04E040:
    ctx->r[5] = ctx->r[14];
    ctx->r[11] = 0x8C061284u;
    ctx->r[5] += 0x4u;
    ctx->r[6] = ctx->r[10];
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C04E04Cu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04E04C:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E070; }
    ctx->r[11] = sh4_r32(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E066; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[11] + 12u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E070; }
    ctx->r[8] = sh4_r32(ctx, ctx->r[11] + 12u);
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C04E062u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04E062:
    ctx->r[8] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E070;
L_8C04E066:
    ctx->r[14] = 0x8C0CC1ECu;
    ctx->pr = 0x8C04E06Cu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E06C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04E07A;
L_8C04E070:
    ctx->r[14] += 0x10u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[9]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E040u; return; } goto L_8C04E040; } }
L_8C04E078:
    ctx->r[0] = ctx->r[8];
    ctx->insn_count += 1u;
L_8C04E07A:
    ctx->r[15] += 0x24u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E08Eu;
}

void fn_8C04E08E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E08E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04E092u; return;
    ctx->pc = 0x8C04E092u;
}

void fn_8C04E092(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E092:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04E096u; return;
    ctx->pc = 0x8C04E096u;
}

void fn_8C04E096(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E096u: goto L_8C04E096;
        case 0x8C04E0A2u: goto L_8C04E0A2;
        case 0x8C04E0B6u: goto L_8C04E0B6;
        case 0x8C04E0C0u: goto L_8C04E0C0;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E096:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C04E0A6; } }
L_8C04E09C:
    ctx->r[4] = 0x8C0CC20Cu;
    ctx->pr = 0x8C04E0A2u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E0A2:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04E0C2;
L_8C04E0A6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 48u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E0BA; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 48u);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04E0B6u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E0B6:
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E0C0;
L_8C04E0BA:
    ctx->r[4] = 0x8C0CC22Cu;
    ctx->pr = 0x8C04E0C0u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E0C0:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C04E0C2:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E0CAu;
}

void fn_8C04E0CA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E0CA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E0D8; }
    ctx->r[4] = 0x8C0CC248u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E0D8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 52u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E0EA; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 52u);
    { uint32_t _tgt = ctx->r[3]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04E0EA:
    ctx->r[4] = 0x8C0CC268u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
    ctx->pc = 0x8C04E0F0u;
}

void fn_8C04E0F0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E0F0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04E0F4u; return;
    ctx->pc = 0x8C04E0F4u;
}

void fn_8C04E0F4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E0F4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04E0F8u; return;
    ctx->pc = 0x8C04E0F8u;
}

void fn_8C04E0F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E0F8u: goto L_8C04E0F8;
        case 0x8C04E104u: goto L_8C04E104;
        case 0x8C04E118u: goto L_8C04E118;
        case 0x8C04E146u: goto L_8C04E146;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E0F8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C04E108; } }
L_8C04E0FE:
    ctx->r[4] = 0x8C0CC284u;
    ctx->pr = 0x8C04E104u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E104:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04E148;
L_8C04E108:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 56u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E140; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 56u);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04E118u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E118:
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E146;
L_8C04E140:
    ctx->r[4] = 0x8C0CC2A4u;
    ctx->pr = 0x8C04E146u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E146:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C04E148:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E150u;
}

void fn_8C04E150(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E150u: goto L_8C04E150;
        case 0x8C04E16Au: goto L_8C04E16A;
        case 0x8C04E176u: goto L_8C04E176;
        case 0x8C04E184u: goto L_8C04E184;
        case 0x8C04E190u: goto L_8C04E190;
        case 0x8C04E198u: goto L_8C04E198;
        case 0x8C04E1A4u: goto L_8C04E1A4;
        case 0x8C04E1B4u: goto L_8C04E1B4;
        case 0x8C04E1BEu: goto L_8C04E1BE;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E150:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb8u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E170; }
    ctx->r[14] = ctx->r[15];
    ctx->r[13] = ctx->r[15];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[4];
    ctx->r[14] += 0x24u;
    ctx->pr = 0x8C04E16Au;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 7u; ctx->pc = 0x8C04DBC6u; return;
L_8C04E16A:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E17A; }
L_8C04E170:
    ctx->r[4] = 0x8C0CC2C0u;
    ctx->pr = 0x8C04E176u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E176:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E1BE;
L_8C04E17A:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E194; }
    ctx->pr = 0x8C04E184u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DC74u; return;
L_8C04E184:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E194; }
    ctx->r[4] = 0x8C0CC2E8u;
    ctx->pr = 0x8C04E190u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E190:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E1BE;
L_8C04E194:
    ctx->pr = 0x8C04E198u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D8D4u; return;
L_8C04E198:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E1A8; }
    ctx->r[4] = 0x8C0CC310u;
    ctx->pr = 0x8C04E1A4u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E1A4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E1BE;
L_8C04E1A8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 60u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E1B8; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 60u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E1B4u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04E1B4:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E1C2;
L_8C04E1B8:
    ctx->r[4] = 0x8C0CC334u;
    ctx->pr = 0x8C04E1BEu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E1BE:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04E1C4;
L_8C04E1C2:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C04E1C4:
    ctx->r[15] += 0x48u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E1CEu;
}

void fn_8C04E1CE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E1CEu: goto L_8C04E1CE;
        case 0x8C04E1E4u: goto L_8C04E1E4;
        case 0x8C04E1F0u: goto L_8C04E1F0;
        case 0x8C04E1FEu: goto L_8C04E1FE;
        case 0x8C04E20Au: goto L_8C04E20A;
        case 0x8C04E212u: goto L_8C04E212;
        case 0x8C04E21Eu: goto L_8C04E21E;
        case 0x8C04E230u: goto L_8C04E230;
        case 0x8C04E23Au: goto L_8C04E23A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E1CE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb8u;
    ctx->r[14] = ctx->r[15];
    ctx->r[13] = ctx->r[15];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[4];
    ctx->r[14] += 0x24u;
    ctx->pr = 0x8C04E1E4u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 11u; ctx->pc = 0x8C04DBC6u; return;
L_8C04E1E4:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E1F4; }
    ctx->r[4] = 0x8C0CC350u;
    ctx->pr = 0x8C04E1F0u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E1F0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E23A;
L_8C04E1F4:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E20E; }
    ctx->pr = 0x8C04E1FEu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DC74u; return;
L_8C04E1FE:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E20E; }
    ctx->r[4] = 0x8C0CC378u;
    ctx->pr = 0x8C04E20Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E20A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E23A;
L_8C04E20E:
    ctx->pr = 0x8C04E212u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D8D4u; return;
L_8C04E212:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E222; }
    ctx->r[4] = 0x8C0CC3A0u;
    ctx->pr = 0x8C04E21Eu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E21E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E23A;
L_8C04E222:
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E234; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E230u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04E230:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E23E;
L_8C04E234:
    ctx->r[4] = 0x8C0CC3C4u;
    ctx->pr = 0x8C04E23Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E23A:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04E240;
L_8C04E23E:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C04E240:
    ctx->r[15] += 0x48u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E24Au;
}

void fn_8C04E24A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E24A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04E24Eu; return;
    ctx->pc = 0x8C04E24Eu;
}

void fn_8C04E24E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E24Eu: goto L_8C04E24E;
        case 0x8C04E256u: goto L_8C04E256;
        case 0x8C04E25Eu: goto L_8C04E25E;
        case 0x8C04E26Au: goto L_8C04E26A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E24E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E25A; }
    ctx->pr = 0x8C04E256u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04E29Cu; return;
L_8C04E256:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E25E;
L_8C04E25A:
    ctx->pr = 0x8C04E25Eu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04E2DAu; return;
L_8C04E25E:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E26A; }
    ctx->r[4] = 0x8C0CC3E4u;
    ctx->pr = 0x8C04E26Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E26A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E272u;
}

void fn_8C04E29C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E29C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = 0x00000000u;
    ctx->insn_count += 4u; ctx->pc = 0x8C04E2A4u; return;
    ctx->pc = 0x8C04E2A4u;
}

void fn_8C04E2A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E2A4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[4] = 0x8C112BD8u;
    ctx->r[11] = 0x00000200u;
    ctx->insn_count += 3u; ctx->pc = 0x8C04E2AAu; return;
    ctx->pc = 0x8C04E2AAu;
}

void fn_8C04E2AA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E2AAu: goto L_8C04E2AA;
        case 0x8C04E2B0u: goto L_8C04E2B0;
        case 0x8C04E2C4u: goto L_8C04E2C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E2AA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] += ctx->r[4];
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 3u;
L_8C04E2B0:
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E2C6; }
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E2C6; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E2C4u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04E2C4:
    ctx->r[12] += ctx->r[0];
    ctx->insn_count += 1u;
L_8C04E2C6:
    ctx->r[14] += 0x10u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[11]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E2B0u; return; } goto L_8C04E2B0; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[12];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E2DAu;
}

void fn_8C04E2DA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E2DA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[10] = ctx->r[4];
    ctx->insn_count += 6u; ctx->pc = 0x8C04E2E6u; return;
    ctx->pc = 0x8C04E2E6u;
}

void fn_8C04E2E6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E2E6u: goto L_8C04E2E6;
        case 0x8C04E2F2u: goto L_8C04E2F2;
        case 0x8C04E304u: goto L_8C04E304;
        case 0x8C04E310u: goto L_8C04E310;
        case 0x8C04E328u: goto L_8C04E328;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E2E6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C061274u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E2F2u; ctx->r[11] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04E2F2:
    ctx->r[8] = 0x00000200u;
    ctx->r[9] = ctx->r[0];
    ctx->r[5] = 0x8C112BD8u;
    ctx->r[8] += ctx->r[5];
    ctx->r[14] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[8]);
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[5]; if (_c) { goto L_8C04E334; } }
L_8C04E304:
    ctx->r[3] = 0x8C061284u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = ctx->r[9];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E310u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04E310:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E32C; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E32C; }
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E32C; }
    ctx->r[11] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C04E328u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04E328:
    ctx->r[11] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E334;
L_8C04E32C:
    ctx->r[14] += 0x10u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[8]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E304u; return; } goto L_8C04E304; } }
L_8C04E334:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[11];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E348u;
}

void fn_8C04E348(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E348:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = ctx->r[5];
    ctx->insn_count += 4u; ctx->pc = 0x8C04E350u; return;
    ctx->pc = 0x8C04E350u;
}

void fn_8C04E350(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E350u: goto L_8C04E350;
        case 0x8C04E368u: goto L_8C04E368;
        case 0x8C04E37Eu: goto L_8C04E37E;
        case 0x8C04E39Eu: goto L_8C04E39E;
        case 0x8C04E3AAu: goto L_8C04E3AA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E350:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[6]; if (_c) { goto L_8C04E35E; } }
L_8C04E358:
    ctx->r[4] = 0x8C0CC408u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04E364;
L_8C04E35E:
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E36C; }
    ctx->r[4] = 0x8C0CC42Cu;
    ctx->insn_count += 1u;
L_8C04E364:
    ctx->pr = 0x8C04E368u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04D738u; return;
L_8C04E368:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E370;
L_8C04E36C:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E374; }
L_8C04E370:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04E3AC;
L_8C04E374:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E398; }
    ctx->r[5] = ctx->r[13];
    ctx->pr = 0x8C04E37Eu;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 3u; ctx->pc = 0x8C04E3B6u; return;
L_8C04E37E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E39E;
L_8C04E398:
    ctx->r[6] = ctx->r[13];
    ctx->pr = 0x8C04E39Eu;
    ctx->r[5] = ctx->r[12];
    ctx->insn_count += 3u; ctx->pc = 0x8C04E424u; return;
L_8C04E39E:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E3AA; }
    ctx->r[4] = 0x8C0CC44Cu;
    ctx->pr = 0x8C04E3AAu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E3AA:
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 1u;
L_8C04E3AC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E3B6u;
}

void fn_8C04E3B6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E3B6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[5];
    ctx->insn_count += 3u; ctx->pc = 0x8C04E3BCu; return;
    ctx->pc = 0x8C04E3BCu;
}

void fn_8C04E3BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E3BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[10] = 0x00000000u;
    ctx->insn_count += 4u; ctx->pc = 0x8C04E3C4u; return;
    ctx->pc = 0x8C04E3C4u;
}

void fn_8C04E3C4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E3C4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[9] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04E3C8u; return;
    ctx->pc = 0x8C04E3C8u;
}

void fn_8C04E3C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E3C8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[8] = 0x00000200u;
    ctx->r[5] = 0x8C112BD8u;
    ctx->insn_count += 3u; ctx->pc = 0x8C04E3CEu; return;
    ctx->pc = 0x8C04E3CEu;
}

void fn_8C04E3CE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E3CEu: goto L_8C04E3CE;
        case 0x8C04E3DCu: goto L_8C04E3DC;
        case 0x8C04E3F2u: goto L_8C04E3F2;
        case 0x8C04E400u: goto L_8C04E400;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E3CE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[5];
    ctx->r[8] += ctx->r[5];
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[8]);
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[5]; if (_c) { goto L_8C04E410; } }
L_8C04E3DC:
    ctx->r[11] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E404; }
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E404; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E3F2u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E3F2:
    ctx->r[7] = ctx->r[12];
    ctx->r[6] = ctx->r[13];
    ctx->r[5] = ctx->r[10];
    ctx->r[11] = ctx->r[0];
    ctx->r[7] += 0x4u;
    ctx->pr = 0x8C04E400u;
    ctx->r[4] = ctx->r[9];
    ctx->insn_count += 7u; ctx->pc = 0x8C04E4C8u; return;
L_8C04E400:
    ctx->r[13] -= ctx->r[11];
    ctx->r[10] += ctx->r[11];
    ctx->insn_count += 2u;
L_8C04E404:
    sh4_set_t(ctx, (int32_t)ctx->r[13] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E410; }
    ctx->r[14] += 0x10u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[8]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E3DCu; return; } goto L_8C04E3DC; } }
L_8C04E410:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[10];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E424u;
}

void fn_8C04E424(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E424u: goto L_8C04E424;
        case 0x8C04E444u: goto L_8C04E444;
        case 0x8C04E45Cu: goto L_8C04E45C;
        case 0x8C04E468u: goto L_8C04E468;
        case 0x8C04E482u: goto L_8C04E482;
        case 0x8C04E490u: goto L_8C04E490;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E424:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C061274u;
    ctx->r[10] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[8] = ctx->r[4];
    ctx->r[9] = ctx->r[5];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E444u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C04E444:
    ctx->r[5] = 0x8C112BD8u;
    ctx->r[3] = 0x00000200u;
    ctx->r[12] = ctx->r[5];
    ctx->r[14] = ctx->r[5];
    ctx->r[4] = ctx->r[5];
    ctx->r[11] = ctx->r[5];
    ctx->r[5] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[2] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[2]);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[5]); if (_c) { goto L_8C04E4A0; } }
L_8C04E45C:
    ctx->r[3] = 0x8C061284u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E468u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04E468:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E494; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E494; }
    ctx->r[0] = 0x00000048u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E494; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[10] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C04E482u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E482:
    ctx->r[7] = ctx->r[11];
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = 0x00000000u;
    ctx->r[10] = ctx->r[0];
    ctx->r[7] += 0x4u;
    ctx->pr = 0x8C04E490u;
    ctx->r[4] = ctx->r[9];
    ctx->insn_count += 7u; ctx->pc = 0x8C04E4C8u; return;
L_8C04E490:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E4A0;
L_8C04E494:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[14] += 0x10u;
    ctx->r[11] += 0x10u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E45Cu; return; } goto L_8C04E45C; } }
L_8C04E4A0:
    ctx->r[0] = ctx->r[10];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E4B6u;
}

void fn_8C04E4C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E4C8u: goto L_8C04E4C8;
        case 0x8C04E4E6u: goto L_8C04E4E6;
        case 0x8C04E504u: goto L_8C04E504;
        case 0x8C04E50Cu: goto L_8C04E50C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E4C8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C061274u;
    ctx->r[12] = ctx->r[7];
    ctx->r[11] = ctx->r[6];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E4E6u; ctx->r[4] = ctx->r[7]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C04E4E6:
    ctx->r[14] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[10] = ctx->r[4];
    ctx->r[3] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[14] += ctx->r[3];
    ctx->r[9] = 0x8C061458u;
    ctx->r[14] <<= 2;
    sh4_set_t(ctx, (int32_t)ctx->r[11] > 0);
    ctx->r[14] <<= 2;
    ctx->r[13] = 0x00000000u;
    ctx->r[14] += ctx->r[2];
    ctx->insn_count += 15u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[10] += 0x1u; if (_c) { goto L_8C04E514; } }
L_8C04E504:
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = ctx->r[10];
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C04E50Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E50C:
    ctx->r[13] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += 0x30u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E504u; return; } goto L_8C04E504; } }
L_8C04E514:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E526u;
}

void fn_8C04E526(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E526:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04E52Au; return;
    ctx->pc = 0x8C04E52Au;
}

void fn_8C04E52A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E52Au: goto L_8C04E52A;
        case 0x8C04E536u: goto L_8C04E536;
        case 0x8C04E550u: goto L_8C04E550;
        case 0x8C04E55Au: goto L_8C04E55A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E52A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E53E; }
    ctx->r[4] = 0x8C0CC470u;
    ctx->pr = 0x8C04E536u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E536:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E53E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E554; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E550u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E550:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E55C;
L_8C04E554:
    ctx->r[4] = 0x8C0CC494u;
    ctx->pr = 0x8C04E55Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E55A:
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04E55C:
    ctx->r[0] = ctx->r[4];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E564u;
}

void fn_8C04E564(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E564u: goto L_8C04E564;
        case 0x8C04E57Eu: goto L_8C04E57E;
        case 0x8C04E58Au: goto L_8C04E58A;
        case 0x8C04E598u: goto L_8C04E598;
        case 0x8C04E5A4u: goto L_8C04E5A4;
        case 0x8C04E5ACu: goto L_8C04E5AC;
        case 0x8C04E5B8u: goto L_8C04E5B8;
        case 0x8C04E5CAu: goto L_8C04E5CA;
        case 0x8C04E5D4u: goto L_8C04E5D4;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E564:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb8u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E584; }
    ctx->r[14] = ctx->r[15];
    ctx->r[13] = ctx->r[15];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[4];
    ctx->r[14] += 0x24u;
    ctx->pr = 0x8C04E57Eu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 7u; ctx->pc = 0x8C04DBC6u; return;
L_8C04E57E:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E58E; }
L_8C04E584:
    ctx->r[4] = 0x8C0CC4B8u;
    ctx->pr = 0x8C04E58Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E58A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E5D4;
L_8C04E58E:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E5A8; }
    ctx->pr = 0x8C04E598u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DC74u; return;
L_8C04E598:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E5A8; }
    ctx->r[4] = 0x8C0CC4E0u;
    ctx->pr = 0x8C04E5A4u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E5A4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E5D4;
L_8C04E5A8:
    ctx->pr = 0x8C04E5ACu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D8D4u; return;
L_8C04E5AC:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E5BC; }
    ctx->r[4] = 0x8C0CC504u;
    ctx->pr = 0x8C04E5B8u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E5B8:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E5D4;
L_8C04E5BC:
    ctx->r[0] = 0x00000050u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E5CE; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E5CAu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04E5CA:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E5D8;
L_8C04E5CE:
    ctx->r[4] = 0x8C0CC524u;
    ctx->pr = 0x8C04E5D4u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E5D4:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04E5DA;
L_8C04E5D8:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C04E5DA:
    ctx->r[15] += 0x48u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E5E4u;
}

void fn_8C04E5E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E5E4u: goto L_8C04E5E4;
        case 0x8C04E5FEu: goto L_8C04E5FE;
        case 0x8C04E60Au: goto L_8C04E60A;
        case 0x8C04E618u: goto L_8C04E618;
        case 0x8C04E624u: goto L_8C04E624;
        case 0x8C04E62Cu: goto L_8C04E62C;
        case 0x8C04E638u: goto L_8C04E638;
        case 0x8C04E64Au: goto L_8C04E64A;
        case 0x8C04E654u: goto L_8C04E654;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E5E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb8u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E604; }
    ctx->r[14] = ctx->r[15];
    ctx->r[13] = ctx->r[15];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[4];
    ctx->r[14] += 0x24u;
    ctx->pr = 0x8C04E5FEu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 7u; ctx->pc = 0x8C04DBC6u; return;
L_8C04E5FE:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E60E; }
L_8C04E604:
    ctx->r[4] = 0x8C0CC540u;
    ctx->pr = 0x8C04E60Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E60A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E654;
L_8C04E60E:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E628; }
    ctx->pr = 0x8C04E618u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DC74u; return;
L_8C04E618:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E628; }
    ctx->r[4] = 0x8C0CC568u;
    ctx->pr = 0x8C04E624u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E624:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E654;
L_8C04E628:
    ctx->pr = 0x8C04E62Cu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D8D4u; return;
L_8C04E62C:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E63C; }
    ctx->r[4] = 0x8C0CC590u;
    ctx->pr = 0x8C04E638u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E638:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E654;
L_8C04E63C:
    ctx->r[0] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E64E; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E64Au; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04E64A:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E658;
L_8C04E64E:
    ctx->r[4] = 0x8C0CC5B4u;
    ctx->pr = 0x8C04E654u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E654:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04E65A;
L_8C04E658:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C04E65A:
    ctx->r[15] += 0x48u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E664u;
}

void fn_8C04E664(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E664u: goto L_8C04E664;
        case 0x8C04E67Eu: goto L_8C04E67E;
        case 0x8C04E68Au: goto L_8C04E68A;
        case 0x8C04E698u: goto L_8C04E698;
        case 0x8C04E6A4u: goto L_8C04E6A4;
        case 0x8C04E6E4u: goto L_8C04E6E4;
        case 0x8C04E6F0u: goto L_8C04E6F0;
        case 0x8C04E702u: goto L_8C04E702;
        case 0x8C04E70Cu: goto L_8C04E70C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E664:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb8u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E684; }
    ctx->r[14] = ctx->r[15];
    ctx->r[13] = ctx->r[15];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[4];
    ctx->r[14] += 0x24u;
    ctx->pr = 0x8C04E67Eu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 7u; ctx->pc = 0x8C04DBC6u; return;
L_8C04E67E:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E68E; }
L_8C04E684:
    ctx->r[4] = 0x8C0CC5D0u;
    ctx->pr = 0x8C04E68Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E68A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E70C;
L_8C04E68E:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E6E0; }
    ctx->pr = 0x8C04E698u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04DC74u; return;
L_8C04E698:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E6E0; }
    ctx->r[4] = 0x8C0CC5F4u;
    ctx->pr = 0x8C04E6A4u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E6A4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E70C;
L_8C04E6E0:
    ctx->pr = 0x8C04E6E4u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04D8D4u; return;
L_8C04E6E4:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E6F4; }
    ctx->r[4] = 0x8C0CC61Cu;
    ctx->pr = 0x8C04E6F0u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E6F0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04E70C;
L_8C04E6F4:
    ctx->r[0] = 0x00000058u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E706; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E702u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04E702:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E710;
L_8C04E706:
    ctx->r[4] = 0x8C0CC640u;
    ctx->pr = 0x8C04E70Cu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E70C:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04E712;
L_8C04E710:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C04E712:
    ctx->r[15] += 0x48u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E71Cu;
}

void fn_8C04E71C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E71Cu: goto L_8C04E71C;
        case 0x8C04E728u: goto L_8C04E728;
        case 0x8C04E734u: goto L_8C04E734;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E71C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E72E; }
    ctx->r[4] = 0x8C0CC660u;
    ctx->pr = 0x8C04E728u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04D738u; return;
L_8C04E728:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04E72E:
    ctx->r[7] = 0x8C112BD8u;
    ctx->r[6] = 0x00000020u;
    ctx->r[5] = 0x00000000u;
    ctx->insn_count += 3u;
L_8C04E734:
    ctx->r[3] = ctx->r[5];
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += ctx->r[7];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E74A; }
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[6]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E734u; return; } goto L_8C04E734; }
L_8C04E74A:
    ctx->r[0] = ctx->r[5];
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[0] += ctx->r[7];
    ctx->r[0] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E75Au;
}

void fn_8C04E772(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E772:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04E776u; return;
    ctx->pc = 0x8C04E776u;
}

void fn_8C04E776(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E776:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04E77Au; return;
    ctx->pc = 0x8C04E77Au;
}

void fn_8C04E77A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E77Au: goto L_8C04E77A;
        case 0x8C04E788u: goto L_8C04E788;
        case 0x8C04E79Eu: goto L_8C04E79E;
        case 0x8C04E7AAu: goto L_8C04E7AA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E77A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C04E78C; } }
L_8C04E780:
    ctx->r[2] = 0x8C04D738u;
    ctx->r[4] = 0x8C0CC680u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04E788u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E788:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04E7AC;
L_8C04E78C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000060u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E7A2; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04E79Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E79E:
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E7AA;
L_8C04E7A2:
    ctx->r[2] = 0x8C04D738u;
    ctx->r[4] = 0x8C0CC69Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04E7AAu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E7AA:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C04E7AC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E7B4u;
}

void fn_8C04E7B4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E7B4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04E7B8u; return;
    ctx->pc = 0x8C04E7B8u;
}

void fn_8C04E7B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E7B8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04E7BCu; return;
    ctx->pc = 0x8C04E7BCu;
}

void fn_8C04E7BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E7BCu: goto L_8C04E7BC;
        case 0x8C04E7CAu: goto L_8C04E7CA;
        case 0x8C04E7E0u: goto L_8C04E7E0;
        case 0x8C04E7ECu: goto L_8C04E7EC;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E7BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C04E7CE; } }
L_8C04E7C2:
    ctx->r[2] = 0x8C04D738u;
    ctx->r[4] = 0x8C0CC6B8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04E7CAu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E7CA:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04E7EE;
L_8C04E7CE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000064u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04E7E4; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04E7E0u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E7E0:
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04E7EC;
L_8C04E7E4:
    ctx->r[2] = 0x8C04D738u;
    ctx->r[4] = 0x8C0CC6D4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04E7ECu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04E7EC:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C04E7EE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E7F6u;
}

void recomp_cvFsInit_8C04E824(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E824:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[4] & 0xFFFFu;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E84Eu;
}

void fn_8C04E84E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E84Eu: goto L_8C04E84E;
        case 0x8C04E884u: goto L_8C04E884;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E84E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[15] + 4u, (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0xFFFFFF20u;
    ctx->r[14] = ctx->r[6] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 18u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E878; }
    ctx->r[1] = 0xFFFFFF30u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] > (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E886; }
L_8C04E878:
    ctx->r[6] = 0x000000E0u;
    ctx->r[3] = 0x8C042CE0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] += ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04E884u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04E884:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C04E886:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 4u);
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E8A4u;
}

void fn_8C04E8AA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E8AAu: goto L_8C04E8AA;
        case 0x8C04E8BCu: goto L_8C04E8BC;
        case 0x8C04E8D8u: goto L_8C04E8D8;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E8AA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = 0x00000100u;
    ctx->r[12] = 0x8C10F3ACu;
    ctx->r[11] = 0x8C043098u;
    ctx->insn_count += 9u;
L_8C04E8BC:
    ctx->r[4] = ctx->r[14];
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[12];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 13u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E8D8; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 12u);
    ctx->r[3] = 0xFFFFFF20u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04E8D8; }
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C04E8D8u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04E8D8:
    ctx->r[14] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[13]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E8BCu; return; } goto L_8C04E8BC; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E8EAu;
}

void fn_8C04E90C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E90Cu: goto L_8C04E90C;
        case 0x8C04E91Au: goto L_8C04E91A;
        case 0x8C04E920u: goto L_8C04E920;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E90C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = 0x8C044594u;
    ctx->r[8] = ctx->r[5];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04E91Au; ctx->r[9] = ctx->r[6]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04E91A:
    dc_sq_pref(ctx, ctx->r[8]);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[0] += 0x20u;
    ctx->insn_count += 3u;
L_8C04E920:
    sh4_op_fmov_load_inc(ctx, 8, 0);
    sh4_op_fmov_load_inc(ctx, 8, 2);
    sh4_op_fmov_load_inc(ctx, 8, 4);
    sh4_op_fmov_load_inc(ctx, 8, 6);
    dc_sq_pref(ctx, ctx->r[8]);
    sh4_op_fmov_store_dec(ctx, 6, 0);
    sh4_op_fmov_store_dec(ctx, 4, 0);
    ctx->r[9] -= 1u; sh4_set_t(ctx, ctx->r[9] == 0u);
    sh4_op_fmov_store_dec(ctx, 2, 0);
    sh4_op_fmov_store_dec(ctx, 0, 0);
    dc_sq_pref(ctx, ctx->r[0]);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[0] += 0x40u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E920u; return; } goto L_8C04E920; } }
L_8C04E93A:
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E944u;
}

void recomp_memcpy32_words_8C04E998(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E998:
    { uint32_t _a = ctx->r[5]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[5] = _a + 4u; ctx->r[0] = _v; }
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E998u; return; } goto L_8C04E998; } }
L_8C04E9A2:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E9A6u;
}

void recomp_memcpy8_bytes_8C04E9B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04E9B8:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[0] = _v; }
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E9B8u; return; } goto L_8C04E9B8; } }
L_8C04E9C2:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E9C6u;
}

void fn_8C04E9C6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04E9C6u: goto L_8C04E9C6;
        case 0x8C04E9D4u: goto L_8C04E9D4;
        case 0x8C04E9DEu: goto L_8C04E9DE;
        default: sh4_interp_step(ctx); return;
    }
L_8C04E9C6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[8] = ctx->r[5];
    ctx->r[1] = 0x8C044594u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04E9D4u; ctx->r[9] = ctx->r[6]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04E9D4:
    ctx->fpul = ctx->r[8];
    ctx->fr[0] = sh4_u2f(ctx->fpul);
    ctx->fr[1] = sh4_u2f(ctx->fpul);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[0] += 0x20u;
    ctx->insn_count += 5u;
L_8C04E9DE:
    sh4_op_fmov_store_dec(ctx, 0, 0);
    sh4_op_fmov_store_dec(ctx, 0, 0);
    sh4_op_fmov_store_dec(ctx, 0, 0);
    sh4_op_fmov_store_dec(ctx, 0, 0);
    ctx->r[9] -= 1u; sh4_set_t(ctx, ctx->r[9] == 0u);
    dc_sq_pref(ctx, ctx->r[0]);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[0] += 0x40u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04E9DEu; return; } goto L_8C04E9DE; } }
L_8C04E9EE:
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04E9F8u;
}

void fn_8C04EA4C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04EA4Cu: goto L_8C04EA4C;
        case 0x8C04EA58u: goto L_8C04EA58;
        default: sh4_interp_step(ctx); return;
    }
L_8C04EA4C:
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04EA4Cu; return; } goto L_8C04EA4C; } }
L_8C04EA54:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04EA58:
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    sh4_w16(ctx, ctx->r[4], (uint16_t)ctx->r[5]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x2u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04EA58u; return; } goto L_8C04EA58; } }
L_8C04EA60:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04EA64u;
}

void fn_8C04EA70(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04EA70u: goto L_8C04EA70;
        case 0x8C04EA84u: goto L_8C04EA84;
        case 0x8C04EA98u: goto L_8C04EA98;
        case 0x8C04EAB2u: goto L_8C04EAB2;
        case 0x8C04EB34u: goto L_8C04EB34;
        case 0x8C04EB3Cu: goto L_8C04EB3C;
        case 0x8C04EB40u: goto L_8C04EB40;
        case 0x8C04EB4Au: goto L_8C04EB4A;
        case 0x8C04EB52u: goto L_8C04EB52;
        case 0x8C04EB56u: goto L_8C04EB56;
        case 0x8C04EB60u: goto L_8C04EB60;
        case 0x8C04EB68u: goto L_8C04EB68;
        case 0x8C04EB6Cu: goto L_8C04EB6C;
        case 0x8C04EB76u: goto L_8C04EB76;
        case 0x8C04EB7Eu: goto L_8C04EB7E;
        case 0x8C04EB82u: goto L_8C04EB82;
        case 0x8C04EB8Au: goto L_8C04EB8A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04EA70:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[2] = 0x8C0CF44Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EABA; }
    ctx->pr = 0x8C04EA84u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04ECF4u; return;
L_8C04EA84:
    ctx->r[14] = 0x00000000u;
    ctx->r[4] = 0xA0600004u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] = 0x00000001u;
    ctx->r[2] = 0x8C045358u;
    ctx->r[6] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04EA98u; ctx->r[5] += 0xcu; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C04EA98:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[15] += 0x8u; if (_c) { goto L_8C04EABA; } }
L_8C04EAA0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] = 0x00000001u;
    ctx->r[3] = 0x8C045358u;
    ctx->r[6] = ctx->r[7];
    ctx->r[4] = 0xA0600000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04EAB2u; ctx->r[5] += 0x8u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C04EAB2:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] += 0x8u; if (_c) { goto L_8C04EABE; } }
L_8C04EABA:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04EB90;
L_8C04EABE:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0xFFFFFFFFu; if (_c) { goto L_8C04EB22; } }
L_8C04EAC8:
    ctx->r[2] = 0x8C0CF458u;
    ctx->r[4] = 0x8C0CF450u;
    sh4_w32(ctx, ctx->r[2], ctx->r[14]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    ctx->r[0] &= 0xC0u;
    ctx->r[7] = ctx->r[0];
    ctx->r[5] = ctx->r[7] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000002u; if (_c) { goto L_8C04EAE2; } }
L_8C04EADC:
    ctx->r[1] = 0x00000001u;
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 3u; goto L_8C04EAEE;
L_8C04EAE2:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EAEC; }
    sh4_w32(ctx, ctx->r[4], ctx->r[6]);
    ctx->insn_count += 2u; goto L_8C04EAEE;
L_8C04EAEC:
    sh4_w32(ctx, ctx->r[4], ctx->r[14]);
    ctx->insn_count += 1u;
L_8C04EAEE:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    ctx->r[5] = 0x8C0CF454u;
    ctx->r[0] &= 0x0Fu;
    ctx->r[7] = ctx->r[0];
    ctx->r[4] = ctx->r[7] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EB00; }
    ctx->r[2] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04EB1C;
L_8C04EB00:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EB0A; }
    sh4_w32(ctx, ctx->r[5], ctx->r[6]);
    ctx->insn_count += 2u; goto L_8C04EB22;
L_8C04EB0A:
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EB14; }
    ctx->r[3] = 0x00000003u;
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C04EB22;
L_8C04EB14:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xdu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EB20; }
    ctx->r[2] = 0x00000004u;
    ctx->insn_count += 1u;
L_8C04EB1C:
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->insn_count += 2u; goto L_8C04EB22;
L_8C04EB20:
    sh4_w32(ctx, ctx->r[5], ctx->r[14]);
    ctx->insn_count += 1u;
L_8C04EB22:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x12u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EB2E; }
    ctx->r[2] = 0x8C0CF45Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[14]);
    ctx->insn_count += 2u;
L_8C04EB2E:
    ctx->r[13] = 0xA1000400u;
    ctx->pr = 0x8C04EB34u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 3u; ctx->pc = 0x8C04ED58u; return;
L_8C04EB34:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EB44; }
    ctx->pr = 0x8C04EB3Cu;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04EDD2u; return;
L_8C04EB3C:
    ctx->pr = 0x8C04EB40u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04EE28u; return;
L_8C04EB40:
    ctx->r[3] = 0x8C0CF460u;
    sh4_w32(ctx, ctx->r[3], ctx->r[14]);
    ctx->insn_count += 2u;
L_8C04EB44:
    ctx->r[13] = 0xA1000800u;
    ctx->pr = 0x8C04EB4Au;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 3u; ctx->pc = 0x8C04ED58u; return;
L_8C04EB4A:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EB5A; }
    ctx->pr = 0x8C04EB52u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04EDD2u; return;
L_8C04EB52:
    ctx->pr = 0x8C04EB56u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04EE28u; return;
L_8C04EB56:
    ctx->r[2] = 0x8C0CF464u;
    sh4_w32(ctx, ctx->r[2], ctx->r[14]);
    ctx->insn_count += 2u;
L_8C04EB5A:
    ctx->r[13] = 0xA1001400u;
    ctx->pr = 0x8C04EB60u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 3u; ctx->pc = 0x8C04ED58u; return;
L_8C04EB60:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EB70; }
    ctx->pr = 0x8C04EB68u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04EDD2u; return;
L_8C04EB68:
    ctx->pr = 0x8C04EB6Cu;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04EE28u; return;
L_8C04EB6C:
    ctx->r[3] = 0x8C0CF468u;
    sh4_w32(ctx, ctx->r[3], ctx->r[14]);
    ctx->insn_count += 2u;
L_8C04EB70:
    ctx->r[13] = 0xA1001800u;
    ctx->pr = 0x8C04EB76u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 3u; ctx->pc = 0x8C04ED58u; return;
L_8C04EB76:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EB86; }
    ctx->pr = 0x8C04EB7Eu;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04EDD2u; return;
L_8C04EB7E:
    ctx->pr = 0x8C04EB82u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04EE28u; return;
L_8C04EB82:
    ctx->r[2] = 0x8C0CF46Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[14]);
    ctx->insn_count += 2u;
L_8C04EB86:
    ctx->pr = 0x8C04EB8Au;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04ECF4u; return;
L_8C04EB8A:
    ctx->r[1] = 0x8C0CF44Cu;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    ctx->insn_count += 3u;
L_8C04EB90:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04EB9Au;
}

void fn_8C04EB9A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04EB9Au: goto L_8C04EB9A;
        case 0x8C04EBB8u: goto L_8C04EBB8;
        case 0x8C04EBBEu: goto L_8C04EBBE;
        case 0x8C04EBCCu: goto L_8C04EBCC;
        case 0x8C04EBD2u: goto L_8C04EBD2;
        case 0x8C04EBE0u: goto L_8C04EBE0;
        case 0x8C04EBE6u: goto L_8C04EBE6;
        case 0x8C04EBF4u: goto L_8C04EBF4;
        case 0x8C04EBFAu: goto L_8C04EBFA;
        case 0x8C04EBFEu: goto L_8C04EBFE;
        default: sh4_interp_step(ctx); return;
    }
L_8C04EB9A:
    ctx->r[3] = 0x8C0CF44Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04EBAA; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04EBAA:
    ctx->r[3] = 0x8C0CF460u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EBBE; }
    ctx->r[4] = 0xA1000400u;
    ctx->pr = 0x8C04EBB8u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04EDD2u; return;
L_8C04EBB8:
    ctx->r[4] = 0xA1000400u;
    ctx->pr = 0x8C04EBBEu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04EE28u; return;
L_8C04EBBE:
    ctx->r[2] = 0x8C0CF464u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EBD2; }
    ctx->r[4] = 0xA1000800u;
    ctx->pr = 0x8C04EBCCu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04EDD2u; return;
L_8C04EBCC:
    ctx->r[4] = 0xA1000800u;
    ctx->pr = 0x8C04EBD2u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04EE28u; return;
L_8C04EBD2:
    ctx->r[2] = 0x8C0CF468u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EBE6; }
    ctx->r[4] = 0xA1001400u;
    ctx->pr = 0x8C04EBE0u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04EDD2u; return;
L_8C04EBE0:
    ctx->r[4] = 0xA1001400u;
    ctx->pr = 0x8C04EBE6u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04EE28u; return;
L_8C04EBE6:
    ctx->r[2] = 0x8C0CF46Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EBFA; }
    ctx->r[4] = 0xA1001800u;
    ctx->pr = 0x8C04EBF4u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04EDD2u; return;
L_8C04EBF4:
    ctx->r[4] = 0xA1001800u;
    ctx->pr = 0x8C04EBFAu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04EE28u; return;
L_8C04EBFA:
    ctx->pr = 0x8C04EBFEu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04ECF4u; return;
L_8C04EBFE:
    ctx->r[2] = 0x8C0CF450u;
    ctx->r[4] = 0x00000000u;
    ctx->r[1] = 0x8C0CF454u;
    ctx->r[5] = 0xFFFFFFFEu;
    ctx->r[3] = 0x8C0CF44Cu;
    ctx->r[0] = ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    sh4_w32(ctx, ctx->r[1], ctx->r[5]);
    ctx->r[2] = 0x8C0CF45Cu;
    ctx->r[1] = 0x8C0CF460u;
    ctx->r[3] = 0x8C0CF458u;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    sh4_w32(ctx, ctx->r[1], ctx->r[4]);
    ctx->r[2] = 0x8C0CF468u;
    ctx->r[1] = 0x8C0CF46Cu;
    ctx->r[3] = 0x8C0CF464u;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    sh4_w32(ctx, ctx->r[1], ctx->r[4]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 24u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04EC2Eu;
}

void fn_8C04ECF4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04ECF4:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[6] = 0xA05F6908u;
    ctx->r[0] = ctx->r[5];
    ctx->r[3] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[2] = 0x08000000u;
    ctx->r[0] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[4] |= ctx->r[2];
    ctx->r[0] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[6], ctx->r[4]);
    sh4_set_sr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 26u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04ED28u;
}

void fn_8C04ED58(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04ED58u: goto L_8C04ED58;
        case 0x8C04ED64u: goto L_8C04ED64;
        case 0x8C04ED78u: goto L_8C04ED78;
        case 0x8C04EDB4u: goto L_8C04EDB4;
        default: sh4_interp_step(ctx); return;
    }
L_8C04ED58:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->pr = 0x8C04ED64u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 6u; ctx->pc = 0x8C04ECF4u; return;
L_8C04ED64:
    ctx->r[3] = 0x00000001u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = ctx->r[3];
    ctx->r[2] = 0x8C045358u;
    ctx->r[6] = 0x00000004u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04ED78u; ctx->r[5] += 0x8u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C04ED78:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[15] += 0x8u; if (_c) { goto L_8C04EDC8; } }
L_8C04ED80:
    ctx->r[0] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[4];
    ctx->r[3] = 0xA05F6908u;
    ctx->r[2] = ctx->sr;
    ctx->r[0] &= 0x0Fu;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] <<= 2;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x08000000u;
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[0]) == 0u);
    ctx->insn_count += 24u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04EDB8; }
    ctx->pr = 0x8C04EDB4u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04ECF4u; return;
L_8C04EDB4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04EDC8;
L_8C04EDB8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x53504147u;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04EDC8; }
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04EDC8:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04EDD2u;
}

void fn_8C04EDD2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04EDD2u: goto L_8C04EDD2;
        case 0x8C04EE06u: goto L_8C04EE06;
        default: sh4_interp_step(ctx); return;
    }
L_8C04EDD2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[0] >>= 2;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x00000001u;
    ctx->r[3] = 0x8C045714u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = ctx->r[2];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[6] = 0x00000004u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = ctx->r[15];
    ctx->r[5] += 0x14u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04EE06u; ctx->r[4] += 0x8u; ctx->insn_count += 26u; ctx->pc = _tgt; return; }
L_8C04EE06:
    ctx->r[15] += 0x8u;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->r[0] = ctx->sr & SH4_SR_T;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 17u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04EE28u;
}

void fn_8C04EE28(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04EE28u: goto L_8C04EE28;
        case 0x8C04EE66u: goto L_8C04EE66;
        default: sh4_interp_step(ctx); return;
    }
L_8C04EE28:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0x0000FF00u;
    ctx->r[2] = ctx->r[4];
    ctx->r[1] = 0x5A00A500u;
    ctx->r[0] >>= 2;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[0] >>= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[2] <<= 8;
    ctx->r[0] &= 0x0Fu;
    ctx->r[2] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = 0x8C045714u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = ctx->r[3];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[6] = 0x00000004u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = ctx->r[15];
    ctx->r[5] += 0x18u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04EE66u; ctx->r[4] += 0x8u; ctx->insn_count += 31u; ctx->pc = _tgt; return; }
L_8C04EE66:
    ctx->r[15] += 0x8u;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->r[0] = ctx->sr & SH4_SR_T;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 17u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04EE88u;
}

void fn_8C04EEA8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04EEA8u: goto L_8C04EEA8;
        case 0x8C04EED6u: goto L_8C04EED6;
        case 0x8C04EEEEu: goto L_8C04EEEE;
        default: sh4_interp_step(ctx); return;
    }
L_8C04EEA8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = 0x00000001u;
    ctx->r[4] = 0xA0702C00u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] = ctx->r[14];
    ctx->r[2] = 0x8C045358u;
    ctx->r[6] = 0x00000004u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04EED6u; ctx->r[5] += 0x8u; ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C04EED6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = 0x00000004u;
    ctx->r[5] = 0xA0702C00u;
    ctx->r[7] = ctx->r[14];
    ctx->r[3] |= ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = 0x8C045714u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04EEEEu; ctx->r[4] += 0x10u; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C04EEEE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04EF0Au;
}

void fn_8C04EF18(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04EF18u: goto L_8C04EF18;
        case 0x8C04EF4Au: goto L_8C04EF4A;
        case 0x8C04EF64u: goto L_8C04EF64;
        default: sh4_interp_step(ctx); return;
    }
L_8C04EF18:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[0] >>= 2;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = 0x00000001u;
    ctx->r[4] = 0xA0702C00u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] = ctx->r[14];
    ctx->r[2] = 0x8C045358u;
    ctx->r[6] = 0x00000004u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04EF4Au; ctx->r[5] += 0x8u; ctx->insn_count += 25u; ctx->pc = _tgt; return; }
L_8C04EF4A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0xFFFFFFFEu;
    ctx->r[5] = 0xA0702C00u;
    ctx->r[6] = 0x00000004u;
    ctx->r[2] &= ctx->r[3];
    ctx->r[7] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[2] = 0x8C045714u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04EF64u; ctx->r[4] += 0x10u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C04EF64:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04EF80u;
}

void fn_8C04EF90(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04EF90u: goto L_8C04EF90;
        case 0x8C04EFDCu: goto L_8C04EFDC;
        case 0x8C04EFE8u: goto L_8C04EFE8;
        case 0x8C04EFF6u: goto L_8C04EFF6;
        case 0x8C04F00Au: goto L_8C04F00A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04EF90:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0x8C1226B8u;
    ctx->r[13] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[13]; if (_c) { goto L_8C04EFB0; } }
L_8C04EFAA:
    ctx->r[12] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04EFFE;
L_8C04EFB0:
    sh4_w32(ctx, ctx->r[5] + 16u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 32u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x8C112DE4u;
    sh4_w32(ctx, ctx->r[2] + 36u, ctx->r[13]);
    ctx->r[2] = 0x8C061518u;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[11] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = ctx->r[11];
    ctx->r[6] <<= 2;
    ctx->r[6] <<= 2;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04EFDCu; ctx->r[5] = 0x00000000u; ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C04EFDC:
    ctx->r[3] = 0x00000000u;
    ctx->r[6] = 0x8C0CF470u;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[11]);
    ctx->r[5] = ctx->r[13];
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[13]; if (_c) { goto L_8C04EFFE; } }
L_8C04EFE8:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[6];
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 16u);
    ctx->r[1] += ctx->r[4];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04EFF6u; ctx->r[0] = 0x00000020u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04EFF6:
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[11]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04EFE8u; return; } goto L_8C04EFE8; } }
L_8C04EFFE:
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F00A; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C04EF90u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F00Au; ctx->r[5] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F00A:
    ctx->r[0] = ctx->r[12];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F01Au;
}

void fn_8C04F03C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F03Cu: goto L_8C04F03C;
        case 0x8C04F08Cu: goto L_8C04F08C;
        case 0x8C04F0ACu: goto L_8C04F0AC;
        case 0x8C04F0D0u: goto L_8C04F0D0;
        case 0x8C04F0F0u: goto L_8C04F0F0;
        case 0x8C04F112u: goto L_8C04F112;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F03C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[12] = 0x00000000u;
    ctx->r[13] = ctx->r[12];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[10] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 25u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F074; }
    ctx->r[13] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04F0F4;
L_8C04F074:
    ctx->r[14] = ctx->r[10];
    ctx->r[14] += 0x8u;
    ctx->r[11] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]); if (_c) { goto L_8C04F0F4; } }
L_8C04F082:
    ctx->r[3] = 0x8C051A74u;
    ctx->r[5] = ctx->r[15];
    ctx->r[0] = 0x00000098u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F08Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[10]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04F08C:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F098; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F09E; }
L_8C04F098:
    ctx->r[13] = 0x0B000003u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04F0F4;
L_8C04F09E:
    ctx->r[2] = 0x00000001u;
    sh4_set_t(ctx, (int32_t)ctx->r[11] > 0);
    ctx->r[10] = ctx->r[12];
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[9] = ctx->r[12]; if (_c) { goto L_8C04F0EA; } }
L_8C04F0AA:
    ctx->r[8] = 0x8C04F308u;
    ctx->insn_count += 1u;
L_8C04F0AC:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[4] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[4]);
    ctx->r[4] += 0xffffffffu;
    ctx->r[4] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    sh4_set_t(ctx, ctx->r[2] == ctx->r[11]);
    ctx->r[4] += ctx->r[3];
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F0C6; }
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[12]);
    ctx->insn_count += 1u;
L_8C04F0C6:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F0E4; }
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C04F0D0u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04F0D0:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F0F4; }
    ctx->r[10] += 0x1u;
    ctx->r[0] = ctx->r[10];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F0EA; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, ctx->r[10] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F0EA; }
L_8C04F0E4:
    ctx->r[9] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[9] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04F0ACu; return; } goto L_8C04F0AC; }
L_8C04F0EA:
    ctx->r[2] = 0x8C04F14Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F0F0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04F0F0:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
L_8C04F0F4:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F112; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04F03Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F112u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F112:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F128u;
}

void fn_8C04F14C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F14Cu: goto L_8C04F14C;
        case 0x8C04F186u: goto L_8C04F186;
        case 0x8C04F19Cu: goto L_8C04F19C;
        case 0x8C04F1B6u: goto L_8C04F1B6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F14C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C04F1AA; } }
L_8C04F15E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F16A; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C04F16A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] = 0x8C04F1C0u;
    ctx->r[3] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->r[6] <<= 2;
    ctx->r[3] = 0x8C050434u;
    ctx->r[6] <<= 2;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F186u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 48u); ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C04F186:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[15] += 0x4u; if (_c) { goto L_8C04F1AA; } }
L_8C04F18E:
    ctx->r[0] = 0x000000A0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x8C050048u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F19Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 48u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04F19C:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F1AA; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 40u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[2] + 40u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C04F1AA:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F1B6; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04F14Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F1B6u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F1B6:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[13];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F1C0u;
}

void fn_8C04F1C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F1C0u: goto L_8C04F1C0;
        case 0x8C04F1F0u: goto L_8C04F1F0;
        case 0x8C04F1F6u: goto L_8C04F1F6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F1C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = 0x8C1226B8u;
    ctx->r[5] = 0x00000001u;
    ctx->r[0] = 0x00000098u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 44u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[2] + 44u, ctx->r[3]);
    ctx->r[3] = 0x8C051B60u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F1F0u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]); ctx->insn_count += 24u; ctx->pc = _tgt; return; }
L_8C04F1F0:
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 3u; goto L_8C04F206;
L_8C04F1F6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[4];
    ctx->r[2] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[2] <<= 2;
    ctx->r[4] += 0x1u;
    ctx->r[2] += ctx->r[3];
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    ctx->insn_count += 8u;
L_8C04F206:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04F1F6u; return; } goto L_8C04F1F6; }
    ctx->r[2] = ctx->sr;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 17u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F230u;
}

void fn_8C04F254(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F254u: goto L_8C04F254;
        case 0x8C04F29Cu: goto L_8C04F29C;
        case 0x8C04F2A0u: goto L_8C04F2A0;
        case 0x8C04F2B6u: goto L_8C04F2B6;
        case 0x8C04F2D8u: goto L_8C04F2D8;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F254:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = 0x8C1226B8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 19u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F280; }
    ctx->r[13] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04F2BA;
L_8C04F280:
    ctx->r[3] = 0x8C112DE8u;
    ctx->r[13] = 0x00000000u;
    ctx->r[12] = 0x00000200u;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = ctx->r[12];
    ctx->r[5] = 0x000000FFu;
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = 0x8C061518u;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[13]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F29Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u); ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C04F29C:
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C04F2AA;
L_8C04F2A0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[3] += ctx->r[4];
    ctx->r[4] += 0x10u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[13]);
    ctx->insn_count += 5u;
L_8C04F2AA:
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[12]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04F2A0u; return; } goto L_8C04F2A0; }
    ctx->r[3] = 0x8C04F5B0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F2B6u; ctx->r[4] += 0x30u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F2B6:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 2u;
L_8C04F2BA:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F2D8; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04F254u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F2D8u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F2D8:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F2E6u;
}

void fn_8C04F308(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F308u: goto L_8C04F308;
        case 0x8C04F348u: goto L_8C04F348;
        case 0x8C04F362u: goto L_8C04F362;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F308:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[2] = 0x00000020u;
    ctx->r[3] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C04F326; } }
L_8C04F320:
    ctx->r[14] = 0x0A000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04F356;
L_8C04F326:
    ctx->r[12] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = 0x0000000Eu;
    ctx->r[12] += 0x1u;
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[12]);
    ctx->r[12] += 0xffffffffu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[12] <<= 2;
    ctx->r[12] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 8u);
    ctx->r[12] += ctx->r[3];
    ctx->r[3] = 0x8C061458u;
    ctx->r[4] = ctx->r[12];
    sh4_w8(ctx, ctx->r[12], (uint8_t)ctx->r[2]);
    ctx->r[5] += 0xcu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F348u; ctx->r[4] += 0x2u; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C04F348:
    ctx->r[1] = 0x8C1226B8u;
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[13], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 24u);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[2]);
    ctx->insn_count += 7u;
L_8C04F356:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F362; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C04F308u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F362u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F362:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F36Eu;
}

void fn_8C04F384(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F384u: goto L_8C04F384;
        case 0x8C04F3B8u: goto L_8C04F3B8;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F384:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 16u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F3B8; }
    ctx->r[1] = 0x8C1226B4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F3B8; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F3B8; }
    ctx->r[1] = 0x8C04F03Cu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04F3B8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04F3B8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F3D2u;
}

void fn_8C04F3E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F3E0u: goto L_8C04F3E0;
        case 0x8C04F44Eu: goto L_8C04F44E;
        case 0x8C04F454u: goto L_8C04F454;
        case 0x8C04F47Au: goto L_8C04F47A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F3E0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[6] = 0x00000000u;
    ctx->r[13] = ctx->r[6];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 21u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F410; }
    ctx->r[13] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04F45C;
L_8C04F410:
    ctx->r[14] = ctx->r[5];
    ctx->r[14] += 0x8u;
    ctx->r[2] = 0x00000200u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, ctx->r[7] == ctx->r[2]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 12u); if (_c) { goto L_8C04F424; } }
L_8C04F41E:
    ctx->r[13] = 0x0A000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04F45C;
L_8C04F424:
    ctx->r[12] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[12] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[12]);
    ctx->r[12] += 0xffffffffu;
    ctx->r[12] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[12] <<= 2;
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    sh4_set_t(ctx, ctx->r[2] == ctx->r[5]);
    ctx->r[12] += ctx->r[3];
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[2] = 0x00000001u; if (_c) { goto L_8C04F440; } }
L_8C04F43E:
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[6]);
    ctx->insn_count += 1u;
L_8C04F440:
    ctx->r[3] = 0x8C0618E8u;
    ctx->r[1] = ctx->r[12];
    sh4_w32(ctx, ctx->r[12], ctx->r[2]);
    ctx->r[2] = ctx->r[4];
    ctx->r[1] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F44Eu; ctx->r[0] = 0x00000014u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04F44E:
    ctx->r[2] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F454u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04F454:
    sh4_w32(ctx, ctx->r[12] + 4u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C04F45C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F47A; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C04F3E0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F47Au; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F47A:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F488u;
}

void fn_8C04F4A8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F4A8u: goto L_8C04F4A8;
        case 0x8C04F4F0u: goto L_8C04F4F0;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F4A8:
    ctx->r[3] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[6] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[4]; if (_c) { goto L_8C04F4BE; } }
L_8C04F4B8:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F4C4; }
L_8C04F4BE:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04F4E4;
L_8C04F4C4:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F4CE; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F4D4; }
L_8C04F4CE:
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04F4E4;
L_8C04F4D4:
    ctx->r[2] = 0x4B4C424Du;
    ctx->r[4] = sh4_r32(ctx, ctx->r[5]);
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F4E4; }
    ctx->r[1] = 0x6B6C626Du;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F4E4; }
    ctx->r[14] = 0x07000102u;
    ctx->insn_count += 1u;
L_8C04F4E4:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F4F0; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F4F0u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F4F0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F4F8u;
}

void fn_8C04F518(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F518u: goto L_8C04F518;
        case 0x8C04F53Eu: goto L_8C04F53E;
        case 0x8C04F566u: goto L_8C04F566;
        case 0x8C04F578u: goto L_8C04F578;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F518:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[13] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F53Eu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C04F53E:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F56C; }
    ctx->r[4] = 0x8C1226B8u;
    ctx->r[0] = 0x0000006Cu;
    ctx->r[14] = ctx->r[13];
    ctx->r[7] = 0x8C04F9FCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->r[0] = 0x00000060u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C051558u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 32u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F566u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u); ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C04F566:
    ctx->r[15] += 0x4u;
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
L_8C04F56C:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F578; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04F518u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F578u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F578:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F596u;
}

void recomp_sdLibInit_8C04F5B0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F5B0u: goto L_8C04F5B0;
        case 0x8C04F5ECu: goto L_8C04F5EC;
        case 0x8C04F60Au: goto L_8C04F60A;
        case 0x8C04F618u: goto L_8C04F618;
        case 0x8C04F644u: goto L_8C04F644;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F5B0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C1226B8u;
    ctx->r[13] = ctx->r[4];
    ctx->r[0] = 0x0000004Cu;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[12] = 0x00000000u;
    ctx->r[14] = ctx->r[12];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 24u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F5E6; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04F626;
L_8C04F5E6:
    ctx->r[5] = 0x4B4C424Du;
    ctx->r[7] = 0x00000040u;
    ctx->r[6] = ctx->r[12];
    ctx->insn_count += 3u;
L_8C04F5EC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F600; }
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[7]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x40u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04F5ECu; return; } goto L_8C04F5EC; } }
L_8C04F5FA:
    ctx->r[14] = 0x07000101u;
    sh4_w32(ctx, ctx->r[13], ctx->r[12]);
    ctx->insn_count += 3u; goto L_8C04F626;
L_8C04F600:
    ctx->r[3] = 0x8C0505E4u;
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    sh4_w32(ctx, ctx->r[13], ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F60Au; ctx->r[5] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04F60A:
    ctx->r[7] = 0x00000000u;
    ctx->r[2] = 0x8C050434u;
    ctx->r[5] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[6] = ctx->r[7];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F618u; ctx->r[4] = sh4_r32(ctx, ctx->r[13]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04F618:
    ctx->r[15] += 0x4u;
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[0] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->insn_count += 7u;
L_8C04F626:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F644; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04F5B0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F644u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F644:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F652u;
}

void recomp_sdDrvInit2_8C04F674(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F674u: goto L_8C04F674;
        case 0x8C04F6A4u: goto L_8C04F6A4;
        case 0x8C04F6B4u: goto L_8C04F6B4;
        case 0x8C04F6D4u: goto L_8C04F6D4;
        case 0x8C04F6FCu: goto L_8C04F6FC;
        case 0x8C04F702u: goto L_8C04F702;
        case 0x8C04F746u: goto L_8C04F746;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F674:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[9] = ctx->r[4];
    ctx->r[13] = ctx->r[4];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F6A4u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 24u; ctx->pc = _tgt; return; }
L_8C04F6A4:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F728; }
    ctx->r[3] = 0x8C050244u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F6B4u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04F6B4:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F728; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[10] = 0x8C1226B8u;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000000u; if (_c) { goto L_8C04F6CC; } }
L_8C04F6C4:
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F6F2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04F70C;
L_8C04F6CC:
    ctx->r[7] = 0x00000200u;
    ctx->r[12] = 0x00000001u;
    ctx->r[6] = ctx->r[5];
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 4u;
L_8C04F6D4:
    ctx->r[3] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[0] = 0x00000078u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += ctx->r[4];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[13]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F6E6; }
    ctx->r[6] = ctx->r[12];
    ctx->insn_count += 2u; goto L_8C04F6EC;
L_8C04F6E6:
    ctx->r[4] += 0x8u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04F6D4u; return; } goto L_8C04F6D4; }
L_8C04F6EC:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F70C; }
L_8C04F6F2:
    ctx->r[11] = 0x00007530u;
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->r[8] = 0x8C044D48u;
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[5]; if (_c) { goto L_8C04F70C; } }
L_8C04F6FC:
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C04F702u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04F702:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F70C; }
    ctx->r[12] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[12] > (int32_t)ctx->r[11]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04F6FCu; return; } goto L_8C04F6FC; }
L_8C04F70C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[9]);
    ctx->r[2] = 0x4B4C424Du;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F726; }
    ctx->r[0] = 0x6B6C626Du;
    sh4_w32(ctx, ctx->r[9], ctx->r[0]);
    ctx->r[0] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    /* nop */
    ctx->insn_count += 9u; goto L_8C04F728;
L_8C04F726:
    ctx->r[14] = 0x07000102u;
    ctx->insn_count += 1u;
L_8C04F728:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F746; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04F674u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F746u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F746:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F75Cu;
}

void recomp_sdDrvExit_8C04F788(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F788u: goto L_8C04F788;
        case 0x8C04F7CAu: goto L_8C04F7CA;
        case 0x8C04F7F2u: goto L_8C04F7F2;
        case 0x8C04F816u: goto L_8C04F816;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F788:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[4] = 0x00000000u;
    ctx->r[12] = ctx->r[4];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[10] = 0x8C1226B8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[10]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 25u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F7C0; }
    ctx->r[12] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04F7F8;
L_8C04F7C0:
    ctx->r[11] = 0x4B4C424Du;
    ctx->r[9] = 0x00001000u;
    ctx->r[8] = 0x8C04F674u;
    ctx->r[13] = ctx->r[4];
    ctx->insn_count += 5u; goto L_8C04F7F4;
L_8C04F7CA:
    ctx->r[4] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[14] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[14] += ctx->r[13];
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[11]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F7F2; }
    ctx->r[0] = 0x00000464u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F7F2; }
    ctx->r[0] = 0x00000438u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, ctx->r[14] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F7F2; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 48u);
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F7F2; }
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C04F7F2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04F7F2:
    ctx->r[13] += 0x40u;
    ctx->insn_count += 1u;
L_8C04F7F4:
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[9]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04F7CAu; return; } goto L_8C04F7CA; }
L_8C04F7F8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F816; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04F788u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F816u; ctx->r[5] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F816:
    ctx->r[0] = ctx->r[12];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F82Cu;
}

void fn_8C04F84C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F84Cu: goto L_8C04F84C;
        case 0x8C04F87Au: goto L_8C04F87A;
        case 0x8C04F8C4u: goto L_8C04F8C4;
        case 0x8C04F8D2u: goto L_8C04F8D2;
        case 0x8C04F8D8u: goto L_8C04F8D8;
        case 0x8C04F8DEu: goto L_8C04F8DE;
        case 0x8C04F8ECu: goto L_8C04F8EC;
        case 0x8C04F8F8u: goto L_8C04F8F8;
        case 0x8C04F9BCu: goto L_8C04F9BC;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F84C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[9] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F87Au; ctx->r[4] = ctx->r[9]; ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C04F87A:
    ctx->r[11] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F884; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04F9B0;
L_8C04F884:
    ctx->r[12] = 0x8C1226B8u;
    ctx->r[0] = 0x00000058u;
    ctx->r[14] = ctx->r[9];
    ctx->r[13] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_set_t(ctx, (ctx->r[0] & 0x1Fu) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F89A; }
    ctx->r[11] = 0x03000002u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04F9B0;
L_8C04F89A:
    ctx->r[10] = 0x8C1226BCu;
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = 0x8C04F9FCu;
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[10], ctx->r[3]);
    ctx->r[3] = 0x00000001u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000068u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] = 0xA0800000u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[5] += ctx->r[1];
    ctx->r[1] = 0x8C04500Cu;
    ctx->r[7] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 28u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04F8C4u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]); ctx->insn_count += 21u; ctx->pc = _tgt; return; }
L_8C04F8C4:
    ctx->r[15] += 0x14u;
    ctx->r[3] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[10], ctx->r[0]); if (_c) { goto L_8C04F8D2; } }
L_8C04F8CE:
    ctx->pr = 0x8C04F8D2u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04F9E2u; return;
L_8C04F8D2:
    ctx->r[2] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04F8D8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04F8D8:
    ctx->r[3] = 0x8C045B8Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F8DEu; ctx->r[4] = ctx->r[0]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04F8DE:
    ctx->r[3] = 0x8C04522Cu;
    ctx->r[5] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 44u, ctx->r[0]);
    ctx->r[0] = 0x00000068u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F8ECu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04F8EC:
    ctx->r[2] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[10], ctx->r[0]); if (_c) { goto L_8C04F8F8; } }
L_8C04F8F4:
    ctx->pr = 0x8C04F8F8u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04F9E2u; return;
L_8C04F8F8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[0] = 0x0000006Cu;
    ctx->r[4] = 0x8C112DF0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[9]);
    ctx->r[0] = 0x00000060u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[2] = 0xA0800000u;
    ctx->r[3] += ctx->r[13];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[1] += ctx->r[2];
    ctx->r[3] += ctx->r[13];
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[13];
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[13];
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 44u);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[13];
    sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[13];
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = 0x000000FFu;
    ctx->r[3] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 59u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04F9A4; }
    ctx->r[3] &= ctx->r[1];
    ctx->insn_count += 2u; goto L_8C04F9AE;
L_8C04F9A4:
    ctx->r[3] = ~ctx->r[3];
    ctx->r[3] += 0x1u;
    ctx->r[3] &= ctx->r[1];
    ctx->r[3] = ~ctx->r[3];
    ctx->r[3] += 0x1u;
    ctx->insn_count += 5u;
L_8C04F9AE:
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->insn_count += 1u;
L_8C04F9B0:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04F9BC; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04F84Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04F9BCu; ctx->r[5] = ctx->r[11]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04F9BC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[11];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 19u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F9E2u;
}

void fn_8C04F9E2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04F9E2:
    ctx->r[4] = 0x8C112DECu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x1u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4], ctx->r[3]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04F9ECu;
}

void fn_8C04F9FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04F9FCu: goto L_8C04F9FC;
        case 0x8C04FA24u: goto L_8C04FA24;
        case 0x8C04FA2Au: goto L_8C04FA2A;
        case 0x8C04FA36u: goto L_8C04FA36;
        case 0x8C04FA52u: goto L_8C04FA52;
        case 0x8C04FA62u: goto L_8C04FA62;
        case 0x8C04FA7Cu: goto L_8C04FA7C;
        case 0x8C04FA88u: goto L_8C04FA88;
        default: sh4_interp_step(ctx); return;
    }
L_8C04F9FC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 17u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FA88; }
    ctx->r[2] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04FA24u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04FA24:
    ctx->r[3] = 0x8C045B8Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FA2Au; ctx->r[4] = ctx->r[0]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04FA2A:
    ctx->r[3] = 0x8C04FAC4u;
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FA36u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04FA36:
    ctx->r[14] = 0x8C1226B8u;
    ctx->r[0] = 0x0000006Cu;
    ctx->r[3] = 0x00000000u;
    ctx->r[4] = ctx->r[15];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[0] = 0x00000064u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[2] = 0x8C04FCD8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04FA52u; ctx->r[4] += 0x8u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C04FA52:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04FA88; }
    ctx->r[3] = 0x8C04FE08u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FA62u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04FA62:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = 0x00000074u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FA74; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FA80; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04FA88;
L_8C04FA74:
    ctx->r[3] = 0x8C04F518u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FA7Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04FA7C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04FA88;
L_8C04FA80:
    ctx->r[3] = 0x8C04F84Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FA88u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04FA88:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04FAA2u;
}

void fn_8C04FAC4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04FAC4u: goto L_8C04FAC4;
        case 0x8C04FACEu: goto L_8C04FACE;
        case 0x8C04FADCu: goto L_8C04FADC;
        default: sh4_interp_step(ctx); return;
    }
L_8C04FAC4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C04FAF0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FACEu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04FACE:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FADC; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04FAC4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FADCu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04FADC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04FAE4u;
}

void fn_8C04FAF0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04FAF0u: goto L_8C04FAF0;
        case 0x8C04FAFCu: goto L_8C04FAFC;
        case 0x8C04FB14u: goto L_8C04FB14;
        case 0x8C04FB20u: goto L_8C04FB20;
        default: sh4_interp_step(ctx); return;
    }
L_8C04FAF0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FAFCu; ctx->r[13] = ctx->r[4]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04FAFC:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04FB14; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[13] + 36u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FB14; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FB14; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 36u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04FB14u; ctx->r[4] = sh4_r32(ctx, ctx->r[13] + 40u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04FB14:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FB20; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C04FAF0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04FB20u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04FB20:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04FB2Au;
}

void fn_8C04FB38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04FB38u: goto L_8C04FB38;
        case 0x8C04FB44u: goto L_8C04FB44;
        case 0x8C04FB5Cu: goto L_8C04FB5C;
        case 0x8C04FB68u: goto L_8C04FB68;
        default: sh4_interp_step(ctx); return;
    }
L_8C04FB38:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FB44u; ctx->r[13] = ctx->r[4]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04FB44:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04FB5C; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[13] + 20u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FB5C; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FB5C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 20u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04FB5Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[13] + 24u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04FB5C:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FB68; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C04FB38u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04FB68u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04FB68:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04FB72u;
}

void fn_8C04FB80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04FB80u: goto L_8C04FB80;
        case 0x8C04FBDCu: goto L_8C04FBDC;
        case 0x8C04FBECu: goto L_8C04FBEC;
        case 0x8C04FC24u: goto L_8C04FC24;
        case 0x8C04FC36u: goto L_8C04FC36;
        case 0x8C04FC78u: goto L_8C04FC78;
        case 0x8C04FC96u: goto L_8C04FC96;
        default: sh4_interp_step(ctx); return;
    }
L_8C04FB80:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[13] = 0x00000000u;
    ctx->r[12] = ctx->r[13];
    sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->r[0] >>= 2;
    ctx->r[11] = ctx->r[5];
    ctx->r[0] >>= 2;
    ctx->r[9] = ctx->r[6];
    ctx->r[0] &= 0x0Fu;
    ctx->r[10] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = 0x8C1226B8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 28u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04FBBE; }
    ctx->r[12] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04FC78;
L_8C04FBBE:
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FBC6; }
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04FBCC; }
L_8C04FBC6:
    ctx->r[12] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04FC78;
L_8C04FBCC:
    ctx->r[6] = ctx->r[11];
    ctx->r[6] <<= 2;
    ctx->r[5] = 0x000000FFu;
    ctx->r[6] <<= 2;
    ctx->r[2] = 0x8C061518u;
    ctx->r[6] <<= 2;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04FBDCu; ctx->r[4] = ctx->r[10]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04FBDC:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = 0x000000FFu;
    ctx->r[6] <<= 2;
    ctx->r[3] = 0x8C061518u;
    ctx->r[6] <<= 2;
    ctx->r[6] <<= 2;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FBECu; ctx->r[4] = ctx->r[9]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04FBEC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x0000004Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[10]);
    ctx->r[0] = 0x00000050u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[11]);
    ctx->r[0] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->r[0] = 0x00000058u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[9]);
    ctx->r[0] = 0x0000005Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x00000060u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->r[0] = 0x00000064u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->r[0] = 0x0000006Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->r[3] = 0x8C0561D8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FC24u; ctx->r[4] = 0x00000001u; ctx->insn_count += 28u; ctx->pc = _tgt; return; }
L_8C04FC24:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[11] > 0);
    ctx->r[2] = 0x8C112DF4u;
    ctx->r[3] += 0x4cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[13]; if (_c) { goto L_8C04FC6E; } }
L_8C04FC32:
    ctx->r[6] = 0x6B6C626Du;
    ctx->r[7] = 0xFFFFFFFFu;
    ctx->insn_count += 2u;
L_8C04FC36:
    ctx->r[4] = ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[4] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[2] += ctx->r[4];
    sh4_w32(ctx, ctx->r[2], ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += ctx->r[4];
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[5]);
    ctx->r[5] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[11]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += ctx->r[4];
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += ctx->r[4];
    sh4_w32(ctx, ctx->r[2] + 44u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[4] += ctx->r[2];
    ctx->insn_count += 28u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[4] + 48u, ctx->r[13]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04FC36u; return; } goto L_8C04FC36; } }
L_8C04FC6E:
    ctx->r[3] = 0x8C044D98u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FC78u; ctx->r[4] += 0x68u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04FC78:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FC96; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04FB80u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FC96u; ctx->r[5] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04FC96:
    ctx->r[0] = ctx->r[12];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04FCAAu;
}

void fn_8C04FCD8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04FCD8u: goto L_8C04FCD8;
        case 0x8C04FCFEu: goto L_8C04FCFE;
        default: sh4_interp_step(ctx); return;
    }
L_8C04FCD8:
    ctx->r[3] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C04FCEC; } }
L_8C04FCE6:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04FCF2;
L_8C04FCEC:
    ctx->r[0] = 0x00000088u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C04FCF2:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FCFE; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04FCD8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FCFEu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04FCFE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04FD06u;
}

void fn_8C04FD18(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04FD18u: goto L_8C04FD18;
        case 0x8C04FD8Au: goto L_8C04FD8A;
        case 0x8C04FD94u: goto L_8C04FD94;
        case 0x8C04FDA4u: goto L_8C04FDA4;
        case 0x8C04FDCAu: goto L_8C04FDCA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04FD18:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[13] = 0x00000000u;
    ctx->r[11] = ctx->r[13];
    ctx->r[12] = ctx->r[5];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = 0x8C1226B8u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 23u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04FD4C; }
    ctx->r[11] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04FDAC;
L_8C04FD4C:
    ctx->r[0] = 0x00000078u;
    ctx->r[1] = 0x8C112DF8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[4]);
    ctx->r[0] = 0x0000007Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = ctx->r[12];
    ctx->r[5] = 0x000000FFu;
    ctx->r[6] <<= 2;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[12]);
    ctx->r[0] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->r[0] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->r[0] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->r[0] = 0x00000078u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x8C112E00u;
    ctx->r[2] += 0x78u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[3] = 0x8C112DFCu;
    sh4_w32(ctx, ctx->r[1], ctx->r[4]);
    ctx->r[2] = 0x8C061518u;
    sh4_w32(ctx, ctx->r[3], ctx->r[12]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04FD8Au; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]); ctx->insn_count += 31u; ctx->pc = _tgt; return; }
L_8C04FD8A:
    ctx->r[6] = 0x8C0CF490u;
    sh4_set_t(ctx, (int32_t)ctx->r[12] > 0);
    ctx->r[5] = ctx->r[13];
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[13]; if (_c) { goto L_8C04FDAC; } }
L_8C04FD94:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000078u;
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[2] = ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] += ctx->r[4];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FDA4u; ctx->r[0] = 0x00000008u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04FDA4:
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[12]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x8u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04FD94u; return; } goto L_8C04FD94; } }
L_8C04FDAC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FDCA; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04FD18u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FDCAu; ctx->r[5] = ctx->r[11]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04FDCA:
    ctx->r[0] = ctx->r[11];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04FDDAu;
}

void fn_8C04FE08(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04FE08u: goto L_8C04FE08;
        case 0x8C04FECEu: goto L_8C04FECE;
        default: sh4_interp_step(ctx); return;
    }
L_8C04FE08:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[13] = 0x00000000u;
    ctx->r[14] = ctx->r[13];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[6] = 0x8C1226B8u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->insn_count += 20u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04FE36; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04FEB0;
L_8C04FE36:
    ctx->r[0] = 0x00000084u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[7]);
    ctx->r[0] = 0x00000078u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[7]);
    ctx->r[0] += 0xcu;
    ctx->r[2] <<= 2;
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[2] += ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] = 0x00000078u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[0] += 0xcu;
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] = 0x00000078u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = ctx->r[3];
    ctx->r[0] += 0xcu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] = 0x00000078u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] += 0xcu;
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x0000007Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] += 0x8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[1]);
    ctx->insn_count += 53u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04FEA6; }
    ctx->r[0] = 0x00000084u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->insn_count += 3u;
L_8C04FEA6:
    ctx->r[0] = 0x00000088u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->insn_count += 5u;
L_8C04FEB0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FECE; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04FE08u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FECEu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04FECE:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04FEDAu;
}

void fn_8C04FEF0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04FEF0u: goto L_8C04FEF0;
        case 0x8C04FF14u: goto L_8C04FF14;
        case 0x8C04FFA2u: goto L_8C04FFA2;
        default: sh4_interp_step(ctx); return;
    }
L_8C04FEF0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[0] >>= 2;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FF14u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C04FF14:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04FF84; }
    ctx->r[4] = 0x8C1226B8u;
    ctx->r[0] = 0x00000088u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[0] = 0x0000007Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FF30; }
    ctx->r[14] = 0x06000101u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04FF84;
L_8C04FF30:
    ctx->r[0] = 0x00000080u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[0] = 0x00000078u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[2] <<= 2;
    ctx->r[0] = 0x00000080u;
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] = 0x00000078u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[0] = 0x00000080u;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x0000007Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[1]);
    ctx->insn_count += 33u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04FF7A; }
    ctx->r[0] = 0x00000080u;
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C04FF7A:
    ctx->r[0] = 0x00000088u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->insn_count += 5u;
L_8C04FF84:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04FFA2; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C04FEF0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FFA2u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04FFA2:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04FFACu;
}

void fn_8C04FFC8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04FFC8u: goto L_8C04FFC8;
        case 0x8C04FFF8u: goto L_8C04FFF8;
        case 0x8C05001Cu: goto L_8C05001C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04FFC8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[13] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    sh4_set_t(ctx, ctx->r[0] == 0xfu);
    ctx->insn_count += 17u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05001C; }
    ctx->r[14] = 0x8C1226B8u;
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = 0x8C044D48u;
    ctx->r[0] = 0x00000068u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04FFF8u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04FFF8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = 0x00000070u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05001C; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05001C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x0000006Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05001C; }
    ctx->r[3] = 0x8C044CBCu;
    ctx->r[0] = 0x00000068u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05001Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05001C:
    ctx->r[2] = ctx->sr;
    ctx->r[0] = ctx->r[13];
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05003Au;
}

void fn_8C050048(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050048u: goto L_8C050048;
        case 0x8C050076u: goto L_8C050076;
        case 0x8C05007Cu: goto L_8C05007C;
        case 0x8C050082u: goto L_8C050082;
        case 0x8C050092u: goto L_8C050092;
        case 0x8C0500ACu: goto L_8C0500AC;
        case 0x8C0500CEu: goto L_8C0500CE;
        case 0x8C050108u: goto L_8C050108;
        case 0x8C050124u: goto L_8C050124;
        case 0x8C05012Eu: goto L_8C05012E;
        case 0x8C050140u: goto L_8C050140;
        case 0x8C050142u: goto L_8C050142;
        case 0x8C05014Cu: goto L_8C05014C;
        case 0x8C050150u: goto L_8C050150;
        case 0x8C05015Au: goto L_8C05015A;
        case 0x8C050172u: goto L_8C050172;
        case 0x8C050194u: goto L_8C050194;
        default: sh4_interp_step(ctx); return;
    }
L_8C050048:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[13] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[12] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C056160u;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050076u; ctx->r[4] += 0x4u; ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C050076:
    ctx->r[10] = 0x8C0561D8u;
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C05007Cu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C05007C:
    ctx->r[3] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050082u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C050082:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05016E; }
    ctx->r[2] = 0x8C050244u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x14u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050092u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C050092:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05009E; }
    ctx->r[14] = 0x06000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05016E;
L_8C05009E:
    ctx->r[3] = 0x8C1226BCu;
    ctx->r[2] = 0x00000000u;
    ctx->r[5] = 0x00000002u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0x8C0505E4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0500ACu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0500AC:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05016E; }
    ctx->r[11] = 0x8C1226B8u;
    ctx->r[1] = 0x00000074u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0500C6; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050100; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C05016E;
L_8C0500C6:
    ctx->r[3] = 0x8C04F518u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0500CEu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0500CE:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05016E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C05016E;
L_8C050100:
    ctx->r[3] = 0x8C04FEF0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050108u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050108:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05016E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = 0x0000006Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05016E; }
    ctx->r[2] = 0x8C04FE08u;
    ctx->r[5] = ctx->r[15];
    ctx->r[4] = ctx->r[15];
    ctx->r[5] += 0x10u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050124u; ctx->r[4] += 0xcu; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C050124:
    ctx->r[3] = 0x8C04F84Cu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[13]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05012Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05012E:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05016E; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 36u);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05015A; }
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C050140u; ctx->r[4] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C050140:
    ctx->r[13] = 0x8C044D48u;
    ctx->insn_count += 1u;
L_8C050142:
    ctx->r[4] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = 0x00000068u;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C05014Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05014C:
    ctx->pr = 0x8C050150u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C0501A6u; return;
L_8C050150:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C050142u; return; } goto L_8C050142; }
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C05015Au; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C05015A:
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[12];
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[12] = 0xFFFFFFFFu;
    ctx->insn_count += 10u;
L_8C05016E:
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C050172u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C050172:
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050188; }
    ctx->r[2] = ctx->sr;
    ctx->r[0] = ctx->r[12];
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 9u;
L_8C050188:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050194; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C050048u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050194u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050194:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0501A6u;
}

void fn_8C0501A6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0501A6:
    ctx->r[3] = 0x8C0562C4u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0501ACu;
}

void fn_8C0501CC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0501CCu: goto L_8C0501CC;
        case 0x8C0501F0u: goto L_8C0501F0;
        case 0x8C050228u: goto L_8C050228;
        default: sh4_interp_step(ctx); return;
    }
L_8C0501CC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[0] >>= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0501F0u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C0501F0:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05020A; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050202; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05020A;
L_8C050202:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 32u);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 4u;
L_8C05020A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050228; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C0501CCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050228u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050228:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050232u;
}

void fn_8C050244(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050244u: goto L_8C050244;
        case 0x8C050268u: goto L_8C050268;
        case 0x8C0502A0u: goto L_8C0502A0;
        default: sh4_interp_step(ctx); return;
    }
L_8C050244:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[0] >>= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050268u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C050268:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050282; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05027A; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050282;
L_8C05027A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 4u;
L_8C050282:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0502A0; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C050244u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0502A0u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0502A0:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0502AAu;
}

void fn_8C0502BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0502BCu: goto L_8C0502BC;
        case 0x8C0502E2u: goto L_8C0502E2;
        case 0x8C050326u: goto L_8C050326;
        default: sh4_interp_step(ctx); return;
    }
L_8C0502BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->r[0] >>= 2;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[0] >>= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0502E2u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C0502E2:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050308; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0502F4; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0502FA; }
L_8C0502F4:
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050308;
L_8C0502FA:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 20u);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 7u;
L_8C050308:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050326; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C0502BCu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050326u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050326:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050330u;
}

void fn_8C050344(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050344u: goto L_8C050344;
        case 0x8C050368u: goto L_8C050368;
        case 0x8C0503A0u: goto L_8C0503A0;
        default: sh4_interp_step(ctx); return;
    }
L_8C050344:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[0] >>= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050368u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C050368:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050382; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05037A; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050382;
L_8C05037A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 4u;
L_8C050382:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0503A0; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C050344u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0503A0u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0503A0:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0503AAu;
}

void fn_8C0503BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0503BCu: goto L_8C0503BC;
        case 0x8C0503E0u: goto L_8C0503E0;
        case 0x8C050418u: goto L_8C050418;
        default: sh4_interp_step(ctx); return;
    }
L_8C0503BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[0] >>= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0503E0u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C0503E0:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0503FA; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0503F2; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0503FA;
L_8C0503F2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 16u);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 4u;
L_8C0503FA:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050418; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C0503BCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050418u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050418:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050422u;
}

void recomp_sdDrvDownload_8C050434(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050434u: goto L_8C050434;
        case 0x8C05045Eu: goto L_8C05045E;
        case 0x8C050474u: goto L_8C050474;
        case 0x8C05048Cu: goto L_8C05048C;
        case 0x8C0504B0u: goto L_8C0504B0;
        default: sh4_interp_step(ctx); return;
    }
L_8C050434:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[13] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] >>= 2;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[0] >>= 2;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[7]);
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C04F4A8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05045Eu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 21u; ctx->pc = _tgt; return; }
L_8C05045E:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050492; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C050504u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050474u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C050474:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[15] += 0x4u; if (_c) { goto L_8C050492; } }
L_8C05047C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] = 0x8C0506CCu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05048Cu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C05048C:
    ctx->r[15] += 0x4u;
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
L_8C050492:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0504B0; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C050434u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0504B0u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0504B0:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0504BCu;
}

void fn_8C0504D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0504D4u: goto L_8C0504D4;
        case 0x8C0504E6u: goto L_8C0504E6;
        default: sh4_interp_step(ctx); return;
    }
L_8C0504D4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C04F4A8u;
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0504E6u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0504E6:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0504F4; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C0504F4:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0504FEu;
}

void fn_8C050504(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050504u: goto L_8C050504;
        case 0x8C05051Au: goto L_8C05051A;
        case 0x8C050528u: goto L_8C050528;
        case 0x8C05053Cu: goto L_8C05053C;
        case 0x8C050544u: goto L_8C050544;
        case 0x8C05054Eu: goto L_8C05054E;
        case 0x8C050556u: goto L_8C050556;
        case 0x8C050562u: goto L_8C050562;
        default: sh4_interp_step(ctx); return;
    }
L_8C050504:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = 0x8C04F4A8u;
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05051Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C05051A:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050556; }
    ctx->r[2] = 0x8C050244u;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050528u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050528:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050534; }
    ctx->r[13] = 0x06000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050556;
L_8C050534:
    ctx->r[3] = 0x8C050594u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05053Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05053C:
    ctx->r[3] = 0x8C0505BCu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050544u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050544:
    ctx->r[3] = 0x8C0504D4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 28u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05054Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05054E:
    ctx->r[2] = 0x8C0505E4u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050556u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050556:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050562; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C050504u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050562u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050562:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05056Eu;
}

void fn_8C050594(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050594u: goto L_8C050594;
        case 0x8C0505A2u: goto L_8C0505A2;
        default: sh4_interp_step(ctx); return;
    }
L_8C050594:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C04F4A8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0505A2u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0505A2:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0505AE; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0505AE:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0505B6u;
}

void fn_8C0505BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0505BCu: goto L_8C0505BC;
        case 0x8C0505CAu: goto L_8C0505CA;
        default: sh4_interp_step(ctx); return;
    }
L_8C0505BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C04F4A8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0505CAu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0505CA:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0505D6; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2] + 32u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0505D6:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0505DEu;
}

void fn_8C0505E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0505E4u: goto L_8C0505E4;
        case 0x8C0505F2u: goto L_8C0505F2;
        default: sh4_interp_step(ctx); return;
    }
L_8C0505E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C04F4A8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0505F2u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0505F2:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0505FE; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0505FE:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050606u;
}

void fn_8C05060C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05060Cu: goto L_8C05060C;
        case 0x8C050642u: goto L_8C050642;
        case 0x8C050646u: goto L_8C050646;
        case 0x8C050676u: goto L_8C050676;
        default: sh4_interp_step(ctx); return;
    }
L_8C05060C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[14] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[13] = 0x8C1226B8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 21u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05063C; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050658;
L_8C05063C:
    ctx->r[12] = 0x8C0562C4u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050646;
L_8C050642:
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C050646u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C050646:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[0] = 0x0000006Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C050642u; return; } goto L_8C050642; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000074u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->insn_count += 4u;
L_8C050658:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050676; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C05060Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050676u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050676:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050684u;
}

void fn_8C05069C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05069Cu: goto L_8C05069C;
        case 0x8C0506AEu: goto L_8C0506AE;
        default: sh4_interp_step(ctx); return;
    }
L_8C05069C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C04F4A8u;
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0506AEu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0506AE:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0506BC; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C0506BC:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0506C6u;
}

void fn_8C0506CC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0506CCu: goto L_8C0506CC;
        case 0x8C0506E2u: goto L_8C0506E2;
        case 0x8C0506F0u: goto L_8C0506F0;
        case 0x8C050704u: goto L_8C050704;
        case 0x8C05070Cu: goto L_8C05070C;
        case 0x8C050716u: goto L_8C050716;
        case 0x8C05071Eu: goto L_8C05071E;
        case 0x8C05072Au: goto L_8C05072A;
        default: sh4_interp_step(ctx); return;
    }
L_8C0506CC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = 0x8C04F4A8u;
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0506E2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C0506E2:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05071E; }
    ctx->r[2] = 0x8C050244u;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0506F0u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0506F0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0506FC; }
    ctx->r[13] = 0x06000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05071E;
L_8C0506FC:
    ctx->r[3] = 0x8C05075Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050704u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050704:
    ctx->r[3] = 0x8C050784u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05070Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05070C:
    ctx->r[3] = 0x8C05069Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 28u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050716u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C050716:
    ctx->r[2] = 0x8C0505E4u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05071Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05071E:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05072A; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C0506CCu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05072Au; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05072A:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050736u;
}

void fn_8C05075C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05075Cu: goto L_8C05075C;
        case 0x8C05076Au: goto L_8C05076A;
        default: sh4_interp_step(ctx); return;
    }
L_8C05075C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C04F4A8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05076Au; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C05076A:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050776; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C050776:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05077Eu;
}

void fn_8C050784(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050784u: goto L_8C050784;
        case 0x8C050792u: goto L_8C050792;
        default: sh4_interp_step(ctx); return;
    }
L_8C050784:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C04F4A8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050792u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C050792:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05079E; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C05079E:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0507A6u;
}

void recomp_sdSysShutdown1_8C0507AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0507ACu: goto L_8C0507AC;
        case 0x8C0507CAu: goto L_8C0507CA;
        case 0x8C0507D8u: goto L_8C0507D8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0507AC:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0507BE; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0507CC;
L_8C0507BE:
    ctx->r[3] = 0x8C112E04u;
    ctx->r[2] = 0x00000085u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0x8C04F3E0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0507CAu; ctx->r[4] = ctx->r[3]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0507CA:
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C0507CC:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0507D8; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C0507ACu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0507D8u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0507D8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0507E0u;
}

void fn_8C0507FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0507FCu: goto L_8C0507FC;
        case 0x8C050834u: goto L_8C050834;
        case 0x8C05084Cu: goto L_8C05084C;
        case 0x8C05085Au: goto L_8C05085A;
        default: sh4_interp_step(ctx); return;
    }
L_8C0507FC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[2] = 0x8C1226B8u;
    sh4_w8(ctx, ctx->r[15], (uint8_t)ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050812; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05084E;
L_8C050812:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05081E; }
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050824; }
L_8C05081E:
    ctx->r[14] = 0x03000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05084E;
L_8C050824:
    ctx->r[2] = 0x8C112E18u;
    ctx->r[3] = 0x00000084u;
    ctx->r[1] = 0x8C112E1Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = 0x8C04F3E0u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050834u; ctx->r[4] = ctx->r[2]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C050834:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05084E; }
    ctx->r[3] = 0x8C112E18u;
    ctx->r[2] = 0x00000082u;
    ctx->r[1] = 0x8C112E1Cu;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[2]);
    ctx->r[2] = 0x8C04F3E0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05084Cu; ctx->r[4] = ctx->r[3]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C05084C:
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C05084E:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05085A; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C0507FCu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05085Au; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05085A:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050864u;
}

void fn_8C050888(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050888u: goto L_8C050888;
        case 0x8C0508B0u: goto L_8C0508B0;
        case 0x8C0508BEu: goto L_8C0508BE;
        default: sh4_interp_step(ctx); return;
    }
L_8C050888:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05089A; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0508B2;
L_8C05089A:
    ctx->r[3] = 0x8C112E2Cu;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    ctx->r[2] = 0x00000081u;
    ctx->r[4] <<= 2;
    ctx->r[1] = 0x8C112E30u;
    ctx->r[4] <<= 2;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0x8C04F3E0u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[4]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0508B0u; ctx->r[4] = ctx->r[3]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C0508B0:
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C0508B2:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0508BE; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C050888u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0508BEu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0508BE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0508C6u;
}

void fn_8C0508E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0508E4u: goto L_8C0508E4;
        case 0x8C050926u: goto L_8C050926;
        case 0x8C050934u: goto L_8C050934;
        default: sh4_interp_step(ctx); return;
    }
L_8C0508E4:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0508F6; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050928;
L_8C0508F6:
    ctx->r[5] = 0x8C112E44u;
    ctx->r[0] = ctx->r[4];
    ctx->r[2] = 0x0000008Au;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->r[3] = 0x8C112E40u;
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[3], ctx->r[2]); if (_c) { goto L_8C05090C; } }
L_8C050904:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050912; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C050918;
L_8C05090C:
    ctx->r[2] = 0x000000FFu;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C05091E;
L_8C050912:
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C05091E;
L_8C050918:
    ctx->r[14] = 0x03000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050928;
L_8C05091E:
    ctx->r[3] = 0x8C04F3E0u;
    ctx->r[4] = 0x8C112E40u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050926u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050926:
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C050928:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050934; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C0508E4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050934u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050934:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05093Cu;
}

void recomp_sdSysShutdown2_8C050960(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050960u: goto L_8C050960;
        case 0x8C0509A4u: goto L_8C0509A4;
        case 0x8C0509B2u: goto L_8C0509B2;
        case 0x8C0509BEu: goto L_8C0509BE;
        case 0x8C0509D0u: goto L_8C0509D0;
        default: sh4_interp_step(ctx); return;
    }
L_8C050960:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05097C; }
    ctx->r[13] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0509C4;
L_8C05097C:
    ctx->r[3] = 0x8C112E54u;
    ctx->r[4] = 0x00000001u;
    ctx->r[2] = 0x00000080u;
    ctx->r[10] = 0x00000000u;
    ctx->r[1] = 0x8C112E59u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[3] += 0x6u;
    ctx->r[2] = 0x8C112E58u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[4]);
    ctx->r[2] += 0x3u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[4]);
    ctx->r[1] = 0x8C112E5Cu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[4]);
    ctx->r[3] += 0x3u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[4]);
    ctx->r[4] = 0x8C112E54u;
    ctx->r[2] = 0x8C04F3E0u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[10]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0509A4u; sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[10]); ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C0509A4:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0509C4; }
    ctx->r[11] = 0x00000700u;
    ctx->r[9] = 0x8C053D8Cu;
    ctx->r[14] = ctx->r[10];
    ctx->insn_count += 4u; goto L_8C0509C0;
L_8C0509B2:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[3] = 0x00002060u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += ctx->r[3];
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C0509BEu; ctx->r[4] += ctx->r[14]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0509BE:
    ctx->r[14] += 0x70u;
    ctx->insn_count += 1u;
L_8C0509C0:
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[11]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0509B2u; return; } goto L_8C0509B2; }
L_8C0509C4:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0509D0; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C050960u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0509D0u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0509D0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[13];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0509E2u;
}

void fn_8C050A10(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050A10u: goto L_8C050A10;
        case 0x8C050A60u: goto L_8C050A60;
        case 0x8C050A7Au: goto L_8C050A7A;
        case 0x8C050AA8u: goto L_8C050AA8;
        case 0x8C050B2Au: goto L_8C050B2A;
        case 0x8C050B34u: goto L_8C050B34;
        case 0x8C050B3Cu: goto L_8C050B3C;
        case 0x8C050B5Au: goto L_8C050B5A;
        default: sh4_interp_step(ctx); return;
    }
L_8C050A10:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[10] = ctx->r[4];
    ctx->r[11] = ctx->r[5];
    ctx->r[9] = ctx->r[6];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->r[13] = 0x00000000u;
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 26u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050A4A; }
    ctx->r[13] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050B3C;
L_8C050A4A:
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050A54; }
    ctx->r[13] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050B3C;
L_8C050A54:
    ctx->r[0] = 0x00000460u;
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = 0x8C050344u;
    ctx->r[12] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050A60u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C050A60:
    ctx->r[2] = 0x00200000u;
    sh4_set_t(ctx, ctx->r[12] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050A72; }
    sh4_set_t(ctx, (int32_t)ctx->r[12] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050A72; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[12]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050A7E; }
L_8C050A72:
    ctx->r[5] = ctx->r[11];
    ctx->r[6] = ctx->r[9];
    ctx->pr = 0x8C050A7Au;
    ctx->r[4] = ctx->r[10];
    ctx->insn_count += 4u; ctx->pc = 0x8C050B6Eu; return;
L_8C050A7A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C050B3C;
L_8C050A7E:
    ctx->r[3] = 0x8C1226B8u;
    ctx->r[2] = 0x00000438u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[14] += ctx->r[2];
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 36u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050A92; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050A98; }
L_8C050A92:
    ctx->r[13] = 0x06000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050B3C;
L_8C050A98:
    ctx->r[6] = ctx->r[15];
    ctx->r[3] = 0x8C051798u;
    ctx->r[7] = ctx->r[15];
    ctx->r[5] = ctx->r[9];
    ctx->r[7] += 0x8u;
    ctx->r[6] += 0x4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050AA8u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C050AA8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[9] = (uint32_t)(int32_t)(int8_t)(ctx->r[9] & 0xFFu);
    ctx->r[13] = ctx->r[0];
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 8u);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[9]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[10]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[11]);
    ctx->insn_count += 21u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050AD8; }
    ctx->r[13] = 0x09000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050B3C;
L_8C050AD8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050AEC; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050B1C; }
L_8C050AEC:
    ctx->r[13] = 0x09000002u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050B3C;
L_8C050B1C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[6] = ctx->r[12];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C050434u;
    ctx->r[7] = 0x8C050C54u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050B2Au; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C050B2A:
    ctx->r[15] += 0x4u;
    ctx->r[2] = 0x8C0505E4u;
    ctx->r[5] = 0x00000002u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050B34u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 36u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C050B34:
    ctx->r[3] = 0x8C050048u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050B3Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050B3C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050B5A; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C050A10u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050B5Au; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050B5A:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050B6Eu;
}

void fn_8C050B6E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050B6Eu: goto L_8C050B6E;
        case 0x8C050BA2u: goto L_8C050BA2;
        case 0x8C050BC2u: goto L_8C050BC2;
        case 0x8C050BF4u: goto L_8C050BF4;
        case 0x8C050C16u: goto L_8C050C16;
        default: sh4_interp_step(ctx); return;
    }
L_8C050B6E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    ctx->r[0] = 0x00000018u;
    ctx->r[3] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    sh4_w8(ctx, ctx->r[0] + ctx->r[15], (uint8_t)ctx->r[6]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000018u;
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = 0x8C051798u;
    ctx->r[7] += 0x8u;
    ctx->r[6] += 0x4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050BA2u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u); ctx->insn_count += 26u; ctx->pc = _tgt; return; }
L_8C050BA2:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050BF8; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050BB4; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050BBA; }
L_8C050BB4:
    ctx->r[14] = 0x09000110u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050BF8;
L_8C050BBA:
    ctx->r[3] = 0x8C050344u;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050BC2u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050BC2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[3]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050BD2; }
    ctx->r[14] = 0x09000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050BF8;
L_8C050BD2:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050BE6; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050BEC; }
L_8C050BE6:
    ctx->r[14] = 0x09000002u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050BF8;
L_8C050BEC:
    ctx->r[3] = 0x8C050048u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050BF4u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050BF4:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
L_8C050BF8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050C16; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C050B6Eu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050C16u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050C16:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050C20u;
}

void fn_8C050C54(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050C54u: goto L_8C050C54;
        case 0x8C050C7Au: goto L_8C050C7A;
        case 0x8C050C90u: goto L_8C050C90;
        case 0x8C050C96u: goto L_8C050C96;
        case 0x8C050CCCu: goto L_8C050CCC;
        case 0x8C050CD6u: goto L_8C050CD6;
        default: sh4_interp_step(ctx); return;
    }
L_8C050C54:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = ctx->r[4];
    ctx->r[2] = 0x8C0501CCu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050C7Au; ctx->r[5] = ctx->r[15]; ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C050C7A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] -= ctx->r[3];
    ctx->r[1] = ctx->r[2];
    sh4_set_t(ctx, (int32_t)ctx->r[1] > 0);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]); if (_c) { goto L_8C050C9C; } }
L_8C050C88:
    ctx->r[2] = 0x8C0505E4u;
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050C90u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 36u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050C90:
    ctx->r[3] = 0x8C04FAC4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050C96u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 36u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C050C96:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C050CD6;
L_8C050C9C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 24u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[4]);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050CBA; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 2u; goto L_8C050CBC;
L_8C050CBA:
    ctx->r[2] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C050CBC:
    ctx->r[3] = 0x8C050434u;
    ctx->r[6] = ctx->r[2];
    ctx->r[7] = 0x8C050C54u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050CCCu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C050CCC:
    ctx->r[15] += 0x4u;
    ctx->r[2] = 0x8C050048u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 20u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050CD6u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C050CD6:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050CF2u;
}

void fn_8C050D0C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050D0Cu: goto L_8C050D0C;
        case 0x8C050D64u: goto L_8C050D64;
        case 0x8C050D6Cu: goto L_8C050D6C;
        case 0x8C050D7Au: goto L_8C050D7A;
        case 0x8C050D84u: goto L_8C050D84;
        case 0x8C050DC0u: goto L_8C050DC0;
        case 0x8C050DE4u: goto L_8C050DE4;
        case 0x8C050E5Au: goto L_8C050E5A;
        case 0x8C050EA6u: goto L_8C050EA6;
        case 0x8C050EB0u: goto L_8C050EB0;
        case 0x8C050EBEu: goto L_8C050EBE;
        case 0x8C050EC8u: goto L_8C050EC8;
        case 0x8C050ED0u: goto L_8C050ED0;
        case 0x8C050ED4u: goto L_8C050ED4;
        case 0x8C050EDCu: goto L_8C050EDC;
        case 0x8C050F00u: goto L_8C050F00;
        default: sh4_interp_step(ctx); return;
    }
L_8C050D0C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffccu;
    ctx->r[0] = 0x00000024u;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[8] = 0x00000000u;
    ctx->r[12] = ctx->r[4];
    ctx->r[13] = ctx->r[8];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w8(ctx, ctx->r[0] + ctx->r[15], (uint8_t)ctx->r[6]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 29u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050D4C; }
    ctx->r[13] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050EE2;
L_8C050D4C:
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050D56; }
    ctx->r[13] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050EE2;
L_8C050D56:
    ctx->r[0] = 0x00000460u;
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = 0x8C050344u;
    ctx->r[5] += 0x4u;
    ctx->r[11] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050D64u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C050D64:
    ctx->r[2] = 0x8C0503BCu;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050D6Cu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050D6C:
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = 0x8C0502BCu;
    ctx->r[6] = ctx->r[15];
    ctx->r[5] += 0x20u;
    ctx->r[6] += 0x2cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050D7Au; ctx->r[4] = ctx->r[12]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C050D7A:
    ctx->r[3] = 0x8C0510D8u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x1cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050D84u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C050D84:
    ctx->r[0] = 0x00000024u;
    ctx->r[3] = 0x8C1226B8u;
    ctx->r[2] = 0x00000438u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[10] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[14] += ctx->r[2];
    ctx->r[9] = 0x8C050244u;
    ctx->r[1] = ctx->r[10];
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[10]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[12]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 17u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050DAE; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050E7C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C050EA6;
L_8C050DAE:
    ctx->r[0] = 0x00000024u;
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = 0x8C051798u;
    ctx->r[7] += 0x18u;
    ctx->r[6] += 0x14u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050DC0u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C050DC0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[13] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[10] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050DD0; }
    ctx->r[13] = 0x09000005u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050EE2;
L_8C050DD0:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 36u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050DF0; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050DF0; }
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x10u;
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C050DE4u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 36u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050DE4:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050DF0; }
    ctx->r[13] = 0x06000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050EE2;
L_8C050DF0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[10] + 8u);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 40u);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[8]);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[8]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[11] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = sh4_r32(ctx, ctx->r[10] + 8u); if (_c) { goto L_8C050E44; } }
L_8C050E0C:
    ctx->r[4] = ctx->r[11];
    ctx->insn_count += 2u; goto L_8C050E46;
L_8C050E44:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 1u;
L_8C050E46:
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050E4E; }
    ctx->r[11] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C050E50;
L_8C050E4E:
    ctx->r[11] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C050E50:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = ctx->r[11];
    ctx->r[5] += 0xfffffffcu;
    ctx->pr = 0x8C050E5Au;
    ctx->r[4] += 0x4u;
    ctx->insn_count += 5u; ctx->pc = 0x8C050FF4u; return;
L_8C050E5A:
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050E64; }
    ctx->r[0] &= 0x1Fu;
    ctx->insn_count += 2u; goto L_8C050E6E;
L_8C050E64:
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->r[0] &= 0x1Fu;
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->insn_count += 5u;
L_8C050E6E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050EA6; }
    ctx->r[1] = ctx->r[11];
    ctx->r[11] = 0x7FFFFFE0u;
    ctx->r[1] += 0x1fu;
    ctx->r[11] &= ctx->r[1];
    ctx->insn_count += 5u; goto L_8C050EA6;
L_8C050E7C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050E8A; }
    ctx->r[13] = 0x09000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050EE2;
L_8C050E8A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 40u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050E98; }
    ctx->r[13] = 0x09000004u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C050EE2;
L_8C050E98:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[11] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050EA0; }
    ctx->r[11] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 1u;
L_8C050EA0:
    ctx->r[5] = ctx->r[11];
    ctx->pr = 0x8C050EA6u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 3u; ctx->pc = 0x8C050FF4u; return;
L_8C050EA6:
    ctx->r[3] = 0x8C0505E4u;
    ctx->r[5] = 0x00000002u;
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[12]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050EB0u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C050EB0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[6] = ctx->r[11];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C050434u;
    ctx->r[7] = 0x8C050F40u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050EBEu; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C050EBE:
    ctx->r[15] += 0x4u;
    ctx->r[2] = 0x8C050048u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 20u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050EC8u; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C050EC8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C050EE2; }
    ctx->r[12] = 0x8C04FFC8u;
    ctx->insn_count += 1u;
L_8C050ED0:
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C050ED4u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C050ED4:
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x8u;
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C050EDCu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 36u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050EDC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C050ED0u; return; } goto L_8C050ED0; }
L_8C050EE2:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050F00; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C050D0Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050F00u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050F00:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050F16u;
}

void fn_8C050F40(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050F40u: goto L_8C050F40;
        case 0x8C050F6Eu: goto L_8C050F6E;
        case 0x8C050F78u: goto L_8C050F78;
        case 0x8C050F80u: goto L_8C050F80;
        case 0x8C050FA6u: goto L_8C050FA6;
        case 0x8C050FACu: goto L_8C050FAC;
        case 0x8C050FCEu: goto L_8C050FCE;
        case 0x8C050FD8u: goto L_8C050FD8;
        default: sh4_interp_step(ctx); return;
    }
L_8C050F40:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = ctx->r[4];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 36u);
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = 0x8C050344u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050F6Eu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C050F6E:
    ctx->r[2] = 0x8C0503BCu;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050F78u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C050F78:
    ctx->r[3] = 0x8C0503BCu;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050F80u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050F80:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] -= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > 0);
    ctx->insn_count += 15u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C050FB0; }
    ctx->r[2] = 0x8C0505E4u;
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050FA6u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 36u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050FA6:
    ctx->r[3] = 0x8C04FB38u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050FACu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 36u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C050FAC:
    /* nop */
    ctx->insn_count += 2u; goto L_8C050FD8;
L_8C050FB0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 40u);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 4u); if (_c) { goto L_8C050FBC; } }
L_8C050FBA:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 1u;
L_8C050FBC:
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 24u);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[6]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]); if (_c) { goto L_8C050FC6; } }
L_8C050FC4:
    ctx->r[6] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C050FC6:
    ctx->r[2] = 0x8C050434u;
    ctx->r[7] = 0x8C050F40u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C050FCEu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C050FCE:
    ctx->r[15] += 0x4u;
    ctx->r[3] = 0x8C050048u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 20u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C050FD8u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C050FD8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C050FF4u;
}

void fn_8C050FF4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C050FF4u: goto L_8C050FF4;
        case 0x8C051028u: goto L_8C051028;
        case 0x8C05105Au: goto L_8C05105A;
        case 0x8C0510BCu: goto L_8C0510BC;
        default: sh4_interp_step(ctx); return;
    }
L_8C050FF4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[6] = 0x00000000u;
    ctx->r[13] = ctx->r[6];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[11] = 0x09000006u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->r[14] = 0x8C1226B8u;
    ctx->r[12] = ctx->r[4];
    ctx->r[10] = 0x8C061458u;
    ctx->insn_count += 26u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[13]; if (_c) { goto L_8C05109E; } }
L_8C051028:
    ctx->r[0] = 0x00000454u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _a = ctx->r[12]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[12] = _a + 1u; ctx->r[2] = _v; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[0] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[0] += 0xffffffecu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] += 0x14u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] += 0xfffffff4u;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[1]);
    ctx->insn_count += 21u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051098; }
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = 0x00000004u;
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C05105Au; ctx->r[4] = ctx->r[15]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05105A:
    ctx->r[0] = 0x00000454u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05109E; }
    ctx->r[13] = ctx->r[11];
    ctx->insn_count += 2u; goto L_8C05109E;
L_8C051098:
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051028u; return; } goto L_8C051028; }
L_8C05109E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0510BC; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C050FF4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0510BCu; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0510BC:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0510CEu;
}

void fn_8C0510D8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0510D8u: goto L_8C0510D8;
        case 0x8C05115Eu: goto L_8C05115E;
        default: sh4_interp_step(ctx); return;
    }
L_8C0510D8:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[7] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[7];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C1226B8u;
    sh4_w32(ctx, ctx->r[5], ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 19u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051104; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051140;
L_8C051104:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05110E; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051140;
L_8C05110E:
    ctx->r[1] = 0x424F4653u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051134; }
    ctx->r[1] = 0x42504653u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051134; }
    ctx->r[1] = 0x42444D53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051134; }
    ctx->r[1] = 0x42504D53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051134; }
    ctx->r[1] = 0x42534D53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051134; }
    ctx->r[1] = 0x42534F53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051140; }
L_8C051134:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051140; }
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->insn_count += 2u;
L_8C051140:
    ctx->r[2] = ctx->sr;
    ctx->r[0] = ctx->r[6];
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05115E; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C0510D8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05115Eu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05115E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051166u;
}

void fn_8C051194(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051194u: goto L_8C051194;
        case 0x8C05119Eu: goto L_8C05119E;
        case 0x8C0511ACu: goto L_8C0511AC;
        default: sh4_interp_step(ctx); return;
    }
L_8C051194:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0511C0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05119Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05119E:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0511AC; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C051194u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0511ACu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0511AC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0511B4u;
}

void fn_8C0511C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0511C0u: goto L_8C0511C0;
        case 0x8C0511FAu: goto L_8C0511FA;
        case 0x8C051202u: goto L_8C051202;
        case 0x8C051210u: goto L_8C051210;
        case 0x8C05124Cu: goto L_8C05124C;
        case 0x8C051250u: goto L_8C051250;
        case 0x8C05126Cu: goto L_8C05126C;
        case 0x8C0512BAu: goto L_8C0512BA;
        case 0x8C051322u: goto L_8C051322;
        case 0x8C05132Eu: goto L_8C05132E;
        case 0x8C051348u: goto L_8C051348;
        case 0x8C051354u: goto L_8C051354;
        case 0x8C051370u: goto L_8C051370;
        case 0x8C051376u: goto L_8C051376;
        case 0x8C05138Au: goto L_8C05138A;
        default: sh4_interp_step(ctx); return;
    }
L_8C0511C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[13] = 0x00000000u;
    ctx->r[11] = ctx->r[4];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 23u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0511F0; }
    ctx->r[13] = 0x07000103u;
    ctx->insn_count += 1u;
L_8C0511F0:
    ctx->r[3] = 0x8C050344u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0511FAu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0511FA:
    ctx->r[2] = 0x8C0503BCu;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C051202u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C051202:
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = 0x8C0502BCu;
    ctx->r[6] = ctx->r[15];
    ctx->r[5] += 0x8u;
    ctx->r[6] += 0xcu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051210u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C051210:
    ctx->r[3] = 0x8C1226B8u;
    ctx->r[10] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x00000464u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x544C4D53u;
    ctx->r[14] += ctx->r[2];
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[11]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[10]);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0512AA; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[10] + 8u);
    ctx->r[3] = 0x00000040u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051232; }
    ctx->r[13] = 0x03000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051356;
L_8C051232:
    ctx->r[6] = sh4_r32(ctx, ctx->r[10] + 8u);
    ctx->r[8] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C1226B8u;
    ctx->r[6] <<= 2;
    ctx->r[2] = 0x00000484u;
    ctx->r[8] += 0x20u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[6] <<= 2;
    ctx->r[1] = 0x8C061458u;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[5] = ctx->r[8];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C05124Cu; ctx->r[4] += ctx->r[2]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C05124C:
    ctx->r[9] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C051274;
L_8C051250:
    ctx->r[12] = ctx->r[9];
    ctx->r[12] <<= 2;
    ctx->r[12] <<= 2;
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[12] += ctx->r[8];
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051272; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[12] + 4u);
    ctx->r[3] = 0x8C0515FCu;
    ctx->r[7] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[12] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05126Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[12]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C05126C:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051356; }
L_8C051272:
    ctx->r[9] += 0x1u;
    ctx->insn_count += 1u;
L_8C051274:
    ctx->r[2] = sh4_r32(ctx, ctx->r[10] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[9] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051250u; return; } goto L_8C051250; }
    ctx->r[3] = 0x00000000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[10] + 8u);
    ctx->r[2] = ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[10] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += 0x20u;
    ctx->r[2] -= ctx->r[3];
    ctx->r[3] = ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[12] = sh4_r32(ctx, ctx->r[10] + 8u);
    ctx->r[12] <<= 2;
    ctx->r[12] <<= 2;
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 22u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += ctx->r[8]; if (_c) { goto L_8C051356; } }
L_8C0512A6:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0512AC;
L_8C0512AA:
    ctx->r[12] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 1u;
L_8C0512AC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051326; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C05130E;
L_8C0512BA:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += 0x20u;
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051308; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 20u);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    ctx->insn_count += 7u; goto L_8C051316;
L_8C051308:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[1]);
    ctx->insn_count += 3u;
L_8C05130E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0512BAu; return; } goto L_8C0512BA; }
L_8C051316:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[0]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051326; }
    ctx->pr = 0x8C051322u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C0514EEu; return;
L_8C051322:
    /* nop */
    ctx->insn_count += 2u; goto L_8C051356;
L_8C051326:
    ctx->r[2] = 0x8C0505E4u;
    ctx->r[5] = 0x00000002u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05132Eu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05132E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 24u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[4]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05133A; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 2u; goto L_8C05133C;
L_8C05133A:
    ctx->r[6] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C05133C:
    ctx->r[2] = 0x8C050434u;
    ctx->r[5] = ctx->r[12];
    ctx->r[7] = 0x8C0513A0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C051348u; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C051348:
    ctx->r[15] += 0x4u;
    ctx->r[3] = 0x8C050D0Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 20u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051354u; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C051354:
    ctx->r[13] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C051356:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05137E; }
    ctx->r[14] = 0x8C050244u;
    ctx->insn_count += 1u;
L_8C051370:
    ctx->r[5] = 0x8C112E68u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C051376u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C051376:
    ctx->r[2] = 0x8C112E68u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051370u; return; } goto L_8C051370; }
L_8C05137E:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05138A; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C0511C0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05138Au; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05138A:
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
    ctx->pc = 0x8C0513A0u;
}

void fn_8C0513A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0513A0u: goto L_8C0513A0;
        case 0x8C0513CEu: goto L_8C0513CE;
        case 0x8C0513D8u: goto L_8C0513D8;
        case 0x8C0513E2u: goto L_8C0513E2;
        case 0x8C0513EAu: goto L_8C0513EA;
        case 0x8C051434u: goto L_8C051434;
        case 0x8C05146Eu: goto L_8C05146E;
        case 0x8C051478u: goto L_8C051478;
        case 0x8C05149Eu: goto L_8C05149E;
        case 0x8C0514BEu: goto L_8C0514BE;
        case 0x8C0514C8u: goto L_8C0514C8;
        case 0x8C0514D0u: goto L_8C0514D0;
        default: sh4_interp_step(ctx); return;
    }
L_8C0513A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[12] = 0x8C050D0Cu;
    ctx->r[0] >>= 2;
    ctx->r[13] = 0x8C050434u;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C050344u;
    ctx->r[5] = ctx->r[15];
    ctx->r[14] = ctx->r[4];
    ctx->r[5] += 0xcu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0513CEu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u); ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C0513CE:
    ctx->r[3] = 0x8C0503BCu;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0513D8u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0513D8:
    ctx->r[2] = 0x8C050344u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0513E2u; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0513E2:
    ctx->r[3] = 0x8C0503BCu;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0513EAu; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0513EA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] -= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] -= ctx->r[3];
    ctx->r[2] = ctx->r[1];
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[1]); if (_c) { goto L_8C0514CC; } }
L_8C051400:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0514A2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C051484;
L_8C051434:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += 0x20u;
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05147C; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 20u);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->r[5] += ctx->r[3];
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051464; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->insn_count += 2u; goto L_8C051466;
L_8C051464:
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->insn_count += 1u;
L_8C051466:
    ctx->r[7] = 0x8C0513A0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C05146Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05146E:
    ctx->r[15] += 0x4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 20u);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C051478u; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C051478:
    /* nop */
    ctx->insn_count += 2u; goto L_8C051492;
L_8C05147C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05149A; }
L_8C051484:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[0] += 0x1u;
    ctx->r[2] = ctx->r[0];
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[3]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051434u; return; } goto L_8C051434; }
L_8C051492:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[0]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0514D0; }
L_8C05149A:
    ctx->pr = 0x8C05149Eu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C0514EEu; return;
L_8C05149E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0514D0;
L_8C0514A2:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->r[5] += ctx->r[3];
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0514B4; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->insn_count += 2u; goto L_8C0514B6;
L_8C0514B4:
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->insn_count += 1u;
L_8C0514B6:
    ctx->r[7] = 0x8C0513A0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C0514BEu; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0514BE:
    ctx->r[15] += 0x4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 20u);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0514C8u; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0514C8:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0514D0;
L_8C0514CC:
    ctx->pr = 0x8C0514D0u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C0514EEu; return;
L_8C0514D0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0514EEu;
}

void fn_8C0514EE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0514EEu: goto L_8C0514EE;
        case 0x8C051516u: goto L_8C051516;
        case 0x8C051520u: goto L_8C051520;
        default: sh4_interp_step(ctx); return;
    }
L_8C0514EE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = 0x8C1226B8u;
    ctx->r[5] = 0x00000001u;
    ctx->r[0] = 0x00000480u;
    ctx->r[3] = 0x8C0505E4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051516u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]); ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C051516:
    ctx->r[3] = 0x8C04FB38u;
    ctx->r[0] = 0x00000480u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051520u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C051520:
    ctx->r[0] = 0x00000480u;
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->sr;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[3];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 18u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051544u;
}

void fn_8C051558(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051558u: goto L_8C051558;
        case 0x8C0515ACu: goto L_8C0515AC;
        case 0x8C0515C0u: goto L_8C0515C0;
        case 0x8C0515CCu: goto L_8C0515CC;
        default: sh4_interp_step(ctx); return;
    }
L_8C051558:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= 0);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[7];
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C05158A; } }
L_8C05156E:
    ctx->r[2] = 0x00200000u;
    sh4_set_t(ctx, (int32_t)ctx->r[12] > (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05158A; }
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05158A; }
    ctx->r[2] = 0x00200000u;
    sh4_set_t(ctx, (int32_t)ctx->r[13] > (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05158A; }
    ctx->r[1] = 0x00000003u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05158A; }
    ctx->r[2] = 0x00000003u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051590; }
L_8C05158A:
    ctx->r[14] = 0x03000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0515C0;
L_8C051590:
    ctx->r[7] = ctx->r[13];
    ctx->r[3] = 0x00000001u;
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= 0);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]); if (_c) { goto L_8C05159E; } }
L_8C05159C:
    ctx->r[7] += 0x3u;
    ctx->insn_count += 1u;
L_8C05159E:
    ctx->r[5] = 0xA0800000u;
    sh4_set_t(ctx, ctx->r[7] & 1u); ctx->r[7] = (uint32_t)((int32_t)ctx->r[7] >> 1);
    ctx->r[1] = 0x8C045714u;
    sh4_set_t(ctx, ctx->r[7] & 1u); ctx->r[7] = (uint32_t)((int32_t)ctx->r[7] >> 1);
    ctx->r[6] = 0x00000004u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0515ACu; ctx->r[5] += ctx->r[12]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0515AC:
    ctx->r[15] += 0x8u;
    ctx->r[3] = 0x8C1226BCu;
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[3], ctx->r[0]); if (_c) { goto L_8C0515C0; } }
L_8C0515B6:
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0515C0; }
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C0515C0u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0515C0:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0515CC; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C051558u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0515CCu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0515CC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0515DAu;
}

void fn_8C0515FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0515FCu: goto L_8C0515FC;
        case 0x8C051752u: goto L_8C051752;
        case 0x8C05175Cu: goto L_8C05175C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0515FC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C1226B8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = 0x00000000u; if (_c) { goto L_8C05161C; } }
L_8C051616:
    ctx->r[12] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051764;
L_8C05161C:
    ctx->r[7] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051626; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C051730;
L_8C051626:
    ctx->r[1] = 0x42534D53u;
    ctx->r[11] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    ctx->r[0] = ctx->r[4];
    ctx->r[11] <<= 2;
    ctx->r[13] = 0x00000001u;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000010u; if (_c) { goto L_8C051672; } }
L_8C051638:
    ctx->r[1] = 0x42504D53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051680; }
    ctx->r[1] = 0x42444D53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051692; }
    ctx->r[1] = 0x42534F53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0516E4; }
    ctx->r[1] = 0x52535053u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0516F6; }
    ctx->r[1] = 0x42504653u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05170C; }
    ctx->r[1] = 0x424F4653u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05171C; }
    ctx->r[1] = 0x57504653u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05172C; }
    ctx->r[1] = 0x56524453u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051744; }
    ctx->r[1] = 0x544C4D53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051744; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C051744;
L_8C051672:
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[14]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051730; }
    ctx->r[0] = 0x0000009Cu;
    ctx->r[14] = 0x000000B0u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[13] += ctx->r[11];
    ctx->insn_count += 5u; goto L_8C051706;
L_8C051680:
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[14]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051730; }
    ctx->r[0] = 0x0000009Cu;
    ctx->r[3] = 0x00000080u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[14] = 0x00000130u;
    ctx->r[13] += ctx->r[3];
    ctx->r[13] += ctx->r[11];
    ctx->insn_count += 7u; goto L_8C051706;
L_8C051692:
    ctx->r[3] = 0x00000002u;
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051730; }
    ctx->r[0] = 0x0000009Cu;
    ctx->r[3] = 0x00000290u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[14] = 0x00000340u;
    ctx->r[13] += ctx->r[3];
    ctx->r[13] += ctx->r[11];
    ctx->insn_count += 7u; goto L_8C051706;
L_8C0516E4:
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[14]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051730; }
    ctx->r[0] = 0x0000009Cu;
    ctx->r[3] = 0x00000100u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[14] = 0x000001B0u;
    ctx->r[13] += ctx->r[3];
    ctx->r[13] += ctx->r[11];
    ctx->insn_count += 7u; goto L_8C051706;
L_8C0516F6:
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[14]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051730; }
    ctx->r[0] = 0x0000009Cu;
    ctx->r[3] = 0x00000180u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[14] = 0x00000230u;
    ctx->r[13] += ctx->r[3];
    ctx->r[13] += ctx->r[11];
    ctx->insn_count += 6u;
L_8C051706:
    ctx->r[14] += ctx->r[6];
    ctx->r[14] += ctx->r[11];
    ctx->insn_count += 3u; goto L_8C05174A;
L_8C05170C:
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[13]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051730; }
    ctx->r[0] = 0x0000009Cu;
    ctx->r[14] = 0x000002B0u;
    ctx->r[3] = 0x00000200u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[13] += ctx->r[3];
    ctx->insn_count += 6u; goto L_8C051740;
L_8C05171C:
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[13]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051730; }
    ctx->r[0] = 0x0000009Cu;
    ctx->r[14] = 0x00000330u;
    ctx->r[3] = 0x00000280u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[13] += ctx->r[3];
    ctx->insn_count += 6u; goto L_8C051740;
L_8C05172C:
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[13]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051736; }
L_8C051730:
    ctx->r[12] = 0x09000004u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051764;
L_8C051736:
    ctx->r[0] = 0x0000009Cu;
    ctx->r[3] = 0x00000288u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[14] = 0x00000338u;
    ctx->r[13] += ctx->r[3];
    ctx->insn_count += 5u;
L_8C051740:
    ctx->r[14] += ctx->r[6];
    ctx->insn_count += 2u; goto L_8C05174A;
L_8C051744:
    ctx->r[12] = 0x09000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051764;
L_8C05174A:
    ctx->r[3] = 0x8C051AB0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051752u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C051752:
    ctx->r[3] = 0x8C051AB0u;
    ctx->r[4] = ctx->r[13];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05175Cu; ctx->r[4] += 0x4u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05175C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C051764:
    ctx->r[0] = ctx->r[12];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051774u;
}

void fn_8C051798(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051798u: goto L_8C051798;
        case 0x8C0518E0u: goto L_8C0518E0;
        default: sh4_interp_step(ctx); return;
    }
L_8C051798:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[3] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[9] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[9]; if (_c) { goto L_8C0517B8; } }
L_8C0517B2:
    ctx->r[12] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0518D4;
L_8C0517B8:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0517C2; }
    ctx->r[12] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0518D4;
L_8C0517C2:
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0517CC; }
    ctx->r[12] = 0x03000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0518D4;
L_8C0517CC:
    ctx->r[14] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0517D6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0518A8;
L_8C0517D6:
    ctx->r[1] = 0x42534D53u;
    ctx->r[11] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    ctx->r[0] = ctx->r[4];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[10] = 0x00000010u; if (_c) { goto L_8C051820; } }
L_8C0517E6:
    ctx->r[1] = 0x42504D53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05182A; }
    ctx->r[1] = 0x42444D53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051870; }
    ctx->r[1] = 0x42534F53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05187A; }
    ctx->r[1] = 0x52535053u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051884; }
    ctx->r[1] = 0x42504653u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051890; }
    ctx->r[1] = 0x424F4653u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05189A; }
    ctx->r[1] = 0x57504653u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518A4; }
    ctx->r[1] = 0x56524453u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518B4; }
    ctx->r[1] = 0x544C4D53u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518B4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0518B4;
L_8C051820:
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518A8; }
    ctx->r[4] = 0x000000B0u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05188A;
L_8C05182A:
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518A8; }
    ctx->r[4] = 0x00000130u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05188A;
L_8C051870:
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518A8; }
    ctx->r[4] = 0x00000340u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05188A;
L_8C05187A:
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518A8; }
    ctx->r[4] = 0x000001B0u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05188A;
L_8C051884:
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518A8; }
    ctx->r[4] = 0x00000230u;
    ctx->insn_count += 1u;
L_8C05188A:
    ctx->r[4] += ctx->r[13];
    ctx->r[4] += ctx->r[11];
    ctx->insn_count += 3u; goto L_8C0518B8;
L_8C051890:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0518A8; }
    ctx->r[4] = 0x000002B0u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0518B0;
L_8C05189A:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0518A8; }
    ctx->r[4] = 0x00000330u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0518B0;
L_8C0518A4:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518AE; }
L_8C0518A8:
    ctx->r[12] = 0x09000004u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0518D4;
L_8C0518AE:
    ctx->r[4] = 0x00000338u;
    ctx->insn_count += 1u;
L_8C0518B0:
    ctx->r[4] += ctx->r[13];
    ctx->insn_count += 2u; goto L_8C0518B8;
L_8C0518B4:
    ctx->r[12] = 0x09000001u;
    ctx->r[4] = ctx->r[9];
    ctx->insn_count += 2u;
L_8C0518B8:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518C6; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[7], ctx->r[2]);
    ctx->insn_count += 5u; goto L_8C0518D4;
L_8C0518C6:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518CC; }
    sh4_w32(ctx, ctx->r[6], ctx->r[9]);
    ctx->insn_count += 1u;
L_8C0518CC:
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518D4; }
    ctx->r[2] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[7], ctx->r[2]);
    ctx->insn_count += 2u;
L_8C0518D4:
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0518E0; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C051798u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0518E0u; ctx->r[5] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0518E0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[12];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0518F2u;
}

void fn_8C051910(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051910u: goto L_8C051910;
        case 0x8C05193Au: goto L_8C05193A;
        default: sh4_interp_step(ctx); return;
    }
L_8C051910:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= 0);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051928; }
    ctx->r[7] += 0x3u;
    ctx->insn_count += 1u;
L_8C051928:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[7] & 1u); ctx->r[7] = (uint32_t)((int32_t)ctx->r[7] >> 1);
    ctx->r[4] = 0x8C0CF498u;
    sh4_set_t(ctx, ctx->r[7] & 1u); ctx->r[7] = (uint32_t)((int32_t)ctx->r[7] >> 1);
    ctx->r[3] = 0x8C045714u;
    ctx->r[6] = 0x00000004u;
    ctx->r[1] = 0xA0800000u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05193Au; ctx->r[5] += ctx->r[1]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C05193A:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051942u;
}

void fn_8C051950(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051950u: goto L_8C051950;
        case 0x8C051980u: goto L_8C051980;
        default: sh4_interp_step(ctx); return;
    }
L_8C051950:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = 0x00000003u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = 0x00000000u;
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[13]; if (_c) { goto L_8C05196A; } }
L_8C051964:
    ctx->r[12] = 0x0F010101u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051982;
L_8C05196A:
    ctx->r[2] = 0x00200000u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051982; }
    ctx->r[4] = 0xA0800000u;
    ctx->r[6] = 0x00000004u;
    ctx->r[1] = 0x8C045358u;
    ctx->r[7] = 0x00000001u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C051980u; ctx->r[4] += ctx->r[14]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C051980:
    ctx->r[15] += 0x8u;
    ctx->insn_count += 1u;
L_8C051982:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[12];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05198Eu;
}

void fn_8C0519A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0519A0u: goto L_8C0519A0;
        case 0x8C0519BEu: goto L_8C0519BE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0519A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x00200000u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[5]); if (_c) { goto L_8C0519CC; } }
L_8C0519AC:
    ctx->r[1] = 0x00000003u;
    ctx->r[3] = 0x8C051A24u;
    ctx->r[2] = 0xFFFFFFFCu;
    ctx->r[5] = ctx->r[15];
    ctx->r[1] &= ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[4] &= ctx->r[2];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0519BEu; ctx->r[5] += 0x8u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0519BE:
    ctx->r[1] = ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] += 0x8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] += ctx->r[3];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[1]);
    ctx->insn_count += 7u;
L_8C0519CC:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0519D4u;
}

void fn_8C0519DC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0519DCu: goto L_8C0519DC;
        case 0x8C051A00u: goto L_8C051A00;
        default: sh4_interp_step(ctx); return;
    }
L_8C0519DC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x00200000u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[5]); if (_c) { goto L_8C051A12; } }
L_8C0519EA:
    ctx->r[1] = 0x00000003u;
    ctx->r[14] = ctx->r[4];
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = 0x8C051A24u;
    ctx->r[2] = 0xFFFFFFFCu;
    ctx->r[1] &= ctx->r[14];
    ctx->r[5] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[14] &= ctx->r[2];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051A00u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C051A00:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] >>= 1;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[1];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[0]);
    ctx->insn_count += 9u;
L_8C051A12:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051A1Cu;
}

void fn_8C051A24(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051A24u: goto L_8C051A24;
        case 0x8C051A54u: goto L_8C051A54;
        default: sh4_interp_step(ctx); return;
    }
L_8C051A24:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = 0x00000003u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = 0x00000000u;
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[13]; if (_c) { goto L_8C051A3E; } }
L_8C051A38:
    ctx->r[12] = 0x0F010101u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051A56;
L_8C051A3E:
    ctx->r[2] = 0x00200000u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051A56; }
    ctx->r[4] = 0xA0800000u;
    ctx->r[6] = 0x00000004u;
    ctx->r[1] = 0x8C045358u;
    ctx->r[7] = 0x00000001u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C051A54u; ctx->r[4] += ctx->r[14]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C051A54:
    ctx->r[15] += 0x8u;
    ctx->insn_count += 1u;
L_8C051A56:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[12];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051A62u;
}

void fn_8C051A74(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051A74u: goto L_8C051A74;
        case 0x8C051A92u: goto L_8C051A92;
        default: sh4_interp_step(ctx); return;
    }
L_8C051A74:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x00200000u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[5]); if (_c) { goto L_8C051AA0; } }
L_8C051A80:
    ctx->r[1] = 0x00000003u;
    ctx->r[3] = 0x8C051A24u;
    ctx->r[2] = 0xFFFFFFFCu;
    ctx->r[5] = ctx->r[15];
    ctx->r[1] &= ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[4] &= ctx->r[2];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051A92u; ctx->r[5] += 0x8u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C051A92:
    ctx->r[1] = ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] += 0x8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] += ctx->r[3];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[1]);
    ctx->insn_count += 7u;
L_8C051AA0:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051AA8u;
}

void fn_8C051AB0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051AB0u: goto L_8C051AB0;
        case 0x8C051AE8u: goto L_8C051AE8;
        default: sh4_interp_step(ctx); return;
    }
L_8C051AB0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[2] = 0x00000003u;
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[14]) == 0u);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[12] = 0x00000000u;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[12]; if (_c) { goto L_8C051ACE; } }
L_8C051AC8:
    ctx->r[13] = 0x0F010101u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051AEA;
L_8C051ACE:
    ctx->r[3] = 0x00200000u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051AEA; }
    ctx->r[5] = 0xA0800000u;
    ctx->r[7] = 0x00000001u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[6] = 0x00000004u;
    ctx->r[1] = 0x8C045714u;
    ctx->r[5] += ctx->r[14];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C051AE8u; ctx->r[4] += 0x8u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C051AE8:
    ctx->r[15] += 0x8u;
    ctx->insn_count += 1u;
L_8C051AEA:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051AF8u;
}

void fn_8C051B08(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051B08u: goto L_8C051B08;
        case 0x8C051B40u: goto L_8C051B40;
        default: sh4_interp_step(ctx); return;
    }
L_8C051B08:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[2] = 0x00000003u;
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[14]) == 0u);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[12] = 0x00000000u;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[12]; if (_c) { goto L_8C051B26; } }
L_8C051B20:
    ctx->r[13] = 0x0F010101u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051B42;
L_8C051B26:
    ctx->r[3] = 0x00200000u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051B42; }
    ctx->r[5] = 0xA0800000u;
    ctx->r[7] = 0x00000001u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[6] = 0x00000004u;
    ctx->r[1] = 0x8C045714u;
    ctx->r[5] += ctx->r[14];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C051B40u; ctx->r[4] += 0x8u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C051B40:
    ctx->r[15] += 0x8u;
    ctx->insn_count += 1u;
L_8C051B42:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051B50u;
}

void fn_8C051B60(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051B60u: goto L_8C051B60;
        case 0x8C051B88u: goto L_8C051B88;
        case 0x8C051B96u: goto L_8C051B96;
        default: sh4_interp_step(ctx); return;
    }
L_8C051B60:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x00200000u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[15], (uint8_t)ctx->r[5]); if (_c) { goto L_8C051B96; } }
L_8C051B70:
    ctx->r[13] = ctx->r[15];
    ctx->r[1] = 0x00000003u;
    ctx->r[14] = ctx->r[4];
    ctx->r[13] += 0x8u;
    ctx->r[3] = 0x8C051A24u;
    ctx->r[2] = 0xFFFFFFFCu;
    ctx->r[1] &= ctx->r[14];
    ctx->r[5] = ctx->r[13];
    ctx->r[14] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051B88u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C051B88:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->r[3] = 0x8C051B08u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[13]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051B96u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C051B96:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051BA2u;
}

void fn_8C051BB0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051BB0u: goto L_8C051BB0;
        case 0x8C051BDEu: goto L_8C051BDE;
        default: sh4_interp_step(ctx); return;
    }
L_8C051BB0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = 0x00000000u;
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[4]; if (_c) { goto L_8C051BC2; } }
L_8C051BBC:
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051BD2;
L_8C051BC2:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051BD0; }
    ctx->r[0] = 0x0000006Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051BD2; }
L_8C051BD0:
    ctx->r[14] = 0x07000102u;
    ctx->insn_count += 1u;
L_8C051BD2:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051BDE; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C051BB0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C051BDEu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C051BDE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051BE6u;
}

void fn_8C051BF8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051BF8u: goto L_8C051BF8;
        case 0x8C051C04u: goto L_8C051C04;
        case 0x8C051C1Eu: goto L_8C051C1E;
        default: sh4_interp_step(ctx); return;
    }
L_8C051BF8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C051BB0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051C04u; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C051C04:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051C12; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x0000006Cu;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->insn_count += 4u;
L_8C051C12:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051C1E; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C051BF8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051C1Eu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C051C1E:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051C28u;
}

void fn_8C051C34(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051C34u: goto L_8C051C34;
        case 0x8C051C64u: goto L_8C051C64;
        case 0x8C051C88u: goto L_8C051C88;
        case 0x8C051CACu: goto L_8C051CAC;
        case 0x8C051D44u: goto L_8C051D44;
        default: sh4_interp_step(ctx); return;
    }
L_8C051C34:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = 0x00000000u;
    ctx->r[1] = 0x4944494Du;
    ctx->r[13] = ctx->r[14];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C1226B8u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = sh4_r32(ctx, ctx->r[3]); if (_c) { goto L_8C051C5A; } }
L_8C051C4A:
    ctx->r[1] = 0x544F4853u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051C7E; }
    ctx->r[1] = 0x4D545350u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051CA2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C051CC6;
L_8C051C5A:
    ctx->r[2] = 0x000000E0u;
    ctx->r[7] = 0x00000008u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[6] = ctx->r[14];
    ctx->r[5] += ctx->r[2];
    ctx->insn_count += 5u;
L_8C051C64:
    ctx->r[0] = 0x0000006Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051C74; }
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[7]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += 0x70u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051C64u; return; } goto L_8C051C64; } }
L_8C051C74:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051CC2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C051CCC;
L_8C051C7E:
    ctx->r[2] = 0x00000460u;
    ctx->r[7] = 0x00000040u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[6] = ctx->r[14];
    ctx->r[5] += ctx->r[2];
    ctx->insn_count += 5u;
L_8C051C88:
    ctx->r[0] = 0x0000006Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051C98; }
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[7]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += 0x70u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051C88u; return; } goto L_8C051C88; } }
L_8C051C98:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051CCC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C051CC2;
L_8C051CA2:
    ctx->r[2] = 0x00002060u;
    ctx->r[7] = 0x00000010u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[6] = ctx->r[14];
    ctx->r[5] += ctx->r[2];
    ctx->insn_count += 5u;
L_8C051CAC:
    ctx->r[0] = 0x0000006Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051CBC; }
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[7]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += 0x70u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051CACu; return; } goto L_8C051CAC; } }
L_8C051CBC:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051CCC; }
L_8C051CC2:
    ctx->r[5] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C051CCC;
L_8C051CC6:
    ctx->r[13] = 0x7FFFFFFFu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051D38;
L_8C051CCC:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051D34; }
    ctx->r[0] = 0x0000006Cu;
    ctx->r[6] = 0x00000001u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[6]);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[5] + 8u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[5] + 12u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[5] + 36u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[5] + 40u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[14]);
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[5] + 60u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[5] + 44u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[5] + 52u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[5] + 56u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[14]);
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[14]);
    ctx->r[0] = 0x00000060u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[14]);
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[14]);
    ctx->r[0] = 0x0000004Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[14]);
    ctx->r[0] = 0x00000054u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[14]);
    ctx->r[0] = 0x00000058u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[14]);
    ctx->r[0] = 0x00000068u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[6]);
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    ctx->insn_count += 36u; goto L_8C051D38;
L_8C051D34:
    ctx->r[13] = 0x07000101u;
    sh4_w32(ctx, ctx->r[4], ctx->r[14]);
    ctx->insn_count += 2u;
L_8C051D38:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051D44; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C051C34u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C051D44u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C051D44:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[13];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051D4Eu;
}

void fn_8C051D5C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051D5Cu: goto L_8C051D5C;
        case 0x8C051D76u: goto L_8C051D76;
        case 0x8C051D82u: goto L_8C051D82;
        case 0x8C051DAAu: goto L_8C051DAA;
        case 0x8C051DBEu: goto L_8C051DBE;
        case 0x8C051DE2u: goto L_8C051DE2;
        case 0x8C051E0Cu: goto L_8C051E0C;
        case 0x8C051E34u: goto L_8C051E34;
        case 0x8C051E5Eu: goto L_8C051E5E;
        default: sh4_interp_step(ctx); return;
    }
L_8C051D5C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = 0x8C116688u;
    ctx->r[3] = 0x8C061518u;
    ctx->r[6] = 0x00002760u;
    ctx->r[5] = 0x000000FFu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051D76u; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C051D76:
    ctx->r[4] = 0x8C118DE8u;
    ctx->r[2] = 0x8C061518u;
    ctx->r[6] = 0x00002A00u;
    ctx->r[5] = 0x000000FFu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C051D82u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C051D82:
    ctx->r[4] = 0x8C1226B8u;
    ctx->r[0] = 0x00000037u;
    ctx->r[2] = 0x8C116688u;
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[7] = 0xFFFFFFFFu;
    ctx->r[6] = ctx->r[5];
    ctx->r[13] = 0x00000010u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0x8C118DE8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x00000038u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x00000039u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[5]);
    ctx->insn_count += 20u;
L_8C051DAA:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[0];
    ctx->r[3] += 0x3au;
    ctx->r[3] += ctx->r[6];
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[13]);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[7]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051DAAu; return; } goto L_8C051DAA; } }
L_8C051DBA:
    ctx->r[14] = 0x000026F0u;
    ctx->r[6] = ctx->r[5];
    ctx->insn_count += 2u;
L_8C051DBE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = ctx->r[5];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] += ctx->r[6];
    sh4_w8(ctx, ctx->r[1] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x0000006Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = ctx->r[2];
    ctx->r[1] += ctx->r[6];
    ctx->r[6] += 0x70u;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[14]);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[5]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051DBEu; return; } goto L_8C051DBE; } }
L_8C051DDA:
    ctx->r[10] = 0x4944494Du;
    ctx->r[14] = ctx->r[5];
    ctx->r[6] = 0x00000070u;
    ctx->r[12] = 0x00000008u;
    ctx->insn_count += 4u;
L_8C051DE2:
    ctx->macl = ctx->r[14] * ctx->r[6];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000064u;
    ctx->r[1] = 0x000000E0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0x000000E0u;
    ctx->r[11] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    ctx->r[2] += ctx->r[11];
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[10]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] += ctx->r[2];
    ctx->r[11] += ctx->r[1];
    sh4_w8(ctx, ctx->r[11], (uint8_t)ctx->r[14]);
    ctx->r[14] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[12]);
    ctx->insn_count += 18u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051DE2u; return; } goto L_8C051DE2; }
    ctx->r[10] = 0x544F4853u;
    ctx->r[14] = ctx->r[5];
    ctx->r[11] = 0x00000040u;
    ctx->insn_count += 3u;
L_8C051E0C:
    ctx->macl = ctx->r[14] * ctx->r[6];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = 0x00000460u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0x00000460u;
    ctx->r[12] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[10]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] += ctx->r[2];
    ctx->r[12] += ctx->r[1];
    sh4_w8(ctx, ctx->r[12], (uint8_t)ctx->r[14]);
    ctx->r[14] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 17u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051E0Cu; return; } goto L_8C051E0C; }
    ctx->r[10] = 0x4D545350u;
    ctx->r[12] = ctx->r[5];
    ctx->r[8] = 0x000002A0u;
    ctx->insn_count += 3u;
L_8C051E34:
    ctx->macl = ctx->r[12] * ctx->r[6];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000064u;
    ctx->r[1] = 0x00002060u;
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[11] = ctx->r[5];
    ctx->r[2] = 0x00002060u;
    ctx->r[14] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    ctx->macl = ctx->r[12] * ctx->r[8];
    ctx->r[2] += ctx->r[14];
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[10]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] += ctx->r[2];
    ctx->r[14] += ctx->r[1];
    ctx->r[1] = ctx->r[5];
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[12]);
    ctx->insn_count += 21u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = ctx->macl; if (_c) { goto L_8C051E74; } }
L_8C051E5E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] += 0x1u;
    ctx->r[3] = 0x00000290u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[7]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[0] += ctx->r[14];
    ctx->r[3] += ctx->r[0];
    ctx->r[3] += ctx->r[11];
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[11] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051E5Eu; return; } goto L_8C051E5E; } }
L_8C051E74:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000260u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[2] += ctx->r[14];
    sh4_w32(ctx, ctx->r[2], ctx->r[10]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[2] += ctx->r[14];
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[12]);
    ctx->r[12] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[2] += ctx->r[14];
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[5]);
    ctx->r[0] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[2] += ctx->r[14];
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[5]);
    ctx->r[0] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[2] += ctx->r[14];
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[5]);
    ctx->r[0] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[2] += ctx->r[14];
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[5]);
    ctx->insn_count += 31u; goto L_8C051EE4;
L_8C051EE4:
    ctx->insn_count += 2u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); /* nop */ if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C051E34u; return; } goto L_8C051E34; } }
L_8C051EE8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000064u;
    ctx->r[1] = 0x4C424C47u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[0] += 0x70u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = 0x41444447u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[0] = 0x00000070u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[0] + ctx->r[2], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x00000000u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 26u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051F1Cu;
}

void fn_8C051F24(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051F24u: goto L_8C051F24;
        case 0x8C051F60u: goto L_8C051F60;
        case 0x8C051F6Cu: goto L_8C051F6C;
        case 0x8C051F78u: goto L_8C051F78;
        case 0x8C051F98u: goto L_8C051F98;
        default: sh4_interp_step(ctx); return;
    }
L_8C051F24:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[13] = ctx->r[4];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C1226B8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 19u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051F50; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051F7A;
L_8C051F50:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051F5A; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C051F7A;
L_8C051F5A:
    ctx->r[3] = 0x8C0523C8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051F60u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C051F60:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051F7A; }
    ctx->r[2] = 0x8C052104u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C051F6Cu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C051F6C:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051F7A; }
    ctx->r[3] = 0x8C051BF8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051F78u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C051F78:
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C051F7A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C051F98; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C051F24u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C051F98u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C051F98:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C051FA4u;
}

void recomp_sdSysShutdown3_8C051FC8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C051FC8u: goto L_8C051FC8;
        case 0x8C052006u: goto L_8C052006;
        case 0x8C052024u: goto L_8C052024;
        case 0x8C052050u: goto L_8C052050;
        default: sh4_interp_step(ctx); return;
    }
L_8C051FC8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[4] = 0x00000000u;
    ctx->r[13] = ctx->r[4];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[11] = 0x8C1226B8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[11]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 24u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C051FFE; }
    ctx->r[13] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052032;
L_8C051FFE:
    ctx->r[9] = 0x8C051F24u;
    ctx->r[12] = ctx->r[4];
    ctx->r[10] = 0x00000380u;
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 4u;
L_8C052006:
    ctx->r[0] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[1] = 0x0000006Cu;
    ctx->r[3] = 0x000000E0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] += ctx->r[3];
    ctx->r[0] += ctx->r[14];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05202A; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[2] = 0x000000E0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += ctx->r[2];
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C052024u; ctx->r[4] += ctx->r[12]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C052024:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052032; }
L_8C05202A:
    ctx->r[14] += 0x70u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[10]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x70u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C052006u; return; } goto L_8C052006; } }
L_8C052032:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052050; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C051FC8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052050u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052050:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052064u;
}

void fn_8C052080(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052080u: goto L_8C052080;
        case 0x8C0520BAu: goto L_8C0520BA;
        case 0x8C0520DAu: goto L_8C0520DA;
        default: sh4_interp_step(ctx); return;
    }
L_8C052080:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C1226B8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 17u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0520A8; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0520BC;
L_8C0520A8:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0520B2; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0520BC;
L_8C0520B2:
    ctx->r[3] = 0x8C051C34u;
    ctx->r[5] = 0x4944494Du;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0520BAu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0520BA:
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C0520BC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0520DA; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052080u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0520DAu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0520DA:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0520E4u;
}

void fn_8C052104(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052104u: goto L_8C052104;
        case 0x8C052136u: goto L_8C052136;
        case 0x8C052142u: goto L_8C052142;
        case 0x8C05214Eu: goto L_8C05214E;
        default: sh4_interp_step(ctx); return;
    }
L_8C052104:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[4]; if (_c) { goto L_8C05211A; } }
L_8C052114:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052142;
L_8C05211A:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052124; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052142;
L_8C052124:
    ctx->r[2] = 0x8C112E6Cu;
    ctx->r[3] = 0x0000000Eu;
    ctx->r[1] = 0x8C112E70u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->r[3] = 0x8C04F3E0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052136u; ctx->r[4] = ctx->r[2]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C052136:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052142; }
    ctx->r[2] = 0x8C05217Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052142u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C052142:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05214E; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C052104u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05214Eu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05214E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052158u;
}

void fn_8C05217C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05217Cu: goto L_8C05217C;
        case 0x8C0521A8u: goto L_8C0521A8;
        case 0x8C0521B4u: goto L_8C0521B4;
        case 0x8C0521C0u: goto L_8C0521C0;
        case 0x8C0521CCu: goto L_8C0521CC;
        default: sh4_interp_step(ctx); return;
    }
L_8C05217C:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C052190; } }
L_8C05218A:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0521C0;
L_8C052190:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05219A; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0521C0;
L_8C05219A:
    ctx->r[5] = 0x8C0CF4A0u;
    ctx->r[1] = ctx->r[4];
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[1] += 0x4u;
    ctx->r[2] = ctx->r[5];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0521A8u; ctx->r[0] = 0x00000020u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0521A8:
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[1] = ctx->r[4];
    ctx->r[2] = ctx->r[5];
    ctx->r[1] += 0x24u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0521B4u; ctx->r[0] = 0x00000020u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0521B4:
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[1] = ctx->r[4];
    ctx->r[2] = ctx->r[5];
    ctx->r[1] += 0x44u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0521C0u; ctx->r[0] = 0x00000020u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0521C0:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0521CC; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C05217Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0521CCu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0521CC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0521D4u;
}

void fn_8C0521F0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0521F0u: goto L_8C0521F0;
        case 0x8C05221Eu: goto L_8C05221E;
        case 0x8C05222Cu: goto L_8C05222C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0521F0:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052202; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052220;
L_8C052202:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05220C; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052220;
L_8C05220C:
    ctx->r[2] = 0x8C112E80u;
    ctx->r[3] = 0x00000004u;
    ctx->r[1] = 0x8C112E84u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->r[3] = 0x8C04F3E0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05221Eu; ctx->r[4] = ctx->r[2]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C05221E:
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C052220:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05222C; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C0521F0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05222Cu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05222C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052234u;
}

void fn_8C052254(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052254u: goto L_8C052254;
        case 0x8C05229Au: goto L_8C05229A;
        case 0x8C0522A8u: goto L_8C0522A8;
        default: sh4_interp_step(ctx); return;
    }
L_8C052254:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[4]; if (_c) { goto L_8C05226A; } }
L_8C052264:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05229C;
L_8C05226A:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052274; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05229C;
L_8C052274:
    ctx->r[2] = 0x8C112E94u;
    ctx->r[3] = 0x00000003u;
    ctx->r[0] = 0x00000068u;
    ctx->r[1] = 0x8C112E98u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[8] = 0x8C112E99u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05228E; }
    ctx->r[3] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C052290;
L_8C05228E:
    ctx->r[3] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C052290:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[3]);
    ctx->r[3] = 0x8C04F3E0u;
    ctx->r[4] = 0x8C112E94u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05229Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05229A:
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C05229C:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0522A8; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052254u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0522A8u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0522A8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0522B2u;
}

void fn_8C0522D8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0522D8u: goto L_8C0522D8;
        case 0x8C052334u: goto L_8C052334;
        case 0x8C052374u: goto L_8C052374;
        case 0x8C052382u: goto L_8C052382;
        default: sh4_interp_step(ctx); return;
    }
L_8C0522D8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[0] = ctx->r[6];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    ctx->r[12] = ctx->r[5];
    sh4_w8(ctx, ctx->r[15] + 8u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[7]; if (_c) { goto L_8C0522FA; } }
L_8C0522F4:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052376;
L_8C0522FA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052306; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052376;
L_8C052306:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)(ctx->r[12] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052320; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052320; }
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)(ctx->r[13] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052320; }
    ctx->r[3] = 0x0000001Fu;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)(ctx->r[13] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052326; }
L_8C052320:
    ctx->r[14] = 0x03000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052376;
L_8C052326:
    ctx->r[4] = 0x42534D53u;
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = 0x8C051798u;
    ctx->r[7] += 0x4u;
    ctx->r[6] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052334u; ctx->r[5] = ctx->r[12]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C052334:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052376; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052346; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05234C; }
L_8C052346:
    ctx->r[14] = 0x09000110u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052376;
L_8C05234C:
    ctx->r[3] = 0x8C112EA8u;
    ctx->r[2] = 0x00000001u;
    ctx->r[0] = 0x8C112EADu;
    ctx->r[13] = (uint32_t)(int32_t)(int8_t)(ctx->r[13] & 0xFFu);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[13] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x6u;
    ctx->r[1] = 0x8C112EACu;
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[4] = 0x8C112EA8u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[2]);
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[12]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 8u);
    ctx->r[1] = 0x8C04F3E0u;
    ctx->r[2] = 0x8C112EAFu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C052374u; sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[13]); ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C052374:
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C052376:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052382; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C0522D8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052382u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052382:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052390u;
}

void fn_8C0523C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0523C8u: goto L_8C0523C8;
        case 0x8C05240Eu: goto L_8C05240E;
        case 0x8C05241Cu: goto L_8C05241C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0523C8:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[4]; if (_c) { goto L_8C0523DE; } }
L_8C0523D8:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052410;
L_8C0523DE:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0523E8; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052410;
L_8C0523E8:
    ctx->r[2] = 0x8C112EBCu;
    ctx->r[3] = 0x00000002u;
    ctx->r[0] = 0x00000068u;
    ctx->r[1] = 0x8C112EC0u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[8] = 0x8C112EC1u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052402; }
    ctx->r[3] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C052404;
L_8C052402:
    ctx->r[3] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C052404:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[3]);
    ctx->r[3] = 0x8C04F3E0u;
    ctx->r[4] = 0x8C112EBCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05240Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05240E:
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C052410:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05241C; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C0523C8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05241Cu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05241C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052426u;
}

void fn_8C05244C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05244Cu: goto L_8C05244C;
        case 0x8C05246Au: goto L_8C05246A;
        case 0x8C052478u: goto L_8C052478;
        default: sh4_interp_step(ctx); return;
    }
L_8C05244C:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05245E; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05246C;
L_8C05245E:
    ctx->r[3] = 0x8C112ED0u;
    ctx->r[2] = 0x0000000Fu;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0x8C04F3E0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05246Au; ctx->r[4] = ctx->r[3]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C05246A:
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C05246C:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052478; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C05244Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052478u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052478:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052480u;
}

void fn_8C052498(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052498u: goto L_8C052498;
        case 0x8C0524D0u: goto L_8C0524D0;
        case 0x8C05253Cu: goto L_8C05253C;
        case 0x8C052544u: goto L_8C052544;
        case 0x8C052590u: goto L_8C052590;
        case 0x8C052598u: goto L_8C052598;
        case 0x8C052614u: goto L_8C052614;
        case 0x8C05261Cu: goto L_8C05261C;
        case 0x8C052668u: goto L_8C052668;
        case 0x8C052670u: goto L_8C052670;
        case 0x8C05268Au: goto L_8C05268A;
        default: sh4_interp_step(ctx); return;
    }
L_8C052498:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[8] = ctx->r[13]; if (_c) { goto L_8C0524BA; } }
L_8C0524B4:
    ctx->r[8] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05267E;
L_8C0524BA:
    ctx->r[12] = 0xFFFFFF00u;
    ctx->r[9] = ctx->r[13];
    ctx->r[11] = 0x00000100u;
    ctx->r[10] = ctx->r[13];
    ctx->insn_count += 5u; goto L_8C052674;
L_8C0524D0:
    ctx->r[3] = 0x8C1226B8u;
    ctx->r[1] = 0x0000006Cu;
    ctx->r[2] = 0x000000E0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] += ctx->r[2];
    ctx->r[0] += ctx->r[10];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0524E8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C052670;
L_8C0524E8:
    ctx->r[3] = 0x000000E0u;
    ctx->r[0] = 0x00000044u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[14] += ctx->r[3];
    ctx->r[14] += ctx->r[9];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052544; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 36u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052516; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 36u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052516; }
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C052516:
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05252A; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05252A; }
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C05252A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 36u);
    ctx->r[4] &= ctx->r[12];
    ctx->r[2] &= ctx->r[12];
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052544; }
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 36u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05253Cu; ctx->r[0] = ctx->r[11]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05253C:
    ctx->r[3] = 0x8C052838u;
    ctx->r[5] = ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052544u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052544:
    ctx->r[0] = 0x00000048u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052598; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 40u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[2] = ctx->r[4];
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05256A; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 40u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05256A; }
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C05256A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05257E; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 40u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05257E; }
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C05257E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 40u);
    ctx->r[4] &= ctx->r[12];
    ctx->r[2] &= ctx->r[12];
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052598; }
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 40u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052590u; ctx->r[0] = ctx->r[11]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052590:
    ctx->r[3] = 0x8C05273Cu;
    ctx->r[5] = ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052598u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052598:
    ctx->r[0] = 0x00000060u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05261C; }
    ctx->r[3] = 0x00000060u;
    ctx->r[0] = 0x00000040u;
    ctx->r[3] += ctx->r[14];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = ctx->r[4];
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]);
    ctx->r[0] = 0x00000060u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0525CC; }
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0525CC; }
    ctx->r[0] = 0x00000060u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[3]);
    ctx->insn_count += 5u;
L_8C0525CC:
    ctx->r[0] = 0x00000060u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052600; }
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[1]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C0525F4;
L_8C0525F4:
    ctx->insn_count += 1u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052600; }
    ctx->r[0] = 0x00000060u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[3]);
    ctx->insn_count += 5u;
L_8C052600:
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[4] &= ctx->r[12];
    ctx->r[3] &= ctx->r[12];
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05261C; }
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052614u; ctx->r[0] = ctx->r[11]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052614:
    ctx->r[3] = 0x8C0526B4u;
    ctx->r[5] = ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05261Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05261C:
    ctx->r[0] = 0x0000005Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052670; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 60u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[2] = ctx->r[4];
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052642; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 60u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052642; }
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C052642:
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052656; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 60u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052656; }
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C052656:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 60u);
    ctx->r[4] &= ctx->r[12];
    ctx->r[2] &= ctx->r[12];
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052670; }
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 60u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052668u; ctx->r[0] = ctx->r[11]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052668:
    ctx->r[3] = 0x8C0527B4u;
    ctx->r[5] = ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052670u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052670:
    ctx->r[10] += 0x70u;
    ctx->r[9] += 0x70u;
    ctx->insn_count += 2u;
L_8C052674:
    ctx->r[2] = 0x00000380u;
    sh4_set_t(ctx, ctx->r[10] >= ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05267E; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0524D0u; return; } goto L_8C0524D0;
L_8C05267E:
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05268A; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052498u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05268Au; ctx->r[5] = ctx->r[8]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05268A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[8];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05269Eu;
}

void fn_8C0526B4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0526B4u: goto L_8C0526B4;
        case 0x8C0526F6u: goto L_8C0526F6;
        case 0x8C052706u: goto L_8C052706;
        default: sh4_interp_step(ctx); return;
    }
L_8C0526B4:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0526C6; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0526FA;
L_8C0526C6:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0526D0; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0526FA;
L_8C0526D0:
    ctx->r[1] = 0x8C112EE4u;
    ctx->r[2] = 0x00000007u;
    ctx->r[3] = 0x00008000u;
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    ctx->r[5] <<= 2;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[2] = 0x8C112EEAu;
    ctx->r[5] += ctx->r[3];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[1] = 0xFFFFFFF8u;
    ctx->r[0] = 0x8C112EE8u;
    ctx->r[4] = 0x8C112EE4u;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[3]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    sh4_op_shad(ctx, 1, 5);
    ctx->r[1] = 0x8C04F3E0u;
    ctx->r[3] = 0x8C112EEBu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0526F6u; sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[5]); ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C0526F6:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
L_8C0526FA:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052706; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C0526B4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052706u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052706:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05270Eu;
}

void fn_8C05273C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05273Cu: goto L_8C05273C;
        case 0x8C052774u: goto L_8C052774;
        case 0x8C052784u: goto L_8C052784;
        default: sh4_interp_step(ctx); return;
    }
L_8C05273C:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05274E; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052778;
L_8C05274E:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052758; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052778;
L_8C052758:
    ctx->r[3] = 0x00000080u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    ctx->r[1] = 0x8C112EF8u;
    ctx->r[2] = 0x00000006u;
    ctx->r[5] += ctx->r[3];
    ctx->r[0] = 0x8C112EFCu;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[2] = 0x8C112EFDu;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[3]);
    ctx->r[3] = 0x8C04F3E0u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052774u; ctx->r[4] = ctx->r[1]; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C052774:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
L_8C052778:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052784; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C05273Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052784u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052784:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05278Cu;
}

void fn_8C0527B4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0527B4u: goto L_8C0527B4;
        case 0x8C0527F4u: goto L_8C0527F4;
        case 0x8C052804u: goto L_8C052804;
        default: sh4_interp_step(ctx); return;
    }
L_8C0527B4:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0527C6; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0527F8;
L_8C0527C6:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0527D0; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0527F8;
L_8C0527D0:
    ctx->r[1] = 0x8C112F0Cu;
    ctx->r[2] = 0x00000008u;
    ctx->r[3] = 0x00008000u;
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[1] = 0xFFFFFFF8u;
    ctx->r[2] = 0x8C112F12u;
    ctx->r[5] += ctx->r[3];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = 0x8C112F10u;
    ctx->r[4] = 0x8C112F0Cu;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[3]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    sh4_op_shad(ctx, 1, 5);
    ctx->r[1] = 0x8C04F3E0u;
    ctx->r[3] = 0x8C112F13u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0527F4u; sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[5]); ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C0527F4:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
L_8C0527F8:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052804; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C0527B4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052804u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052804:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05280Cu;
}

void fn_8C052838(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052838u: goto L_8C052838;
        case 0x8C052870u: goto L_8C052870;
        case 0x8C052880u: goto L_8C052880;
        default: sh4_interp_step(ctx); return;
    }
L_8C052838:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05284A; }
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052874;
L_8C05284A:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052854; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052874;
L_8C052854:
    ctx->r[3] = 0x00000080u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    ctx->r[1] = 0x8C112F20u;
    ctx->r[2] = 0x00000005u;
    ctx->r[5] += ctx->r[3];
    ctx->r[0] = 0x8C112F24u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[2] = 0x8C112F25u;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[3]);
    ctx->r[3] = 0x8C04F3E0u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052870u; ctx->r[4] = ctx->r[1]; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C052870:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
L_8C052874:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052880; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052838u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052880u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052880:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052888u;
}

void fn_8C0528B0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0528B0u: goto L_8C0528B0;
        case 0x8C0528F6u: goto L_8C0528F6;
        case 0x8C05290Au: goto L_8C05290A;
        default: sh4_interp_step(ctx); return;
    }
L_8C0528B0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C1226B8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C0528C8; } }
L_8C0528C2:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0528FE;
L_8C0528C8:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0528D2; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0528FE;
L_8C0528D2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0528DE; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0528FE;
L_8C0528DE:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000094u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[4] = ctx->r[3];
    ctx->r[3] = 0x8C0519A0u;
    ctx->r[4] += 0xbu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0528F6u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C0528F6:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0xffffff80u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->insn_count += 4u;
L_8C0528FE:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05290A; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052CACu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05290Au; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05290A:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052914u;
}

void fn_8C052934(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052934u: goto L_8C052934;
        case 0x8C05299Cu: goto L_8C05299C;
        case 0x8C0529F8u: goto L_8C0529F8;
        default: sh4_interp_step(ctx); return;
    }
L_8C052934:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[12] = 0x8C1226B8u;
    ctx->r[13] = ctx->r[5];
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[5]; if (_c) { goto L_8C052952; } }
L_8C05294C:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0529EC;
L_8C052952:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05295C; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0529EC;
L_8C05295C:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052968; }
    ctx->r[14] = 0x07000102u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0529EC;
L_8C052968:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052972; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0529EC;
L_8C052972:
    ctx->r[0] = ctx->r[13];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05297E; }
    ctx->r[14] = 0x07000202u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0529EC;
L_8C05297E:
    ctx->r[0] = 0x00000094u;
    sh4_w32(ctx, ctx->r[13], ctx->r[5]);
    ctx->r[5] = ctx->r[15];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    ctx->r[3] = 0x8C0519DCu;
    ctx->r[4] = ctx->r[1];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05299Cu; ctx->r[4] += 0x2u; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C05299C:
    ctx->r[1] = 0x000000ACu;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[13], ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0529E4; }
    ctx->r[0] = 0x000000ADu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[2] = 0x00000050u;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0529E4; }
    ctx->r[0] = 0x000000AEu;
    ctx->r[2] = 0x00000001u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0529E4; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = 0xFFFFFDFFu;
    ctx->r[1] &= ctx->r[3];
    ctx->r[0] = ctx->r[1];
    sh4_set_t(ctx, (ctx->r[0] & 0x02u) == 0u);
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0529DC; }
    ctx->r[2] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C0529DE;
L_8C0529DC:
    ctx->r[2] = 0x00000200u;
    ctx->insn_count += 1u;
L_8C0529DE:
    ctx->r[1] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 3u;
L_8C0529E4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = 0xFFFFFFFDu;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[13], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C0529EC:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0529F8; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052934u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0529F8u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0529F8:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052A06u;
}

void fn_8C052A38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052A38u: goto L_8C052A38;
        case 0x8C052A7Eu: goto L_8C052A7E;
        case 0x8C052AF0u: goto L_8C052AF0;
        default: sh4_interp_step(ctx); return;
    }
L_8C052A38:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C1226B8u;
    ctx->r[14] = ctx->r[5];
    ctx->r[13] = 0x00000000u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[4]; if (_c) { goto L_8C052A56; } }
L_8C052A50:
    ctx->r[13] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052AE4;
L_8C052A56:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052A60; }
    ctx->r[13] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052AE4;
L_8C052A60:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052A6A; }
    ctx->r[13] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052AE4;
L_8C052A6A:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->r[0] = 0x00000094u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] <<= 2;
    ctx->r[4] += ctx->r[3];
    ctx->r[3] = 0x8C051A74u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052A7Eu; ctx->r[5] = ctx->r[15]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C052A7E:
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052A94; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] |= 0x04u;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C052A9C;
L_8C052A94:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0xFFFFFFFBu;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C052A9C:
    ctx->r[0] = 0x00000048u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052AAC; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] |= 0x10u;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C052AB4;
L_8C052AAC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0xFFFFFFEFu;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C052AB4:
    ctx->r[0] = 0x00000060u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052AC4; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] |= 0x08u;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C052ACC;
L_8C052AC4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0xFFFFFFF7u;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C052ACC:
    ctx->r[0] = 0x0000005Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052ADC; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] |= 0x20u;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C052AE4;
L_8C052ADC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0xFFFFFFDFu;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C052AE4:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052AF0; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052A38u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052AF0u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052AF0:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052AFEu;
}

void fn_8C052B1C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052B1Cu: goto L_8C052B1C;
        case 0x8C052B62u: goto L_8C052B62;
        case 0x8C052B76u: goto L_8C052B76;
        default: sh4_interp_step(ctx); return;
    }
L_8C052B1C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C1226B8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C052B34; } }
L_8C052B2E:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052B6A;
L_8C052B34:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052B3E; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052B6A;
L_8C052B3E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052B4A; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052B6A;
L_8C052B4A:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000094u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[4] = ctx->r[3];
    ctx->r[3] = 0x8C0519A0u;
    ctx->r[4] += 0x9u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052B62u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C052B62:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0xffffff80u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->insn_count += 4u;
L_8C052B6A:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052B76; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052B1Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052B76u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052B76:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052B80u;
}

void fn_8C052BA0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052BA0u: goto L_8C052BA0;
        case 0x8C052BE6u: goto L_8C052BE6;
        case 0x8C052BFAu: goto L_8C052BFA;
        default: sh4_interp_step(ctx); return;
    }
L_8C052BA0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C1226B8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C052BB8; } }
L_8C052BB2:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052BEE;
L_8C052BB8:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052BC2; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052BEE;
L_8C052BC2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052BCE; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052BEE;
L_8C052BCE:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000094u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[4] = ctx->r[3];
    ctx->r[3] = 0x8C0519A0u;
    ctx->r[4] += 0x6u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052BE6u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C052BE6:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0xffffff80u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->insn_count += 4u;
L_8C052BEE:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052BFA; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052BA0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052BFAu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052BFA:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052C04u;
}

void fn_8C052C24(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052C24u: goto L_8C052C24;
        case 0x8C052C6Au: goto L_8C052C6A;
        case 0x8C052C80u: goto L_8C052C80;
        default: sh4_interp_step(ctx); return;
    }
L_8C052C24:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C1226B8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C052C3C; } }
L_8C052C36:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052C74;
L_8C052C3C:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052C46; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052C74;
L_8C052C46:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052C52; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052C74;
L_8C052C52:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000094u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[4] = ctx->r[3];
    ctx->r[3] = 0x8C051950u;
    ctx->r[4] += 0x10u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052C6Au; ctx->r[5] = ctx->r[15]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C052C6A:
    ctx->r[1] = 0xFFFF8000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += ctx->r[1];
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[3]);
    ctx->insn_count += 5u;
L_8C052C74:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052C80; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052C24u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052C80u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052C80:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052C8Au;
}

void fn_8C052CAC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052CACu: goto L_8C052CAC;
        case 0x8C052CEAu: goto L_8C052CEA;
        case 0x8C052CF4u: goto L_8C052CF4;
        case 0x8C052CFEu: goto L_8C052CFE;
        case 0x8C052D08u: goto L_8C052D08;
        case 0x8C052D12u: goto L_8C052D12;
        case 0x8C052D1Cu: goto L_8C052D1C;
        case 0x8C052D26u: goto L_8C052D26;
        case 0x8C052D30u: goto L_8C052D30;
        case 0x8C052D3Au: goto L_8C052D3A;
        case 0x8C052D44u: goto L_8C052D44;
        case 0x8C052D50u: goto L_8C052D50;
        default: sh4_interp_step(ctx); return;
    }
L_8C052CAC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[5];
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[4] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[4]; if (_c) { goto L_8C052CCA; } }
L_8C052CC4:
    ctx->r[12] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052D44;
L_8C052CCA:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052CD4; }
    ctx->r[12] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052D44;
L_8C052CD4:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052CDE; }
    ctx->r[12] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052D44;
L_8C052CDE:
    ctx->r[3] = 0x8C052934u;
    ctx->r[5] = ctx->r[14];
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[4]);
    ctx->r[5] += 0x14u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052CEAu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C052CEA:
    ctx->r[2] = 0x8C052A38u;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x18u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052CF4u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C052CF4:
    ctx->r[3] = 0x8C052D9Cu;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x2u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052CFEu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C052CFE:
    ctx->r[2] = 0x8C052BA0u;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x3u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052D08u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C052D08:
    ctx->r[3] = 0x8C052C24u;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x6u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052D12u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C052D12:
    ctx->r[2] = 0x8C052EA0u;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052D1Cu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C052D1C:
    ctx->r[3] = 0x8C052B1Cu;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052D26u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C052D26:
    ctx->r[2] = 0x8C0528B0u;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x5u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052D30u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C052D30:
    ctx->r[3] = 0x8C052E20u;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x10u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052D3Au; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C052D3A:
    ctx->r[2] = 0x8C052F28u;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0xcu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052D44u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C052D44:
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052D50; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C052CACu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C052D50u; ctx->r[5] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052D50:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[12];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052D5Cu;
}

void fn_8C052D9C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052D9Cu: goto L_8C052D9C;
        case 0x8C052DE2u: goto L_8C052DE2;
        case 0x8C052DF6u: goto L_8C052DF6;
        default: sh4_interp_step(ctx); return;
    }
L_8C052D9C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C1226B8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C052DB4; } }
L_8C052DAE:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052DEA;
L_8C052DB4:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052DBE; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052DEA;
L_8C052DBE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052DCA; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052DEA;
L_8C052DCA:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000094u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[4] = ctx->r[3];
    ctx->r[3] = 0x8C0519A0u;
    ctx->r[4] += 0x4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052DE2u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C052DE2:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0xffffff80u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->insn_count += 4u;
L_8C052DEA:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052DF6; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052D9Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052DF6u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052DF6:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052E00u;
}

void fn_8C052E20(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052E20u: goto L_8C052E20;
        case 0x8C052E66u: goto L_8C052E66;
        case 0x8C052E78u: goto L_8C052E78;
        default: sh4_interp_step(ctx); return;
    }
L_8C052E20:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C1226B8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C052E38; } }
L_8C052E32:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052E6C;
L_8C052E38:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052E42; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052E6C;
L_8C052E42:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052E4E; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052E6C;
L_8C052E4E:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000094u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[4] = ctx->r[3];
    ctx->r[3] = 0x8C051950u;
    ctx->r[4] += 0x1cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052E66u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C052E66:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C052E6C:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052E78; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052E20u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052E78u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052E78:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052E82u;
}

void fn_8C052EA0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052EA0u: goto L_8C052EA0;
        case 0x8C052EE6u: goto L_8C052EE6;
        case 0x8C052EFCu: goto L_8C052EFC;
        default: sh4_interp_step(ctx); return;
    }
L_8C052EA0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C1226B8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C052EB8; } }
L_8C052EB2:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052EF0;
L_8C052EB8:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052EC2; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052EF0;
L_8C052EC2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052ECE; }
    ctx->r[14] = 0x07000203u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052EF0;
L_8C052ECE:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000094u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[4] = ctx->r[3];
    ctx->r[3] = 0x8C051950u;
    ctx->r[4] += 0x14u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052EE6u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C052EE6:
    ctx->r[1] = 0xFFFF8000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += ctx->r[1];
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[3]);
    ctx->insn_count += 5u;
L_8C052EF0:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052EFC; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052EA0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052EFCu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052EFC:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C052F06u;
}

void fn_8C052F28(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C052F28u: goto L_8C052F28;
        case 0x8C052F62u: goto L_8C052F62;
        case 0x8C052F74u: goto L_8C052F74;
        case 0x8C052F98u: goto L_8C052F98;
        case 0x8C052FEAu: goto L_8C052FEA;
        case 0x8C05301Eu: goto L_8C05301E;
        case 0x8C05302Eu: goto L_8C05302E;
        default: sh4_interp_step(ctx); return;
    }
L_8C052F28:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C1226B8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C052F40; } }
L_8C052F3A:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052F68;
L_8C052F40:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052F4A; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C052F68;
L_8C052F4A:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000094u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[4] = ctx->r[3];
    ctx->r[3] = 0x8C051A24u;
    ctx->r[4] += 0x20u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052F62u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C052F62:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C052F68:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052F74; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052F28u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052F74u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C052F74:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C052F98:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[4]; if (_c) { goto L_8C052FB0; } }
L_8C052FAA:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C053022;
L_8C052FB0:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C052FBA; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C053022;
L_8C052FBA:
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->r[5] <<= 8;
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[5]); if (_c) { goto L_8C052FD2; } }
L_8C052FC4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]);
    ctx->r[0] = 0x00000060u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[3]);
    ctx->insn_count += 7u; goto L_8C053008;
L_8C052FD2:
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C052FDC; }
    ctx->r[14] = 0x03000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C053022;
L_8C052FDC:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[7] = ctx->r[14];
    ctx->r[3] = 0x8C0565BCu;
    ctx->r[0] = 0x00000040u;
    ctx->r[7] += 0x60u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C052FEAu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C052FEA:
    ctx->r[0] = 0x00000060u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C053002; }
    ctx->r[3] = 0x00000060u;
    ctx->r[3] += ctx->r[14];
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]);
    ctx->insn_count += 8u; goto L_8C053008;
L_8C053002:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C053008:
    ctx->r[0] = 0x00000040u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= 0);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C053014; }
    ctx->r[3] = 0x000000FFu;
    ctx->r[5] += ctx->r[3];
    ctx->insn_count += 2u;
L_8C053014:
    ctx->r[3] = 0xFFFFFFF8u;
    sh4_op_shad(ctx, 3, 5);
    ctx->r[3] = 0x8C0526B4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05301Eu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05301E:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
L_8C053022:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05302E; }
    ctx->r[3] = 0x8C056028u;
    ctx->r[4] = 0x8C052F98u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05302Eu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05302E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C053038u;
}

void fn_8C05305C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05305Cu: goto L_8C05305C;
        case 0x8C05309Cu: goto L_8C05309C;
        case 0x8C0530BCu: goto L_8C0530BC;
        default: sh4_interp_step(ctx); return;
    }
L_8C05305C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[4]; if (_c) { goto L_8C053074; } }
L_8C05306E:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0530B0;
L_8C053074:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05307E; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0530B0;
L_8C05307E:
    ctx->r[3] = 0x00000080u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[2] = 0x0000000Au;
    ctx->r[1] = 0x8C112F34u;
    ctx->r[5] += ctx->r[3];
    ctx->r[0] = 0x8C112F38u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[2] = 0x8C112F39u;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[3]);
    ctx->r[3] = 0x8C04F3E0u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05309Cu; ctx->r[4] = ctx->r[1]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C05309C:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0530B0; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000054u;
    sh4_w32(ctx, ctx->r[13] + 20u, ctx->r[2]);
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[13] + 52u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[13], ctx->r[2]);
    ctx->insn_count += 7u;
L_8C0530B0:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0530BC; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C05305Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0530BCu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0530BC:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0530C8u;
}

void fn_8C0530F0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0530F0u: goto L_8C0530F0;
        case 0x8C05313Eu: goto L_8C05313E;
        case 0x8C053168u: goto L_8C053168;
        case 0x8C053178u: goto L_8C053178;
        default: sh4_interp_step(ctx); return;
    }
L_8C0530F0:
    ctx->r[2] = 0x8C1226B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[4]; if (_c) { goto L_8C053108; } }
L_8C053102:
    ctx->r[14] = 0x0D000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05316C;
L_8C053108:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C053112; }
    ctx->r[14] = 0x07000103u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05316C;
L_8C053112:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->r[5] <<= 8;
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[5]); if (_c) { goto L_8C053128; } }
L_8C05311C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[3]);
    ctx->insn_count += 6u; goto L_8C053154;
L_8C053128:
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C053132; }
    ctx->r[14] = 0x03000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C05316C;
L_8C053132:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[7] = ctx->r[14];
    ctx->r[2] = 0x8C0565BCu;
    ctx->r[7] += 0x48u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05313Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 40u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C05313E:
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C053150; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 40u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[2]);
    ctx->insn_count += 5u; goto L_8C053154;
L_8C053150:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C053154:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 40u);
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05315E; }
    ctx->r[3] = 0x000000FFu;
    ctx->r[5] += ctx->r[3];
    ctx->insn_count += 2u;
L_8C05315E:
    ctx->r[2] = 0x8C05273Cu;
    ctx->r[3] = 0xFFFFFFF8u;
    sh4_op_shad(ctx, 3, 5);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C053168u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C053168:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
L_8C05316C:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C053178; }
    ctx->r[2] = 0x8C056028u;
    ctx->r[4] = 0x8C0530F0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C053178u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C053178:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[14];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C053182u;
}
