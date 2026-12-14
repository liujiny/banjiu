#include "sh4_ops.h"
#include "sh4_interp.h"
#include "recomp_funcs.h"

void fn_8C05EC64(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05EC64u: goto L_8C05EC64;
        case 0x8C05EC80u: goto L_8C05EC80;
        case 0x8C05ECB2u: goto L_8C05ECB2;
        case 0x8C05ECEAu: goto L_8C05ECEA;
        case 0x8C05ED02u: goto L_8C05ED02;
        case 0x8C05ED22u: goto L_8C05ED22;
        default: sh4_interp_step(ctx); return;
    }
L_8C05EC64:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[1]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    /* nop */
    ctx->insn_count += 14u; goto L_8C05EC9A;
L_8C05EC80:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0x10u;
    ctx->r[2] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += ctx->r[3];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 4u);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 13u;
L_8C05EC9A:
    ctx->r[2] = 0x0000000Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05EC80u; return; } goto L_8C05EC80; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x0000001Cu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    /* nop */
    ctx->insn_count += 8u; goto L_8C05ECCE;
L_8C05ECB2:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0x20u;
    ctx->r[2] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += ctx->r[3];
    ctx->r[0] += 0x10u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 14u;
L_8C05ECCE:
    ctx->r[2] = 0x00000008u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05ECB2u; return; } goto L_8C05ECB2; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[8] = ctx->r[3];
    ctx->r[8] += 0xcu;
    ctx->r[1] = 0x8C156114u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[5] = 0x00000002u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C05ECEAu; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C05ECEA:
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[8] = ctx->r[3];
    ctx->r[8] += 0x28u;
    ctx->r[1] = 0x8C156114u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[5] = 0x00000018u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C05ED02u; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C05ED02:
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    sh4_w8(ctx, ctx->r[3] + 10u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[8] = ctx->r[3];
    ctx->r[8] += 0x8u;
    ctx->r[2] = 0x8C156114u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 12u);
    ctx->r[5] = 0x0000001Au;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C05ED22u; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C05ED22:
    sh4_w16(ctx, ctx->r[8], (uint16_t)ctx->r[0]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05ED2Eu;
}

void fn_8C05ED34(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05ED34u: goto L_8C05ED34;
        case 0x8C05ED58u: goto L_8C05ED58;
        case 0x8C05ED86u: goto L_8C05ED86;
        case 0x8C05ED92u: goto L_8C05ED92;
        default: sh4_interp_step(ctx); return;
    }
L_8C05ED34:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[6]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 40u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 18u; goto L_8C05EDB4;
L_8C05ED58:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[15] + 11u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 11u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x33u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05ED7C; }
    ctx->r[1] = 0x000000CCu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05ED7C; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05EDA0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C05EDA4;
L_8C05ED7C:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += 0x4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->pr = 0x8C05ED86u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C05EBF6u; return;
L_8C05ED86:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05ED9C; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C05ED92u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C05EC64u; return;
L_8C05ED92:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05ED9C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C05EDA8;
L_8C05EDA0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C05EDA8;
L_8C05EDA4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C05EDA8;
L_8C05EDA8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x20u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->insn_count += 6u;
L_8C05EDB4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 28u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 48u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05ED58u; return; } goto L_8C05ED58; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05EDCAu;
}

void fn_8C05EDD2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05EDD2u: goto L_8C05EDD2;
        case 0x8C05EDF4u: goto L_8C05EDF4;
        case 0x8C05EE0Cu: goto L_8C05EE0C;
        default: sh4_interp_step(ctx); return;
    }
L_8C05EDD2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 40u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 17u; goto L_8C05EE2C;
L_8C05EDF4:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[15] + 11u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 11u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[3] = 0x000000CCu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[3]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05EE20; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C05EE0Cu;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C05EC64u; return;
L_8C05EE0C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05EE20:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x20u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 6u;
L_8C05EE2C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 48u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05EDF4u; return; } goto L_8C05EDF4; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05EE42u;
}

void fn_8C05EE4A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05EE4Au: goto L_8C05EE4A;
        case 0x8C05EE70u: goto L_8C05EE70;
        default: sh4_interp_step(ctx); return;
    }
L_8C05EE4A:
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 40u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 15u; goto L_8C05EE90;
L_8C05EE70:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[15] + 11u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 11u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05EE84; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[15] += 0x14u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05EE84:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x20u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 6u;
L_8C05EE90:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 48u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05EE70u; return; } goto L_8C05EE70; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x14u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05EEA4u;
}

void fn_8C05EEAA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05EEAAu: goto L_8C05EEAA;
        case 0x8C05EECEu: goto L_8C05EECE;
        default: sh4_interp_step(ctx); return;
    }
L_8C05EEAA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[3] + 32u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 28u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C057410u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05EECEu; /* nop */ ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C05EECE:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05EED6u;
}

void fn_8C05EEE8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05EEE8u: goto L_8C05EEE8;
        case 0x8C05EF0Cu: goto L_8C05EF0C;
        default: sh4_interp_step(ctx); return;
    }
L_8C05EEE8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[3] + 32u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 28u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C057510u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05EF0Cu; /* nop */ ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C05EF0C:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05EF14u;
}

void fn_8C05EF28(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05EF28u: goto L_8C05EF28;
        case 0x8C05EF4Au: goto L_8C05EF4A;
        case 0x8C05EF68u: goto L_8C05EF68;
        default: sh4_interp_step(ctx); return;
    }
L_8C05EF28:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 17u; goto L_8C05EF7C;
L_8C05EF4A:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] <<= 8;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 36u);
    ctx->r[6] += ctx->r[3];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 28u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[5] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x8C057410u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05EF68u; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C05EF68:
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05EF76; }
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05EF76:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C05EF7C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05EF4Au; return; } goto L_8C05EF4A; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05EF8Eu;
}

void fn_8C05EFA0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05EFA0u: goto L_8C05EFA0;
        case 0x8C05EFC8u: goto L_8C05EFC8;
        case 0x8C05EFE6u: goto L_8C05EFE6;
        case 0x8C05EFFEu: goto L_8C05EFFE;
        case 0x8C05F01Au: goto L_8C05F01A;
        default: sh4_interp_step(ctx); return;
    }
L_8C05EFA0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 17u; goto L_8C05F020;
L_8C05EFC8:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] <<= 8;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 36u);
    ctx->r[6] += ctx->r[3];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 28u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[5] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x8C057510u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05EFE6u; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C05EFE6:
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F008; }
    ctx->r[6] = 0x0000FFFFu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 28u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[5] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->pr = 0x8C05EFFEu;
    /* nop */
    ctx->insn_count += 9u; ctx->pc = 0x8C05F354u; return;
L_8C05EFFE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F008:
    ctx->r[6] = 0x0000FFFAu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 28u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[5] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->pr = 0x8C05F01Au;
    /* nop */
    ctx->insn_count += 9u; ctx->pc = 0x8C05F354u; return;
L_8C05F01A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C05F020:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05EFC8u; return; } goto L_8C05EFC8; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F032u;
}

void fn_8C05F048(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F048u: goto L_8C05F048;
        case 0x8C05F088u: goto L_8C05F088;
        case 0x8C05F096u: goto L_8C05F096;
        case 0x8C05F0AEu: goto L_8C05F0AE;
        case 0x8C05F0BAu: goto L_8C05F0BA;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F048:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[4]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 28u);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + 28u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 32u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[2] + 28u);
    ctx->r[2] += ctx->r[3];
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    /* nop */
    ctx->insn_count += 28u; goto L_8C05F0F4;
L_8C05F088:
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[5] = 0x0000FFFCu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = 0x8C05B7C6u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05F096u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C05F096:
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F0A6; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F0A6:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C05F0D6;
L_8C05F0AE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] -= ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->pr = 0x8C05F0BAu;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C05F3ACu; return;
L_8C05F0BA:
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[3] = 0x0000FFFCu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F0D0; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] -= ctx->r[2];
    ctx->r[1] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    /* nop */
    ctx->insn_count += 7u; goto L_8C05F0DE;
L_8C05F0D0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C05F0D6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05F0AEu; return; } goto L_8C05F0AE; }
L_8C05F0DE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F0F4; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] -= ctx->r[3];
    ctx->r[0] += 0x1u;
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C05F0F4:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05F088u; return; } goto L_8C05F088;
    ctx->pc = 0x8C05F0F8u;
}

void fn_8C05F108(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F108u: goto L_8C05F108;
        case 0x8C05F124u: goto L_8C05F124;
        case 0x8C05F12Au: goto L_8C05F12A;
        case 0x8C05F15Au: goto L_8C05F15A;
        case 0x8C05F184u: goto L_8C05F184;
        case 0x8C05F18Cu: goto L_8C05F18C;
        case 0x8C05F19Eu: goto L_8C05F19E;
        case 0x8C05F1C4u: goto L_8C05F1C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F108:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[4]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 14u; goto L_8C05F1CE;
L_8C05F124:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->pr = 0x8C05F12Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C05EFA0u; return;
L_8C05F12A:
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->r[1] = 0xFFFFFF01u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F140; }
    ctx->r[1] = 0xFFFFFF40u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F154; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F1B8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C05F1B8;
L_8C05F140:
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F154:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->pr = 0x8C05F15Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C05F048u; return;
L_8C05F15A:
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F16A; }
    ctx->r[0] = 0xFFFFFF40u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F16A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 28u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[1]);
    ctx->r[2] = 0x8C156114u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = 0x00000046u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 32u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C05F184u; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C05F184:
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C05F1A4;
L_8C05F18C:
    ctx->r[6] = 0x0000FFFAu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 28u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[5] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->pr = 0x8C05F19Eu;
    /* nop */
    ctx->insn_count += 9u; ctx->pc = 0x8C05F354u; return;
L_8C05F19E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C05F1A4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 28u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05F18Cu; return; } goto L_8C05F18C; }
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C05F1CE;
L_8C05F1B8:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F1C4; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->pr = 0x8C05F1C4u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C05EEE8u; return;
L_8C05F1C4:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F1CE:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05F124u; return; } goto L_8C05F124;
    ctx->pc = 0x8C05F1D2u;
}

void fn_8C05F1E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F1E4u: goto L_8C05F1E4;
        case 0x8C05F20Eu: goto L_8C05F20E;
        case 0x8C05F220u: goto L_8C05F220;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F1E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0xeu;
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[5]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 48u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 21u; goto L_8C05F246;
L_8C05F20E:
    ctx->r[2] = 0x8C156114u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 36u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05F220u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C05F220:
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 14u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F240; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F240:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C05F246:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05F20Eu; return; } goto L_8C05F20E; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F256u;
}

void fn_8C05F25E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F25Eu: goto L_8C05F25E;
        case 0x8C05F268u: goto L_8C05F268;
        case 0x8C05F270u: goto L_8C05F270;
        case 0x8C05F28Cu: goto L_8C05F28C;
        case 0x8C05F29Au: goto L_8C05F29A;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F25E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C05F2A2;
L_8C05F268:
    ctx->r[5] = 0x0000FFFCu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C05F270u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C05F1E4u; return;
L_8C05F270:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F284; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F284:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C05F28Cu;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C05F2B8u; return;
L_8C05F28C:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F29E; }
    ctx->r[6] = 0x0000FFFAu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C05F29Au;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C05F354u; return;
L_8C05F29A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C05F2A2;
L_8C05F29E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C05F2A6;
L_8C05F2A2:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05F268u; return; } goto L_8C05F268;
L_8C05F2A6:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F2B0u;
}

void fn_8C05F2B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F2B8u: goto L_8C05F2B8;
        case 0x8C05F2E4u: goto L_8C05F2E4;
        case 0x8C05F2ECu: goto L_8C05F2EC;
        case 0x8C05F310u: goto L_8C05F310;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F2B8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[4]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x16u;
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[5]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 17u; goto L_8C05F32C;
L_8C05F2E4:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->pr = 0x8C05F2ECu;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C05F4F4u; return;
L_8C05F2EC:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0x33u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F302; }
    ctx->r[2] = 0x000000CCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F326; }
L_8C05F302:
    ctx->r[1] = 0x8C156114u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 12u);
    ctx->r[5] = 0x00000002u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C05F310u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C05F310:
    sh4_w16(ctx, ctx->r[15] + 14u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 22u);
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 14u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F326; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F326:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C05F32C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 28u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 48u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05F2E4u; return; } goto L_8C05F2E4; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 22u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F344u;
}

void fn_8C05F354(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F354u: goto L_8C05F354;
        case 0x8C05F398u: goto L_8C05F398;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F354:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x6u;
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[6]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[0]);
    ctx->insn_count += 19u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F382; }
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05F382:
    ctx->r[3] = 0x8C156114u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 16u);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 6u);
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 36u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05F398u; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C05F398:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F3A0u;
}

void fn_8C05F3AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F3ACu: goto L_8C05F3AC;
        case 0x8C05F3D4u: goto L_8C05F3D4;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F3AC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x8C156114u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 36u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C05F3D4u; /* nop */ ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C05F3D4:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F3DCu;
}

void fn_8C05F3F0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F3F0u: goto L_8C05F3F0;
        case 0x8C05F41Cu: goto L_8C05F41C;
        case 0x8C05F432u: goto L_8C05F432;
        case 0x8C05F45Eu: goto L_8C05F45E;
        case 0x8C05F49Eu: goto L_8C05F49E;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F3F0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] <<= 2;
    ctx->r[0] = 0x8C156BB8u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 10u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 19u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F42A; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C05F41Cu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C05EEAAu; return;
L_8C05F41C:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F42A; }
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05F42A:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C05E048u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05F432u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05F432:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F450; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F450:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 11u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F490; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C05F45Eu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C05EF28u; return;
L_8C05F45E:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F490; }
    ctx->r[2] = 0xFFFF0000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F47E; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C156BB8u;
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C05F47E:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05F490:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 12u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F4D0; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C05F49Eu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C05E7C8u; return;
L_8C05F49E:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F4D0; }
    ctx->r[2] = 0xFFFF0000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F4BE; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C156BB8u;
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C05F4BE:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05F4D0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[3] + 10u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[3] + 11u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[3] + 12u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F4ECu;
}

void fn_8C05F4F4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C05F4F4:
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 40u);
    ctx->r[0] += ctx->r[3];
    ctx->r[15] += 0xcu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 19u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F51Au;
}

void fn_8C05F526(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C05F526:
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[1] = ctx->macl;
    ctx->r[2] = 0x8C156118u;
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0xFFFFFFFCu;
    sh4_op_shad(ctx, 0, 3);
    ctx->r[1] += 0x48u;
    ctx->r[3] += ctx->r[1];
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->r[15] += 0xcu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 20u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F54Eu;
}

void fn_8C05F554(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F554u: goto L_8C05F554;
        case 0x8C05F564u: goto L_8C05F564;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F554:
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->r[2] = 0x8C15AE38u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 8u; goto L_8C05F58C;
L_8C05F564:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F580; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000001u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C05F580:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += 0x48u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 6u;
L_8C05F58C:
    ctx->r[2] = 0x8C15B078u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05F564u; return; } goto L_8C05F564; }
    ctx->r[3] = 0xFFFFFF07u;
    ctx->r[2] = 0x8C15B07Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F5A4u;
}

void fn_8C05F5BA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F5BAu: goto L_8C05F5BA;
        case 0x8C05F5CCu: goto L_8C05F5CC;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F5BA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[6] = 0x00000048u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05F5CCu; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C05F5CC:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F5D4u;
}

void fn_8C05F5D8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C05F5D8:
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F5E6u;
}

void fn_8C05F5EC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F5ECu: goto L_8C05F5EC;
        case 0x8C05F61Cu: goto L_8C05F61C;
        case 0x8C05F636u: goto L_8C05F636;
        case 0x8C05F666u: goto L_8C05F666;
        case 0x8C05F670u: goto L_8C05F670;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F5EC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb4u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x48u;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x44u;
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->r[3] = 0x00000154u;
    ctx->r[0] = 0x00000048u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x4u;
    ctx->r[0] = 0x00000044u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[0] = 0x00000048u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->pr = 0x8C05F61Cu;
    /* nop */
    ctx->insn_count += 24u; ctx->pc = 0x8C05ED34u; return;
L_8C05F61C:
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F62C; }
    ctx->r[0] = 0xFFFFFF05u;
    ctx->r[15] += 0x4cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F62C:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->r[0] = 0x00000048u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->pr = 0x8C05F636u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C05F4F4u; return;
L_8C05F636:
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_w32(ctx, ctx->r[15] + 60u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 28u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 48u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 60u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F65C; }
    ctx->r[0] = 0xFFFFFF41u;
    ctx->r[15] += 0x4cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F65C:
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C05F70E;
L_8C05F666:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->r[0] = 0x00000048u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->pr = 0x8C05F670u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C05F3ACu; return;
L_8C05F670:
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[3] += 0xffffffffu;
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F696; }
    ctx->r[1] = 0x0000FFFAu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 56u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F692; }
    ctx->r[0] = 0xFFFFFF41u;
    ctx->r[15] += 0x4cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F692:
    /* nop */
    ctx->insn_count += 2u; goto L_8C05F700;
L_8C05F696:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 56u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F6A8; }
    ctx->r[0] = 0xFFFFFF41u;
    ctx->r[15] += 0x4cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F6A8:
    ctx->r[3] = 0x0000FFFAu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 56u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F6BA; }
    ctx->r[0] = 0xFFFFFF41u;
    ctx->r[15] += 0x4cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F6BA:
    ctx->r[3] = 0x0000FFFCu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 56u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F6D8; }
    ctx->r[0] = 0xFFFFFF41u;
    ctx->r[15] += 0x4cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F6D8:
    ctx->r[3] = 0x0000FFFFu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 56u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F6EA; }
    ctx->r[0] = 0xFFFFFF41u;
    ctx->r[15] += 0x4cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F6EA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 48u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 56u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F700; }
    ctx->r[0] = 0xFFFFFF41u;
    ctx->r[15] += 0x4cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05F700:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 56u);
    sh4_w32(ctx, ctx->r[15] + 60u, ctx->r[2]);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] += 0x1u;
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->insn_count += 7u;
L_8C05F70E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000040u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05F666u; return; } goto L_8C05F666; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F722u;
}

void fn_8C05F730(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F730u: goto L_8C05F730;
        case 0x8C05F740u: goto L_8C05F740;
        case 0x8C05F74Cu: goto L_8C05F74C;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F730:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x0000000Au;
    ctx->r[2] = 0x8C061664u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05F740u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C05F740:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x0000000Au;
    ctx->r[3] = 0x8C061824u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05F74Cu; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C05F74C:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 4u);
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += ctx->r[3];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F760u;
}

void fn_8C05F770(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C05F770:
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] >>= 2;
    ctx->r[2] >>= 2;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[2];
    ctx->r[3] = ctx->r[0];
    ctx->r[0] <<= 2;
    ctx->r[0] += ctx->r[3];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += ctx->r[1];
    ctx->r[15] += 0xcu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 19u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F796u;
}

void fn_8C05F79C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F79Cu: goto L_8C05F79C;
        case 0x8C05F7BEu: goto L_8C05F7BE;
        case 0x8C05F7C4u: goto L_8C05F7C4;
        case 0x8C05F7DEu: goto L_8C05F7DE;
        case 0x8C05F7E4u: goto L_8C05F7E4;
        case 0x8C05F7FCu: goto L_8C05F7FC;
        case 0x8C05F814u: goto L_8C05F814;
        case 0x8C05F82Cu: goto L_8C05F82C;
        case 0x8C05F852u: goto L_8C05F852;
        case 0x8C05F86Au: goto L_8C05F86A;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F79C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[8] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFFFu;
    ctx->r[0] = 0x00000064u;
    ctx->r[3] = 0x8C0615B0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05F7BEu; /* nop */ ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C05F7BE:
    ctx->r[4] = ctx->r[0];
    ctx->pr = 0x8C05F7C4u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C05F730u; return;
L_8C05F7C4:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[8] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFFFu;
    ctx->r[0] = 0x00000064u;
    ctx->r[3] = 0x8C06175Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05F7DEu; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C05F7DE:
    ctx->r[4] = ctx->r[0];
    ctx->pr = 0x8C05F7E4u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C05F730u; return;
L_8C05F7E4:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[8] = ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 2u);
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F7FCu;
    /* nop */
    ctx->insn_count += 12u; ctx->pc = 0x8C05F730u; return;
L_8C05F7FC:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[8] = ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 3u);
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F814u;
    /* nop */
    ctx->insn_count += 12u; ctx->pc = 0x8C05F730u; return;
L_8C05F814:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[8] = ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 4u);
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F82Cu;
    /* nop */
    ctx->insn_count += 12u; ctx->pc = 0x8C05F730u; return;
L_8C05F82C:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    /* nop */
    ctx->insn_count += 5u; goto L_8C05F840;
L_8C05F840:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[8] = ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 5u);
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F852u;
    /* nop */
    ctx->insn_count += 9u; ctx->pc = 0x8C05F730u; return;
L_8C05F852:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[8] = ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 6u);
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F86Au;
    /* nop */
    ctx->insn_count += 12u; ctx->pc = 0x8C05F730u; return;
L_8C05F86A:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 7u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x07u;
    ctx->r[1] = 0x8C0CC880u;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 17u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F88Cu;
}

void fn_8C05F890(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05F890u: goto L_8C05F890;
        case 0x8C05F8AAu: goto L_8C05F8AA;
        case 0x8C05F8BEu: goto L_8C05F8BE;
        case 0x8C05F8D4u: goto L_8C05F8D4;
        case 0x8C05F8E8u: goto L_8C05F8E8;
        case 0x8C05F8FCu: goto L_8C05F8FC;
        case 0x8C05F910u: goto L_8C05F910;
        case 0x8C05F924u: goto L_8C05F924;
        default: sh4_interp_step(ctx); return;
    }
L_8C05F890:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[9] = ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F8AAu;
    /* nop */
    ctx->insn_count += 13u; ctx->pc = 0x8C05F770u; return;
L_8C05F8AA:
    ctx->r[2] = 0x00000064u;
    ctx->macl = (ctx->r[0] & 0xFFFFu) * (ctx->r[2] & 0xFFFFu);
    ctx->r[0] = ctx->macl;
    ctx->r[8] = ctx->r[0];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 1u);
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F8BEu;
    /* nop */
    ctx->insn_count += 10u; ctx->pc = 0x8C05F770u; return;
L_8C05F8BE:
    ctx->r[8] += ctx->r[0];
    sh4_w16(ctx, ctx->r[9], (uint16_t)ctx->r[8]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[8] = ctx->r[3];
    ctx->r[8] += 0x2u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F8D4u;
    /* nop */
    ctx->insn_count += 11u; ctx->pc = 0x8C05F770u; return;
L_8C05F8D4:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[8] = ctx->r[3];
    ctx->r[8] += 0x3u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F8E8u;
    /* nop */
    ctx->insn_count += 10u; ctx->pc = 0x8C05F770u; return;
L_8C05F8E8:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[8] = ctx->r[3];
    ctx->r[8] += 0x4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 4u);
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F8FCu;
    /* nop */
    ctx->insn_count += 10u; ctx->pc = 0x8C05F770u; return;
L_8C05F8FC:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[8] = ctx->r[3];
    ctx->r[8] += 0x5u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 5u);
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F910u;
    /* nop */
    ctx->insn_count += 10u; ctx->pc = 0x8C05F770u; return;
L_8C05F910:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[8] = ctx->r[3];
    ctx->r[8] += 0x6u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 6u);
    ctx->r[4] = ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C05F924u;
    /* nop */
    ctx->insn_count += 10u; ctx->pc = 0x8C05F770u; return;
L_8C05F924:
    sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 7u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x07u;
    ctx->r[1] = 0x8C0CC888u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    sh4_w8(ctx, ctx->r[3] + 7u, (uint8_t)ctx->r[0]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05F942u;
}

void fn_8C05F948(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C05F948:
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 28u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000001u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F966; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x000007FFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F96E; }
L_8C05F966:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05F96E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[1]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05F982; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05F982:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F996; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F9A0; }
L_8C05F996:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05F9A0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 20u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F9B4; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 20u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F9BC; }
L_8C05F9B4:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05F9BC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 52u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F9D0; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 52u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[2]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F9D8; }
L_8C05F9D0:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05F9D8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 56u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F9EC; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 56u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[2]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05F9F4; }
L_8C05F9EC:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05F9F4:
    ctx->r[3] = 0x8C156114u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 8u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05FA2C; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1] + 16u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FA18; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05FA18:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3] + 18u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 24u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FA2C; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05FA2C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x000000FFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FA4C; }
    ctx->r[1] = 0x000001FFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FA56; }
    ctx->r[1] = 0x000003FFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FA60; }
    ctx->r[1] = 0x000007FFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FA6A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C05FA74;
L_8C05FA4C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C05FA7C;
L_8C05FA56:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C05FA7C;
L_8C05FA60:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x00000002u;
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C05FA7C;
L_8C05FA6A:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x00000003u;
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C05FA7C;
L_8C05FA74:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05FA7C:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05FA84u;
}

void fn_8C05FA92(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05FA92u: goto L_8C05FA92;
        case 0x8C05FADEu: goto L_8C05FADE;
        case 0x8C05FAEAu: goto L_8C05FAEA;
        default: sh4_interp_step(ctx); return;
    }
L_8C05FA92:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[5]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[2] = 0x00000154u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->macl = ctx->r[0] * ctx->r[2];
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[3] + 48u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[2] + 4u);
    ctx->r[0] = ctx->r[2];
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[2] += ctx->r[0];
    ctx->r[2] <<= 2;
    ctx->r[2] <<= 2;
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[0] = 0x8C0CF65Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w32(ctx, ctx->r[3] + 52u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 38u; goto L_8C05FB16;
L_8C05FADE:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = 0x8C057410u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FAEAu; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C05FAEA:
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FB08; }
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05FB08:
    ctx->r[3] = 0x00000200u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[1]);
    ctx->insn_count += 7u;
L_8C05FB16:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05FADEu; return; } goto L_8C05FADE; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05FB2Eu;
}

void fn_8C05FB38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05FB38u: goto L_8C05FB38;
        case 0x8C05FB84u: goto L_8C05FB84;
        case 0x8C05FB90u: goto L_8C05FB90;
        default: sh4_interp_step(ctx); return;
    }
L_8C05FB38:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[5]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[2] = 0x00000154u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->macl = ctx->r[0] * ctx->r[2];
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[3] + 48u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[2] + 4u);
    ctx->r[0] = ctx->r[2];
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[2] += ctx->r[0];
    ctx->r[2] <<= 2;
    ctx->r[2] <<= 2;
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[0] = 0x8C0CF660u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w32(ctx, ctx->r[3] + 52u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 38u; goto L_8C05FBBA;
L_8C05FB84:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = 0x8C057510u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FB90u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C05FB90:
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FBAC; }
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05FBAC:
    ctx->r[3] = 0x00000200u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[1]);
    ctx->insn_count += 7u;
L_8C05FBBA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05FB84u; return; } goto L_8C05FB84; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05FBD2u;
}

void fn_8C05FBDC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05FBDCu: goto L_8C05FBDC;
        case 0x8C05FBF8u: goto L_8C05FBF8;
        case 0x8C05FC18u: goto L_8C05FC18;
        case 0x8C05FC54u: goto L_8C05FC54;
        case 0x8C05FC5Eu: goto L_8C05FC5E;
        case 0x8C05FC8Cu: goto L_8C05FC8C;
        default: sh4_interp_step(ctx); return;
    }
L_8C05FBDC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd8u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05FC0A; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = 0x8C05DE5Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FBF8u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FBF8:
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FC06; }
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05FC06:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C05FC0A:
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = 0x8C05BCACu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FC18u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C05FC18:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FC30; }
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05FC30:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[3] + 48u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_w32(ctx, ctx->r[3] + 52u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 18u; goto L_8C05FC76;
L_8C05FC54:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05CA50u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FC5Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FC5E:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FC68; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C05FC82;
L_8C05FC68:
    ctx->r[3] = 0x00000200u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->insn_count += 7u;
L_8C05FC76:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05FC54u; return; } goto L_8C05FC54; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C05FC82:
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C394u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FC8Cu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FC8C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05FC96u;
}

void fn_8C05FCB0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05FCB0u: goto L_8C05FCB0;
        case 0x8C05FCC6u: goto L_8C05FCC6;
        case 0x8C05FCD2u: goto L_8C05FCD2;
        case 0x8C05FD2Au: goto L_8C05FD2A;
        case 0x8C05FD44u: goto L_8C05FD44;
        case 0x8C05FDA2u: goto L_8C05FDA2;
        case 0x8C05FDAAu: goto L_8C05FDAA;
        case 0x8C05FDB2u: goto L_8C05FDB2;
        case 0x8C05FDBCu: goto L_8C05FDBC;
        case 0x8C05FDF8u: goto L_8C05FDF8;
        case 0x8C05FE00u: goto L_8C05FE00;
        default: sh4_interp_step(ctx); return;
    }
L_8C05FCB0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffccu;
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[7]);
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[3] = 0x8C05B9F6u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FCC6u; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C05FCC6:
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[0]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[3] = 0x8C05DE5Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FCD2u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C05FCD2:
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C05FCDE; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] += ctx->r[0];
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C05FCDE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FCF8; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FCF8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FD0A; }
    ctx->r[0] = 0xFFFFFF04u;
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FD0A:
    ctx->r[3] = 0x80000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FD34; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->pr = 0x8C05FD2Au;
    /* nop */
    ctx->insn_count += 10u; ctx->pc = 0x8C05FE18u; return;
L_8C05FD2A:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FD34:
    ctx->r[7] = ctx->r[15];
    ctx->r[7] += 0x4u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[3] = 0x8C05C094u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FD44u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C05FD44:
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FD5C; }
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05FD5C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 60u);
    sh4_w8(ctx, ctx->r[2] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 40u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[1] = ctx->macl;
    ctx->r[2] = 0x8C156118u;
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 48u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[0] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[0];
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[0] = 0x8C0CF650u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[0] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1] + 52u, ctx->r[0]);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0xcu;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->pr = 0x8C05FDA2u;
    /* nop */
    ctx->insn_count += 35u; ctx->pc = 0x8C06097Cu; return;
L_8C05FDA2:
    ctx->r[5] = 0x00000001u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->pr = 0x8C05FDAAu;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C05FDAA:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C05FDE2;
L_8C05FDB2:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C688u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FDBCu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FDBC:
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FDD4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C05FDEE;
L_8C05FDD4:
    ctx->r[3] = 0x00000200u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[1]);
    ctx->insn_count += 7u;
L_8C05FDE2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05FDB2u; return; } goto L_8C05FDB2; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C05FDEE:
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C394u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FDF8u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FDF8:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->pr = 0x8C05FE00u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C05FE00:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05FE0Au;
}

void fn_8C05FE18(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05FE18u: goto L_8C05FE18;
        case 0x8C05FE34u: goto L_8C05FE34;
        case 0x8C05FE90u: goto L_8C05FE90;
        case 0x8C05FE98u: goto L_8C05FE98;
        case 0x8C05FEA0u: goto L_8C05FEA0;
        case 0x8C05FEAAu: goto L_8C05FEAA;
        case 0x8C05FEE8u: goto L_8C05FEE8;
        case 0x8C05FEF6u: goto L_8C05FEF6;
        case 0x8C05FF04u: goto L_8C05FF04;
        case 0x8C05FF24u: goto L_8C05FF24;
        case 0x8C05FF38u: goto L_8C05FF38;
        case 0x8C05FF56u: goto L_8C05FF56;
        case 0x8C05FF86u: goto L_8C05FF86;
        case 0x8C05FF8Eu: goto L_8C05FF8E;
        default: sh4_interp_step(ctx); return;
    }
L_8C05FE18:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd8u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[7]);
    ctx->r[7] = ctx->r[15];
    ctx->r[7] += 0x4u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = 0x8C05C094u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FE34u; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C05FE34:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FE48; }
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05FE48:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 48u);
    sh4_w8(ctx, ctx->r[2] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[1] = ctx->macl;
    ctx->r[2] = 0x8C156118u;
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 48u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[2] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] += ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[2] = 0x8C0CF650u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[1] + 52u, ctx->r[3]);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0xcu;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->pr = 0x8C05FE90u;
    /* nop */
    ctx->insn_count += 36u; ctx->pc = 0x8C06097Cu; return;
L_8C05FE90:
    ctx->r[5] = 0x00000001u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->pr = 0x8C05FE98u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C05FE98:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C05FED2;
L_8C05FEA0:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C688u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FEAAu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FEAA:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FEC4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C05FF7C;
L_8C05FEC4:
    ctx->r[3] = 0x00000200u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->insn_count += 7u;
L_8C05FED2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05FEA0u; return; } goto L_8C05FEA0; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C394u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FEE8u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C05FEE8:
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = 0x8C05BCACu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FEF6u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C05FEF6:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FF0E; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->pr = 0x8C05FF04u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C05FF04:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FF0E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C05FF70;
L_8C05FF24:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[5] <<= 8;
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[3] = 0x8C156BD8u;
    ctx->r[5] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x8C05CA50u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05FF38u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C05FF38:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FF42; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C05FF7C;
L_8C05FF42:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[4] <<= 8;
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[3] = 0x8C156BD8u;
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = 0x8C059D9Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C05FF56u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C05FF56:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FF62; }
    ctx->r[2] = 0xFFFFFF10u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C05FF7C;
L_8C05FF62:
    ctx->r[3] = 0x00000200u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->insn_count += 7u;
L_8C05FF70:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C05FF24u; return; } goto L_8C05FF24; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C05FF7C:
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C394u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FF86u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FF86:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->pr = 0x8C05FF8Eu;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C05FF8E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C05FF98u;
}

void fn_8C05FFB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C05FFB4u: goto L_8C05FFB4;
        case 0x8C05FFCAu: goto L_8C05FFCA;
        case 0x8C060010u: goto L_8C060010;
        case 0x8C06002Au: goto L_8C06002A;
        case 0x8C060086u: goto L_8C060086;
        case 0x8C06008Eu: goto L_8C06008E;
        case 0x8C060096u: goto L_8C060096;
        case 0x8C0600A0u: goto L_8C0600A0;
        case 0x8C0600DCu: goto L_8C0600DC;
        case 0x8C0600E4u: goto L_8C0600E4;
        default: sh4_interp_step(ctx); return;
    }
L_8C05FFB4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd0u;
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[7]);
    ctx->r[5] = 0x00000001u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[3] = 0x8C05B9F6u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C05FFCAu; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C05FFCA:
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FFD8; }
    ctx->r[15] += 0x30u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C05FFD8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C05FFF0; }
    ctx->r[0] = 0xFFFFFF04u;
    ctx->r[15] += 0x30u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C05FFF0:
    ctx->r[3] = 0x80000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06001A; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->pr = 0x8C060010u;
    /* nop */
    ctx->insn_count += 10u; ctx->pc = 0x8C0600FCu; return;
L_8C060010:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x30u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06001A:
    ctx->r[7] = ctx->r[15];
    ctx->r[7] += 0x4u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[3] = 0x8C05BE2Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06002Au; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06002A:
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060040; }
    ctx->r[15] += 0x30u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C060040:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 56u);
    sh4_w8(ctx, ctx->r[2] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[1] = ctx->macl;
    ctx->r[2] = 0x8C156118u;
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 48u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[0] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[0];
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[0] = 0x8C0CF650u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[0] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1] + 52u, ctx->r[0]);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0xcu;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->pr = 0x8C060086u;
    /* nop */
    ctx->insn_count += 35u; ctx->pc = 0x8C06097Cu; return;
L_8C060086:
    ctx->r[5] = 0x00000001u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->pr = 0x8C06008Eu;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C06008E:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C0600C6;
L_8C060096:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C828u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0600A0u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0600A0:
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0600B8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0600D2;
L_8C0600B8:
    ctx->r[3] = 0x00000200u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[1]);
    ctx->insn_count += 7u;
L_8C0600C6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C060096u; return; } goto L_8C060096; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C0600D2:
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C394u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0600DCu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0600DC:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->pr = 0x8C0600E4u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C0600E4:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] += 0x30u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0600EEu;
}

void fn_8C0600FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0600FCu: goto L_8C0600FC;
        case 0x8C060118u: goto L_8C060118;
        case 0x8C060174u: goto L_8C060174;
        case 0x8C06017Cu: goto L_8C06017C;
        case 0x8C060184u: goto L_8C060184;
        case 0x8C06018Eu: goto L_8C06018E;
        case 0x8C0601CCu: goto L_8C0601CC;
        case 0x8C0601DAu: goto L_8C0601DA;
        case 0x8C0601E8u: goto L_8C0601E8;
        case 0x8C060208u: goto L_8C060208;
        case 0x8C06021Cu: goto L_8C06021C;
        case 0x8C06023Au: goto L_8C06023A;
        case 0x8C06026Au: goto L_8C06026A;
        case 0x8C060272u: goto L_8C060272;
        default: sh4_interp_step(ctx); return;
    }
L_8C0600FC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd8u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[7]);
    ctx->r[7] = ctx->r[15];
    ctx->r[7] += 0x4u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = 0x8C05BE2Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060118u; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C060118:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06012C; }
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06012C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 48u);
    sh4_w8(ctx, ctx->r[2] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[1] = ctx->macl;
    ctx->r[2] = 0x8C156118u;
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 48u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[2] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] += ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[2] = 0x8C0CF650u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[1] + 52u, ctx->r[3]);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0xcu;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->pr = 0x8C060174u;
    /* nop */
    ctx->insn_count += 36u; ctx->pc = 0x8C06097Cu; return;
L_8C060174:
    ctx->r[5] = 0x00000001u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->pr = 0x8C06017Cu;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C06017C:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C0601B6;
L_8C060184:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C828u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06018Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06018E:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0601A8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C060260;
L_8C0601A8:
    ctx->r[3] = 0x00000200u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->insn_count += 7u;
L_8C0601B6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C060184u; return; } goto L_8C060184; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C394u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0601CCu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0601CC:
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = 0x8C05BCACu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0601DAu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0601DA:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0601F2; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->pr = 0x8C0601E8u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C0601E8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0601F2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C060254;
L_8C060208:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[5] <<= 8;
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[3] = 0x8C156BD8u;
    ctx->r[5] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x8C05CA50u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C06021Cu; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06021C:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060226; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C060260;
L_8C060226:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[4] <<= 8;
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[3] = 0x8C156BD8u;
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = 0x8C059D9Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C06023Au; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06023A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060246; }
    ctx->r[2] = 0xFFFFFF10u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C060260;
L_8C060246:
    ctx->r[3] = 0x00000200u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->insn_count += 7u;
L_8C060254:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C060208u; return; } goto L_8C060208; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C060260:
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C394u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06026Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06026A:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->pr = 0x8C060272u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C060272:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06027Cu;
}

void fn_8C060298(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C060298u: goto L_8C060298;
        case 0x8C0602BCu: goto L_8C0602BC;
        case 0x8C06031Au: goto L_8C06031A;
        default: sh4_interp_step(ctx); return;
    }
L_8C060298:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 40u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 56u);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    /* nop */
    ctx->insn_count += 18u; goto L_8C06032C;
L_8C0602BC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x0000FFFAu;
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0602F0; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 52u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0602DC; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0602DC:
    ctx->r[0] = 0xFFFF0000u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0602F0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 52u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060304; }
    ctx->r[0] = 0xFFFF0000u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060304:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[8] = ctx->r[3];
    ctx->r[8] += 0x40u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C06031Au;
    /* nop */
    ctx->insn_count += 11u; ctx->pc = 0x8C05F3ACu; return;
L_8C06031A:
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 52u);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[3] + 52u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 9u;
L_8C06032C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0602BCu; return; } goto L_8C0602BC; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 52u);
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C060342u;
}

void fn_8C060350(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C060350u: goto L_8C060350;
        case 0x8C06036Cu: goto L_8C06036C;
        case 0x8C060390u: goto L_8C060390;
        case 0x8C0603CEu: goto L_8C0603CE;
        case 0x8C0603D6u: goto L_8C0603D6;
        case 0x8C0603E0u: goto L_8C0603E0;
        case 0x8C06040Eu: goto L_8C06040E;
        default: sh4_interp_step(ctx); return;
    }
L_8C060350:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd8u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060382; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = 0x8C05DE5Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06036Cu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06036C:
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06037A; }
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06037A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] -= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[2]);
    ctx->insn_count += 4u;
L_8C060382:
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = 0x8C05BCACu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060390u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C060390:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0603A8; }
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0603A8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[3] + 48u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    sh4_w32(ctx, ctx->r[3] + 52u, ctx->r[2]);
    ctx->r[6] = 0x00000000u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C0603CEu;
    /* nop */
    ctx->insn_count += 19u; ctx->pc = 0x8C060298u; return;
L_8C0603CE:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C0603F8;
L_8C0603D6:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05CA50u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0603E0u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0603E0:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0603EA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C060404;
L_8C0603EA:
    ctx->r[3] = 0x00000200u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->insn_count += 7u;
L_8C0603F8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0603D6u; return; } goto L_8C0603D6; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C060404:
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C394u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06040Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06040E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C060418u;
}

void fn_8C060430(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C060430u: goto L_8C060430;
        case 0x8C060456u: goto L_8C060456;
        case 0x8C060476u: goto L_8C060476;
        case 0x8C060496u: goto L_8C060496;
        case 0x8C0604A2u: goto L_8C0604A2;
        case 0x8C0604D8u: goto L_8C0604D8;
        default: sh4_interp_step(ctx); return;
    }
L_8C060430:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb0u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x4cu;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x48u;
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x44u;
    sh4_w32(ctx, ctx->r[3], ctx->r[6]);
    ctx->r[6] = ctx->r[15];
    ctx->r[0] = 0x00000048u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] = 0x8C05ED34u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060456u; /* nop */ ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C060456:
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06046C; }
    ctx->r[0] = 0xFFFFFF05u;
    ctx->r[15] += 0x50u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06046C:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->pr = 0x8C060476u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C05F4F4u; return;
L_8C060476:
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[3]);
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[2] += 0x2u;
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->r[2] += 0xfffffffeu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 56u);
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    /* nop */
    ctx->insn_count += 16u; goto L_8C0604C2;
L_8C060496:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] = 0x8C05F3ACu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0604A2u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0604A2:
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[0]);
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] += 0x2u;
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[3] += 0xfffffffeu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 56u);
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] += 0x1u;
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->insn_count += 16u;
L_8C0604C2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[0] = 0x00000040u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C060496u; return; } goto L_8C060496; }
    ctx->r[0] = 0x00000048u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->pr = 0x8C0604D8u;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C05F5ECu; return;
L_8C0604D8:
    sh4_w32(ctx, ctx->r[15] + 60u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0604EC; }
    ctx->r[15] += 0x50u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0604EC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[15] += 0x50u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0604F6u;
}

void fn_8C0604FE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0604FEu: goto L_8C0604FE;
        case 0x8C060544u: goto L_8C060544;
        case 0x8C0605BCu: goto L_8C0605BC;
        case 0x8C0605DCu: goto L_8C0605DC;
        case 0x8C0605E4u: goto L_8C0605E4;
        case 0x8C0605ECu: goto L_8C0605EC;
        case 0x8C0605FCu: goto L_8C0605FC;
        case 0x8C060626u: goto L_8C060626;
        default: sh4_interp_step(ctx); return;
    }
L_8C0604FE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc4u;
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[7]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 48u);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[2]);
    ctx->r[2] = 0x00000154u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->macl = ctx->r[0] * ctx->r[2];
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[3] + 48u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w32(ctx, ctx->r[3] + 52u, ctx->r[2]);
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[3] = 0x8C05B024u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060544u; /* nop */ ctx->insn_count += 35u; ctx->pc = _tgt; return; }
L_8C060544:
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06055C; }
    ctx->r[15] += 0x3cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06055C:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 10u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06056E; }
    ctx->r[0] = 0xFFFFFF0Bu;
    ctx->r[15] += 0x3cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06056E:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[0]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060582; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x3cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060582:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x40u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[0]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06059A; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x3cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06059A:
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0605B4; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x3cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0605B4:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->pr = 0x8C0605BCu;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C05F5ECu; return;
L_8C0605BC:
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0605CE; }
    ctx->r[15] += 0x3cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0605CE:
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x20u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->pr = 0x8C0605DCu;
    /* nop */
    ctx->insn_count += 7u; ctx->pc = 0x8C06097Cu; return;
L_8C0605DC:
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->pr = 0x8C0605E4u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C0605E4:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C060614;
L_8C0605EC:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[5] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[2] = 0x8C057510u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0605FCu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0605FC:
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060606; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06061E;
L_8C060606:
    ctx->r[3] = 0x00000200u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[1]);
    ctx->insn_count += 7u;
L_8C060614:
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 40u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0605ECu; return; } goto L_8C0605EC; }
L_8C06061E:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->pr = 0x8C060626u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C060626:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[15] += 0x3cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C060630u;
}

void fn_8C060640(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C060640u: goto L_8C060640;
        case 0x8C060654u: goto L_8C060654;
        case 0x8C060662u: goto L_8C060662;
        case 0x8C060678u: goto L_8C060678;
        case 0x8C0606C6u: goto L_8C0606C6;
        case 0x8C060778u: goto L_8C060778;
        case 0x8C060798u: goto L_8C060798;
        default: sh4_interp_step(ctx); return;
    }
L_8C060640:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 40u);
    ctx->r[3] = 0x8C059DE8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060654u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C060654:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06066E; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 40u);
    ctx->r[3] = 0x8C05AFC0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060662u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060662:
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06066E:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 40u);
    ctx->r[3] = 0x8C059E50u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060678u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060678:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060688; }
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060688:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00000154u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 40u);
    ctx->macl = ctx->r[3] * ctx->r[2];
    ctx->r[2] = ctx->macl;
    ctx->r[0] = 0x8C156120u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0606BC; }
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0606BC:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 40u);
    ctx->r[3] = 0x8C057D58u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0606C6u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0606C6:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0606D6; }
    ctx->r[0] = 0xFFFFFF03u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0606D6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 40u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x0000FFFAu;
    ctx->r[0] = 0x00000040u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060708; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 52u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0606FC; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0606FC:
    ctx->r[0] = 0xFFFF0000u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060708:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 52u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06071C; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06071C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x0000FFFCu;
    ctx->r[0] = 0x00000040u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060734; }
    ctx->r[0] = 0xFFFFFF41u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060734:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x0000FFFFu;
    ctx->r[0] = 0x00000040u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[3]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060764; }
    ctx->r[0] = 0xFFFFFF41u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060764:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C057510u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060778u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C060778:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060788; }
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060788:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[8] = ctx->r[2];
    ctx->r[8] += 0x40u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05F3ACu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060798u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C060798:
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 52u);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[3] + 52u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 52u);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0607B2u;
}

void fn_8C0607C4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0607C4u: goto L_8C0607C4;
        case 0x8C0607FCu: goto L_8C0607FC;
        case 0x8C06083Au: goto L_8C06083A;
        case 0x8C0608AAu: goto L_8C0608AA;
        case 0x8C0608C6u: goto L_8C0608C6;
        case 0x8C0608E2u: goto L_8C0608E2;
        case 0x8C0608EAu: goto L_8C0608EA;
        case 0x8C0608F4u: goto L_8C0608F4;
        case 0x8C060928u: goto L_8C060928;
        case 0x8C060930u: goto L_8C060930;
        case 0x8C06095Cu: goto L_8C06095C;
        case 0x8C060964u: goto L_8C060964;
        default: sh4_interp_step(ctx); return;
    }
L_8C0607C4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc0u;
    sh4_w32(ctx, ctx->r[15] + 60u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 52u);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[3]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[1] = ctx->macl;
    ctx->r[2] = 0x8C156118u;
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 48u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w32(ctx, ctx->r[1] + 52u, ctx->r[3]);
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->r[3] = 0x8C05B024u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0607FCu; /* nop */ ctx->insn_count += 28u; ctx->pc = _tgt; return; }
L_8C0607FC:
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06080A; }
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06080A:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 14u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060828; }
    ctx->r[0] = 0xFFFFFF0Bu;
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060828:
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060852; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->r[3] = 0x8C05DE5Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06083Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06083A:
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060848; }
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C060848:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] -= ctx->r[3];
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->insn_count += 5u;
L_8C060852:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 12u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 48u);
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[0]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060866; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060866:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 12u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x44u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[0]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06087E; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06087E:
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 12u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0608A0; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0608A0:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->r[3] = 0x8C05F5ECu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0608AAu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0608AA:
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0608B8; }
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0608B8:
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->r[3] = 0x8C05BCACu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0608C6u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0608C6:
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0608D4; }
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0608D4:
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x20u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->pr = 0x8C0608E2u;
    /* nop */
    ctx->insn_count += 7u; ctx->pc = 0x8C06097Cu; return;
L_8C0608E2:
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->pr = 0x8C0608EAu;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C0608EA:
    ctx->r[6] = 0x00000000u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C0608F4u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C060298u; return;
L_8C0608F4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 52u);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[2]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[3] + 48u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w32(ctx, ctx->r[3] + 52u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 19u; goto L_8C060948;
L_8C060928:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C060930u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060640u; return;
L_8C060930:
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06093A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C060952;
L_8C06093A:
    ctx->r[3] = 0x00000200u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[1]);
    ctx->insn_count += 7u;
L_8C060948:
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C060928u; return; } goto L_8C060928; }
L_8C060952:
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C05C394u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06095Cu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06095C:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->pr = 0x8C060964u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C060AB4u; return;
L_8C060964:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06096Eu;
}

void fn_8C06097C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06097Cu: goto L_8C06097C;
        case 0x8C0609B8u: goto L_8C0609B8;
        case 0x8C0609FEu: goto L_8C0609FE;
        default: sh4_interp_step(ctx); return;
    }
L_8C06097C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C156118u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000154u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->macl = ctx->r[0] * ctx->r[2];
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[1];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 21u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0609B0; }
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0609B0:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C059E50u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0609B8u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0609B8:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0609C6; }
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0609C6:
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[0] = 0x8C156120u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0609F0; }
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0609F0:
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C05776Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0609FEu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0609FE:
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C060A06u;
}

void fn_8C060A0E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C060A0Eu: goto L_8C060A0E;
        case 0x8C060A38u: goto L_8C060A38;
        case 0x8C060A7Cu: goto L_8C060A7C;
        case 0x8C060A92u: goto L_8C060A92;
        default: sh4_interp_step(ctx); return;
    }
L_8C060A0E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[0] = 0x8C15611Au;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060A30; }
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060A30:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C059E50u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060A38u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C060A38:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060A58; }
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060A58:
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[0] = 0x8C156120u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060A72; }
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060A72:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C057620u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060A7Cu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060A7C:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060A8A; }
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C060A8A:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C05AC14u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060A92u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C060A92:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C060A9Au;
}

void fn_8C060AB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C060AB4u: goto L_8C060AB4;
        case 0x8C060ADEu: goto L_8C060ADE;
        case 0x8C060B10u: goto L_8C060B10;
        default: sh4_interp_step(ctx); return;
    }
L_8C060AB4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[0] = 0x8C15611Au;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060AD6; }
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060AD6:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C059E50u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060ADEu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C060ADE:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060AEC; }
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060AEC:
    ctx->r[3] = 0x00000154u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[0] = 0x8C156120u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060B06; }
    ctx->r[0] = 0xFFFFFF01u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060B06:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C0576D4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060B10u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060B10:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C060B18u;
}

void fn_8C060B34(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C060B34u: goto L_8C060B34;
        case 0x8C060BE6u: goto L_8C060BE6;
        case 0x8C060BF2u: goto L_8C060BF2;
        case 0x8C060C00u: goto L_8C060C00;
        case 0x8C060C0Eu: goto L_8C060C0E;
        case 0x8C060C22u: goto L_8C060C22;
        case 0x8C060C6Eu: goto L_8C060C6E;
        case 0x8C060CB4u: goto L_8C060CB4;
        case 0x8C060DD8u: goto L_8C060DD8;
        case 0x8C060DECu: goto L_8C060DEC;
        case 0x8C060E06u: goto L_8C060E06;
        case 0x8C060E28u: goto L_8C060E28;
        case 0x8C060E54u: goto L_8C060E54;
        case 0x8C060E62u: goto L_8C060E62;
        default: sh4_interp_step(ctx); return;
    }
L_8C060B34:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffccu;
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060B54; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060B54:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    ctx->r[2] = 0x00000003u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060B6E; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060B6E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000054u;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    ctx->r[2] = 0x00000003u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060B88; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060B88:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060B9E; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060B9E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000048u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060BB6; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060BB6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000054u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060BD6; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000050u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060BD6; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060BD6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 48u);
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[3]);
    ctx->r[6] = 0x00000060u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[3] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060BE6u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C060BE6:
    ctx->r[6] = 0x00000010u;
    ctx->r[5] = 0x00000020u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[3] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060BF2u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C060BF2:
    ctx->r[6] = 0x00000020u;
    ctx->r[5] = 0x00000020u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[4] += 0x10u;
    ctx->r[3] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060C00u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C060C00:
    ctx->r[6] = 0x00000010u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[4] += 0x30u;
    ctx->r[3] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060C0Eu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C060C0E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[3] = ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[3] = ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 10u; goto L_8C060C4E;
L_8C060C22:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060C34; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C060C56;
L_8C060C34:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[2]);
    ctx->r[2] += 0xffffffffu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    ctx->insn_count += 13u;
L_8C060C4E:
    ctx->r[2] = 0x00000010u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C060C22u; return; } goto L_8C060C22; }
L_8C060C56:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[2] = ctx->r[3];
    ctx->r[2] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[2] = ctx->r[3];
    ctx->r[2] += 0x12u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 12u; goto L_8C060C94;
L_8C060C6E:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060C7A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C060C9C;
L_8C060C7A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[2]);
    ctx->r[2] += 0xffffffffu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    ctx->insn_count += 13u;
L_8C060C94:
    ctx->r[2] = 0x00000020u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C060C6Eu; return; } goto L_8C060C6E; }
L_8C060C9C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[2] = ctx->r[3];
    ctx->r[2] += 0x30u;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[2] = ctx->r[3];
    ctx->r[2] += 0x34u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 12u; goto L_8C060CDA;
L_8C060CB4:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060CC0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C060CE2;
L_8C060CC0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[2]);
    ctx->r[2] += 0xffffffffu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    ctx->insn_count += 13u;
L_8C060CDA:
    ctx->r[2] = 0x00000010u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C060CB4u; return; } goto L_8C060CB4; }
L_8C060CE2:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[1] = 0x0000004Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[0] &= 0x03u;
    ctx->r[0] <<= 2;
    ctx->r[2] = 0x8C0CF7A0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[3] = 0x00000054u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[0] &= 0x03u;
    ctx->r[0] <<= 2;
    ctx->r[2] = 0x8C0CF7B0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[1] += ctx->r[2];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[2] = 0x0000005Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[1] += ctx->r[2];
    ctx->r[0] = 0x00000080u;
    ctx->r[1] += ctx->r[0];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x0000004Eu;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x00000042u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[2], (uint16_t)ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x00000040u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[2], (uint16_t)ctx->r[1]);
    ctx->r[2] = 0x00000060u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[1] = 0x00000080u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000054u;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 49u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060D4E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000050u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060D6C; }
L_8C060D4E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C060D5C;
L_8C060D5C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000044u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 8u; goto L_8C060D80;
L_8C060D6C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000054u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] = 0x00000044u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[1], (uint16_t)ctx->r[2]);
    ctx->r[3] = 0x00000080u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->insn_count += 10u;
L_8C060D80:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x0000005Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060D94; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000058u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060DA6; }
L_8C060D94:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    /* nop */
    ctx->insn_count += 8u; goto L_8C060DBE;
L_8C060DA6:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x0000005Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[1] += ctx->r[3];
    ctx->r[2] = 0x00000080u;
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->insn_count += 12u;
L_8C060DBE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060DEC; }
    ctx->r[6] = 0x00000020u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000044u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = 0x8C061458u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C060DD8u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C060DD8:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000048u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = 0x8C061458u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C060DECu; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C060DEC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060E06; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000050u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = 0x8C061458u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C060E06u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C060E06:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x0000005Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060E28; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x0000005Cu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[0] = 0x00000058u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = 0x8C061458u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C060E28u; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C060E28:
    ctx->r[3] = 0x000001FFu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    /* nop */
    ctx->insn_count += 5u; goto L_8C060E3C;
L_8C060E3C:
    ctx->insn_count += 1u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060E54; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] &= ctx->r[2];
    ctx->r[6] = 0x00000200u;
    ctx->r[6] -= ctx->r[3];
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[4] += ctx->r[3];
    ctx->r[3] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C060E54u; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C060E54:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[8] = ctx->r[2];
    ctx->r[8] += 0x46u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->pr = 0x8C060E62u;
    /* nop */
    ctx->insn_count += 7u; ctx->pc = 0x8C061188u; return;
L_8C060E62:
    sh4_w16(ctx, ctx->r[8], (uint16_t)ctx->r[0]);
    ctx->r[3] = 0x000001FFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060E72; }
    ctx->r[0] = 0x00000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C060E74;
L_8C060E72:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C060E74:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] >>= 8;
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] >>= 1;
    ctx->r[0] += ctx->r[2];
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C060E86u;
}

void fn_8C060E98(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C060E98:
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060EAE; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x10u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C060EAE:
    ctx->r[3] = 0x00000003u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, ctx->r[2] > ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060EBE; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x10u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C060EBE:
    ctx->r[3] = 0x00000003u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[2] > ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060ECE; }
    ctx->r[0] = 0xFFFFFF00u;
    ctx->r[15] += 0x10u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C060ECE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] <<= 2;
    ctx->r[0] = 0x8C0CF7A0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] <<= 2;
    ctx->r[0] = 0x8C0CF7B0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += ctx->r[2];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += ctx->r[1];
    ctx->r[2] = 0x00000080u;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[0] = 0x000001FFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[3]) == 0u);
    ctx->insn_count += 17u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C060F04; }
    ctx->r[0] = 0x00000001u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C060F06;
L_8C060F04:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C060F06:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] >>= 8;
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] >>= 1;
    ctx->r[0] += ctx->r[2];
    ctx->r[15] += 0x10u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C060F14u;
}

void fn_8C060F1A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C060F1Au: goto L_8C060F1A;
        case 0x8C060FECu: goto L_8C060FEC;
        case 0x8C06102Cu: goto L_8C06102C;
        case 0x8C06106Cu: goto L_8C06106C;
        case 0x8C061158u: goto L_8C061158;
        default: sh4_interp_step(ctx); return;
    }
L_8C060F1A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd8u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060F3A; }
    ctx->r[0] = 0xFFFFFF21u;
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060F3A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    ctx->r[3] = 0x00000003u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[3]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060F54; }
    ctx->r[0] = 0xFFFFFF21u;
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060F54:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    ctx->r[3] = 0x00000003u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[3]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060F6C; }
    ctx->r[0] = 0xFFFFFF21u;
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060F6C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] = 0x000E1000u;
    ctx->r[0] = 0x00000048u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, ctx->r[1] > ctx->r[2]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060F82; }
    ctx->r[0] = 0xFFFFFF21u;
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060F82:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    ctx->r[3] <<= 2;
    ctx->r[0] = 0x8C0CF7A0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    ctx->r[2] <<= 2;
    ctx->r[0] = 0x8C0CF7B0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] += ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[2] += ctx->r[3];
    ctx->r[1] = 0x00000080u;
    ctx->r[2] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = 0x000E1000u;
    sh4_set_t(ctx, ctx->r[2] > ctx->r[3]);
    ctx->insn_count += 29u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C060FC6; }
    ctx->r[0] = 0xFFFFFF21u;
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C060FC6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] = ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] = ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 10u; goto L_8C061006;
L_8C060FEC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->r[1] += 0xffffffffu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->insn_count += 13u;
L_8C061006:
    ctx->r[2] = 0x00000010u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C060FECu; return; } goto L_8C060FEC; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] = ctx->r[3];
    ctx->r[2] += 0x12u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] = ctx->r[3];
    ctx->r[2] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 15u; goto L_8C061046;
L_8C06102C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->r[1] += 0xffffffffu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->insn_count += 13u;
L_8C061046:
    ctx->r[2] = 0x00000020u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06102Cu; return; } goto L_8C06102C; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] = ctx->r[3];
    ctx->r[2] += 0x34u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] = ctx->r[3];
    ctx->r[2] += 0x30u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 15u; goto L_8C061086;
L_8C06106C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->r[1] += 0xffffffffu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->insn_count += 13u;
L_8C061086:
    ctx->r[2] = 0x00000010u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06106Cu; return; } goto L_8C06106C; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000042u;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] = 0x0000004Eu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000040u;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] = 0x0000004Cu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[3] += 0x60u;
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[3] = 0x00000080u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000044u;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] = 0x00000054u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 45u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0610F6; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C061106;
L_8C0610F6:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    ctx->insn_count += 8u;
L_8C061106:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000048u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000048u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061128; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x00000058u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C061130;
L_8C061128:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = 0x00000058u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->insn_count += 4u;
L_8C061130:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x00000046u;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[3]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061148; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C061148:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000046u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[2]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->pr = 0x8C061158u;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C061188u; return;
L_8C061158:
    sh4_w16(ctx, ctx->r[15] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000046u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 2u);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[3]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061174; }
    ctx->r[0] = 0xFFFFFF20u;
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C061174:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06117Eu;
}

void fn_8C061188(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061188u: goto L_8C061188;
        case 0x8C06119Eu: goto L_8C06119E;
        case 0x8C0611B8u: goto L_8C0611B8;
        default: sh4_interp_step(ctx); return;
    }
L_8C061188:
    ctx->r[15] += 0xffffffe8u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 11u; goto L_8C0611EE;
L_8C06119E:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[3] <<= 8;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] ^= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 13u; goto L_8C0611E0;
L_8C0611B8:
    ctx->r[3] = 0x00008000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0611D4; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[1] = 0x00001021u;
    ctx->r[2] ^= ctx->r[1];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 7u; goto L_8C0611DA;
L_8C0611D4:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->insn_count += 3u;
L_8C0611DA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0611E0:
    ctx->r[2] = 0x00000008u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0611B8u; return; } goto L_8C0611B8; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0611EE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06119Eu; return; } goto L_8C06119E; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] += 0x18u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0611FEu;
}

void fn_8C061204(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061204u: goto L_8C061204;
        case 0x8C061232u: goto L_8C061232;
        default: sh4_interp_step(ctx); return;
    }
L_8C061204:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->r[15];
    ctx->r[0] += 0x8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = 0x00000003u;
    ctx->r[0] += 0x4u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06121E; }
    ctx->r[4] = ctx->r[15];
    ctx->r[4] += 0x8u;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 4u; goto L_8C061224;
L_8C06121E:
    ctx->r[4] = ctx->r[15];
    ctx->r[4] += 0x8u;
    ctx->r[4] += 0x4u;
    ctx->insn_count += 3u;
L_8C061224:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = 0x8C061F3Cu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C061232u; ctx->r[4] = 0x00000001u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C061232:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06123Au;
}

void fn_8C061240(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061240u: goto L_8C061240;
        case 0x8C061246u: goto L_8C061246;
        case 0x8C06124Eu: goto L_8C06124E;
        default: sh4_interp_step(ctx); return;
    }
L_8C061240:
    ctx->r[6] = ctx->r[4];
    ctx->r[7] = ctx->r[5];
    ctx->insn_count += 3u; goto L_8C061248;
L_8C061246:
    ctx->r[6] += 0x1u;
    ctx->insn_count += 1u;
L_8C061248:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061246u; return; } goto L_8C061246; }
L_8C06124E:
    { uint32_t _a = ctx->r[7]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[7] = _a + 1u; ctx->r[2] = _v; }
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[2]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06124Eu; return; } goto L_8C06124E; } }
L_8C06125A:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06125Eu;
}

void fn_8C061260(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061260u: goto L_8C061260;
        case 0x8C06126Au: goto L_8C06126A;
        default: sh4_interp_step(ctx); return;
    }
L_8C061260:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C061AE0u;
    ctx->r[1] = ctx->r[5];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06126Au; ctx->r[0] = ctx->r[4]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06126A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061270u;
}

void fn_8C061274(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061274u: goto L_8C061274;
        case 0x8C061278u: goto L_8C061278;
        default: sh4_interp_step(ctx); return;
    }
L_8C061274:
    ctx->r[5] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06127A;
L_8C061278:
    ctx->r[5] += 0x1u;
    ctx->insn_count += 1u;
L_8C06127A:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061278u; return; } goto L_8C061278; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061284u;
}

void fn_8C061284(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061284u: goto L_8C061284;
        case 0x8C061296u: goto L_8C061296;
        default: sh4_interp_step(ctx); return;
    }
L_8C061284:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = ctx->r[5]; if (_c) { goto L_8C06128E; } }
L_8C06128A:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06128E:
    ctx->r[5] = 0x00000000u;
    ctx->r[2] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[6]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0612AE; }
L_8C061296:
    { uint32_t _a = ctx->r[7]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[7] = _a + 1u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0612AE; }
    ctx->r[2] = ctx->r[4];
    ctx->r[2] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0612AE; }
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[6]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061296u; return; } goto L_8C061296; }
L_8C0612AE:
    ctx->r[0] = ctx->r[4];
    ctx->r[7] += 0xffffffffu;
    ctx->r[0] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] -= ctx->r[3];
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0612C2u;
}

void fn_8C0612C4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0612C4u: goto L_8C0612C4;
        case 0x8C0612DEu: goto L_8C0612DE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0612C4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = ctx->r[6];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[3] = 0x8C061F3Cu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0612DEu; ctx->r[4] = 0x00000001u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0612DE:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0612E6u;
}

void fn_8C0612EC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0612EC:
    ctx->r[15] += 0xfffffffcu;
    ctx->fr[3] = 0.0f;
    sh4_op_fcmp_eq(ctx, 3, 4);
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = 0x7F800000u;
    sh4_op_fmov_store(ctx, ctx->r[5], 4);
    ctx->r[6] = sh4_r32(ctx, ctx->r[5]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] &= ctx->r[3]; if (_c) { goto L_8C061306; } }
L_8C0612FE:
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C061322;
L_8C061306:
    ctx->r[3] = 0x7F800000u;
    ctx->r[7] = 0x007FFFFFu;
    sh4_set_t(ctx, ctx->r[6] == ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061328; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06131C; }
    ctx->r[2] = 0x8C15C488u;
    ctx->r[0] = 0x0000044Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C061322;
L_8C06131C:
    ctx->r[1] = 0x8C15C488u;
    ctx->r[2] = 0x0000044Du;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C061322:
    sh4_op_fmov_reg(ctx, 4, 0);
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x4u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C061328:
    ctx->r[3] = 0xFFFFFFE9u;
    ctx->r[2] = 0x80000000u;
    sh4_op_shad(ctx, 3, 6);
    ctx->r[3] = 0x3F000000u;
    ctx->r[6] += 0xffffff82u;
    sh4_w32(ctx, ctx->r[4], ctx->r[6]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[7] &= ctx->r[4];
    ctx->r[2] &= ctx->r[4];
    ctx->r[2] |= ctx->r[7];
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[5], 0);
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x4u; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061346u;
}

void fn_8C061360(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061360u: goto L_8C061360;
        case 0x8C06136Au: goto L_8C06136A;
        default: sh4_interp_step(ctx); return;
    }
L_8C061360:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C062CF8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06136Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06136A:
    ctx->r[3] = ctx->r[15];
    ctx->r[4] = 0x7F800000u;
    sh4_op_fmov_store(ctx, ctx->r[15], 0);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] &= ctx->r[4];
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061390; }
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = 0x007FFFFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06138A; }
    ctx->r[2] = 0x8C15C488u;
    ctx->r[0] = 0x0000044Du;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C061390;
L_8C06138A:
    ctx->r[1] = 0x8C15C488u;
    ctx->r[2] = 0x0000044Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C061390:
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06139Au;
}

void fn_8C0613B0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0613B0:
    ctx->r[0] = 0x8C15C484u;
    sh4_w32(ctx, ctx->r[0], ctx->r[5]);
    ctx->r[4] += 0x50u;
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
    sh4_op_fmov_load(ctx, ctx->r[4], 15);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->fpul = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_set_fpscr(ctx, ctx->r[0]);
    ctx->r[4] += 0xffffffa8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->gbr = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->macl = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->mach = ctx->r[0];
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] += 0xffffffccu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 44u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 40u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[4] + 36u);
    ctx->r[8] = sh4_r32(ctx, ctx->r[4] + 32u);
    ctx->r[9] = sh4_r32(ctx, ctx->r[4] + 28u);
    ctx->r[10] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[11] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->r[12] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[13] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[14] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = ctx->r[4];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + 48u);
    ctx->r[15] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 8u);
    ctx->pr = ctx->r[0];
    ctx->r[0] = 0x8C15C484u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 53u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06141C; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C06141C:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061420u;
}

void fn_8C061424(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061424u: goto L_8C061424;
        case 0x8C061436u: goto L_8C061436;
        default: sh4_interp_step(ctx); return;
    }
L_8C061424:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = ctx->r[5]; if (_c) { goto L_8C06142E; } }
L_8C06142A:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06142E:
    ctx->r[5] = 0x00000000u;
    ctx->r[2] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[6]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061444; }
L_8C061436:
    { uint32_t _a = ctx->r[7]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[7] = _a + 1u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061444; }
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[6]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061436u; return; } goto L_8C061436; }
L_8C061444:
    ctx->r[0] = ctx->r[4];
    ctx->r[7] += 0xffffffffu;
    ctx->r[0] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] -= ctx->r[3];
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061458u;
}

void fn_8C061458(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061458u: goto L_8C061458;
        case 0x8C06148Au: goto L_8C06148A;
        case 0x8C06149Eu: goto L_8C06149E;
        case 0x8C0614B2u: goto L_8C0614B2;
        case 0x8C0614DCu: goto L_8C0614DC;
        case 0x8C0614F0u: goto L_8C0614F0;
        case 0x8C061502u: goto L_8C061502;
        default: sh4_interp_step(ctx); return;
    }
L_8C061458:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, ctx->r[4] == ctx->r[5]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06150C; }
    ctx->r[2] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[6] > ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06150C; }
    ctx->r[7] = ctx->r[4];
    ctx->r[11] = ctx->r[6];
    ctx->r[7] |= ctx->r[5];
    ctx->r[12] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[11] & 1u); ctx->r[11] >>= 1;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->r[7] |= ctx->r[6];
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] >>= 2; if (_c) { goto L_8C0614C2; } }
L_8C06147A:
    ctx->r[3] = 0x00000001u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[7]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0614AE; }
    ctx->r[1] = 0x00000003u;
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06149A; }
    ctx->r[6] = ctx->r[12];
    ctx->r[7] = ctx->r[4];
    ctx->insn_count += 2u;
L_8C06148A:
    { uint32_t _a = ctx->r[5]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[5] = _a + 4u; ctx->r[3] = _v; }
    ctx->r[6] += 0xffffffffu;
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06148Au; return; } goto L_8C06148A; } }
L_8C061496:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06150C;
L_8C06149A:
    ctx->r[6] = ctx->r[11];
    ctx->r[7] = ctx->r[4];
    ctx->insn_count += 2u;
L_8C06149E:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[5] = _a + 2u; ctx->r[3] = _v; }
    ctx->r[6] += 0xffffffffu;
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    sh4_w16(ctx, ctx->r[7], (uint16_t)ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += 0x2u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06149Eu; return; } goto L_8C06149E; } }
L_8C0614AA:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06150C;
L_8C0614AE:
    ctx->r[0] = ctx->r[5];
    ctx->r[7] = ctx->r[4];
    ctx->insn_count += 2u;
L_8C0614B2:
    { uint32_t _a = ctx->r[0]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[0] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[6] += 0xffffffffu;
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    sh4_w8(ctx, ctx->r[7], (uint8_t)ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0614B2u; return; } goto L_8C0614B2; } }
L_8C0614BE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06150C;
L_8C0614C2:
    ctx->r[2] = 0x00000001u;
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[7]) == 0u);
    ctx->r[13] = ctx->r[5];
    ctx->r[0] += ctx->r[6];
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += ctx->r[6]; if (_c) { goto L_8C0614FE; } }
L_8C0614D0:
    ctx->r[1] = 0x00000003u;
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0614EA; }
    ctx->r[6] = ctx->r[12];
    ctx->r[7] = ctx->r[13];
    ctx->r[5] = ctx->r[0];
    ctx->insn_count += 3u;
L_8C0614DC:
    ctx->r[7] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] -= 4u; sh4_w32(ctx, ctx->r[5], ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0614DCu; return; } goto L_8C0614DC; } }
L_8C0614E6:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06150C;
L_8C0614EA:
    ctx->r[6] = ctx->r[11];
    ctx->r[5] = ctx->r[13];
    ctx->r[7] = ctx->r[0];
    ctx->insn_count += 3u;
L_8C0614F0:
    ctx->r[5] += 0xfffffffeu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5]);
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] -= 2u; sh4_w16(ctx, ctx->r[7], (uint16_t)ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0614F0u; return; } goto L_8C0614F0; } }
L_8C0614FA:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06150C;
L_8C0614FE:
    ctx->r[7] = ctx->r[13];
    ctx->r[5] = ctx->r[0];
    ctx->insn_count += 2u;
L_8C061502:
    ctx->r[7] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] -= 1u; sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061502u; return; } goto L_8C061502; } }
L_8C06150C:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    ctx->r[0] = ctx->r[4];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061516u;
}

void fn_8C061518(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061518u: goto L_8C061518;
        case 0x8C061522u: goto L_8C061522;
        default: sh4_interp_step(ctx); return;
    }
L_8C061518:
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = ctx->r[7];
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[6]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] = ctx->r[4]; if (_c) { goto L_8C06152C; } }
L_8C061522:
    ctx->r[7] += 0x1u;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[5]);
    sh4_set_t(ctx, ctx->r[7] >= ctx->r[6]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[0] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061522u; return; } goto L_8C061522; } }
L_8C06152C:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061530u;
}

void fn_8C061530(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061530u: goto L_8C061530;
        case 0x8C06153Cu: goto L_8C06153C;
        default: sh4_interp_step(ctx); return;
    }
L_8C061530:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06153C; }
    ctx->r[2] = 0x8C04408Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C06153Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06153C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061542u;
}

void fn_8C061548(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C061548:
    sh4_w32(ctx, ctx->r[4], ctx->r[15]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[14]);
    ctx->r[14] = ctx->pr;
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[12]);
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[11]);
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[10]);
    sh4_w32(ctx, ctx->r[4] + 28u, ctx->r[9]);
    sh4_w32(ctx, ctx->r[4] + 32u, ctx->r[8]);
    sh4_w32(ctx, ctx->r[4] + 36u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[4] + 40u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 44u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 48u, ctx->r[4]);
    ctx->r[4] += 0x30u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[0]);
    ctx->r[0] = ctx->mach;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[0]);
    ctx->r[0] = ctx->macl;
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[0]);
    ctx->r[0] = ctx->gbr;
    sh4_w32(ctx, ctx->r[4] + 28u, ctx->r[0]);
    ctx->r[4] += 0x5cu;
    ctx->r[0] = ctx->fpscr;
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[0]);
    sh4_op_fmov_store(ctx, ctx->r[4], 15);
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
    ctx->r[4] += 0xffffffe0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 51u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0615AEu;
}

void fn_8C0615B0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0615B0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06164E; }
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_op_div0s(ctx, 2, 1);
    sh4_op_subc(ctx, 3, 3);
    sh4_op_subc(ctx, 2, 1);
    sh4_op_div0s(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_addc(ctx, 2, 1);
    ctx->r[0] = ctx->r[1];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; } ctx->insn_count += 76u; ctx->pc = _tgt; return; }
L_8C06164E:
    ctx->r[1] = 0x8C15C488u;
    ctx->r[2] = 0x0000044Eu;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06165Au;
}

void fn_8C061664(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C061664:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0616F6; }
    ctx->r[2] = 0x00000000u;
    ctx->sr &= ~(SH4_SR_M | SH4_SR_Q | SH4_SR_T);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    ctx->r[0] = ctx->r[1];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; } ctx->insn_count += 70u; ctx->pc = _tgt; return; }
L_8C0616F6:
    ctx->r[2] = 0x8C15C488u;
    ctx->r[1] = 0x0000044Eu;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061702u;
}

void fn_8C06170C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06170C:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]); if (_c) { goto L_8C06174A; } }
L_8C061714:
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)(ctx->r[1] & 0xFFFFu);
    ctx->r[2] = 0x00000000u;
    sh4_op_div0s(ctx, 2, 1);
    sh4_op_subc(ctx, 2, 1);
    ctx->r[0] <<= 16;
    sh4_op_div0s(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    sh4_op_div1(ctx, 0, 1);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[1] & 0xFFFFu);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_addc(ctx, 2, 0);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; } ctx->insn_count += 27u; ctx->pc = _tgt; return; }
L_8C06174A:
    ctx->r[2] = 0x8C15C488u;
    ctx->r[1] = 0x0000044Eu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061754u;
}

void fn_8C06175C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06175C:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06180E; }
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_op_div0s(ctx, 2, 1);
    ctx->r[4] = ctx->sr & SH4_SR_T;
    sh4_op_subc(ctx, 3, 3);
    sh4_op_subc(ctx, 2, 1);
    sh4_op_div0s(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 0, 3);
    sh4_op_div0s(ctx, 2, 3);
    ctx->r[2] = ctx->sr & SH4_SR_T;
    ctx->r[2] ^= ctx->r[4];
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (ctx->r[2] >> 1) | (_ot << 31); }
    ctx->insn_count += 77u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061802; }
    sh4_op_div0s(ctx, 0, 3);
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] = (uint32_t)((int32_t)ctx->r[3] >> 1);
    sh4_op_div1(ctx, 0, 3);
    ctx->insn_count += 3u;
L_8C061802:
    ctx->r[3] += ctx->r[4];
    ctx->r[0] = ctx->r[3];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06180E:
    ctx->r[1] = 0x8C15C488u;
    ctx->r[2] = 0x0000044Eu;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06181Au;
}

void fn_8C061824(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C061824:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0618C4; }
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = ctx->r[0];
    ctx->sr &= ~(SH4_SR_M | SH4_SR_Q | SH4_SR_T);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 4, 3);
    ctx->insn_count += 70u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0618BC; }
    ctx->r[0] = ctx->r[3];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0618BC:
    ctx->r[0] += ctx->r[3];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0618C4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[1] = 0x8C15C488u;
    ctx->r[2] = 0x0000044Eu;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0618D2u;
}

void fn_8C0618DC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0618DC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = 0x8C06193Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] += 0xfffffffcu;
    { uint32_t _tgt = ctx->r[3]; ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0618E8u;
}

void fn_8C0618E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0618E8u: goto L_8C0618E8;
        case 0x8C06190Au: goto L_8C06190A;
        case 0x8C06191Au: goto L_8C06191A;
        case 0x8C06191Eu: goto L_8C06191E;
        case 0x8C061926u: goto L_8C061926;
        case 0x8C061932u: goto L_8C061932;
        case 0x8C06193Cu: goto L_8C06193C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0618E8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = 0x8C06193Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] += 0xfffffffcu;
    { uint32_t _tgt = ctx->r[3]; ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06190A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 40u);
    sh4_w32(ctx, ctx->r[1] + 44u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 36u);
    sh4_w32(ctx, ctx->r[1] + 40u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 32u);
    sh4_w32(ctx, ctx->r[1] + 36u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 28u);
    sh4_w32(ctx, ctx->r[1] + 32u, ctx->r[3]);
    ctx->insn_count += 8u;
L_8C06191A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 24u);
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[0]);
    ctx->insn_count += 2u;
L_8C06191E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 20u);
    sh4_w32(ctx, ctx->r[1] + 24u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[0]);
    ctx->insn_count += 4u;
L_8C061926:
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 12u);
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 8u);
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 4u);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[3]);
    ctx->insn_count += 6u;
L_8C061932:
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06193C:
    sh4_w32(ctx, ctx->r[9] + 32u, ctx->r[3]);
    ctx->insn_count += 1u; ctx->pc = 0x8C06193Eu; return;
    ctx->pc = 0x8C06193Eu;
}

void fn_8C061980(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061980u: goto L_8C061980;
        case 0x8C0619DCu: goto L_8C0619DC;
        case 0x8C061A26u: goto L_8C061A26;
        case 0x8C061A44u: goto L_8C061A44;
        case 0x8C061A4Eu: goto L_8C061A4E;
        default: sh4_interp_step(ctx); return;
    }
L_8C061980:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = 0x00000040u;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[0]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061A20; }
    ctx->r[3] = 0x8C0619DCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0619DC:
    sh4_w32(ctx, ctx->r[9] + 24u, ctx->r[13]);
    ctx->insn_count += 1u; ctx->pc = 0x8C0619DEu; return;
L_8C061A20:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = ctx->r[2];
    ctx->r[3] += ctx->r[0];
    ctx->insn_count += 3u;
L_8C061A26:
    { uint32_t _a = ctx->r[2]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[2] = _a + 4u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061A3A; }
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _a = ctx->r[2]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[2] = _a + 4u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061A3A; }
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[0]);
    ctx->r[1] += 0x8u;
    ctx->insn_count += 3u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061A26u; return; } goto L_8C061A26;
L_8C061A3A:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C061A44:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[3] = ctx->r[0];
    { uint32_t _a = ctx->r[1]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[1] = _a + 4u; ctx->r[4] = _v; }
    ctx->r[6] = 0x00000000u;
    ctx->insn_count += 5u;
L_8C061A4E:
    sh4_op_cmp_str(ctx, 4, 6);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061A7C; }
    { uint32_t _a = ctx->r[1]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[1] = _a + 4u; ctx->r[5] = _v; }
    sh4_w32(ctx, ctx->r[0], ctx->r[4]);
    sh4_op_cmp_str(ctx, 5, 6);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061A72; }
    { uint32_t _a = ctx->r[1]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[1] = _a + 4u; ctx->r[4] = _v; }
    sh4_w32(ctx, ctx->r[0] + 4u, ctx->r[5]);
    sh4_op_cmp_str(ctx, 4, 6);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061A76; }
    { uint32_t _a = ctx->r[1]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[1] = _a + 4u; ctx->r[5] = _v; }
    sh4_w32(ctx, ctx->r[0] + 8u, ctx->r[4]);
    sh4_op_cmp_str(ctx, 5, 6);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061A7A; }
    { uint32_t _a = ctx->r[1]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[1] = _a + 4u; ctx->r[4] = _v; }
    sh4_w32(ctx, ctx->r[0] + 12u, ctx->r[5]);
    ctx->r[0] += 0x10u;
    ctx->insn_count += 4u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061A4Eu; return; } goto L_8C061A4E;
L_8C061A72:
    ctx->r[0] += 0x4u;
    ctx->insn_count += 2u; goto L_8C061A7C;
L_8C061A76:
    ctx->r[0] += 0x8u;
    ctx->insn_count += 2u; goto L_8C061A7C;
L_8C061A7A:
    ctx->r[0] += 0xcu;
    ctx->insn_count += 1u;
L_8C061A7C:
    ctx->r[1] += 0xfffffffcu;
    ctx->r[6] = ctx->r[0];
    { uint32_t _a = ctx->r[1]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[1] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[0]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061A9C; }
    { uint32_t _a = ctx->r[1]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[1] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    sh4_w8(ctx, ctx->r[6] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061A9C; }
    { uint32_t _a = ctx->r[1]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[1] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    sh4_w8(ctx, ctx->r[6] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061A9C; }
    { uint32_t _a = ctx->r[1]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[1] = _a + 1u; ctx->r[0] = _v; }
    sh4_w8(ctx, ctx->r[6] + 3u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C061A9C:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[6] = _v; }
    ctx->r[0] = ctx->r[3];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[5] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061AA8u;
}

void fn_8C061AA8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061AA8u: goto L_8C061AA8;
        case 0x8C061AB6u: goto L_8C061AB6;
        default: sh4_interp_step(ctx); return;
    }
L_8C061AA8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061AD8; }
    ctx->r[4] = ctx->r[2];
    ctx->r[4] += ctx->r[0];
    ctx->insn_count += 2u;
L_8C061AB6:
    { uint32_t _a = ctx->r[2]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[2] = _a + 1u; ctx->r[0] = _v; }
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    sh4_set_t(ctx, ctx->r[4] > ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061AD8; }
    { uint32_t _a = ctx->r[2]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[2] = _a + 1u; ctx->r[0] = _v; }
    sh4_w8(ctx, ctx->r[1] + 1u, (uint8_t)ctx->r[0]);
    sh4_set_t(ctx, ctx->r[4] > ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061AD8; }
    { uint32_t _a = ctx->r[2]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[2] = _a + 1u; ctx->r[0] = _v; }
    sh4_w8(ctx, ctx->r[1] + 2u, (uint8_t)ctx->r[0]);
    sh4_set_t(ctx, ctx->r[4] > ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061AD8; }
    { uint32_t _a = ctx->r[2]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[2] = _a + 1u; ctx->r[0] = _v; }
    sh4_w8(ctx, ctx->r[1] + 3u, (uint8_t)ctx->r[0]);
    sh4_set_t(ctx, ctx->r[4] > ctx->r[2]);
    ctx->r[1] += 0x4u;
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061AB6u; return; } goto L_8C061AB6; }
L_8C061AD8:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061AE0u;
}

void fn_8C061AE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061AE0u: goto L_8C061AE0;
        case 0x8C061AF8u: goto L_8C061AF8;
        default: sh4_interp_step(ctx); return;
    }
L_8C061AE0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x00000003u;
    ctx->r[4] = ctx->r[0];
    ctx->r[4] &= ctx->r[3];
    ctx->r[3] &= ctx->r[1];
    ctx->r[3] |= ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B24; }
    ctx->r[4] = ctx->r[0];
    { uint32_t _a = ctx->r[1]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[1] = _a + 1u; ctx->r[0] = _v; }
    ctx->r[3] = ctx->r[4];
    ctx->insn_count += 3u;
L_8C061AF8:
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B1C; }
    { uint32_t _a = ctx->r[1]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[1] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    sh4_w8(ctx, ctx->r[3] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B1C; }
    { uint32_t _a = ctx->r[1]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[1] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    sh4_w8(ctx, ctx->r[3] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B1C; }
    { uint32_t _a = ctx->r[1]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[1] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    sh4_w8(ctx, ctx->r[3] + 3u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B1C; }
    { uint32_t _a = ctx->r[1]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[1] = _a + 1u; ctx->r[0] = _v; }
    ctx->r[3] += 0x4u;
    ctx->insn_count += 3u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061AF8u; return; } goto L_8C061AF8;
L_8C061B1C:
    ctx->r[0] = ctx->r[4];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C061B24:
    ctx->r[3] = 0x8C061A44u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061B2Au;
}

void fn_8C061B30(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061B30u: goto L_8C061B30;
        case 0x8C061B3Cu: goto L_8C061B3C;
        case 0x8C061BA4u: goto L_8C061BA4;
        default: sh4_interp_step(ctx); return;
    }
L_8C061B30:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] |= ctx->r[5];
    sh4_set_t(ctx, (ctx->r[0] & 0x03u) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061BA4; }
    { uint32_t _a = ctx->r[5]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[5] = _a + 4u; ctx->r[3] = _v; }
    ctx->r[2] = 0x00000000u;
    ctx->insn_count += 2u;
L_8C061B3C:
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[0] = _v; }
    sh4_op_cmp_str(ctx, 2, 3);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B6E; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    { uint32_t _a = ctx->r[5]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[5] = _a + 4u; ctx->r[1] = _v; }
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061B6C; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[0] = _v; }
    sh4_op_cmp_str(ctx, 2, 1);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B6E; }
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    { uint32_t _a = ctx->r[5]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[5] = _a + 4u; ctx->r[3] = _v; }
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061B6C; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[0] = _v; }
    sh4_op_cmp_str(ctx, 2, 3);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B6E; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    { uint32_t _a = ctx->r[5]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[5] = _a + 4u; ctx->r[1] = _v; }
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061B6C; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[0] = _v; }
    sh4_op_cmp_str(ctx, 2, 1);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B6E; }
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    { uint32_t _a = ctx->r[5]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[5] = _a + 4u; ctx->r[3] = _v; }
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061B3Cu; return; } goto L_8C061B3C; }
L_8C061B6C:
    ctx->r[5] += 0xfffffffcu;
    ctx->insn_count += 1u;
L_8C061B6E:
    ctx->r[5] += 0xfffffffcu;
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[1] = _v; }
    ctx->r[4] += 0xfffffffcu;
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B9A; }
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061B9A; }
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[1] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B9A; }
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061B9A; }
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[1] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061B9A; }
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061B9A; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[0] = _v; }
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[1] = _v; }
    ctx->insn_count += 2u;
L_8C061B9A:
    { uint32_t _tgt = ctx->pr; ctx->r[0] -= ctx->r[1]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C061BA4:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[3] = _v; }
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061BD4; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061BD4; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[0] = _v; }
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[3] = _v; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061BD4; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061BD4; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[0] = _v; }
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[3] = _v; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061BD4; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061BD4; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[0] = _v; }
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[3] = _v; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061BD4; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061BA4u; return; } goto L_8C061BA4; }
L_8C061BD4:
    { uint32_t _tgt = ctx->pr; ctx->r[0] -= ctx->r[3]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061BD8u;
}

void fn_8C061BD8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061BD8u: goto L_8C061BD8;
        case 0x8C061BE2u: goto L_8C061BE2;
        default: sh4_interp_step(ctx); return;
    }
L_8C061BD8:
    sh4_op_fmov_reg(ctx, 4, 6);
    sh4_op_fmul(ctx, 4, 6);
    ctx->r[5] = 0x8C0CC890u;
    ctx->r[4] = 0x00000005u;
    sh4_op_fmov_load_inc(ctx, 5, 5);
    ctx->insn_count += 5u;
L_8C061BE2:
    sh4_op_fmov_load_inc(ctx, 5, 3);
    ctx->r[4] += 0xffffffffu;
    sh4_op_fmov_reg(ctx, 6, 0);
    sh4_set_t(ctx, (int32_t)ctx->r[4] > 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[5] + ctx->fr[3];
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 5); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061BE2u; return; } goto L_8C061BE2; } }
L_8C061BF0:
    sh4_op_fmov_reg(ctx, 4, 0);
    sh4_op_fmov_reg(ctx, 5, 6);
    { uint32_t _tgt = ctx->pr; sh4_op_fmul(ctx, 6, 0); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061BF8u;
}

void fn_8C061BFC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061BFCu: goto L_8C061BFC;
        case 0x8C061C16u: goto L_8C061C16;
        case 0x8C061C2Cu: goto L_8C061C2C;
        default: sh4_interp_step(ctx); return;
    }
L_8C061BFC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[6];
    ctx->r[14] += 0xffffffffu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[6] = ctx->r[14];
    ctx->r[6] += ctx->r[5];
    ctx->r[5] = ctx->r[14];
    ctx->r[13] = 0x00000100u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[5] += ctx->r[4];
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[4]);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = 0x00000000u; if (_c) { goto L_8C061C36; } }
L_8C061C16:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6]);
    ctx->r[14] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[14] = ctx->r[14] & 0xFFu;
    ctx->r[14] += ctx->r[3];
    ctx->r[14] += ctx->r[7];
    ctx->r[1] = ctx->r[14];
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[14]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C061C2Cu; ctx->r[0] = ctx->r[13]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C061C2C:
    ctx->r[5] += 0xffffffffu;
    ctx->r[7] = ctx->r[0];
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[4]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0xffffffffu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061C16u; return; } goto L_8C061C16; } }
L_8C061C36:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061C3Eu;
}

void fn_8C061C44(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061C44u: goto L_8C061C44;
        case 0x8C061C4Au: goto L_8C061C4A;
        default: sh4_interp_step(ctx); return;
    }
L_8C061C44:
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000000u; if (_c) { goto L_8C061C5C; } }
L_8C061C4A:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061C54; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C061C54:
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061C4Au; return; } goto L_8C061C4A; } }
L_8C061C5C:
    ctx->r[0] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061C62u;
}

void fn_8C061C64(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061C64u: goto L_8C061C64;
        case 0x8C061C92u: goto L_8C061C92;
        case 0x8C061CA0u: goto L_8C061CA0;
        case 0x8C061CAEu: goto L_8C061CAE;
        case 0x8C061CBCu: goto L_8C061CBC;
        case 0x8C061CCAu: goto L_8C061CCA;
        case 0x8C061CDAu: goto L_8C061CDA;
        case 0x8C061CE2u: goto L_8C061CE2;
        case 0x8C061D04u: goto L_8C061D04;
        case 0x8C061D1Eu: goto L_8C061D1E;
        case 0x8C061D2Au: goto L_8C061D2A;
        case 0x8C061D34u: goto L_8C061D34;
        default: sh4_interp_step(ctx); return;
    }
L_8C061C64:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    ctx->r[0] = ctx->r[4];
    ctx->r[12] = 0x00000008u;
    sh4_w16(ctx, ctx->r[15] + 4u, (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->r[12];
    ctx->r[13] = ctx->r[6];
    sh4_set_t(ctx, (int32_t)ctx->r[13] > 0);
    ctx->r[14] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[7]);
    sh4_w16(ctx, ctx->r[15] + 16u, (uint16_t)ctx->r[0]);
    ctx->insn_count += 18u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += 0x14u; if (_c) { goto L_8C061CA4; } }
L_8C061C88:
    ctx->r[2] = 0x8C063520u;
    ctx->r[5] = ctx->r[15];
    ctx->r[6] = ctx->r[14];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C061C92u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C061C92:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 4u);
    ctx->r[5] = ctx->r[14];
    ctx->r[3] = 0x8C061D64u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C061CA0u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C061CA0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C061CBC;
L_8C061CA4:
    ctx->r[3] = 0x8C063520u;
    ctx->r[5] = ctx->r[15];
    ctx->r[6] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C061CAEu; ctx->r[4] = 0u - ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C061CAE:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 4u);
    ctx->r[5] = ctx->r[14];
    ctx->r[3] = 0x8C0633B8u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C061CBCu; ctx->r[4] = ctx->r[15]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C061CBC:
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[13] = 0x0000003Fu;
    ctx->r[2] = 0x8C06170Cu;
    ctx->r[13] -= ctx->r[3];
    ctx->r[1] = ctx->r[13];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C061CCAu; ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 16u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C061CCA:
    ctx->r[6] = 0x00000042u;
    ctx->r[1] = 0x8C063804u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)(ctx->r[13] & 0xFFFFu);
    ctx->r[11] = ctx->r[0];
    ctx->r[5] = 0x00000009u;
    ctx->r[6] -= ctx->r[2];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C061CDAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C061CDA:
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[11] & 0xFFFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[0] = ctx->r[12]; if (_c) { goto L_8C061CF6; } }
L_8C061CE2:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    ctx->r[3] -= ctx->r[5];
    ctx->r[3] += ctx->r[14];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[3]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061CE2u; return; } goto L_8C061CE2; }
L_8C061CF6:
    ctx->r[6] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    ctx->r[6] += ctx->r[14];
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->r[6] += 0x1u;
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000000u; if (_c) { goto L_8C061D0E; } }
L_8C061D04:
    ctx->r[0] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] -= 1u; sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[5]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061D04u; return; } goto L_8C061D04; } }
L_8C061D0E:
    ctx->r[11] <<= 2;
    ctx->r[3] = 0x8C0637ACu;
    ctx->r[6] = ctx->r[13];
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[5] = 0x00000009u;
    ctx->r[6] -= ctx->r[11];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C061D1Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C061D1E:
    ctx->r[3] = 0x8C063674u;
    ctx->r[2] = 0x0000003Fu;
    ctx->r[5] = 0x00000040u;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C061D2Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C061D2A:
    ctx->r[3] = 0x8C061458u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000008u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C061D34u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C061D34:
    ctx->r[15] += 0x20u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061D42u;
}

void fn_8C061D64(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061D64u: goto L_8C061D64;
        case 0x8C061D8Eu: goto L_8C061D8E;
        case 0x8C061D9Cu: goto L_8C061D9C;
        case 0x8C061DA8u: goto L_8C061DA8;
        case 0x8C061DB2u: goto L_8C061DB2;
        case 0x8C061DBEu: goto L_8C061DBE;
        case 0x8C061DCAu: goto L_8C061DCA;
        case 0x8C061DD0u: goto L_8C061DD0;
        case 0x8C061DDCu: goto L_8C061DDC;
        case 0x8C061DF6u: goto L_8C061DF6;
        case 0x8C061DFCu: goto L_8C061DFC;
        case 0x8C061E20u: goto L_8C061E20;
        case 0x8C061E26u: goto L_8C061E26;
        case 0x8C061EC4u: goto L_8C061EC4;
        case 0x8C061ECAu: goto L_8C061ECA;
        case 0x8C061EE2u: goto L_8C061EE2;
        default: sh4_interp_step(ctx); return;
    }
L_8C061D64:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc8u;
    ctx->r[0] = ctx->r[6];
    ctx->r[12] = 0x8C061518u;
    ctx->r[14] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[14] += 0x2cu;
    ctx->r[10] = ctx->r[4];
    ctx->r[5] = 0x00000000u;
    sh4_w16(ctx, ctx->r[15] + 8u, (uint16_t)ctx->r[0]);
    ctx->r[6] = 0x00000004u;
    sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C061D8Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 21u; ctx->pc = _tgt; return; }
L_8C061D8E:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = ctx->r[14];
    ctx->r[8] = 0x8C061458u;
    ctx->r[4] += 0x4u;
    ctx->r[6] = 0x00000008u;
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C061D9Cu; sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C061D9C:
    ctx->r[11] = ctx->r[15];
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = 0x00000004u;
    ctx->r[11] += 0x20u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C061DA8u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C061DA8:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = ctx->r[11];
    ctx->r[6] = 0x00000008u;
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C061DB2u; ctx->r[4] += 0x4u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C061DB2:
    ctx->r[13] = ctx->r[15];
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = 0x00000010u;
    ctx->r[13] += 0x10u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C061DBEu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C061DBE:
    ctx->r[3] = ctx->r[13];
    ctx->r[12] = 0x8C063258u;
    ctx->r[3] += 0xbu;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[9] = 0x00000042u;
    ctx->insn_count += 6u; goto L_8C061DFE;
L_8C061DCA:
    ctx->r[5] = 0x0000000Cu;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C061DD0u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C061DD0:
    ctx->r[3] = 0x8C063888u;
    ctx->r[5] = ctx->r[14];
    ctx->r[7] = 0x0000000Cu;
    ctx->r[6] = ctx->r[11];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C061DDCu; ctx->r[4] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C061DDC:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061DEC; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[2] += 0x1u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C061DF6;
L_8C061DEC:
    ctx->r[2] = 0x8C061BFCu;
    ctx->r[5] = ctx->r[11];
    ctx->r[6] = 0x0000000Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C061DF6u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C061DF6:
    ctx->r[5] = 0x0000000Cu;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C061DFCu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C061DFC:
    ctx->r[9] += 0xffffffffu;
    ctx->insn_count += 1u;
L_8C061DFE:
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061DCAu; return; } goto L_8C061DCA; }
    ctx->r[9] = 0x8C063760u;
    ctx->r[11] = 0x00000002u;
    ctx->insn_count += 3u; goto L_8C061E28;
L_8C061E20:
    ctx->r[5] = 0x00000010u;
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C061E26u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C061E26:
    ctx->r[11] += 0xffffffffu;
    ctx->insn_count += 1u;
L_8C061E28:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061E20u; return; } goto L_8C061E20; }
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061E76; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061E76; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061E76; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 3u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061E76; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061E76; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 5u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061E76; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 6u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061E76; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 7u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061E76; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061E76; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 9u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061E76; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 10u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061E76; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 11u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061E7C; }
L_8C061E76:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 12u);
    ctx->r[0] |= 0x20u;
    sh4_w8(ctx, ctx->r[13] + 12u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C061E7C:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 8u);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[10]);
    ctx->r[0] -= ctx->r[3];
    sh4_w16(ctx, ctx->r[10], (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061EBC; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 5u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061EBC; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 6u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061EBC; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 7u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061EBC; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 8u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061EBC; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 9u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061EBC; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 10u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061EBC; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061EBC; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 12u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061ED8; }
L_8C061EBC:
    ctx->r[11] = 0x00000080u;
    ctx->r[14] = ctx->r[13];
    ctx->r[14] += 0x4u;
    ctx->insn_count += 4u; goto L_8C061ED0;
L_8C061EC4:
    ctx->r[5] = 0x00000009u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C061ECAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C061ECA:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[10]);
    ctx->r[2] += 0xffffffffu;
    sh4_w16(ctx, ctx->r[10], (uint16_t)ctx->r[2]);
    ctx->insn_count += 3u;
L_8C061ED0:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[11]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061EC4u; return; } goto L_8C061EC4; }
L_8C061ED8:
    ctx->r[5] = ctx->r[13];
    ctx->r[5] += 0x4u;
    ctx->r[6] = 0x00000009u;
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C061EE2u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C061EE2:
    ctx->r[15] += 0x38u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061EF6u;
}

void fn_8C061EF8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C061EF8:
    ctx->r[15] += 0xfffffff8u;
    ctx->r[4] = ctx->r[15];
    ctx->r[4] += 0x4u;
    ctx->r[5] = 0x7FF00000u;
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[15], 5);
    sh4_op_fmov_store(ctx, ctx->r[2], 4);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[3] == ctx->r[5]);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061F16; }
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x8u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C061F16:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0x000FFFFFu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061F26; }
    ctx->r[4] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061F2C; }
L_8C061F26:
    ctx->r[0] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x8u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C061F2C:
    ctx->r[0] = 0x00000002u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x8u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C061F32u;
}

void fn_8C061F3C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C061F3Cu: goto L_8C061F3C;
        case 0x8C061FC6u: goto L_8C061FC6;
        case 0x8C061FDCu: goto L_8C061FDC;
        case 0x8C061FFAu: goto L_8C061FFA;
        case 0x8C0620E0u: goto L_8C0620E0;
        case 0x8C0620EEu: goto L_8C0620EE;
        case 0x8C0621A2u: goto L_8C0621A2;
        case 0x8C0621B0u: goto L_8C0621B0;
        case 0x8C0623ACu: goto L_8C0623AC;
        case 0x8C0623B4u: goto L_8C0623B4;
        case 0x8C0623C6u: goto L_8C0623C6;
        case 0x8C0623D6u: goto L_8C0623D6;
        case 0x8C062442u: goto L_8C062442;
        case 0x8C0624B4u: goto L_8C0624B4;
        case 0x8C0624BCu: goto L_8C0624BC;
        case 0x8C062536u: goto L_8C062536;
        case 0x8C062540u: goto L_8C062540;
        case 0x8C062566u: goto L_8C062566;
        case 0x8C06257Cu: goto L_8C06257C;
        case 0x8C06258Cu: goto L_8C06258C;
        case 0x8C062596u: goto L_8C062596;
        case 0x8C0625B8u: goto L_8C0625B8;
        case 0x8C0625BCu: goto L_8C0625BC;
        case 0x8C0625C6u: goto L_8C0625C6;
        case 0x8C0625DEu: goto L_8C0625DE;
        case 0x8C0625E2u: goto L_8C0625E2;
        case 0x8C0625ECu: goto L_8C0625EC;
        case 0x8C062608u: goto L_8C062608;
        case 0x8C062612u: goto L_8C062612;
        case 0x8C062626u: goto L_8C062626;
        case 0x8C062644u: goto L_8C062644;
        case 0x8C062650u: goto L_8C062650;
        case 0x8C062662u: goto L_8C062662;
        default: sh4_interp_step(ctx); return;
    }
L_8C061F3C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF30u;
    ctx->r[15] += ctx->r[0];
    ctx->r[14] = 0x00000094u;
    ctx->r[11] = 0x00000000u;
    ctx->r[10] = 0x000000C0u;
    ctx->r[0] = ctx->r[11];
    ctx->r[14] += ctx->r[15];
    ctx->r[12] = ctx->r[7];
    ctx->r[10] += ctx->r[15];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    sh4_w32(ctx, ctx->r[10], ctx->r[11]);
    sh4_w32(ctx, ctx->r[10] + 4u, ctx->r[11]);
    sh4_w32(ctx, ctx->r[10] + 8u, ctx->r[11]);
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[11]);
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    sh4_w16(ctx, ctx->r[14] + 2u, (uint16_t)ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[0]);
    ctx->insn_count += 34u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[0]); if (_c) { goto L_8C061FB6; } }
L_8C061F80:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061F8C; }
    ctx->r[2] = 0x8C15C488u;
    ctx->r[3] = 0x00000452u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C061FCA;
L_8C061F8C:
    ctx->r[0] = 0x00000010u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[6]);
    sh4_set_t(ctx, (ctx->r[0] & 0x07u) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061F9C; }
    ctx->r[3] = 0x8C15C488u;
    ctx->r[2] = 0x00000514u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C061FCA;
L_8C061F9C:
    ctx->r[0] = 0x00000010u;
    ctx->r[7] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[3] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[7]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C061FB4; }
    ctx->r[1] = 0x00000001u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[7]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061FB4; }
    ctx->r[3] = 0x8C15C488u;
    ctx->r[2] = 0x00000516u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C061FCA;
L_8C061FB4:
    sh4_w32(ctx, ctx->r[10] + 12u, ctx->r[5]);
    ctx->insn_count += 1u;
L_8C061FB6:
    ctx->r[0] = 0x00000030u;
    sh4_w32(ctx, ctx->r[10], ctx->r[4]);
    sh4_w32(ctx, ctx->r[10] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[10] + 8u, ctx->r[11]);
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[11]);
    sh4_w8(ctx, ctx->r[15] + 8u, (uint8_t)ctx->r[0]);
    ctx->pr = 0x8C061FC6u;
    ctx->r[4] = ctx->r[10];
    ctx->insn_count += 8u; ctx->pc = 0x8C0628EEu; return;
L_8C061FC6:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061FCE; }
L_8C061FCA:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C062664;
L_8C061FCE:
    ctx->r[9] = ctx->r[15];
    ctx->r[9] += 0x14u;
    ctx->r[8] = 0x00000518u;
    ctx->r[3] = ctx->r[9];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[13] = 0x00000003u;
    ctx->insn_count += 7u; goto L_8C062646;
L_8C061FDC:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x25u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C061FE6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C062622;
L_8C061FE6:
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[11]);
    ctx->r[12] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[9]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[9]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[11]);
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[11]);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[11]);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[11]);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[11]);
    ctx->insn_count += 10u; goto L_8C062046;
L_8C061FFA:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x2du);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062010; }
    sh4_set_t(ctx, ctx->r[0] == 0x2bu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062016; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062030; }
    sh4_set_t(ctx, ctx->r[0] == 0x23u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06203E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C062044;
L_8C062010:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] |= 0x02u;
    ctx->insn_count += 3u; goto L_8C062042;
L_8C062016:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] |= 0x08u;
    ctx->insn_count += 3u; goto L_8C062042;
L_8C062030:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062044; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] |= 0x10u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C062044;
L_8C06203E:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] |= 0x04u;
    ctx->insn_count += 2u;
L_8C062042:
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    ctx->insn_count += 1u;
L_8C062044:
    ctx->r[12] += 0x1u;
    ctx->insn_count += 1u;
L_8C062046:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x2du);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061FFAu; return; } goto L_8C061FFA; } }
L_8C06204E:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x2bu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061FFAu; return; } goto L_8C061FFA; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061FFAu; return; } goto L_8C061FFA; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x23u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061FFAu; return; } goto L_8C061FFA; }
    ctx->r[0] = 0x00000020u;
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062070; }
    ctx->r[0] = 0x00000030u;
    ctx->r[12] += 0x1u;
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C062070:
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[11]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x2au);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0620CE; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0x4u;
    ctx->r[3] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06208C; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[2] += 0x8u;
    ctx->insn_count += 4u; goto L_8C06208E;
L_8C06208C:
    ctx->r[2] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C06208E:
    ctx->r[5] = ctx->r[2];
    ctx->r[5] += 0xfffffffcu;
    ctx->r[1] = ctx->r[5];
    ctx->r[0] = 0x000000F0u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]); if (_c) { goto L_8C0620A2; } }
L_8C06209C:
    ctx->r[3] = ctx->r[2];
    ctx->r[3] += 0xfffffff8u;
    ctx->insn_count += 3u; goto L_8C0620A4;
L_8C0620A2:
    ctx->r[3] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C0620A4:
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = ctx->r[1];
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[1]); if (_c) { goto L_8C0620BA; } }
L_8C0620AE:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] |= 0x02u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = 0u - ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->insn_count += 6u;
L_8C0620BA:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[2] = 0x00000200u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x1u; if (_c) { goto L_8C0620CE; } }
L_8C0620C4:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[1] = 0x8C15C488u;
    ctx->r[0] |= 0x01u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    sh4_w32(ctx, ctx->r[1], ctx->r[8]);
    ctx->insn_count += 5u;
L_8C0620CE:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->r[1] = 0x8C0CC8A8u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062130; }
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[11]);
    ctx->insn_count += 2u; goto L_8C062122;
L_8C0620E0:
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->r[1] = 0x00000200u;
    ctx->r[3] = 0x8C0615B0u;
    ctx->r[4] += 0xffffffd0u;
    ctx->r[1] -= ctx->r[4];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0620EEu; ctx->r[0] = 0x0000000Au; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0620EE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x1u; if (_c) { goto L_8C062118; } }
L_8C0620F6:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = ctx->r[1];
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[1]);
    ctx->insn_count += 8u; goto L_8C062122;
L_8C062118:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[3] = 0x8C15C488u;
    ctx->r[0] |= 0x01u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    sh4_w32(ctx, ctx->r[3], ctx->r[8]);
    ctx->insn_count += 5u;
L_8C062122:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->r[1] = 0x8C0CC8A8u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0620E0u; return; } goto L_8C0620E0; }
L_8C062130:
    ctx->r[2] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x2eu);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0621F0; }
    ctx->r[12] += 0x1u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x2au);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062190; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0x4u;
    ctx->r[3] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062156; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[2] += 0x8u;
    ctx->insn_count += 4u; goto L_8C062158;
L_8C062156:
    ctx->r[2] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C062158:
    ctx->r[5] = ctx->r[2];
    ctx->r[5] += 0xfffffffcu;
    ctx->r[1] = ctx->r[5];
    ctx->r[0] = 0x000000F0u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]); if (_c) { goto L_8C06216C; } }
L_8C062166:
    ctx->r[3] = ctx->r[2];
    ctx->r[3] += 0xfffffff8u;
    ctx->insn_count += 3u; goto L_8C06216E;
L_8C06216C:
    ctx->r[3] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C06216E:
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = ctx->r[1];
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[1]); if (_c) { goto L_8C06217C; } }
L_8C062178:
    ctx->r[1] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C06217C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = 0x00000200u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x1u; if (_c) { goto L_8C062190; } }
L_8C062186:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[2] = 0x8C15C488u;
    ctx->r[0] |= 0x01u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    sh4_w32(ctx, ctx->r[2], ctx->r[8]);
    ctx->insn_count += 5u;
L_8C062190:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->r[1] = 0x8C0CC8A8u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0621F0; }
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[11]);
    ctx->insn_count += 2u; goto L_8C0621E2;
L_8C0621A2:
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->r[1] = 0x00000200u;
    ctx->r[3] = 0x8C0615B0u;
    ctx->r[4] += 0xffffffd0u;
    ctx->r[1] -= ctx->r[4];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0621B0u; ctx->r[0] = 0x0000000Au; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0621B0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x1u; if (_c) { goto L_8C0621D8; } }
L_8C0621B8:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = ctx->r[1];
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[1]);
    ctx->insn_count += 8u; goto L_8C0621E2;
L_8C0621D8:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[3] = 0x8C15C488u;
    ctx->r[0] |= 0x01u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    sh4_w32(ctx, ctx->r[3], ctx->r[8]);
    ctx->insn_count += 5u;
L_8C0621E2:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->r[1] = 0x8C0CC8A8u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0621A2u; return; } goto L_8C0621A2; }
L_8C0621F0:
    ctx->r[2] = 0x00000020u;
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x68u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C062208; } }
L_8C0621FC:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x6cu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062208; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x4cu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06220C; }
L_8C062208:
    { uint32_t _a = ctx->r[12]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[12] = _a + 1u; ctx->r[2] = _v; }
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C06220C:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x64u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06227A; }
    sh4_set_t(ctx, ctx->r[0] == 0x69u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06227A; }
    sh4_set_t(ctx, ctx->r[0] == 0x6fu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06227A; }
    sh4_set_t(ctx, ctx->r[0] == 0x75u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06227A; }
    sh4_set_t(ctx, ctx->r[0] == 0x78u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06227A; }
    sh4_set_t(ctx, ctx->r[0] == 0x58u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06227A; }
    sh4_set_t(ctx, ctx->r[0] == 0x66u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06222E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0623B8;
L_8C06222E:
    sh4_set_t(ctx, ctx->r[0] == 0x65u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062236; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0623B8;
L_8C062236:
    sh4_set_t(ctx, ctx->r[0] == 0x45u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06223E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0623B8;
L_8C06223E:
    sh4_set_t(ctx, ctx->r[0] == 0x67u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062246; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0623B8;
L_8C062246:
    sh4_set_t(ctx, ctx->r[0] == 0x47u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06224E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0623B8;
L_8C06224E:
    sh4_set_t(ctx, ctx->r[0] == 0x63u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062256; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0623DA;
L_8C062256:
    sh4_set_t(ctx, ctx->r[0] == 0x73u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06225E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06240C;
L_8C06225E:
    sh4_set_t(ctx, ctx->r[0] == 0x70u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062266; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C062464;
L_8C062266:
    sh4_set_t(ctx, ctx->r[0] == 0x6eu);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06226E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0624C0;
L_8C06226E:
    sh4_set_t(ctx, ctx->r[0] == 0x25u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062276; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0624F4;
L_8C062276:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06250C;
L_8C06227A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, ctx->r[0] == 0x6cu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0622B4; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[6] += 0x4u;
    ctx->r[4] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[13]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062292; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0x8u;
    ctx->insn_count += 3u;
L_8C062292:
    ctx->r[0] = 0x000000F0u;
    ctx->r[5] = ctx->r[4];
    ctx->r[5] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[4] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0622A6; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0xfffffff8u;
    ctx->insn_count += 3u;
L_8C0622A6:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C06239A;
L_8C0622B4:
    sh4_set_t(ctx, ctx->r[0] == 0x68u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06232A; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x75u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C0622D2; } }
L_8C0622C0:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x58u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0622D2; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x78u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0622D2; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x6fu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0622FE; }
L_8C0622D2:
    ctx->r[0] = 0x000000F0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[5] += 0x4u;
    ctx->r[4] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[13]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0622E4; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0x8u;
    ctx->insn_count += 3u;
L_8C0622E4:
    ctx->r[0] = 0x000000F0u;
    ctx->r[6] = ctx->r[4];
    ctx->r[6] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[4] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0622F8; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0xfffffff8u;
    ctx->insn_count += 3u;
L_8C0622F8:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->insn_count += 3u; goto L_8C06239A;
L_8C0622FE:
    ctx->r[0] = 0x000000F0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[5] += 0x4u;
    ctx->r[4] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[13]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062310; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0x8u;
    ctx->insn_count += 3u;
L_8C062310:
    ctx->r[0] = 0x000000F0u;
    ctx->r[6] = ctx->r[4];
    ctx->r[6] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[4] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062324; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0xfffffff8u;
    ctx->insn_count += 3u;
L_8C062324:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->insn_count += 3u; goto L_8C06239A;
L_8C06232A:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x75u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C062344; } }
L_8C062332:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x58u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062344; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x78u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062344; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x6fu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062372; }
L_8C062344:
    ctx->r[0] = 0x000000F0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[5] += 0x4u;
    ctx->r[4] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[13]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062356; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0x8u;
    ctx->insn_count += 3u;
L_8C062356:
    ctx->r[0] = 0x000000F0u;
    ctx->r[6] = ctx->r[4];
    ctx->r[6] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[4] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062398; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0xfffffff8u;
    ctx->insn_count += 4u; goto L_8C062398;
L_8C062372:
    ctx->r[0] = 0x000000F0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[5] += 0x4u;
    ctx->r[4] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[13]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062384; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0x8u;
    ctx->insn_count += 3u;
L_8C062384:
    ctx->r[0] = 0x000000F0u;
    ctx->r[6] = ctx->r[4];
    ctx->r[6] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[4] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062398; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0xfffffff8u;
    ctx->insn_count += 3u;
L_8C062398:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C06239A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = ctx->r[14]; if (_c) { goto L_8C0623A6; } }
L_8C0623A2:
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C0623A6:
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->pr = 0x8C0623ACu;
    ctx->r[5] = ctx->r[9];
    ctx->insn_count += 3u; ctx->pc = 0x8C06267Cu; return;
L_8C0623AC:
    ctx->r[3] = 0x8C061274u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[9]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0623B4u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0623B4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0624BC;
L_8C0623B8:
    ctx->r[4] = 0x000000F0u;
    ctx->r[7] = ctx->r[14];
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->r[5] = ctx->r[9];
    ctx->r[2] = 0x8C063D50u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0623C6u; ctx->r[4] += ctx->r[15]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0623C6:
    ctx->r[4] = ctx->fpscr;
    ctx->r[3] = 0xFFF7FFFFu;
    ctx->r[2] = 0x8C061274u;
    ctx->r[4] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[9]);
    sh4_set_fpscr(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0623D6u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0623D6:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0624BC;
L_8C0623DA:
    ctx->r[0] = 0x000000F0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0x4u;
    ctx->r[3] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0623EE; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] += 0x8u;
    ctx->insn_count += 3u;
L_8C0623EE:
    ctx->r[0] = 0x000000F0u;
    ctx->r[5] = ctx->r[3];
    ctx->r[5] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062402; }
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0xfffffff8u;
    ctx->insn_count += 3u; goto L_8C062404;
L_8C062402:
    ctx->r[1] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C062404:
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C0624FA;
L_8C06240C:
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0x4u;
    ctx->r[3] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062420; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[1] += 0x8u;
    ctx->insn_count += 4u; goto L_8C062422;
L_8C062420:
    ctx->r[1] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C062422:
    ctx->r[5] = ctx->r[1];
    ctx->r[5] += 0xfffffffcu;
    ctx->r[2] = ctx->r[5];
    ctx->r[0] = 0x000000F0u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[1]); if (_c) { goto L_8C062436; } }
L_8C062430:
    ctx->r[3] = ctx->r[1];
    ctx->r[3] += 0xfffffff8u;
    ctx->insn_count += 3u; goto L_8C062438;
L_8C062436:
    ctx->r[3] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C062438:
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x8C061274u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062442u; ctx->r[4] = ctx->r[1]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C062442:
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C062456; } }
L_8C06244C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062456; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C062456:
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[9]);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[2] -= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[2]);
    ctx->insn_count += 7u; goto L_8C062516;
L_8C062464:
    ctx->r[0] = 0x000000F0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[5] += 0x4u;
    ctx->r[3] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062488; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[1] += 0x8u;
    ctx->insn_count += 4u; goto L_8C06248A;
L_8C062488:
    ctx->r[1] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C06248A:
    ctx->r[4] = ctx->r[1];
    ctx->r[4] += 0xfffffffcu;
    ctx->r[2] = ctx->r[4];
    ctx->r[0] = 0x000000F0u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[1]); if (_c) { goto L_8C06249E; } }
L_8C062498:
    ctx->r[3] = ctx->r[1];
    ctx->r[3] += 0xfffffff8u;
    ctx->insn_count += 3u; goto L_8C0624A0;
L_8C06249E:
    ctx->r[3] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C0624A0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = ctx->r[14]; if (_c) { goto L_8C0624AE; } }
L_8C0624AA:
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C0624AE:
    ctx->r[6] = 0x00000078u;
    ctx->pr = 0x8C0624B4u;
    ctx->r[5] = ctx->r[9];
    ctx->insn_count += 3u; ctx->pc = 0x8C06267Cu; return;
L_8C0624B4:
    ctx->r[3] = 0x8C061274u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[9]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0624BCu; ctx->r[4] = ctx->r[9]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0624BC:
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->insn_count += 2u; goto L_8C062516;
L_8C0624C0:
    ctx->r[0] = 0x000000F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += 0x4u;
    ctx->r[3] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0624D4; }
    ctx->r[0] = 0x000000F0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[2] += 0x8u;
    ctx->insn_count += 4u; goto L_8C0624D6;
L_8C0624D4:
    ctx->r[2] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C0624D6:
    ctx->r[5] = ctx->r[2];
    ctx->r[5] += 0xfffffffcu;
    ctx->r[1] = ctx->r[5];
    ctx->r[0] = 0x000000F0u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]); if (_c) { goto L_8C0624EA; } }
L_8C0624E4:
    ctx->r[3] = ctx->r[2];
    ctx->r[3] += 0xfffffff8u;
    ctx->insn_count += 3u; goto L_8C0624EC;
L_8C0624EA:
    ctx->r[3] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C0624EC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[10] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C062516;
L_8C0624F4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x00000025u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0624FA:
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[9]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[9]);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[3]);
    ctx->insn_count += 9u; goto L_8C062516;
L_8C06250C:
    ctx->r[1] = 0x8C15C488u;
    sh4_w32(ctx, ctx->r[1], ctx->r[8]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] |= 0x01u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    ctx->insn_count += 5u;
L_8C062516:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x6eu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062520; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06261E;
L_8C062520:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06261E; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x02u) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06254C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 40u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06254C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C062546;
L_8C062536:
    ctx->r[4] = ctx->r[14];
    ctx->r[5] = 0x00000001u;
    ctx->r[6] = ctx->r[10];
    ctx->pr = 0x8C062540u;
    ctx->r[4] += 0x1u;
    ctx->insn_count += 5u; ctx->pc = 0x8C062886u; return;
L_8C062540:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 40u);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C062546:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 40u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C062536u; return; } goto L_8C062536; }
L_8C06254C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06256A; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06256A; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 36u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06256A; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[6] = ctx->r[10];
    ctx->pr = 0x8C062566u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 4u; ctx->pc = 0x8C062886u; return;
L_8C062566:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0625F8;
L_8C06256A:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] -= ctx->r[3];
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[5]); if (_c) { goto L_8C06259C; } }
L_8C062576:
    ctx->r[6] = ctx->r[10];
    ctx->pr = 0x8C06257Cu;
    ctx->r[4] = ctx->r[3];
    ctx->insn_count += 3u; ctx->pc = 0x8C062886u; return;
L_8C06257C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06259C;
L_8C06258C:
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = 0x00000001u;
    ctx->r[6] = ctx->r[10];
    ctx->pr = 0x8C062596u;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 5u; ctx->pc = 0x8C062886u; return;
L_8C062596:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C06259C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06258Cu; return; } goto L_8C06258C; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] -= ctx->r[3];
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->r[2] += ctx->r[5];
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[2]); if (_c) { goto L_8C0625CC; } }
L_8C0625B2:
    ctx->r[6] = ctx->r[10];
    ctx->pr = 0x8C0625B8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->insn_count += 3u; ctx->pc = 0x8C062886u; return;
L_8C0625B8:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0625CC;
L_8C0625BC:
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = 0x00000001u;
    ctx->r[6] = ctx->r[10];
    ctx->pr = 0x8C0625C6u;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 5u; ctx->pc = 0x8C062886u; return;
L_8C0625C6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0625CC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0625BCu; return; } goto L_8C0625BC; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[6] = ctx->r[10];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] -= ctx->r[3];
    ctx->pr = 0x8C0625DEu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->insn_count += 6u; ctx->pc = 0x8C062886u; return;
L_8C0625DE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0625F2;
L_8C0625E2:
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = 0x00000001u;
    ctx->r[6] = ctx->r[10];
    ctx->pr = 0x8C0625ECu;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 5u; ctx->pc = 0x8C062886u; return;
L_8C0625EC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 36u);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C0625F2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0625E2u; return; } goto L_8C0625E2; }
L_8C0625F8:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x02u) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06261E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 40u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06261E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C062618;
L_8C062608:
    ctx->r[4] = ctx->r[14];
    ctx->r[5] = 0x00000001u;
    ctx->r[6] = ctx->r[10];
    ctx->pr = 0x8C062612u;
    ctx->r[4] += 0x1u;
    ctx->insn_count += 5u; ctx->pc = 0x8C062886u; return;
L_8C062612:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 40u);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C062618:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 40u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C062608u; return; } goto L_8C062608; }
L_8C06261E:
    ctx->r[12] += 0x1u;
    ctx->insn_count += 2u; goto L_8C062646;
L_8C062622:
    sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->insn_count += 2u; goto L_8C06262C;
L_8C062626:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C06262C:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06263A; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x25u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C062626u; return; } goto L_8C062626; }
L_8C06263A:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = ctx->r[10];
    ctx->r[5] -= ctx->r[12];
    ctx->pr = 0x8C062644u;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 5u; ctx->pc = 0x8C062886u; return;
L_8C062644:
    ctx->r[12] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 1u;
L_8C062646:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06265E; }
    ctx->pr = 0x8C062650u;
    ctx->r[4] = ctx->r[10];
    ctx->insn_count += 2u; ctx->pc = 0x8C0628EEu; return;
L_8C062650:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06265E; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06265E; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C061FDCu; return; } goto L_8C061FDC;
L_8C06265E:
    ctx->pr = 0x8C062662u;
    ctx->r[4] = ctx->r[10];
    ctx->insn_count += 2u; ctx->pc = 0x8C0628DEu; return;
L_8C062662:
    ctx->r[0] = sh4_r32(ctx, ctx->r[10] + 8u);
    ctx->insn_count += 1u;
L_8C062664:
    ctx->r[1] = 0x000000D0u;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06267Au;
}

void fn_8C06267C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06267Cu: goto L_8C06267C;
        case 0x8C0626F2u: goto L_8C0626F2;
        case 0x8C062702u: goto L_8C062702;
        case 0x8C06273Cu: goto L_8C06273C;
        case 0x8C062862u: goto L_8C062862;
        default: sh4_interp_step(ctx); return;
    }
L_8C06267C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x64u);
    ctx->r[10] = ctx->r[5];
    ctx->r[9] = 0x00000000u;
    ctx->insn_count += 15u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[10], (uint8_t)ctx->r[9]); if (_c) { goto L_8C0626B2; } }
L_8C06269A:
    sh4_set_t(ctx, ctx->r[0] == 0x69u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0626B2; }
    sh4_set_t(ctx, ctx->r[0] == 0x75u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0626B2; }
    sh4_set_t(ctx, ctx->r[0] == 0x6fu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0626B6; }
    sh4_set_t(ctx, ctx->r[0] == 0x78u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0626BA; }
    sh4_set_t(ctx, ctx->r[0] == 0x58u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0626BA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0626BC;
L_8C0626B2:
    ctx->r[8] = 0x0000000Au;
    ctx->insn_count += 2u; goto L_8C0626BC;
L_8C0626B6:
    ctx->r[8] = 0x00000008u;
    ctx->insn_count += 2u; goto L_8C0626BC;
L_8C0626BA:
    ctx->r[8] = 0x00000010u;
    ctx->insn_count += 1u;
L_8C0626BC:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x64u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0626C8; }
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x69u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0626D0; }
L_8C0626C8:
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0626D0; }
    ctx->r[12] = 0u - ctx->r[4];
    ctx->insn_count += 2u; goto L_8C0626D2;
L_8C0626D0:
    ctx->r[12] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C0626D2:
    ctx->r[14] = ctx->r[15];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->r[13] = ctx->r[9];
    ctx->r[11] = ctx->r[9];
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += 0x4u; if (_c) { goto L_8C0626EC; } }
L_8C0626DE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[7] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0626EC; }
    ctx->r[3] = 0x00000030u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[3]);
    ctx->r[13] = 0x00000001u;
    ctx->insn_count += 4u; goto L_8C062746;
L_8C0626EC:
    ctx->r[3] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[12] > ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062746; }
L_8C0626F2:
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += ctx->r[14];
    ctx->r[3] = 0x8C061824u;
    ctx->r[2] = ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] = ctx->r[12];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062702u; ctx->r[0] = ctx->r[8]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C062702:
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[3] = 0x00000009u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[3]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06271A; }
    ctx->r[0] = ctx->r[13];
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[2] += 0x30u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[2]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C062734;
L_8C06271A:
    ctx->r[1] = ctx->r[13];
    ctx->r[0] = ctx->r[6];
    ctx->r[1] += ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x78u);
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06272E; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] += 0x57u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C062734;
L_8C06272E:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[2] += 0x37u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[2]);
    ctx->insn_count += 3u;
L_8C062734:
    ctx->r[3] = 0x8C061664u;
    ctx->r[1] = ctx->r[12];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06273Cu; ctx->r[0] = ctx->r[8]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06273C:
    ctx->r[2] = 0x00000000u;
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, ctx->r[12] > ctx->r[2]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0626F2u; return; } goto L_8C0626F2; } }
L_8C062746:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06277C; }
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x6fu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06275E; }
    sh4_set_t(ctx, ctx->r[0] == 0x78u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06276C; }
    sh4_set_t(ctx, ctx->r[0] == 0x58u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06276C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06277C;
L_8C06275E:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06277C; }
    ctx->r[0] = ctx->r[13];
    ctx->r[3] = 0x00000030u;
    ctx->r[13] += 0x1u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[3]);
    ctx->insn_count += 5u; goto L_8C06277C;
L_8C06276C:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06277C; }
    ctx->r[3] = 0x00000030u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->r[5] += 0x1u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[6]);
    ctx->r[11] = 0x00000002u;
    ctx->r[5] += 0x1u;
    ctx->insn_count += 6u;
L_8C06277C:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x64u);
    sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] += ctx->r[13]; if (_c) { goto L_8C06278C; } }
L_8C062786:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x69u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0627BE; }
L_8C06278C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[7] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062796; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0627BE; }
L_8C062796:
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0627B6; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0627A8; }
    ctx->r[3] = 0x0000002Bu;
    ctx->r[11] += 0x1u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C0627BC;
L_8C0627A8:
    sh4_set_t(ctx, (ctx->r[0] & 0x10u) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0627BE; }
    ctx->r[3] = 0x00000020u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->r[11] += 0x1u;
    ctx->r[5] += 0x1u;
    ctx->insn_count += 5u; goto L_8C0627BE;
L_8C0627B6:
    ctx->r[2] = 0x0000002Du;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[2]);
    ctx->r[11] += 0x1u;
    ctx->insn_count += 3u;
L_8C0627BC:
    ctx->r[5] += 0x1u;
    ctx->insn_count += 1u;
L_8C0627BE:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10]);
    ctx->r[4] = ctx->r[10];
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, ctx->r[0] == 0x2bu);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[0]; if (_c) { goto L_8C0627D6; } }
L_8C0627CA:
    ctx->r[0] = ctx->r[13];
    sh4_set_t(ctx, ctx->r[0] == 0x2du);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0627D6; }
    ctx->r[0] = ctx->r[13];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0627DA; }
L_8C0627D6:
    sh4_w32(ctx, ctx->r[7] + 20u, ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C062800;
L_8C0627DA:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0627FE; }
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x58u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0627F2; }
    sh4_set_t(ctx, ctx->r[0] == 0x78u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0627F2; }
    sh4_set_t(ctx, ctx->r[0] == 0x6fu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0627FA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C062800;
L_8C0627F2:
    ctx->r[2] = ctx->r[10];
    ctx->r[2] += 0x2u;
    sh4_w32(ctx, ctx->r[7] + 20u, ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C062800;
L_8C0627FA:
    sh4_w32(ctx, ctx->r[7] + 20u, ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C062800;
L_8C0627FE:
    sh4_w32(ctx, ctx->r[7] + 20u, ctx->r[10]);
    ctx->insn_count += 1u;
L_8C062800:
    ctx->r[3] = sh4_r32(ctx, ctx->r[7] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[11]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062818; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[7] + 8u);
    ctx->r[4] = ctx->r[6];
    ctx->r[6] -= ctx->r[11];
    sh4_w32(ctx, ctx->r[7] + 32u, ctx->r[6]);
    ctx->insn_count += 5u; goto L_8C06281C;
L_8C062818:
    sh4_w32(ctx, ctx->r[7] + 32u, ctx->r[9]);
    ctx->r[4] = ctx->r[11];
    ctx->insn_count += 2u;
L_8C06281C:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10]);
    sh4_set_t(ctx, ctx->r[0] == 0x2bu);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = ctx->r[0]; if (_c) { goto L_8C062830; } }
L_8C062824:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x2du);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062830; }
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06284A; }
L_8C062830:
    ctx->r[3] = sh4_r32(ctx, ctx->r[7] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062858; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7] + 1u);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06284A; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[7] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7] + 32u);
    ctx->r[2] -= ctx->r[4];
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[7] + 32u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[7] + 40u, ctx->r[9]);
    ctx->insn_count += 7u; goto L_8C06285A;
L_8C06284A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[7] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062858; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[7] + 4u);
    ctx->r[1] -= ctx->r[4];
    sh4_w32(ctx, ctx->r[7] + 40u, ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C06285A;
L_8C062858:
    sh4_w32(ctx, ctx->r[7] + 40u, ctx->r[9]);
    ctx->insn_count += 1u;
L_8C06285A:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062870; }
L_8C062862:
    ctx->r[0] = ctx->r[4];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[4] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C062862u; return; } goto L_8C062862; } }
L_8C062870:
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[9]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C062886u;
}

void fn_8C062886(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C062886u: goto L_8C062886;
        case 0x8C0628A6u: goto L_8C0628A6;
        case 0x8C0628BAu: goto L_8C0628BA;
        case 0x8C0628C2u: goto L_8C0628C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C062886:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[11] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[5]; if (_c) { goto L_8C0628B4; } }
L_8C06289C:
    ctx->r[2] = 0x8C061458u;
    ctx->r[5] = ctx->r[11];
    ctx->r[6] = ctx->r[13];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0628A6u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0628A6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] += ctx->r[13];
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] += ctx->r[13];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->insn_count += 7u; goto L_8C0628D2;
L_8C0628B4:
    sh4_set_t(ctx, (int32_t)ctx->r[13] > 0);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = 0x00000000u; if (_c) { goto L_8C0628D2; } }
L_8C0628BA:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0628C2u; { uint32_t _a = ctx->r[11]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[11] = _a + 1u; ctx->r[4] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0628C2:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0628D2; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[12] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[13]);
    ctx->r[2] += 0x1u;
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0628BAu; return; } goto L_8C0628BA; } }
L_8C0628D2:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0628DEu;
}

void fn_8C0628DE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0628DE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0628EA; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[3] = 0x00000000u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0628EA:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0628EEu;
}

void fn_8C0628EE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0628EE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0628F8; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0628F8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[1] = 0x00000010u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] &= 0x40u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C062904u;
}

void fn_8C062908(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C062908u: goto L_8C062908;
        case 0x8C0629DEu: goto L_8C0629DE;
        case 0x8C062A28u: goto L_8C062A28;
        case 0x8C062A46u: goto L_8C062A46;
        case 0x8C062A7Eu: goto L_8C062A7E;
        default: sh4_interp_step(ctx); return;
    }
L_8C062908:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_reg(ctx, 4, 5);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 5);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 15u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = 0x00000000u; if (_c) { goto L_8C062928; } }
L_8C062926:
    ctx->r[4] = 0x00000008u;
    ctx->insn_count += 1u;
L_8C062928:
    ctx->fr[3] = 0.0f;
    sh4_op_fcmp_eq(ctx, 3, 5);
    ctx->r[7] = 0x00000004u;
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000001u; if (_c) { goto L_8C062936; } }
L_8C062932:
    ctx->r[4] |= ctx->r[7];
    ctx->insn_count += 2u; goto L_8C06294E;
L_8C062936:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x7FFFFFFFu;
    ctx->r[1] = 0x7F800000u;
    ctx->r[2] &= ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] == ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062948; }
    ctx->r[0] = 0x00000002u;
    ctx->r[4] |= ctx->r[0];
    ctx->insn_count += 3u; goto L_8C06294E;
L_8C062948:
    sh4_op_fcmp_eq(ctx, 5, 5);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06294E; }
    ctx->r[4] |= ctx->r[6];
    ctx->insn_count += 1u;
L_8C06294E:
    ctx->r[3] = ctx->r[15];
    ctx->r[2] = 0x80000000u;
    sh4_op_fmov_store(ctx, ctx->r[15], 4);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[4]; if (_c) { goto L_8C062962; } }
L_8C06295C:
    sh4_op_fmov_load(ctx, ctx->r[15], 3);
    sh4_op_fneg(ctx, 3);
    sh4_op_fmov_store(ctx, ctx->r[15], 3);
    ctx->insn_count += 3u;
L_8C062962:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06296C; }
    ctx->r[2] = 0x8C0CCBF4u;
    sh4_op_fmov_load(ctx, ctx->r[2], 5);
    ctx->insn_count += 3u; goto L_8C062A88;
L_8C06296C:
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = 0x7F800000u;
    ctx->r[2] = 0xFFFFFFE9u;
    ctx->r[0] = 0x00000020u;
    ctx->r[1] &= ctx->r[3];
    sh4_op_shad(ctx, 2, 1);
    ctx->r[1] += 0xffffff81u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[0]);
    ctx->r[13] = 0x00000008u;
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] &= ctx->r[4]; if (_c) { goto L_8C062994; } }
L_8C062984:
    ctx->r[1] = 0x8C0CCC1Cu;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[1], 5); if (_c) { goto L_8C062990; } }
L_8C06298C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C062A88;
L_8C062990:
    sh4_op_fneg(ctx, 5);
    ctx->insn_count += 2u; goto L_8C062A88;
L_8C062994:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[7]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06299C; }
    sh4_op_fmov_reg(ctx, 4, 5);
    ctx->insn_count += 2u; goto L_8C062A88;
L_8C06299C:
    ctx->r[1] = 0x8C0CCC00u;
    sh4_op_fmov_load(ctx, ctx->r[15], 3);
    sh4_op_fmov_load(ctx, ctx->r[1], 5);
    ctx->r[3] = 0x8C0CCC20u;
    sh4_op_fcmp_gt(ctx, 3, 5);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[3], 4); if (_c) { goto L_8C0629B2; } }
L_8C0629AA:
    ctx->r[2] = 0x8C0CCBF8u;
    sh4_op_fmov_load(ctx, ctx->r[2], 14);
    sh4_op_fmov_reg(ctx, 3, 15);
    ctx->insn_count += 4u; goto L_8C0629D0;
L_8C0629B2:
    sh4_op_fcmp_eq(ctx, 3, 5);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0629C0; }
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0629BC; }
    sh4_op_fneg(ctx, 4);
    ctx->insn_count += 1u;
L_8C0629BC:
    sh4_op_fmov_reg(ctx, 4, 0);
    ctx->insn_count += 2u; goto L_8C062A8A;
L_8C0629C0:
    ctx->r[2] = 0x8C0CCC30u;
    sh4_op_fmov_load(ctx, ctx->r[15], 3);
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    sh4_op_fadd(ctx, 3, 5);
    sh4_op_fmov_reg(ctx, 4, 14);
    sh4_op_fadd(ctx, 3, 2);
    sh4_op_fmov_reg(ctx, 2, 15);
    sh4_op_fdiv(ctx, 5, 15);
    ctx->insn_count += 8u;
L_8C0629D0:
    ctx->r[3] = 0x8C0CC9BCu;
    ctx->r[4] = ctx->r[15];
    ctx->r[2] = 0x8C062B44u;
    ctx->r[4] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[3], 5);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0629DEu; sh4_op_fmov_reg(ctx, 15, 4); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0629DE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C0CCC00u;
    ctx->r[14] = 0x8C061BD8u;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[3], 13); if (_c) { goto L_8C062A0E; } }
L_8C0629EA:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062A12; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062A12; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062A30; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062A30; }
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062A4E; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062A4E; }
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062A68; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062A68; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C062A82;
L_8C062A0E:
    sh4_op_fmov_reg(ctx, 15, 4);
    ctx->insn_count += 2u; goto L_8C062A7A;
L_8C062A12:
    ctx->r[1] = 0x8C0CCC38u;
    ctx->r[4] = 0xFFFFFFFEu;
    ctx->r[2] = 0x8C0CC9A8u;
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fadd(ctx, 15, 2);
    ctx->r[3] = 0x8C062C38u;
    sh4_op_fadd(ctx, 3, 14);
    sh4_op_fmov_reg(ctx, 2, 12);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062A28u; sh4_op_fmov_reg(ctx, 15, 4); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C062A28:
    sh4_op_fadd(ctx, 0, 13);
    sh4_op_fdiv(ctx, 13, 12);
    sh4_op_fmov_reg(ctx, 12, 4);
    ctx->insn_count += 4u; goto L_8C062A7A;
L_8C062A30:
    ctx->r[1] = 0x8C0CCC34u;
    ctx->r[4] = 0xFFFFFFFFu;
    ctx->r[2] = 0x8C0CC9ACu;
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fadd(ctx, 15, 2);
    ctx->r[3] = 0x8C062C38u;
    sh4_op_fadd(ctx, 3, 14);
    sh4_op_fmov_reg(ctx, 2, 12);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062A46u; sh4_op_fmov_reg(ctx, 15, 4); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C062A46:
    sh4_op_fadd(ctx, 0, 13);
    sh4_op_fdiv(ctx, 13, 12);
    sh4_op_fmov_reg(ctx, 12, 4);
    ctx->insn_count += 4u; goto L_8C062A7A;
L_8C062A4E:
    ctx->r[1] = 0x8C0CC9B8u;
    ctx->r[3] = 0x8C0CC9B4u;
    ctx->r[2] = 0x8C0CC9B0u;
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmov_reg(ctx, 15, 1);
    sh4_op_fadd(ctx, 2, 1);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    ctx->fr[13] = ctx->fr[0] * ctx->fr[15] + ctx->fr[13];
    sh4_op_fadd(ctx, 3, 14);
    sh4_op_fmov_reg(ctx, 1, 4);
    sh4_op_fdiv(ctx, 13, 4);
    ctx->insn_count += 13u; goto L_8C062A7A;
L_8C062A68:
    ctx->r[1] = 0x8C0CCC30u;
    sh4_op_fadd(ctx, 15, 13);
    ctx->r[2] = 0x8C0CCC20u;
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    sh4_op_fadd(ctx, 15, 2);
    sh4_op_fadd(ctx, 3, 14);
    sh4_op_fmov_reg(ctx, 2, 4);
    sh4_op_fdiv(ctx, 13, 4);
    ctx->insn_count += 9u;
L_8C062A7A:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C062A7Eu; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C062A7E:
    sh4_op_fmov_reg(ctx, 14, 5);
    sh4_op_fadd(ctx, 0, 5);
    ctx->insn_count += 2u;
L_8C062A82:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062A88; }
    sh4_op_fneg(ctx, 5);
    ctx->insn_count += 1u;
L_8C062A88:
    sh4_op_fmov_reg(ctx, 5, 0);
    ctx->insn_count += 1u;
L_8C062A8A:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    sh4_op_fmov_load_inc(ctx, 15, 15);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C062A9Cu;
}

void fn_8C062AEC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C062AECu: goto L_8C062AEC;
        case 0x8C062B04u: goto L_8C062B04;
        default: sh4_interp_step(ctx); return;
    }
L_8C062AEC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x4u;
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[3], 4);
    ctx->r[3] = 0x8C062908u;
    sh4_op_fmov_store(ctx, ctx->r[15], 5);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 4);
    sh4_op_fmov_reg(ctx, 5, 3);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062B04u; sh4_op_fdiv(ctx, 3, 4); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C062B04:
    ctx->r[2] = ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[4] = 0x80000000u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 0, 4); if (_c) { goto L_8C062B2A; } }
L_8C062B10:
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062B22; }
    ctx->r[2] = 0x8C0CCC44u;
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fmov_load(ctx, ctx->r[2], 4);
    ctx->insn_count += 4u; goto L_8C062B28;
L_8C062B22:
    ctx->r[3] = 0x8C0CCC14u;
    sh4_op_fmov_reg(ctx, 4, 3);
    sh4_op_fmov_load(ctx, ctx->r[3], 4);
    ctx->insn_count += 3u;
L_8C062B28:
    sh4_op_fadd(ctx, 3, 4);
    ctx->insn_count += 1u;
L_8C062B2A:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_reg(ctx, 4, 0); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C062B32u;
}

void fn_8C062B44(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C062B44:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] += 0xffffffe4u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x18u;
    ctx->r[5] = 0x7F800000u;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x14u;
    sh4_op_fmov_store(ctx, ctx->r[6], 4);
    sh4_op_fmov_store(ctx, ctx->r[14], 5);
    ctx->r[7] = ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[3] == ctx->r[5]);
    ctx->insn_count += 15u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0x10u; if (_c) { goto L_8C062B7C; } }
L_8C062B62:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[3] == ctx->r[5]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062B72; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x007FFFFFu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062B7C; }
L_8C062B72:
    ctx->r[0] = 0x00000014u;
    ctx->fr[3] = 0.0f;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    sh4_op_fcmp_eq(ctx, 3, 2);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062B88; }
L_8C062B7C:
    ctx->r[3] = 0x8C0CCBF4u;
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[3], 3);
    sh4_op_fmov_store(ctx, ctx->r[7], 3);
    ctx->insn_count += 6u; goto L_8C062C10;
L_8C062B88:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[1] == ctx->r[5]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062B98; }
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    sh4_op_fmov_store(ctx, ctx->r[7], 4);
    ctx->insn_count += 4u; goto L_8C062C10;
L_8C062B98:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = 0x80000000u;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = 0x7FFFFFFFu;
    ctx->r[1] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[14], 3);
    sh4_op_fmov_load(ctx, ctx->r[6], 4);
    sh4_op_fdiv(ctx, 3, 4);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[1] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x4B000000u;
    ctx->r[5] &= ctx->r[1];
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 25u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062BD6; }
    sh4_op_ftrc(ctx, 4);
    ctx->r[0] = ctx->fpul;
    ctx->fpul = ctx->r[0];
    ctx->r[0] = 0x0000000Cu;
    sh4_op_float(ctx, 3);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    ctx->insn_count += 6u;
L_8C062BD6:
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x8C062C30u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fcmp_gt(ctx, 2, 0);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062BF4; }
    ctx->r[0] = 0x8C062C34u;
    sh4_op_fmov_reg(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fadd(ctx, 1, 3);
    ctx->insn_count += 5u; goto L_8C062BF6;
L_8C062BF4:
    sh4_op_fmov_reg(ctx, 0, 3);
    ctx->insn_count += 1u;
L_8C062BF6:
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_reg(ctx, 0, 2);
    ctx->r[2] = ctx->fpul;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[14], 3);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[6], 3);
    sh4_op_fsub(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[7], 3);
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[7], ctx->r[2]);
    ctx->insn_count += 13u;
L_8C062C10:
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    ctx->r[15] += 0x1cu;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C062C18u;
}

void fn_8C062C38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C062C38:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[6] = ctx->r[15];
    ctx->r[2] = 0x8C0CCBFCu;
    ctx->r[3] = 0x7F800000u;
    ctx->r[1] = 0x8C0CCC2Cu;
    ctx->r[5] = 0x80000000u;
    sh4_op_fmov_store(ctx, ctx->r[6], 4);
    ctx->r[7] = sh4_r32(ctx, ctx->r[6]);
    sh4_op_fmov_load(ctx, ctx->r[2], 7);
    ctx->r[14] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[7] &= ctx->r[3];
    sh4_set_t(ctx, ctx->r[7] == ctx->r[3]);
    ctx->insn_count += 15u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[1], 5); if (_c) { goto L_8C062C6E; } }
L_8C062C56:
    ctx->r[0] = 0x007FFFFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062C64; }
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062CA2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C062C9A;
L_8C062C64:
    ctx->r[3] = 0x8C0CCBF4u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C062C6E:
    ctx->r[2] = 0x8C0CCBF8u;
    sh4_set_t(ctx, (int32_t)ctx->r[7] > 0);
    ctx->r[3] = 0x8C0CCC28u;
    sh4_op_fmov_load(ctx, ctx->r[2], 4);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[3], 6); if (_c) { goto L_8C062C82; } }
L_8C062C7A:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062CB6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C062CAE;
L_8C062C82:
    ctx->r[3] = 0xFFFFFFE9u;
    sh4_op_shad(ctx, 3, 7);
    ctx->r[7] += ctx->r[4];
    sh4_set_t(ctx, (int32_t)ctx->r[7] > 0);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062C92; }
    ctx->r[3] = 0x000000FFu;
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062CBE; }
L_8C062C92:
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062CAA; }
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062CA2; }
L_8C062C9A:
    sh4_op_fmov_reg(ctx, 7, 0);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C062CA2:
    sh4_op_fmov_reg(ctx, 5, 0);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C062CAA:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062CB6; }
L_8C062CAE:
    sh4_op_fmov_reg(ctx, 4, 0);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C062CB6:
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C062CBE:
    ctx->r[2] = 0x007FFFFFu;
    ctx->r[3] = 0x00000017u;
    ctx->r[5] &= ctx->r[14];
    sh4_op_shad(ctx, 3, 7);
    ctx->r[2] &= ctx->r[14];
    ctx->r[5] |= ctx->r[7];
    ctx->r[5] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_op_fmov_load(ctx, ctx->r[6], 0);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C062CD6u;
}

void fn_8C062CF8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C062CF8u: goto L_8C062CF8;
        case 0x8C062D00u: goto L_8C062D00;
        default: sh4_interp_step(ctx); return;
    }
L_8C062CF8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C062D14u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062D00u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C062D00:
    ctx->r[3] = 0x8C0CC9C0u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    sh4_op_fmov_reg(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    { uint32_t _tgt = ctx->pr; sh4_op_fmul(ctx, 3, 0); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C062D0Cu;
}

void fn_8C062D14(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C062D14u: goto L_8C062D14;
        case 0x8C062DEAu: goto L_8C062DEA;
        default: sh4_interp_step(ctx); return;
    }
L_8C062D14:
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    sh4_op_fmov_store(ctx, ctx->r[3], 4);
    ctx->r[0] = 0x00000004u;
    ctx->r[4] = 0x00000000u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000008u; if (_c) { goto L_8C062D2C; } }
L_8C062D2A:
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C062D2C:
    ctx->fr[3] = 0.0f;
    sh4_op_fcmp_eq(ctx, 3, 4);
    ctx->r[6] = 0x7F800000u;
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = 0x00000001u; if (_c) { goto L_8C062D3C; } }
L_8C062D36:
    ctx->r[2] = 0x00000004u;
    ctx->r[4] |= ctx->r[2];
    ctx->insn_count += 3u; goto L_8C062D52;
L_8C062D3C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x7FFFFFFFu;
    ctx->r[1] &= ctx->r[3];
    sh4_set_t(ctx, ctx->r[1] == ctx->r[6]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062D4C; }
    ctx->r[1] = 0x00000002u;
    ctx->r[4] |= ctx->r[1];
    ctx->insn_count += 3u; goto L_8C062D52;
L_8C062D4C:
    sh4_op_fcmp_eq(ctx, 4, 4);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062D52; }
    ctx->r[4] |= ctx->r[7];
    ctx->insn_count += 1u;
L_8C062D52:
    ctx->r[2] = 0x8C0CCBF4u;
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[2], 4); if (_c) { goto L_8C062D6C; } }
L_8C062D5C:
    ctx->r[3] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062D68; }
    ctx->r[0] = 0x8C0CCC2Cu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C062D7A;
L_8C062D68:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062D72; }
L_8C062D6C:
    sh4_op_fmov_reg(ctx, 4, 0);
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0xcu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C062D72:
    ctx->r[1] = 0x00000002u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062D80; }
    ctx->r[0] = 0x8C0CCBFCu;
    ctx->insn_count += 1u;
L_8C062D7A:
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0xcu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C062D80:
    ctx->r[3] = 0x8C0CCC00u;
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    sh4_op_fmov_load(ctx, ctx->r[3], 3);
    sh4_op_fcmp_eq(ctx, 3, 2);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062D94; }
    ctx->r[1] = 0x8C0CCBF8u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0xcu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C062D94:
    ctx->r[3] = ctx->r[15];
    ctx->r[2] = 0x807FFFFFu;
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmov_store(ctx, ctx->r[15], 3);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] &= ctx->r[2];
    ctx->r[2] = 0x8C0CCC24u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[3] = ctx->r[15];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x3F800000u;
    ctx->r[0] |= ctx->r[1];
    ctx->r[1] = 0x8C0CC9C8u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0xFFFFFFE9u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[6] &= ctx->r[0];
    sh4_op_shad(ctx, 3, 6);
    ctx->r[3] = 0x8C0CCC04u;
    ctx->r[6] += 0xffffff81u;
    ctx->fpul = ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fmov_reg(ctx, 3, 7);
    sh4_op_fmul(ctx, 1, 7);
    sh4_op_fmov_load(ctx, ctx->r[15], 3);
    ctx->r[3] = 0x8C0CC9C4u;
    sh4_op_fadd(ctx, 3, 0);
    ctx->r[5] = 0x8C0CC9CCu;
    ctx->r[4] = 0x00000007u;
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmov_load_inc(ctx, 5, 4);
    sh4_op_fadd(ctx, 3, 2);
    sh4_op_fmov_reg(ctx, 0, 5);
    sh4_op_fdiv(ctx, 2, 5);
    sh4_op_fmov_reg(ctx, 5, 6);
    sh4_op_fmul(ctx, 5, 6);
    ctx->insn_count += 43u;
L_8C062DEA:
    sh4_op_fmov_load_inc(ctx, 5, 3);
    ctx->r[4] += 0xffffffffu;
    sh4_op_fmov_reg(ctx, 6, 0);
    sh4_set_t(ctx, (int32_t)ctx->r[4] > 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[4] + ctx->fr[3];
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 4); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C062DEAu; return; } goto L_8C062DEA; } }
L_8C062DF8:
    sh4_op_fmov_reg(ctx, 4, 6);
    sh4_op_fmov_reg(ctx, 5, 4);
    sh4_op_fmul(ctx, 6, 4);
    sh4_op_fmov_reg(ctx, 7, 0);
    sh4_op_fadd(ctx, 4, 0);
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0xcu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C062E06u;
}

void fn_8C062E40(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C062E40u: goto L_8C062E40;
        case 0x8C062E72u: goto L_8C062E72;
        case 0x8C062E90u: goto L_8C062E90;
        case 0x8C062E98u: goto L_8C062E98;
        case 0x8C062EB2u: goto L_8C062EB2;
        case 0x8C062EBCu: goto L_8C062EBC;
        case 0x8C062ECAu: goto L_8C062ECA;
        case 0x8C062EDEu: goto L_8C062EDE;
        case 0x8C062EFEu: goto L_8C062EFE;
        case 0x8C062F18u: goto L_8C062F18;
        default: sh4_interp_step(ctx); return;
    }
L_8C062E40:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd4u;
    ctx->r[3] = 0x00000001u;
    ctx->r[8] = ctx->r[15];
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[5] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[6] = 0x00000008u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[8] += 0x24u;
    ctx->r[11] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[11] += ctx->r[3];
    ctx->r[3] = 0x8C061458u;
    sh4_w8(ctx, ctx->r[11], (uint8_t)ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062E72u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 25u; ctx->pc = _tgt; return; }
L_8C062E72:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[12] = ctx->r[15];
    ctx->r[3] = 0x8C0CC9ECu;
    ctx->r[10] = 0x00000008u;
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[2] <<= 2;
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->r[12] += 0x1cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->insn_count += 15u; goto L_8C062F3C;
L_8C062E90:
    ctx->r[3] = 0x8C0615B0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062E98u; ctx->r[0] = 0x00000005u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C062E98:
    ctx->r[0] += 0x1u;
    ctx->r[14] = ctx->r[10];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[13] = ctx->r[10];
    ctx->r[14] -= ctx->r[0];
    ctx->r[3] = 0x8C061458u;
    ctx->r[13] -= ctx->r[14];
    ctx->r[4] = ctx->r[14];
    ctx->r[6] = ctx->r[13];
    ctx->r[5] += ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062EB2u; ctx->r[4] += ctx->r[12]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C062EB2:
    ctx->r[2] = 0x00000000u;
    ctx->r[9] = ctx->r[10];
    ctx->r[3] = ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 5u;
L_8C062EBC:
    ctx->r[5] = ctx->r[14];
    ctx->r[3] = 0x8C063900u;
    ctx->r[4] = ctx->r[14];
    ctx->r[6] = ctx->r[13];
    ctx->r[5] += ctx->r[12];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062ECAu; ctx->r[4] += ctx->r[8]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C062ECA:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C062EE6; }
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = ctx->r[14];
    ctx->r[3] = 0x8C063888u;
    ctx->r[5] += ctx->r[8];
    ctx->r[7] = ctx->r[13];
    ctx->r[6] += ctx->r[12];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062EDEu; ctx->r[4] = 0x00000000u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C062EDE:
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += ctx->r[9];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C062EE6:
    ctx->r[3] = 0x00000000u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[9]);
    sh4_op_addc(ctx, 3, 9);
    sh4_set_t(ctx, ctx->r[9] & 1u); ctx->r[9] = (uint32_t)((int32_t)ctx->r[9] >> 1);
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C062F0A; }
    ctx->r[3] = 0x8C0637ACu;
    ctx->r[4] = ctx->r[14];
    ctx->r[6] = 0x00000001u;
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062EFEu; ctx->r[4] += ctx->r[12]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C062EFE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000004u;
    ctx->r[2] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[2]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C062EBCu; return; } goto L_8C062EBC; } }
L_8C062F0A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x30u; if (_c) { goto L_8C062F28; } }
L_8C062F14:
    ctx->r[11] -= 1u; sh4_w8(ctx, ctx->r[11], (uint8_t)ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C062F1C;
L_8C062F18:
    ctx->r[2] = 0x00000030u;
    sh4_w8(ctx, ctx->r[11], (uint8_t)ctx->r[2]);
    ctx->insn_count += 2u;
L_8C062F1C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[11] += 0xffffffffu;
    sh4_set_t(ctx, ctx->r[11] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C062F18u; return; } goto L_8C062F18; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C062F42;
L_8C062F28:
    ctx->r[11] -= 1u; sh4_w8(ctx, ctx->r[11], (uint8_t)ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[1]);
    ctx->insn_count += 10u;
L_8C062F3C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C062E90u; return; } goto L_8C062E90; }
L_8C062F42:
    ctx->r[15] += 0x2cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C062F56u;
}

void fn_8C062F70(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C062F70u: goto L_8C062F70;
        case 0x8C062F7Au: goto L_8C062F7A;
        case 0x8C062FA2u: goto L_8C062FA2;
        default: sh4_interp_step(ctx); return;
    }
L_8C062F70:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[4] = ctx->r[15];
    ctx->pr = 0x8C062F7Au;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 5u; ctx->pc = 0x8C062FBAu; return;
L_8C062F7A:
    ctx->r[3] = ctx->fpscr;
    ctx->r[1] = 0x00080000u;
    ctx->r[0] = 0x8C0630ACu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] |= ctx->r[1];
    sh4_set_fpscr(ctx, ctx->r[3]);
    ctx->fpul = ctx->r[2];
    ctx->r[3] = sh4_r32(ctx, 0x8C0630B4u);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[0] = 0x8C0630B0u;
    sh4_op_float(ctx, 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[2] = ctx->fpscr;
    ctx->r[2] &= ctx->r[3];
    sh4_op_fmov_reg(ctx, 3, 5);
    sh4_op_fmov_reg(ctx, 2, 4);
    sh4_op_fmul(ctx, 0, 4);
    sh4_set_fpscr(ctx, ctx->r[2]);
    ctx->pr = 0x8C062FA2u;
    ctx->r[4] = ctx->r[15];
    ctx->insn_count += 20u; ctx->pc = 0x8C063138u; return;
L_8C062FA2:
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = 0x00080000u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = ctx->fpscr;
    sh4_op_fmov_load(ctx, ctx->r[15], 3);
    ctx->r[0] |= ctx->r[3];
    sh4_set_fpscr(ctx, ctx->r[0]);
    sh4_op_ftrc(ctx, 2);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->fpul; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C062FBAu;
}

void fn_8C062FBA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C062FBAu: goto L_8C062FBA;
        case 0x8C062FE4u: goto L_8C062FE4;
        case 0x8C063084u: goto L_8C063084;
        case 0x8C063094u: goto L_8C063094;
        case 0x8C0630CCu: goto L_8C0630CC;
        case 0x8C0630DCu: goto L_8C0630DC;
        case 0x8C0630FAu: goto L_8C0630FA;
        case 0x8C06310Au: goto L_8C06310A;
        default: sh4_interp_step(ctx); return;
    }
L_8C062FBA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    ctx->r[1] = ctx->r[15];
    ctx->r[2] = ctx->r[15];
    ctx->r[8] = sh4_r32(ctx, 0x8C0630B8u);
    ctx->r[1] += 0x18u;
    ctx->r[3] = sh4_r32(ctx, 0x8C0630BCu);
    ctx->r[2] += 0x14u;
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_store(ctx, ctx->r[2], 5);
    sh4_op_fmov_store(ctx, ctx->r[1], 4);
    ctx->r[14] = ctx->r[4];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C062FE4u; sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 5); ctx->insn_count += 21u; ctx->pc = _tgt; return; }
L_8C062FE4:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C063012; } }
L_8C062FEA:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[0] = ctx->r[4]; if (_c) { goto L_8C062FF8; } }
L_8C062FF2:
    ctx->r[3] = sh4_r32(ctx, 0x8C0630C0u);
    ctx->r[2] = 0x000004B8u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C062FF8:
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = 0xFFFFFFFFu; if (_c) { goto L_8C063004; } }
L_8C062FFE:
    ctx->r[2] = sh4_r32(ctx, 0x8C0630C0u);
    ctx->r[3] = 0x0000044Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C063004:
    ctx->r[3] = ctx->r[15];
    ctx->r[2] = ctx->r[15];
    ctx->r[3] += 0x14u;
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[4]);
    ctx->insn_count += 7u; goto L_8C06311C;
L_8C063012:
    ctx->r[0] = 0x8C0630C4u;
    ctx->r[2] = 0x00080000u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->r[0] = 0x00000014u;
    ctx->r[3] = ctx->fpscr;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_reg(ctx, 2, 3);
    ctx->r[3] |= ctx->r[2];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    sh4_set_fpscr(ctx, ctx->r[3]);
    sh4_op_fcmp_eq(ctx, 2, 0);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063038; }
    ctx->r[0] = 0x8C0630C4u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmov_reg(ctx, 0, 1);
    ctx->insn_count += 6u; goto L_8C063124;
L_8C063038:
    ctx->r[13] = ctx->r[15];
    ctx->r[13] += 0x14u;
    ctx->r[4] = ctx->r[13];
    ctx->r[4] += 0x6u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[2] = 0x000007FFu;
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->r[3] = 0xFFFFFC02u;
    ctx->r[4] >>= 2;
    ctx->r[1] = 0x000003FEu;
    ctx->r[4] >>= 2;
    ctx->r[4] &= ctx->r[2];
    ctx->r[4] += ctx->r[3];
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += ctx->r[1];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 19u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14], ctx->r[4]); if (_c) { goto L_8C06310A; } }
L_8C06305E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = ctx->r[13];
    ctx->r[10] = ctx->r[15];
    ctx->r[5] += 0x4u;
    ctx->r[3] += 0x1u;
    ctx->r[12] = sh4_r32(ctx, 0x8C0630C8u);
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    ctx->r[10] += 0xcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = ctx->r[10];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[8];
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[0]);
    ctx->r[3] = ctx->fpscr;
    ctx->r[0] = sh4_r32(ctx, 0x8C0630B4u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] &= ctx->r[0];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C063084u; sh4_set_fpscr(ctx, ctx->r[3]); ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C063084:
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = sh4_r32(ctx, 0x8C0630B4u);
    ctx->r[4] = ctx->r[10];
    ctx->r[5] = ctx->r[13];
    ctx->r[4] += 0x4u;
    ctx->r[3] &= ctx->r[2];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C063094u; sh4_set_fpscr(ctx, ctx->r[3]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C063094:
    ctx->r[11] = ctx->r[10];
    ctx->r[11] += 0x1u;
    ctx->r[9] = 0x00000010u;
    ctx->insn_count += 4u; goto L_8C0630E2;
L_8C0630CC:
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0xFFE7FFFFu;
    ctx->r[5] = 0x00000007u;
    ctx->r[3] &= ctx->r[2];
    ctx->r[2] = 0x8C063258u;
    sh4_set_fpscr(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0630DCu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0630DC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0630E2:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[11]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[9]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0630CCu; return; } goto L_8C0630CC; }
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0xFFE7FFFFu;
    ctx->r[5] = ctx->r[10];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[10]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] &= ctx->r[2];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0630FAu; sh4_set_fpscr(ctx, ctx->r[3]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0630FA:
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0xFFE7FFFFu;
    ctx->r[4] = ctx->r[13];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] &= ctx->r[2];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C06310Au; sh4_set_fpscr(ctx, ctx->r[3]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06310A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = 0x00003FE0u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->r[2] &= ctx->r[8];
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->r[2] |= ctx->r[4];
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[2]);
    ctx->insn_count += 9u;
L_8C06311C:
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->insn_count += 4u;
L_8C063124:
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063138u;
}

void fn_8C063138(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063138u: goto L_8C063138;
        case 0x8C063152u: goto L_8C063152;
        default: sh4_interp_step(ctx); return;
    }
L_8C063138:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x4u;
    ctx->r[3] = 0x8C061EF8u;
    ctx->r[13] = 0xFFFFFFFFu;
    ctx->r[14] = ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[15], 5);
    sh4_op_fmov_store(ctx, ctx->r[2], 4);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063152u; sh4_op_fmov_load(ctx, ctx->r[15], 5); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C063152:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C06317A; } }
L_8C063158:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[0] = ctx->r[4]; if (_c) { goto L_8C063166; } }
L_8C063160:
    ctx->r[3] = 0x8C15C488u;
    ctx->r[2] = 0x000004B8u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C063166:
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063170; }
    ctx->r[2] = 0x8C15C488u;
    ctx->r[3] = 0x0000044Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C063170:
    ctx->r[1] = ctx->r[15];
    ctx->r[3] = ctx->r[15];
    sh4_w32(ctx, ctx->r[1], ctx->r[13]);
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[13]);
    ctx->insn_count += 5u; goto L_8C063240;
L_8C06317A:
    ctx->r[4] = ctx->r[15];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 6u);
    ctx->r[2] = 0x000007FFu;
    ctx->r[4] = ctx->r[0] & 0xFFFFu;
    ctx->r[3] = 0xFFFFFC01u;
    ctx->r[4] >>= 2;
    ctx->r[4] >>= 2;
    ctx->r[4] &= ctx->r[2];
    ctx->r[4] += ctx->r[3];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0631A0; }
    ctx->r[0] = 0x8C0631F4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->r[0] = ctx->r[14];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_reg(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[0], 3);
    sh4_op_fmov_store_dec(ctx, 3, 0);
    ctx->insn_count += 8u; goto L_8C06320C;
L_8C0631A0:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[15], 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = ctx->r[14];
    ctx->r[6] = 0x00000034u;
    ctx->r[0] += 0x4u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[6]);
    sh4_op_fmov_store(ctx, ctx->r[0], 2);
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_store_dec(ctx, 3, 0); if (_c) { goto L_8C06320C; } }
L_8C0631B4:
    ctx->r[5] = ctx->r[6];
    ctx->r[5] -= ctx->r[4];
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0631C0; }
    ctx->r[0] += 0x1fu;
    ctx->insn_count += 1u;
L_8C0631C0:
    ctx->r[1] = 0xFFFFFFFBu;
    sh4_op_shad(ctx, 1, 0);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0631CE; }
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = ctx->r[15];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 3u;
L_8C0631CE:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[13]; if (_c) { goto L_8C0631F8; } }
L_8C0631D6:
    ctx->r[0] &= 0x1Fu;
    ctx->insn_count += 2u; goto L_8C063202;
L_8C0631F8:
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->r[0] &= 0x1Fu;
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->insn_count += 5u;
L_8C063202:
    ctx->r[3] = ctx->r[15];
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    sh4_op_shld(ctx, 0, 4);
    ctx->r[2] &= ctx->r[4];
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[2]);
    ctx->insn_count += 5u;
L_8C06320C:
    ctx->r[0] = ctx->r[14];
    sh4_op_fmov_load_inc(ctx, 0, 3);
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0x00080000u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] |= ctx->r[2];
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000004u;
    sh4_set_fpscr(ctx, ctx->r[3]);
    sh4_op_fsub(ctx, 2, 0);
    sh4_op_fmov_store(ctx, ctx->r[15], 1);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x8C063254u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->r[0] = ctx->r[14];
    sh4_op_fmov_load_inc(ctx, 0, 1);
    sh4_op_fmov_reg(ctx, 2, 3);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fcmp_gt(ctx, 0, 2);
    ctx->insn_count += 22u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063240; }
    ctx->r[3] = ctx->r[15];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 7u);
    ctx->r[0] |= 0x80u;
    sh4_w8(ctx, ctx->r[3] + 7u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u;
L_8C063240:
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[15], 1);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063250u;
}

void fn_8C063258(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063258u: goto L_8C063258;
        case 0x8C06326Cu: goto L_8C06326C;
        default: sh4_interp_step(ctx); return;
    }
L_8C063258:
    ctx->r[6] = ctx->r[5];
    ctx->r[6] += 0xffffffffu;
    ctx->r[5] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000080u;
    ctx->r[5] += ctx->r[4];
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[4]);
    ctx->r[7] = 0x00000000u;
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = ctx->r[5]; if (_c) { goto L_8C06328C; } }
L_8C06326C:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->r[1] &= ctx->r[14];
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]); if (_c) { goto L_8C063282; } }
L_8C06327C:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6]);
    ctx->r[0] |= 0x01u;
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C063282:
    ctx->r[5] += 0xffffffffu;
    ctx->r[7] = ctx->r[1];
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[4]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0xffffffffu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06326Cu; return; } goto L_8C06326C; } }
L_8C06328C:
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063296; }
    ctx->r[0] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C063296:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06329Cu;
}

void fn_8C0632A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0632A0u: goto L_8C0632A0;
        case 0x8C0632BAu: goto L_8C0632BA;
        default: sh4_interp_step(ctx); return;
    }
L_8C0632A0:
    ctx->r[7] = 0x00000008u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] -= ctx->r[6];
    ctx->r[14] = (uint32_t)(int32_t)(int16_t)(ctx->r[7] & 0xFFFFu);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0632E6; }
    ctx->r[5] += 0xffffffffu;
    ctx->r[1] = 0x000000FFu;
    ctx->r[5] += ctx->r[4];
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[4]);
    sh4_op_shad(ctx, 14, 1);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = 0x00000000u; if (_c) { goto L_8C0632D8; } }
L_8C0632BA:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)(ctx->r[6] & 0xFFFFu);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    sh4_op_shld(ctx, 3, 2);
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[2]);
    ctx->r[0] &= ctx->r[1];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] |= ctx->r[7];
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->r[5] += 0xffffffffu;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[4]);
    ctx->r[7] = ctx->r[0] & 0xFFu;
    ctx->r[3] = 0u - ctx->r[14];
    ctx->insn_count += 15u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_shld(ctx, 3, 7); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0632BAu; return; } goto L_8C0632BA; } }
L_8C0632D8:
    ctx->r[7] = ctx->r[7] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0632E4; }
    ctx->r[0] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0632E4:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0632E6:
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0632EAu;
}

void fn_8C0632EC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0632ECu: goto L_8C0632EC;
        case 0x8C063310u: goto L_8C063310;
        case 0x8C063318u: goto L_8C063318;
        case 0x8C06332Eu: goto L_8C06332E;
        case 0x8C063330u: goto L_8C063330;
        case 0x8C06335Au: goto L_8C06335A;
        case 0x8C063376u: goto L_8C063376;
        case 0x8C063388u: goto L_8C063388;
        default: sh4_interp_step(ctx); return;
    }
L_8C0632EC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->macl);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[10] = ctx->r[6];
    ctx->r[3] = 0x8C061518u;
    ctx->r[9] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = 0x00000010u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063310u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C063310:
    ctx->r[13] = ctx->r[15];
    ctx->r[8] = 0x00000007u;
    ctx->r[11] = ctx->r[8];
    ctx->r[13] += 0x8u;
    ctx->insn_count += 4u;
L_8C063318:
    ctx->r[14] = (uint32_t)(int32_t)(int16_t)(ctx->r[11] & 0xFFFFu);
    ctx->r[0] = ctx->r[14];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[9]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063388; }
    ctx->r[2] = 0x8C061518u;
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = 0x00000010u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C06332Eu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06332E:
    ctx->r[12] = ctx->r[8];
    ctx->insn_count += 1u;
L_8C063330:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[12] & 0xFFFFu);
    ctx->r[4] = ctx->r[14];
    ctx->r[4] += ctx->r[5];
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[0] = ctx->r[9];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[4] += ctx->r[13];
    ctx->r[6] = ctx->r[6] & 0xFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 1u);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->macl = (ctx->r[6] & 0xFFFFu) * (ctx->r[3] & 0xFFFFu);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[0]);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[6] = ctx->macl;
    ctx->r[3] += ctx->r[6];
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[3]);
    ctx->r[3] = 0x8C063444u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06335Au; ctx->r[5] = ctx->r[15]; ctx->insn_count += 21u; ctx->pc = _tgt; return; }
L_8C06335A:
    ctx->r[12] += 0xffffffffu;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)(ctx->r[12] & 0xFFFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063330u; return; } goto L_8C063330; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[11] & 0xFFFFu);
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06337A; }
    ctx->r[5] = ctx->r[14];
    ctx->r[2] = 0x8C061458u;
    ctx->r[4] = ctx->r[14];
    ctx->r[6] = 0x00000009u;
    ctx->r[5] += ctx->r[13];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063376u; ctx->r[4] += ctx->r[10]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C063376:
    /* nop */
    ctx->insn_count += 2u; goto L_8C063388;
L_8C06337A:
    ctx->r[5] = ctx->r[14];
    ctx->r[2] = 0x8C061BFCu;
    ctx->r[4] = ctx->r[14];
    ctx->r[6] = 0x00000009u;
    ctx->r[5] += ctx->r[13];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063388u; ctx->r[4] += ctx->r[10]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C063388:
    ctx->r[11] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)(ctx->r[11] & 0xFFFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063318u; return; } goto L_8C063318; }
    ctx->r[15] += 0x18u;
    ctx->macl = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0633A6u;
}

void fn_8C0633B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0633B8u: goto L_8C0633B8;
        case 0x8C0633DAu: goto L_8C0633DA;
        case 0x8C0633F2u: goto L_8C0633F2;
        case 0x8C0633FCu: goto L_8C0633FC;
        case 0x8C06340Cu: goto L_8C06340C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0633B8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[13] = ctx->r[4];
    ctx->r[14] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[14] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[6] += ctx->r[3];
    ctx->r[3] = 0x8C0632ECu;
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[6]);
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0633DAu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C0633DA:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x80u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0633EA; }
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[2] += 0x1u;
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C0633F2;
L_8C0633EA:
    ctx->r[2] = 0x8C063258u;
    ctx->r[5] = 0x00000010u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0633F2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0633F2:
    ctx->r[3] = 0x8C063804u;
    ctx->r[5] = 0x00000010u;
    ctx->r[6] = 0x00000042u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0633FCu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0633FC:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 8u);
    ctx->r[5] = ctx->r[14];
    ctx->r[3] = 0x8C061458u;
    ctx->r[6] = 0x00000009u;
    ctx->r[0] &= 0xE0u;
    sh4_w8(ctx, ctx->r[14] + 8u, (uint8_t)ctx->r[0]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06340Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06340C:
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063416u;
}

void fn_8C063428(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063428u: goto L_8C063428;
        case 0x8C063430u: goto L_8C063430;
        default: sh4_interp_step(ctx); return;
    }
L_8C063428:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x4u;
    ctx->r[7] = 0x00000018u;
    ctx->r[6] = ctx->r[4];
    ctx->insn_count += 4u;
L_8C063430:
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = 0u - ctx->r[7];
    sh4_op_shld(ctx, 3, 2);
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[2]);
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[0]);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += 0xfffffff8u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063430u; return; } goto L_8C063430; } }
L_8C063440:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063444u;
}

void fn_8C063444(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063444u: goto L_8C063444;
        case 0x8C06344Cu: goto L_8C06344C;
        default: sh4_interp_step(ctx); return;
    }
L_8C063444:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x2u;
    ctx->r[7] = 0x00000008u;
    ctx->r[6] = ctx->r[4];
    ctx->insn_count += 4u;
L_8C06344C:
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5]);
    ctx->r[2] = 0u - ctx->r[7];
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_op_shld(ctx, 2, 3);
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[3]);
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[0]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += 0xfffffff8u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06344Cu; return; } goto L_8C06344C; } }
L_8C06345E:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063462u;
}

void fn_8C063464(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063464u: goto L_8C063464;
        case 0x8C063482u: goto L_8C063482;
        case 0x8C06348Cu: goto L_8C06348C;
        case 0x8C063496u: goto L_8C063496;
        case 0x8C0634ACu: goto L_8C0634AC;
        case 0x8C0634CAu: goto L_8C0634CA;
        case 0x8C0634DAu: goto L_8C0634DA;
        default: sh4_interp_step(ctx); return;
    }
L_8C063464:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += 0x3fu;
    ctx->r[2] = 0x8C0634FCu;
    ctx->r[13] = ctx->r[5];
    ctx->r[5] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063482u; ctx->r[5] += 0x8u; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C063482:
    ctx->r[3] = 0x8C061518u;
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = 0x00000008u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06348Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06348C:
    ctx->r[11] = 0x00000000u;
    ctx->r[14] = ctx->r[15];
    ctx->r[12] = ctx->r[11];
    ctx->r[14] += 0x8u;
    ctx->insn_count += 5u; goto L_8C0634A0;
L_8C063496:
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[11] += 0x1u;
    ctx->r[14] += 0x1u;
    ctx->r[3] += 0xfffffff8u;
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[3]);
    ctx->insn_count += 5u;
L_8C0634A0:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063496u; return; } goto L_8C063496; }
    ctx->r[4] = 0x00000080u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0634B2;
L_8C0634AC:
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->r[12] += 0x1u;
    sh4_set_t(ctx, ctx->r[4] & 1u); ctx->r[4] >>= 1;
    ctx->insn_count += 3u;
L_8C0634B2:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[3] = ctx->r[4] & 0xFFu;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0634ACu; return; } goto L_8C0634AC; }
    ctx->r[5] = 0x00000008u;
    ctx->r[3] = 0x8C0632A0u;
    ctx->r[5] -= ctx->r[11];
    ctx->r[6] = ctx->r[12];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0634CAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0634CA:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[5] = ctx->r[14];
    ctx->r[3] = 0x8C061458u;
    ctx->r[2] -= ctx->r[12];
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0634DAu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0634DA:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0634E8u;
}

void fn_8C0634FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0634FC:
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C0CCA74u;
    ctx->r[6] = 0x00000008u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] <<= 2;
    ctx->r[2] = 0x8C061458u;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[5] += ctx->r[3];
    { uint32_t _tgt = ctx->r[2]; ctx->r[15] += 0x8u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063516u;
}

void fn_8C063520(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063520u: goto L_8C063520;
        case 0x8C063550u: goto L_8C063550;
        case 0x8C06355Au: goto L_8C06355A;
        case 0x8C063580u: goto L_8C063580;
        case 0x8C063590u: goto L_8C063590;
        case 0x8C0635B2u: goto L_8C0635B2;
        case 0x8C0635C4u: goto L_8C0635C4;
        case 0x8C0635CCu: goto L_8C0635CC;
        case 0x8C0635FAu: goto L_8C0635FA;
        case 0x8C063608u: goto L_8C063608;
        case 0x8C063610u: goto L_8C063610;
        case 0x8C063632u: goto L_8C063632;
        default: sh4_interp_step(ctx); return;
    }
L_8C063520:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd8u;
    ctx->r[13] = 0x00000000u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    ctx->insn_count += 15u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[8] = 0x00000001u; if (_c) { goto L_8C063542; } }
L_8C06353E:
    ctx->r[12] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C063546;
L_8C063542:
    ctx->r[4] = 0u - ctx->r[4];
    ctx->r[12] = ctx->r[8];
    ctx->insn_count += 2u;
L_8C063546:
    ctx->r[3] = 0x8C0615B0u;
    ctx->r[1] = ctx->r[4];
    ctx->r[5] = 0x0000001Bu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063550u; ctx->r[0] = ctx->r[5]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C063550:
    ctx->r[2] = 0x8C06175Cu;
    ctx->r[1] = ctx->r[4];
    ctx->r[10] = ctx->r[0];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C06355Au; ctx->r[0] = ctx->r[5]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06355A:
    ctx->r[11] = ctx->r[0];
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->r[14] = ctx->r[15];
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += 0x1cu; if (_c) { goto L_8C063586; } }
L_8C063566:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063586; }
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = 0x8C0CCBE4u;
    ctx->r[3] -= ctx->r[11];
    ctx->r[5] = 0x8C0CCB94u;
    ctx->r[11] = ctx->r[3];
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[2]);
    ctx->r[6] = 0x00000008u;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[3]);
    ctx->r[3] = 0x8C061458u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063580u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C063580:
    ctx->r[0] = ctx->r[13];
    sh4_w8(ctx, ctx->r[14] + 8u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C063598;
L_8C063586:
    ctx->r[2] = 0x8C061518u;
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = 0x00000009u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063590u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C063590:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] |= 0x80u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[13]);
    ctx->insn_count += 4u;
L_8C063598:
    ctx->r[9] = ctx->r[13];
    ctx->r[13] = ctx->r[12];
    ctx->r[12] <<= 2;
    ctx->r[2] = 0x8C0CCB54u;
    ctx->r[13] <<= 2;
    ctx->r[3] = 0x8C0CCBD4u;
    ctx->r[12] <<= 2;
    ctx->r[1] = ctx->r[14];
    ctx->r[13] <<= 2;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[12] <<= 2;
    ctx->r[13] += ctx->r[3];
    ctx->r[12] += ctx->r[2];
    ctx->insn_count += 13u;
L_8C0635B2:
    ctx->r[3] = ctx->r[10];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[8]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0635DE; }
    ctx->r[3] = 0x8C0633B8u;
    ctx->r[7] = ctx->r[12];
    ctx->r[6] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0635C4u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0635C4:
    ctx->r[2] = 0x8C063674u;
    ctx->r[5] = 0x00000040u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0635CCu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0635CC:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0635DE; }
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[2] += 0x1u;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] |= 0x80u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->insn_count += 7u;
L_8C0635DE:
    ctx->r[2] = 0x00000008u;
    ctx->r[9] += 0x1u;
    sh4_set_t(ctx, ctx->r[10] & 1u); ctx->r[10] = (uint32_t)((int32_t)ctx->r[10] >> 1);
    sh4_set_t(ctx, (int32_t)ctx->r[9] >= (int32_t)ctx->r[2]);
    ctx->r[13] += 0x2u;
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x8u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0635B2u; return; } goto L_8C0635B2; } }
L_8C0635EC:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063622; }
    ctx->r[3] = 0x8C063464u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0635FAu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0635FA:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = ctx->r[14];
    ctx->r[3] = 0x8C0633B8u;
    ctx->r[6] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[6]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063608u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C063608:
    ctx->r[2] = 0x8C063674u;
    ctx->r[5] = 0x00000040u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063610u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C063610:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063622; }
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[2] += 0x1u;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] |= 0x80u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->insn_count += 7u;
L_8C063622:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[5] = ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = 0x00000008u;
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[2]);
    ctx->r[3] = 0x8C061458u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063632u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C063632:
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063646u;
}

void fn_8C063674(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063674u: goto L_8C063674;
        case 0x8C063688u: goto L_8C063688;
        case 0x8C0636C0u: goto L_8C0636C0;
        case 0x8C06371Au: goto L_8C06371A;
        default: sh4_interp_step(ctx); return;
    }
L_8C063674:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C0615B0u;
    ctx->r[1] = ctx->r[5];
    ctx->r[6] = 0x00000008u;
    ctx->r[14] = 0x00000000u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063688u; ctx->r[0] = ctx->r[6]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C063688:
    ctx->r[13] = ctx->r[0];
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += ctx->r[4]; if (_c) { goto L_8C063696; } }
L_8C063692:
    ctx->r[0] &= 0x07u;
    ctx->insn_count += 2u; goto L_8C0636A0;
L_8C063696:
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->r[0] &= 0x07u;
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->insn_count += 5u;
L_8C0636A0:
    ctx->r[7] = 0x00000080u;
    ctx->r[0] = 0u - ctx->r[0];
    ctx->r[3] = 0x8C0615B0u;
    sh4_op_shad(ctx, 0, 7);
    ctx->r[7] = ctx->r[7] & 0xFFu;
    sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    sh4_set_t(ctx, ctx->r[7] & 1u); ctx->r[7] = (uint32_t)((int32_t)ctx->r[7] >> 1);
    ctx->r[0] = ctx->r[7] & 0xFFu;
    ctx->r[7] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[7] += 0xffffffffu;
    sh4_set_t(ctx, ctx->r[0] & 1u); ctx->r[0] = (uint32_t)((int32_t)ctx->r[0] >> 1);
    ctx->r[1] = ctx->r[7];
    sh4_w8(ctx, ctx->r[15] + 4u, (uint8_t)ctx->r[0]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0636C0u; ctx->r[0] = ctx->r[6]; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C0636C0:
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = ctx->r[7];
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += ctx->r[4]; if (_c) { goto L_8C0636CE; } }
L_8C0636CA:
    ctx->r[0] &= 0x07u;
    ctx->insn_count += 2u; goto L_8C0636D8;
L_8C0636CE:
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->r[0] &= 0x07u;
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->insn_count += 5u;
L_8C0636D8:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[0] = 0u - ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = 0x00000080u;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[2]) == 0u);
    sh4_op_shad(ctx, 0, 6);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = 0x00000001u; if (_c) { goto L_8C063710; } }
L_8C0636EA:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063700; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[1]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063704; }
L_8C063700:
    ctx->r[14] = ctx->r[7];
    ctx->insn_count += 2u; goto L_8C063710;
L_8C063704:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] = ctx->r[6] & 0xFFu;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063710; }
    ctx->r[14] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C063710:
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06374C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06372E;
L_8C06371A:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[2] = ~ctx->r[6];
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[3] &= ctx->r[2];
    ctx->r[2] = ctx->r[6] & 0xFFu;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06372E; }
    ctx->r[6] = ctx->r[7];
    ctx->r[5] += 0xffffffffu;
    ctx->insn_count += 2u;
L_8C06372E:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] = ctx->r[6] & 0xFFu;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06373C; }
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[4]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06371Au; return; } goto L_8C06371A; }
L_8C06373C:
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[4]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063748; }
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] |= ctx->r[6];
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C06374C;
L_8C063748:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C06374E;
L_8C06374C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06374E:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063758u;
}

void fn_8C063760(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063760u: goto L_8C063760;
        case 0x8C06377Au: goto L_8C06377A;
        default: sh4_interp_step(ctx); return;
    }
L_8C063760:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[6] = 0x00000000u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->r[6] += ctx->r[4];
    ctx->r[7] = 0x00000000u;
    ctx->r[4] = ctx->r[6];
    ctx->r[14] = ctx->r[7];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000001u; if (_c) { goto L_8C06379E; } }
L_8C06377A:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[12] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[12] = ctx->r[12] & 0xFFu;
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] >>= 1;
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->r[12] &= ctx->r[13];
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[3]); if (_c) { goto L_8C063792; } }
L_8C06378C:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6]);
    ctx->r[0] |= 0x80u;
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C063792:
    ctx->r[14] += 0x1u;
    ctx->r[7] = ctx->r[12];
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[5]);
    ctx->r[6] += 0x1u;
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06377Au; return; } goto L_8C06377A; } }
L_8C06379E:
    ctx->r[0] = ctx->r[7];
    ctx->r[15] += 0x4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0637AAu;
}

void fn_8C0637AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0637ACu: goto L_8C0637AC;
        case 0x8C0637CAu: goto L_8C0637CA;
        default: sh4_interp_step(ctx); return;
    }
L_8C0637AC:
    ctx->r[7] = 0x00000008u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] -= ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)(ctx->r[7] & 0xFFFFu);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0637F8; }
    ctx->r[12] = 0x000000FFu;
    ctx->r[3] = 0u - ctx->r[13];
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->r[7] = 0x00000000u;
    sh4_op_shad(ctx, 3, 12);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[7]; if (_c) { goto L_8C0637EC; } }
L_8C0637CA:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)(ctx->r[6] & 0xFFFFu);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[3] = 0u - ctx->r[3];
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[0] &= ctx->r[12];
    ctx->r[14] += 0x1u;
    sh4_op_shld(ctx, 3, 2);
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[5]);
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[2]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[1] |= ctx->r[7];
    ctx->r[7] = ctx->r[0] & 0xFFu;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[1]);
    sh4_op_shld(ctx, 13, 7);
    ctx->insn_count += 17u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0637CAu; return; } goto L_8C0637CA; } }
L_8C0637EC:
    ctx->r[7] = ctx->r[7] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0637F6; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C0637F8;
L_8C0637F6:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0637F8:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063800u;
}

void fn_8C063804(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063804u: goto L_8C063804;
        case 0x8C063812u: goto L_8C063812;
        case 0x8C063842u: goto L_8C063842;
        case 0x8C063864u: goto L_8C063864;
        default: sh4_interp_step(ctx); return;
    }
L_8C063804:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000008u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0615B0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063812u; ctx->r[1] = ctx->r[6]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C063812:
    ctx->r[14] = ctx->r[0];
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->r[14] += ctx->r[4];
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = ctx->r[14]; if (_c) { goto L_8C063822; } }
L_8C06381E:
    ctx->r[0] &= 0x07u;
    ctx->insn_count += 2u; goto L_8C06382C;
L_8C063822:
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->r[0] &= 0x07u;
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->insn_count += 5u;
L_8C06382C:
    ctx->r[13] = 0x00000080u;
    ctx->r[0] = 0u - ctx->r[0];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    sh4_op_shad(ctx, 0, 13);
    ctx->r[2] = ctx->r[13] & 0xFFu;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[2]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063878; }
    ctx->r[6] = ctx->r[13];
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 3u; goto L_8C063848;
L_8C063842:
    ctx->r[0] |= ctx->r[6];
    ctx->r[6] = ctx->r[6] & 0xFFu;
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    ctx->insn_count += 3u;
L_8C063848:
    ctx->r[3] = ctx->r[6] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063842u; return; } goto L_8C063842; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063860; }
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->r[2] |= ctx->r[13];
    sh4_w8(ctx, ctx->r[7], (uint8_t)ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C063878;
L_8C063860:
    ctx->r[4] += ctx->r[5];
    ctx->insn_count += 2u; goto L_8C063872;
L_8C063864:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063872; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[1] |= ctx->r[13];
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C063878;
L_8C063872:
    ctx->r[7] += 0x1u;
    sh4_set_t(ctx, ctx->r[7] >= ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063864u; return; } goto L_8C063864; }
L_8C063878:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063880u;
}

void fn_8C063888(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063888u: goto L_8C063888;
        case 0x8C0638A8u: goto L_8C0638A8;
        default: sh4_interp_step(ctx); return;
    }
L_8C063888:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[7] += 0xffffffffu;
    ctx->r[1] = ctx->r[7];
    ctx->r[7] += ctx->r[6];
    ctx->r[1] += ctx->r[5];
    ctx->r[13] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[14] = ctx->r[13];
    ctx->r[12] = 0x00000001u;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[5]);
    ctx->insn_count += 16u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[1] += 0x1u; if (_c) { goto L_8C0638DA; } }
L_8C0638A8:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[2] -= ctx->r[3];
    ctx->r[2] -= ctx->r[14];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[2]); if (_c) { goto L_8C0638C4; } }
L_8C0638BA:
    ctx->r[14] = 0x00000100u;
    ctx->r[14] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000001u;
    ctx->insn_count += 5u; goto L_8C0638C6;
L_8C0638C4:
    ctx->r[14] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0638C6:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0638CE; }
    ctx->r[12] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C0638CE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] += 0xffffffffu;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[5]);
    ctx->r[1] -= 1u; sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0xffffffffu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0638A8u; return; } goto L_8C0638A8; } }
L_8C0638DA:
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0638E8; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0638E8; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C0638F4;
L_8C0638E8:
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0638F2; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C0638F4;
L_8C0638F2:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C0638F4:
    ctx->r[15] += 0x8u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0638FEu;
}

void fn_8C063900(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063900u: goto L_8C063900;
        case 0x8C063912u: goto L_8C063912;
        default: sh4_interp_step(ctx); return;
    }
L_8C063900:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = ctx->r[5]; if (_c) { goto L_8C06390A; } }
L_8C063906:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06390A:
    ctx->r[5] = 0x00000000u;
    ctx->r[2] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[6]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063920; }
L_8C063912:
    { uint32_t _a = ctx->r[7]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[7] = _a + 1u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063920; }
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[6]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063912u; return; } goto L_8C063912; }
L_8C063920:
    ctx->r[0] = ctx->r[4];
    ctx->r[7] += 0xffffffffu;
    ctx->r[0] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[7]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] -= ctx->r[3];
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063934u;
}

void fn_8C063934(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063934u: goto L_8C063934;
        case 0x8C06398Eu: goto L_8C06398E;
        case 0x8C0639A2u: goto L_8C0639A2;
        case 0x8C0639B4u: goto L_8C0639B4;
        case 0x8C0639C8u: goto L_8C0639C8;
        case 0x8C0639DAu: goto L_8C0639DA;
        case 0x8C0639F8u: goto L_8C0639F8;
        case 0x8C063A08u: goto L_8C063A08;
        default: sh4_interp_step(ctx); return;
    }
L_8C063934:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[2] = ctx->r[15];
    ctx->r[12] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[13] = ctx->r[5];
    ctx->r[12] += 0x4u;
    ctx->r[5] = 0x00008000u;
    ctx->r[12] += 0x6u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[3], 5);
    sh4_op_fmov_store(ctx, ctx->r[2], 4);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12]);
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    ctx->r[2] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[2] == ctx->r[5]);
    ctx->insn_count += 23u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[6]; if (_c) { goto L_8C063966; } }
L_8C063962:
    ctx->r[3] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C063968;
L_8C063966:
    ctx->r[3] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C063968:
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[3]);
    ctx->r[5] = ctx->r[12];
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12]);
    ctx->r[5] += 0xfffffffeu;
    ctx->r[2] = 0x00007FF0u;
    ctx->r[11] = ctx->r[15];
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[1]);
    ctx->r[1] = 0xFFFFFFFCu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[3] &= ctx->r[2];
    sh4_op_shad(ctx, 1, 3);
    ctx->r[1] = ctx->fpscr;
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[3]);
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[1] &= ctx->r[3];
    ctx->r[3] = 0x8C063428u;
    sh4_set_fpscr(ctx, ctx->r[1]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06398Eu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C06398E:
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0xFFE7FFFFu;
    ctx->r[5] = ctx->r[11];
    ctx->r[5] += 0x1u;
    ctx->r[3] &= ctx->r[2];
    ctx->r[2] = 0x8C061458u;
    sh4_set_fpscr(ctx, ctx->r[3]);
    ctx->r[6] = 0x00000003u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0639A2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0639A2:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[5] = ctx->r[12];
    ctx->r[5] += 0xfffffffau;
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = 0x8C063428u;
    sh4_set_fpscr(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0639B4u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0639B4:
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0xFFE7FFFFu;
    ctx->r[4] = ctx->r[14];
    ctx->r[6] = 0x00000004u;
    ctx->r[5] = ctx->r[11];
    ctx->r[3] &= ctx->r[2];
    ctx->r[2] = 0x8C061458u;
    sh4_set_fpscr(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0639C8u; ctx->r[4] += 0x3u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0639C8:
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0xFFE7FFFFu;
    ctx->r[6] = 0x00000003u;
    ctx->r[12] = 0x8C0632A0u;
    ctx->r[5] = 0x00000007u;
    ctx->r[3] &= ctx->r[2];
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0639DAu; sh4_set_fpscr(ctx, ctx->r[3]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0639DA:
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0639E8; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] |= 0x80u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C063A16;
L_8C0639E8:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[11] = 0x00000080u;
    ctx->r[2] += 0x1u;
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] &= 0x7Fu;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    ctx->insn_count += 8u; goto L_8C063A0E;
L_8C0639F8:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[6] = 0x00000001u;
    ctx->r[5] = 0x00000007u;
    ctx->r[4] = ctx->r[14];
    ctx->r[2] &= ctx->r[3];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C063A08u; sh4_set_fpscr(ctx, ctx->r[2]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C063A08:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[2] += 0xffffffffu;
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->insn_count += 3u;
L_8C063A0E:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[11]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0639F8u; return; } goto L_8C0639F8; }
L_8C063A16:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063A24u;
}

void fn_8C063A3C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063A3Cu: goto L_8C063A3C;
        case 0x8C063A84u: goto L_8C063A84;
        case 0x8C063A90u: goto L_8C063A90;
        case 0x8C063ACEu: goto L_8C063ACE;
        case 0x8C063B00u: goto L_8C063B00;
        case 0x8C063B50u: goto L_8C063B50;
        case 0x8C063B76u: goto L_8C063B76;
        case 0x8C063B98u: goto L_8C063B98;
        case 0x8C063BA0u: goto L_8C063BA0;
        case 0x8C063BACu: goto L_8C063BAC;
        case 0x8C063BC8u: goto L_8C063BC8;
        case 0x8C063BE8u: goto L_8C063BE8;
        case 0x8C063C00u: goto L_8C063C00;
        case 0x8C063C08u: goto L_8C063C08;
        case 0x8C063C14u: goto L_8C063C14;
        case 0x8C063C30u: goto L_8C063C30;
        case 0x8C063C54u: goto L_8C063C54;
        case 0x8C063C68u: goto L_8C063C68;
        case 0x8C063C7Eu: goto L_8C063C7E;
        case 0x8C063C90u: goto L_8C063C90;
        case 0x8C063CB2u: goto L_8C063CB2;
        case 0x8C063CC2u: goto L_8C063CC2;
        case 0x8C063CE0u: goto L_8C063CE0;
        case 0x8C063CF6u: goto L_8C063CF6;
        case 0x8C063D06u: goto L_8C063D06;
        default: sh4_interp_step(ctx); return;
    }
L_8C063A3C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc4u;
    ctx->r[12] = ctx->r[15];
    ctx->r[14] = 0x00000000u;
    ctx->r[12] += 0x34u;
    ctx->r[0] = ctx->r[14];
    ctx->r[8] = ctx->r[12];
    ctx->r[8] += 0x7u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x34u;
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[3], 5);
    ctx->r[2] += 0x38u;
    ctx->r[9] = ctx->r[4];
    ctx->r[3] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[2], 4);
    ctx->r[11] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    sh4_w16(ctx, ctx->r[15] + 16u, (uint16_t)ctx->r[0]);
    ctx->r[10] = ctx->r[6];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[8]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x7Fu) == 0u);
    ctx->insn_count += 32u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[7]; if (_c) { goto L_8C063AB0; } }
L_8C063A7C:
    ctx->r[2] = 0x8C061C44u;
    ctx->r[5] = 0x00000007u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063A84u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C063A84:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063AB0; }
    ctx->r[5] = ctx->r[11];
    ctx->r[4] = ctx->r[11];
    ctx->r[5] += 0x8u;
    ctx->insn_count += 4u; goto L_8C063A94;
L_8C063A90:
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[14]);
    ctx->r[4] += 0x1u;
    ctx->insn_count += 2u;
L_8C063A94:
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063A90u; return; } goto L_8C063A90; }
    sh4_w32(ctx, ctx->r[10], ctx->r[14]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[8]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x80u) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063AA8; }
    ctx->r[2] = 0xFFFFFFFFu;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C063D18;
L_8C063AA8:
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[1]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C063D18;
L_8C063AB0:
    ctx->r[0] = 0x00000034u;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[2] = ctx->fpscr;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 5);
    ctx->r[0] = 0x00000038u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 4);
    ctx->r[8] = ctx->r[15];
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = 0x8C063934u;
    sh4_set_fpscr(ctx, ctx->r[2]);
    ctx->r[8] += 0x2cu;
    ctx->r[5] = ctx->r[15];
    ctx->r[6] = ctx->r[8];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063ACEu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C063ACE:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063ADE; }
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x34u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 7u);
    ctx->r[0] &= 0x7Fu;
    sh4_w8(ctx, ctx->r[3] + 7u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 5u;
L_8C063ADE:
    ctx->r[2] = 0x000007FFu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063B2C; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 6u);
    ctx->r[3] = 0x000000F0u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063B16; }
    ctx->r[0] = ctx->fpscr;
    ctx->r[1] = 0xFFE7FFFFu;
    ctx->r[5] = 0x00000006u;
    ctx->r[0] &= ctx->r[1];
    ctx->r[1] = 0x8C061C44u;
    sh4_set_fpscr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C063B00u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C063B00:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063B16; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063B0E; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C063D1A;
L_8C063B0E:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063B2C; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C063D1A;
L_8C063B16:
    ctx->r[0] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C063D1A;
L_8C063B2C:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[3] = 0x000003FFu;
    ctx->r[2] -= ctx->r[3];
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[2]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)(ctx->r[2] & 0xFFFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063B60; }
    ctx->r[1] = ctx->fpscr;
    ctx->r[0] = 0x00000034u;
    ctx->r[2] = 0xFFE7FFFFu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 5);
    ctx->r[0] = 0x00000038u;
    ctx->r[1] &= ctx->r[2];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 4);
    sh4_set_fpscr(ctx, ctx->r[1]);
    ctx->r[2] = 0x8C062F70u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063B50u; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C063B50:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C063B7A;
L_8C063B60:
    ctx->r[1] = ctx->fpscr;
    ctx->r[0] = 0x00000034u;
    ctx->r[2] = 0xFFE7FFFFu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 5);
    ctx->r[0] = 0x00000038u;
    ctx->r[1] &= ctx->r[2];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 4);
    sh4_set_fpscr(ctx, ctx->r[1]);
    ctx->r[2] = 0x8C062F70u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063B76u; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C063B76:
    ctx->r[4] = ctx->r[0];
    ctx->r[4] += 0xffffffffu;
    ctx->insn_count += 2u;
L_8C063B7A:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[13] = ctx->r[15];
    ctx->r[4] -= ctx->r[9];
    ctx->r[0] = ctx->r[14];
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = 0x8C0634FCu;
    sh4_set_fpscr(ctx, ctx->r[2]);
    ctx->r[4] += 0x1u;
    sh4_w8(ctx, ctx->r[8] + 7u, (uint8_t)ctx->r[0]);
    ctx->r[13] += 0x24u;
    sh4_w32(ctx, ctx->r[10], ctx->r[4]);
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063B98u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C063B98:
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[1] = ctx->r[9];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063BA0u; ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C063BA0:
    ctx->r[5] = 0x00000008u;
    ctx->r[12] = ctx->r[0];
    ctx->r[5] -= ctx->r[12];
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[14]; if (_c) { goto L_8C063BBE; } }
L_8C063BAC:
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += ctx->r[12];
    ctx->r[3] += ctx->r[13];
    ctx->r[0] = ctx->r[4];
    ctx->r[4] += 0x1u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063BACu; return; } goto L_8C063BAC; } }
L_8C063BBE:
    ctx->r[5] = ctx->r[13];
    ctx->r[5] += 0x8u;
    ctx->r[4] += ctx->r[13];
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063BD0; }
L_8C063BC8:
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[14]);
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063BC8u; return; } goto L_8C063BC8; }
L_8C063BD0:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[12] <<= 2;
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[6] = ctx->r[9];
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = 0x8C0632A0u;
    sh4_set_fpscr(ctx, ctx->r[2]);
    ctx->r[6] -= ctx->r[12];
    ctx->r[5] = 0x00000008u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063BE8u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C063BE8:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[12] = ctx->r[15];
    ctx->r[12] += 0x1cu;
    ctx->r[4] = ctx->r[9];
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = 0x8C0634FCu;
    sh4_set_fpscr(ctx, ctx->r[2]);
    ctx->r[5] = ctx->r[12];
    ctx->r[4] += 0xffffffffu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063C00u; sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C063C00:
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063C08u; ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C063C08:
    ctx->r[5] = 0x00000008u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[5] -= ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[14]; if (_c) { goto L_8C063C26; } }
L_8C063C14:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = ctx->r[4];
    ctx->r[4] += 0x1u;
    ctx->r[3] += ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[5]);
    ctx->r[3] += ctx->r[12];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[0] + ctx->r[12], (uint8_t)ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063C14u; return; } goto L_8C063C14; } }
L_8C063C26:
    ctx->r[5] = ctx->r[12];
    ctx->r[5] += 0x8u;
    ctx->r[4] += ctx->r[12];
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063C38; }
L_8C063C30:
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[14]);
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063C30u; return; } goto L_8C063C30; }
L_8C063C38:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = 0x00000008u;
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[9] -= ctx->r[3];
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[6] = ctx->r[9];
    ctx->r[6] += 0xffffffffu;
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = 0x8C0632A0u;
    sh4_set_fpscr(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063C54u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C063C54:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[5] = ctx->r[8];
    ctx->r[6] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[7] = ctx->r[11];
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = 0x8C061C64u;
    sh4_set_fpscr(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063C68u; ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C063C68:
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0xFFE7FFFFu;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x14u;
    ctx->r[5] = ctx->r[11];
    ctx->r[3] &= ctx->r[2];
    ctx->r[2] = 0x8C061458u;
    sh4_set_fpscr(ctx, ctx->r[3]);
    ctx->r[6] = 0x00000008u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063C7Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C063C7E:
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0xFFE7FFFFu;
    ctx->r[6] = 0x00000008u;
    ctx->r[9] = 0x8C061424u;
    ctx->r[5] = ctx->r[13];
    ctx->r[3] &= ctx->r[2];
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C063C90u; sh4_set_fpscr(ctx, ctx->r[3]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C063C90:
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063CA0; }
    ctx->r[0] = 0x00000001u;
    sh4_w16(ctx, ctx->r[15] + 16u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[10], ctx->r[3]);
    ctx->insn_count += 6u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063C54u; return; } goto L_8C063C54;
L_8C063CA0:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[6] = 0x00000008u;
    ctx->r[5] = ctx->r[11];
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = 0x8C061458u;
    sh4_set_fpscr(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063CB2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C063CB2:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[6] = 0x00000008u;
    ctx->r[5] = ctx->r[13];
    ctx->r[4] = ctx->r[14];
    ctx->r[2] &= ctx->r[3];
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C063CC2u; sh4_set_fpscr(ctx, ctx->r[2]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C063CC2:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063CE4; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[7] = ctx->r[11];
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] += 0x1u;
    ctx->r[5] = ctx->r[8];
    ctx->r[6] = ctx->r[3];
    sh4_w32(ctx, ctx->r[10], ctx->r[3]);
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = 0x8C061C64u;
    sh4_set_fpscr(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063CE0u; ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C063CE0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C063D18;
L_8C063CE4:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[6] = 0x00000008u;
    ctx->r[5] = ctx->r[11];
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = 0x8C061458u;
    sh4_set_fpscr(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063CF6u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C063CF6:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[6] = 0x00000008u;
    ctx->r[5] = ctx->r[12];
    ctx->r[4] = ctx->r[14];
    ctx->r[2] &= ctx->r[3];
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C063D06u; sh4_set_fpscr(ctx, ctx->r[2]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C063D06:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063D18; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063D18; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[10], ctx->r[2]);
    ctx->insn_count += 4u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063C54u; return; } goto L_8C063C54;
L_8C063D18:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C063D1A:
    ctx->r[15] += 0x3cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C063D2Eu;
}

void fn_8C063D50(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C063D50u: goto L_8C063D50;
        case 0x8C063DEAu: goto L_8C063DEA;
        case 0x8C063E36u: goto L_8C063E36;
        case 0x8C063E46u: goto L_8C063E46;
        case 0x8C063E64u: goto L_8C063E64;
        case 0x8C063E76u: goto L_8C063E76;
        case 0x8C063E9Au: goto L_8C063E9A;
        case 0x8C063EB6u: goto L_8C063EB6;
        case 0x8C063F6Cu: goto L_8C063F6C;
        case 0x8C064028u: goto L_8C064028;
        case 0x8C064052u: goto L_8C064052;
        case 0x8C064072u: goto L_8C064072;
        case 0x8C0640C0u: goto L_8C0640C0;
        case 0x8C0641B8u: goto L_8C0641B8;
        case 0x8C06420Cu: goto L_8C06420C;
        case 0x8C0642BCu: goto L_8C0642BC;
        case 0x8C0642F4u: goto L_8C0642F4;
        case 0x8C064344u: goto L_8C064344;
        case 0x8C0643D0u: goto L_8C0643D0;
        case 0x8C0643D8u: goto L_8C0643D8;
        case 0x8C0643E6u: goto L_8C0643E6;
        default: sh4_interp_step(ctx); return;
    }
L_8C063D50:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc0u;
    ctx->r[14] = ctx->r[7];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[6] = 0x00000003u;
    ctx->r[13] = ctx->r[5];
    ctx->r[2] = ctx->r[7];
    ctx->r[2] += 0x4u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[6]) == 0u);
    ctx->insn_count += 19u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]); if (_c) { goto L_8C063D7C; } }
L_8C063D76:
    ctx->r[3] = ctx->r[7];
    ctx->r[3] += 0x8u;
    ctx->insn_count += 3u; goto L_8C063D7E;
L_8C063D7C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->insn_count += 1u;
L_8C063D7E:
    ctx->r[5] = ctx->r[3];
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[3] += 0xfffffffcu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[6]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]); if (_c) { goto L_8C063D90; } }
L_8C063D8A:
    ctx->r[1] = ctx->r[5];
    ctx->r[1] += 0xfffffff8u;
    ctx->insn_count += 3u; goto L_8C063D92;
L_8C063D90:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 1u;
L_8C063D92:
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0x00080000u;
    sh4_op_fmov_load(ctx, ctx->r[1], 3);
    ctx->r[3] |= ctx->r[2];
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->fpul = sh4_f2u(ctx->fr[3]);
    sh4_set_fpscr(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    sh4_write_dr(ctx->fr, 2, (double)sh4_u2f(ctx->fpul));
    sh4_op_fmov_reg(ctx, 2, 4);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 3, 5); if (_c) { goto L_8C063DAE; } }
L_8C063DAA:
    ctx->r[2] = 0x00000006u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C063DAE:
    ctx->r[12] = ctx->r[15];
    ctx->r[12] += 0x18u;
    ctx->r[2] = 0x00000030u;
    ctx->r[3] = ctx->r[12];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[0] = 0x8C063F34u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[9] = ctx->r[13];
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0x00080000u;
    ctx->r[8] = 0x00000001u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->r[3] |= ctx->r[2];
    sh4_op_fmov_reg(ctx, 2, 3);
    sh4_set_fpscr(ctx, ctx->r[3]);
    sh4_op_fcmp_eq(ctx, 2, 4);
    ctx->insn_count += 18u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] = 0x00000000u; if (_c) { goto L_8C063E3A; } }
L_8C063DD2:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = sh4_r32(ctx, 0x8C063F38u);
    ctx->r[7] = ctx->r[15];
    ctx->r[5] = ctx->r[15];
    ctx->r[7] += 0x14u;
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, 0x8C063F3Cu);
    sh4_set_fpscr(ctx, ctx->r[2]);
    ctx->r[6] = ctx->r[15];
    ctx->r[5] += 0x38u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063DEAu; ctx->r[4] = 0x00000011u; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C063DEA:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063E20; }
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[11]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063E00; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C063E04;
L_8C063E00:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C063E04:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063E12; }
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063E16; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C063E1A;
L_8C063E12:
    ctx->r[0] = 0x0000002Bu;
    ctx->insn_count += 2u; goto L_8C063E1C;
L_8C063E16:
    ctx->r[0] = 0x0000002Du;
    ctx->insn_count += 2u; goto L_8C063E1C;
L_8C063E1A:
    ctx->r[0] = 0x0000002Au;
    ctx->insn_count += 1u;
L_8C063E1C:
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u; goto L_8C06443A;
L_8C063E20:
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = sh4_r32(ctx, 0x8C063F38u);
    ctx->r[5] = ctx->r[12];
    ctx->r[5] += 0x1u;
    ctx->r[4] = ctx->r[15];
    ctx->r[3] &= ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, 0x8C063F40u);
    sh4_set_fpscr(ctx, ctx->r[3]);
    ctx->r[6] = 0x00000011u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C063E36u; ctx->r[4] += 0x38u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C063E36:
    /* nop */
    ctx->insn_count += 2u; goto L_8C063E42;
L_8C063E3A:
    ctx->r[0] = 0x00000014u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[15], (uint8_t)ctx->r[8]);
    ctx->r[0] = ctx->r[11];
    sh4_w8(ctx, ctx->r[12] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u;
L_8C063E42:
    ctx->r[10] = ctx->r[8];
    ctx->insn_count += 2u; goto L_8C063E48;
L_8C063E46:
    ctx->r[10] += 0x1u;
    ctx->insn_count += 1u;
L_8C063E48:
    ctx->r[0] = ctx->r[10];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[12]);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063E46u; return; } goto L_8C063E46; }
    sh4_set_t(ctx, (int32_t)ctx->r[10] > (int32_t)ctx->r[8]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063E88; }
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = sh4_r32(ctx, 0x8C063F38u);
    ctx->r[4] = ctx->r[10];
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, 0x8C063F44u);
    sh4_set_fpscr(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063E64u; ctx->r[4] += ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C063E64:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[10];
    ctx->r[4] = ctx->r[8];
    ctx->r[5] = ctx->r[0];
    ctx->r[2] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[4] > (int32_t)ctx->r[5]);
    ctx->r[3] += ctx->r[2];
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[3]); if (_c) { goto L_8C063E84; } }
L_8C063E76:
    ctx->r[0] = ctx->r[12];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[10]);
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[3]);
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] > (int32_t)ctx->r[5]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[10] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063E76u; return; } goto L_8C063E76; } }
L_8C063E84:
    ctx->r[0] = ctx->r[4];
    sh4_w8(ctx, ctx->r[0] + ctx->r[12], (uint8_t)ctx->r[11]);
    ctx->insn_count += 2u;
L_8C063E88:
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = sh4_r32(ctx, 0x8C063F38u);
    ctx->r[4] = ctx->r[12];
    ctx->r[4] += 0x1u;
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, 0x8C063F44u);
    sh4_set_fpscr(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C063E9Au; sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C063E9A:
    ctx->r[10] = ctx->r[0];
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = ctx->r[10];
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_op_addc(ctx, 2, 3);
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] = (uint32_t)((int32_t)ctx->r[3] >> 1);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] += ctx->r[10];
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->r[6] = ctx->r[11];
    ctx->r[4] += 0xffffffffu;
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]); if (_c) { goto L_8C063ECA; } }
L_8C063EB6:
    ctx->r[7] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[6] += 0x1u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[7]);
    ctx->r[4] += 0xffffffffu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063EB6u; return; } goto L_8C063EB6; } }
L_8C063ECA:
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063ED8; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00000030u;
    ctx->r[10] = ctx->r[8];
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->insn_count += 5u;
L_8C063ED8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0x67u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063EE4; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0x47u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063F08; }
L_8C063EE4:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[3] = 0xFFFFFFFCu;
    ctx->r[0] |= 0x20u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] += ctx->r[10];
    ctx->r[4] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063EFC; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[4] > (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063F04; }
L_8C063EFC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += 0xfffffffeu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C063F08;
L_8C063F04:
    ctx->r[1] = 0x00000066u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C063F08:
    ctx->r[0] = 0x00000014u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063F48; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] &= 0x18u;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063F24; }
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063F28; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C063F4E;
L_8C063F24:
    ctx->r[3] = 0x0000002Bu;
    ctx->insn_count += 2u; goto L_8C063F2A;
L_8C063F28:
    ctx->r[3] = 0x00000020u;
    ctx->insn_count += 1u;
L_8C063F2A:
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->r[13] += 0x1u;
    ctx->insn_count += 3u; goto L_8C063F4E;
L_8C063F48:
    ctx->r[3] = 0x0000002Du;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->r[13] += 0x1u;
    ctx->insn_count += 3u;
L_8C063F4E:
    ctx->r[2] = ctx->r[9];
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0x66u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063F5E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0642A4;
L_8C063F5E:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064000; }
    sh4_set_t(ctx, (int32_t)ctx->r[10] > 0);
    ctx->r[4] = ctx->r[11];
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u); if (_c) { goto L_8C063F78; } }
L_8C063F6C:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[10]);
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C063F6Cu; return; } goto L_8C063F6C; } }
L_8C063F78:
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[3]);
    ctx->r[3] = 0x00000020u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[5]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[11]; if (_c) { goto L_8C063F8E; } }
L_8C063F88:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063F94; }
L_8C063F8E:
    ctx->r[2] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063F9C; }
L_8C063F94:
    ctx->r[3] = 0x0000002Eu;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->r[4] += 0x1u;
    ctx->r[13] += 0x1u;
    ctx->insn_count += 4u;
L_8C063F9C:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[2] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[5]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063FB0; }
    ctx->r[1] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063FBA; }
    ctx->r[2] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063FBA; }
L_8C063FB0:
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[4] += ctx->r[3];
    ctx->insn_count += 5u;
L_8C063FBA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[9]);
    ctx->r[4] += ctx->r[2];
    sh4_set_t(ctx, ctx->r[0] == 0x2bu);
    ctx->r[4] += ctx->r[10];
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[0]; if (_c) { goto L_8C063FD4; } }
L_8C063FC8:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x2du);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C063FD4; }
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063FEE; }
L_8C063FD4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063FEE; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063FEE; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] -= ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[11]);
    ctx->insn_count += 7u; goto L_8C064438;
L_8C063FEE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C063FFC; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[1] -= ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C064438;
L_8C063FFC:
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[11]);
    ctx->insn_count += 2u; goto L_8C064438;
L_8C064000:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += ctx->r[10];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] += ctx->r[2];
    ctx->r[2] = ctx->r[3];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[10]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064028; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064028; }
    ctx->r[2] = ctx->fpscr;
    ctx->r[3] = 0xFFE7FFFFu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] &= ctx->r[3];
    sh4_set_fpscr(ctx, ctx->r[2]);
    ctx->r[5] += 0x1u;
    ctx->pr = 0x8C064028u;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 8u; ctx->pc = 0x8C06444Eu; return;
L_8C064028:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064032; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06414E;
L_8C064032:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[11]; if (_c) { goto L_8C064042; } }
L_8C06403C:
    ctx->r[5] = ctx->r[8];
    ctx->r[6] = ctx->r[8];
    ctx->insn_count += 3u; goto L_8C06404E;
L_8C064042:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[10] += 0x1u;
    ctx->r[5] = ctx->r[11];
    ctx->r[6] = ctx->r[11];
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 6u;
L_8C06404E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C064064;
L_8C064052:
    ctx->r[0] = ctx->r[5];
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[4] += 0x1u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[2]);
    ctx->r[5] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[13] += 0x1u;
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 9u;
L_8C064064:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C064052u; return; } goto L_8C064052; }
    ctx->r[3] = 0x0000002Eu;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->r[13] += 0x1u;
    ctx->insn_count += 4u; goto L_8C064082;
L_8C064072:
    ctx->r[0] = ctx->r[5];
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[5] += 0x1u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[2]);
    ctx->r[13] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    ctx->insn_count += 8u;
L_8C064082:
    ctx->r[2] = ctx->r[5];
    ctx->r[2] -= ctx->r[6];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { goto L_8C064092; } }
L_8C06408C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C064072u; return; } goto L_8C064072; }
L_8C064092:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[2] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[5]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0640A6; }
    ctx->r[1] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0640B2; }
    ctx->r[2] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0640B2; }
L_8C0640A6:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[4] += ctx->r[1];
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[3]);
    ctx->insn_count += 6u; goto L_8C0640CE;
L_8C0640B2:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0640CE; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0640C4;
L_8C0640C0:
    ctx->r[4] += 0xffffffffu;
    ctx->r[13] += 0xffffffffu;
    ctx->insn_count += 2u;
L_8C0640C4:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0640C0u; return; } goto L_8C0640C0; }
L_8C0640CE:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[2] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[5]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0640FC; }
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x2eu);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0640FC; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0640EC; }
    ctx->r[3] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0640FC; }
L_8C0640EC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[2] = ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[11]);
    ctx->r[13] += 0xffffffffu;
    ctx->r[2] -= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[9]);
    ctx->r[4] = ctx->r[2];
    ctx->r[4] += 0xffffffffu;
    ctx->insn_count += 8u;
L_8C0640FC:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[9]);
    sh4_set_t(ctx, ctx->r[0] == 0x2bu);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[0]; if (_c) { goto L_8C064110; } }
L_8C064104:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x2du);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064110; }
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06412A; }
L_8C064110:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06412A; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06412A; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] -= ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[11]);
    ctx->insn_count += 7u; goto L_8C06413E;
L_8C06412A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06413C; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[1] -= ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C06413E;
L_8C06413C:
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[11]);
    ctx->insn_count += 1u;
L_8C06413E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[9]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064148; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C064438;
L_8C064148:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[1]);
    ctx->insn_count += 3u; goto L_8C064438;
L_8C06414E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06415C; }
    ctx->r[5] = ctx->r[8];
    ctx->r[6] = ctx->r[8];
    ctx->insn_count += 3u; goto L_8C064168;
L_8C06415C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[10] += 0x1u;
    ctx->r[5] = ctx->r[11];
    ctx->r[6] = ctx->r[11];
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 6u;
L_8C064168:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064178; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = ctx->r[8];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[1]);
    ctx->insn_count += 5u; goto L_8C06417C;
L_8C064178:
    ctx->r[3] = 0x00000030u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->insn_count += 2u;
L_8C06417C:
    ctx->r[3] = 0x0000002Eu;
    ctx->r[4] = ctx->r[8];
    ctx->r[13] += 0x1u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->r[4] += 0x1u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0x1u; if (_c) { goto L_8C0641CA; } }
L_8C06418E:
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] = 0u - ctx->r[2];
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0641A6; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = 0u - ctx->r[1];
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] -= ctx->r[3];
    ctx->insn_count += 6u; goto L_8C0641AE;
L_8C0641A6:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[4] += ctx->r[3];
    ctx->insn_count += 4u;
L_8C0641AE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->insn_count += 5u; goto L_8C0641CA;
L_8C0641B8:
    ctx->r[0] = ctx->r[5];
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[4] += 0x1u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[2]);
    ctx->r[5] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[13] += 0x1u;
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    ctx->insn_count += 9u;
L_8C0641CA:
    ctx->r[2] = ctx->r[5];
    ctx->r[2] -= ctx->r[6];
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0641D8; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0641B8u; return; } goto L_8C0641B8; }
L_8C0641D8:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[2] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[5]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0641EC; }
    ctx->r[1] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0641FE; }
    ctx->r[2] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0641FE; }
L_8C0641EC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06421A; }
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[4] += ctx->r[3];
    ctx->insn_count += 6u; goto L_8C06421A;
L_8C0641FE:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06421A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C064210;
L_8C06420C:
    ctx->r[4] += 0xffffffffu;
    ctx->r[13] += 0xffffffffu;
    ctx->insn_count += 2u;
L_8C064210:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06420Cu; return; } goto L_8C06420C; }
L_8C06421A:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[2] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[5]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064256; }
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x2eu);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064256; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064238; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 36u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06423E; }
L_8C064238:
    ctx->r[3] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064256; }
L_8C06423E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[2] = ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 36u);
    ctx->r[13] += 0xffffffffu;
    ctx->r[2] -= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[11]);
    ctx->r[2] -= ctx->r[1];
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[11]);
    ctx->r[4] = ctx->r[2];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[9]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[11]);
    ctx->r[4] += 0xffffffffu;
    ctx->insn_count += 12u;
L_8C064256:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[9]);
    sh4_set_t(ctx, ctx->r[0] == 0x2bu);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[0]; if (_c) { goto L_8C06426A; } }
L_8C06425E:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x2du);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06426A; }
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064284; }
L_8C06426A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064284; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064284; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] -= ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[11]);
    ctx->insn_count += 7u; goto L_8C064294;
L_8C064284:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064292; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[1] -= ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C064294;
L_8C064292:
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[11]);
    ctx->insn_count += 1u;
L_8C064294:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[9]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06429E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C064438;
L_8C06429E:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[1]);
    ctx->insn_count += 3u; goto L_8C064438;
L_8C0642A4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0642BC; }
    ctx->r[3] = ctx->fpscr;
    ctx->r[2] = 0xFFE7FFFFu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] &= ctx->r[2];
    sh4_set_fpscr(ctx, ctx->r[3]);
    ctx->r[5] += 0x2u;
    ctx->pr = 0x8C0642BCu;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 8u; ctx->pc = 0x8C06444Eu; return;
L_8C0642BC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0642C8; }
    ctx->r[6] = ctx->r[8];
    ctx->insn_count += 2u; goto L_8C0642D2;
L_8C0642C8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[10] += 0x1u;
    ctx->r[6] = ctx->r[11];
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 5u;
L_8C0642D2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = ctx->r[6];
    ctx->r[3] = ctx->r[10];
    ctx->r[3] -= ctx->r[6];
    ctx->r[2] += ctx->r[3];
    ctx->r[5] = ctx->r[0];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[2] = 0x0000002Eu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[4] = ctx->r[8];
    ctx->r[5] += 0x1u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[1]);
    ctx->r[13] += 0x1u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[2]);
    ctx->r[4] += 0x1u;
    ctx->r[13] += 0x1u;
    ctx->insn_count += 17u; goto L_8C064306;
L_8C0642F4:
    ctx->r[0] = ctx->r[5];
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[4] += 0x1u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[2]);
    ctx->r[5] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[13] += 0x1u;
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    ctx->insn_count += 9u;
L_8C064306:
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[10]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064310; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0642F4u; return; } goto L_8C0642F4; }
L_8C064310:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[3] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[5]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064324; }
    ctx->r[1] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064330; }
    ctx->r[2] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064330; }
L_8C064324:
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[4] += ctx->r[3];
    ctx->insn_count += 6u; goto L_8C064352;
L_8C064330:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064352; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C064348;
L_8C064344:
    ctx->r[4] += 0xffffffffu;
    ctx->r[13] += 0xffffffffu;
    ctx->insn_count += 2u;
L_8C064348:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C064344u; return; } goto L_8C064344; }
L_8C064352:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[2] = 0x00000004u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[5]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064380; }
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x2eu);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064380; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064370; }
    ctx->r[3] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064380; }
L_8C064370:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[2] = ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[9]);
    ctx->r[13] += 0xffffffffu;
    ctx->r[2] -= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[11]);
    ctx->r[4] = ctx->r[2];
    ctx->r[4] += 0xffffffffu;
    ctx->insn_count += 8u;
L_8C064380:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0x65u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06438A; }
    ctx->r[3] = 0x00000065u;
    ctx->insn_count += 2u; goto L_8C06438C;
L_8C06438A:
    ctx->r[3] = 0x00000045u;
    ctx->insn_count += 1u;
L_8C06438C:
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->r[13] += 0x1u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= 0);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { goto L_8C0643A0; } }
L_8C064398:
    ctx->r[3] = 0x0000002Bu;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->r[13] += 0x1u;
    ctx->insn_count += 4u; goto L_8C0643AC;
L_8C0643A0:
    ctx->r[3] = 0x0000002Du;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->r[13] += 0x1u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0u - ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 6u;
L_8C0643AC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000064u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { goto L_8C0643BC; } }
L_8C0643B6:
    ctx->r[13] += 0x2u;
    ctx->r[4] += 0x3u;
    ctx->insn_count += 3u; goto L_8C0643C8;
L_8C0643BC:
    ctx->r[2] = 0x00000030u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[2]);
    ctx->r[1] = ctx->r[2];
    ctx->r[13] += 0x1u;
    ctx->r[4] += 0x2u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[1]);
    ctx->insn_count += 6u;
L_8C0643C8:
    ctx->r[6] = ctx->r[13];
    ctx->r[6] += 0x1u;
    ctx->r[5] = 0x0000000Au;
    ctx->insn_count += 4u; goto L_8C0643E8;
L_8C0643D0:
    ctx->r[3] = 0x8C06175Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0643D8u; ctx->r[0] = ctx->r[5]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0643D8:
    ctx->r[0] += 0x30u;
    ctx->r[3] = 0x8C0615B0u;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[0]);
    ctx->r[13] += 0xffffffffu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0643E6u; ctx->r[0] = ctx->r[5]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0643E6:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->insn_count += 1u;
L_8C0643E8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0643D0u; return; } goto L_8C0643D0; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[9]);
    ctx->r[13] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x2bu);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[0]; if (_c) { goto L_8C064404; } }
L_8C0643F8:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x2du);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064404; }
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06441E; }
L_8C064404:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06441E; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    sh4_set_t(ctx, ctx->r[0] == 0x30u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06441E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] -= ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[11]);
    ctx->insn_count += 7u; goto L_8C06442E;
L_8C06441E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06442C; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[1] -= ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C06442E;
L_8C06442C:
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[11]);
    ctx->insn_count += 1u;
L_8C06442E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[9]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064438; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C064438:
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[11]);
    ctx->insn_count += 1u;
L_8C06443A:
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06444Eu;
}

void fn_8C06444E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06444Eu: goto L_8C06444E;
        case 0x8C064476u: goto L_8C064476;
        default: sh4_interp_step(ctx); return;
    }
L_8C06444E:
    ctx->r[15] += 0xfffffffcu;
    ctx->r[6] = ctx->r[5];
    ctx->r[6] += ctx->r[4];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6]);
    ctx->r[2] = 0x00000034u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0644AA; }
    ctx->r[5] += 0xffffffffu;
    ctx->r[5] += ctx->r[4];
    ctx->r[1] = 0x00000030u;
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[1]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] += 0x1u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[6] > ctx->r[4]);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = 0x00000039u; if (_c) { goto L_8C064494; } }
L_8C064476:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[7]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06448C; }
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0xffffffffu;
    ctx->r[2] += 0xfffffff6u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[2]);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[2] += 0x1u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->insn_count += 8u;
L_8C06448C:
    ctx->r[6] += 0xffffffffu;
    sh4_set_t(ctx, ctx->r[6] > ctx->r[4]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] += 0xffffffffu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C064476u; return; } goto L_8C064476; } }
L_8C064494:
    ctx->r[5] = ctx->r[4];
    ctx->r[5] += 0x1u;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[7]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0644AA; }
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[2] += 0xfffffff6u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[2]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[3] += 0x1u;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[3]);
    ctx->insn_count += 6u;
L_8C0644AA:
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x4u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0644AEu;
}

void fn_8C0644B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0644B8u: goto L_8C0644B8;
        case 0x8C0644C2u: goto L_8C0644C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C0644B8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C062AECu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0644C2u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0644C2:
    ctx->r[3] = ctx->r[15];
    ctx->r[4] = 0x7F800000u;
    sh4_op_fmov_store(ctx, ctx->r[15], 0);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] &= ctx->r[4];
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0644E8; }
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = 0x007FFFFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0644E2; }
    ctx->r[2] = 0x8C15C488u;
    ctx->r[0] = 0x0000044Du;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C0644E8;
L_8C0644E2:
    ctx->r[1] = 0x8C15C488u;
    ctx->r[2] = 0x0000044Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C0644E8:
    sh4_op_fmov_load(ctx, ctx->r[15], 0);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0644F2u;
}

void fn_8C064508(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C064508u: goto L_8C064508;
        case 0x8C064514u: goto L_8C064514;
        case 0x8C064522u: goto L_8C064522;
        default: sh4_interp_step(ctx); return;
    }
L_8C064508:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[15];
    ctx->r[13] = 0xFFFFFFFFu;
    ctx->insn_count += 6u; goto L_8C064522;
L_8C064514:
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[5] = ctx->r[13];
    ctx->r[1] = 0x8C15C48Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064522u; ctx->r[4] = sh4_r32(ctx, ctx->r[3] + 8u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C064522:
    ctx->r[0] = 0x8C15C48Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C064514u; return; } goto L_8C064514; }
    ctx->r[15] = ctx->r[14];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064534u;
}

void fn_8C064538(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C064538u: goto L_8C064538;
        case 0x8C06454Cu: goto L_8C06454C;
        case 0x8C064552u: goto L_8C064552;
        default: sh4_interp_step(ctx); return;
    }
L_8C064538:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = 0x8C10AF34u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C10AF34u;
    sh4_set_t(ctx, ctx->r[13] == ctx->r[0]);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[15]; if (_c) { goto L_8C064558; } }
L_8C064548:
    sh4_set_t(ctx, ctx->r[13] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064558; }
L_8C06454C:
    { uint32_t _a = ctx->r[13]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[13] = _a + 4u; ctx->r[0] = _v; }
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064552u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064552:
    ctx->r[0] = 0x8C10AF34u;
    sh4_set_t(ctx, ctx->r[13] == ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06454Cu; return; } goto L_8C06454C; }
L_8C064558:
    ctx->r[15] = ctx->r[14];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064562u;
}

void fn_8C06456C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06456C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = ctx->r[5];
    ctx->insn_count += 6u; ctx->pc = 0x8C064578u; return;
    ctx->pc = 0x8C064578u;
}

void fn_8C064578(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C064578u: goto L_8C064578;
        case 0x8C06459Eu: goto L_8C06459E;
        case 0x8C0645AAu: goto L_8C0645AA;
        case 0x8C0645C2u: goto L_8C0645C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C064578:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[15];
    ctx->r[10] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0645C2; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[10] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[10] + 8u);
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0645B6; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[10] + 12u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0645B6; }
    ctx->r[13] = sh4_r32(ctx, ctx->r[10] + 4u);
    ctx->r[12] = 0xFFFFFFFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[10]);
    ctx->macl = ctx->r[13] * ctx->r[1];
    ctx->r[13] = ctx->macl;
    ctx->r[13] += ctx->r[0];
    ctx->insn_count += 7u; goto L_8C0645B0;
L_8C06459E:
    ctx->r[1] = sh4_r32(ctx, ctx->r[10] + 4u);
    ctx->r[5] = ctx->r[12];
    ctx->r[0] = sh4_r32(ctx, ctx->r[10] + 12u);
    ctx->r[13] -= ctx->r[1];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0645AAu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0645AA:
    ctx->r[0] = sh4_r32(ctx, ctx->r[10] + 16u);
    ctx->r[0] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[10] + 16u, ctx->r[0]);
    ctx->insn_count += 3u;
L_8C0645B0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[10] + 16u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06459Eu; return; } goto L_8C06459E; }
L_8C0645B6:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[11] & 0xFFFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0645C2; }
    ctx->r[0] = 0x8C061530u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0645C2u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0645C2:
    ctx->r[15] = ctx->r[14];
    ctx->r[0] = ctx->r[10];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0645D4u;
}

void recomp_strcpy_sh4_8C0645D8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0645D8:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[2] = _v; }
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[2]);
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0645D8u; return; } goto L_8C0645D8; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0645E6u;
}

void recomp___sdivsi3_8C0645E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0645E8:
    ctx->r[1] = ctx->r[5];
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064682; }
    ctx->r[3] ^= ctx->r[3];
    sh4_op_div0s(ctx, 3, 0);
    sh4_op_subc(ctx, 2, 2);
    sh4_op_subc(ctx, 3, 0);
    sh4_op_div0s(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_addc(ctx, 3, 0);
    { uint32_t _tgt = ctx->pr; ctx->sr &= ~SH4_SR_T; ctx->insn_count += 73u; ctx->pc = _tgt; return; }
L_8C064682:
    { uint32_t _tgt = ctx->pr; ctx->sr |= SH4_SR_T; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064686u;
}

void fn_8C064688(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C064688:
    ctx->r[1] = ctx->r[5];
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { ctx->pc = 0x8C06471Au; return; }
    ctx->pc = 0x8C064690u; return;
    ctx->pc = 0x8C064690u;
}

void recomp___udivsi3_8C064690(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C064690u: goto L_8C064690;
        case 0x8C06471Au: goto L_8C06471A;
        default: sh4_interp_step(ctx); return;
    }
L_8C064690:
    ctx->r[2] ^= ctx->r[2];
    ctx->sr &= ~(SH4_SR_M | SH4_SR_Q | SH4_SR_T);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    sh4_op_div1(ctx, 1, 2);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] = (ctx->r[0] << 1) | _ot; }
    { uint32_t _tgt = ctx->pr; ctx->sr &= ~SH4_SR_T; ctx->insn_count += 69u; ctx->pc = _tgt; return; }
L_8C06471A:
    { uint32_t _tgt = ctx->pr; ctx->sr |= SH4_SR_T; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06471Eu;
}

void fn_8C064720(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C064720:
    ctx->r[2] = ctx->r[5];
    ctx->r[1] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0647CE; }
    ctx->r[3] ^= ctx->r[3];
    sh4_op_div0s(ctx, 3, 1);
    ctx->r[4] = ctx->sr & SH4_SR_T;
    sh4_op_subc(ctx, 0, 0);
    sh4_op_subc(ctx, 3, 1);
    sh4_op_div0s(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    sh4_op_div0s(ctx, 3, 0);
    ctx->r[3] = ctx->sr & SH4_SR_T;
    ctx->r[3] ^= ctx->r[4];
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] = (ctx->r[3] >> 1) | (_ot << 31); }
    ctx->insn_count += 75u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0647C6; }
    sh4_op_div0s(ctx, 2, 0);
    sh4_set_t(ctx, ctx->r[0] & 1u); ctx->r[0] = (uint32_t)((int32_t)ctx->r[0] >> 1);
    sh4_op_div1(ctx, 2, 0);
    ctx->insn_count += 3u;
L_8C0647C6:
    ctx->r[0] += ctx->r[4];
    ctx->sr &= ~SH4_SR_T;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0647CE:
    ctx->sr |= SH4_SR_T;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0647D4u;
}

void fn_8C0647D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0647D4:
    ctx->r[2] = ctx->r[5];
    ctx->r[1] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064868; }
    ctx->r[0] ^= ctx->r[0];
    ctx->sr &= ~(SH4_SR_M | SH4_SR_Q | SH4_SR_T);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    { uint32_t _ot = (ctx->sr & SH4_SR_T) ? 1u : 0u; sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] = (ctx->r[1] << 1) | _ot; }
    sh4_op_div1(ctx, 2, 0);
    ctx->insn_count += 67u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064864; }
    ctx->r[0] += ctx->r[2];
    ctx->insn_count += 1u;
L_8C064864:
    { uint32_t _tgt = ctx->pr; ctx->sr &= ~SH4_SR_T; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C064868:
    { uint32_t _tgt = ctx->pr; ctx->sr |= SH4_SR_T; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06486Cu;
}

void fn_8C06486C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06486Cu: goto L_8C06486C;
        case 0x8C064880u: goto L_8C064880;
        default: sh4_interp_step(ctx); return;
    }
L_8C06486C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = ctx->r[5];
    ctx->r[0] = 0x8C15C494u;
    sh4_w32(ctx, ctx->r[0], ctx->r[4]);
    ctx->r[0] = 0x00000008u;
    ctx->r[0] <<= 8;
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = 0x8C0645E8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064880u; ctx->r[4] = ctx->r[1]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C064880:
    ctx->r[0] <<= 8;
    ctx->r[0] <<= 2;
    ctx->r[1] = 0x8C15C490u;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064890u;
}

void fn_8C06489C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06489C:
    ctx->r[0] = 0x8C15C490u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C15C494u;
    sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4], ctx->r[0]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0648AAu;
}

void fn_8C0648B4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0648B4u: goto L_8C0648B4;
        case 0x8C0648CAu: goto L_8C0648CA;
        case 0x8C0648D4u: goto L_8C0648D4;
        case 0x8C0648E4u: goto L_8C0648E4;
        default: sh4_interp_step(ctx); return;
    }
L_8C0648B4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[13] = ctx->r[4];
    ctx->r[0] = 0x8C06489Cu;
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0648CAu; ctx->r[4] += 0x4u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C0648CA:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = ctx->r[13];
    ctx->r[0] = 0x8C065DBCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0648D4u; ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0648D4:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0648DC; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C0648E4;
L_8C0648DC:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x8C012E82u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0648E4u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0648E4:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0648EEu;
}

void fn_8C0648FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0648FCu: goto L_8C0648FC;
        case 0x8C064958u: goto L_8C064958;
        case 0x8C064974u: goto L_8C064974;
        case 0x8C064984u: goto L_8C064984;
        case 0x8C0649A6u: goto L_8C0649A6;
        case 0x8C0649B0u: goto L_8C0649B0;
        case 0x8C0649CAu: goto L_8C0649CA;
        case 0x8C0649D6u: goto L_8C0649D6;
        case 0x8C0649E2u: goto L_8C0649E2;
        case 0x8C0649FAu: goto L_8C0649FA;
        case 0x8C064A04u: goto L_8C064A04;
        case 0x8C064A0Au: goto L_8C064A0A;
        case 0x8C064A14u: goto L_8C064A14;
        case 0x8C064A2Eu: goto L_8C064A2E;
        case 0x8C064A3Au: goto L_8C064A3A;
        case 0x8C064A5Eu: goto L_8C064A5E;
        case 0x8C064A6Cu: goto L_8C064A6C;
        case 0x8C064A82u: goto L_8C064A82;
        case 0x8C064A8Eu: goto L_8C064A8E;
        case 0x8C064A9Au: goto L_8C064A9A;
        case 0x8C064ACAu: goto L_8C064ACA;
        case 0x8C064AF2u: goto L_8C064AF2;
        case 0x8C064AFCu: goto L_8C064AFC;
        case 0x8C064B2Cu: goto L_8C064B2C;
        case 0x8C064B36u: goto L_8C064B36;
        case 0x8C064B44u: goto L_8C064B44;
        case 0x8C064B52u: goto L_8C064B52;
        case 0x8C064B58u: goto L_8C064B58;
        case 0x8C064B68u: goto L_8C064B68;
        case 0x8C064BC8u: goto L_8C064BC8;
        case 0x8C064BDEu: goto L_8C064BDE;
        case 0x8C064BEEu: goto L_8C064BEE;
        case 0x8C064C10u: goto L_8C064C10;
        case 0x8C064C2Au: goto L_8C064C2A;
        case 0x8C064C68u: goto L_8C064C68;
        case 0x8C064C7Au: goto L_8C064C7A;
        case 0x8C064C84u: goto L_8C064C84;
        case 0x8C064CAEu: goto L_8C064CAE;
        case 0x8C064CB4u: goto L_8C064CB4;
        default: sh4_interp_step(ctx); return;
    }
L_8C0648FC:
    ctx->r[1] = ctx->r[5];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[5];
    ctx->r[1] <<= 2;
    ctx->r[0] += 0x4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x0000005Cu;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064938; }
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064944; }
    ctx->r[0] = 0x00000008u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064940; }
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06493C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C064948;
L_8C064938:
    ctx->r[1] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06494A;
L_8C06493C:
    ctx->r[1] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C06494A;
L_8C064940:
    ctx->r[1] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C06494A;
L_8C064944:
    ctx->r[1] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C06494A;
L_8C064948:
    ctx->r[1] = 0x00000002u;
    ctx->insn_count += 1u;
L_8C06494A:
    ctx->r[0] = 0x8C0CF7CCu;
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C064958:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[10] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x8C01420Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064974u; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C064974:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[7] = ctx->r[15];
    ctx->r[6] = ctx->r[15];
    ctx->r[0] = 0x8C012134u;
    ctx->r[5] = ctx->r[10];
    ctx->r[7] += 0x18u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064984u; ctx->r[6] += 0x1cu; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C064984:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06498C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C064B6A;
L_8C06498C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[8] = ctx->r[10];
    sh4_set_t(ctx, (ctx->r[8] >> 31) & 1u); ctx->r[8] <<= 1;
    ctx->r[8] += ctx->r[10];
    ctx->r[8] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[8];
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[6] = 0x8C0CF7DCu;
    ctx->r[0] = 0x8C0132A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0649A6u; ctx->r[4] += 0x28u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0649A6:
    ctx->r[0] = 0x8C0417E8u;
    ctx->r[4] = ctx->r[15];
    ctx->r[4] += 0x28u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0649B0u; ctx->r[5] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0649B0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[0]; if (_c) { goto L_8C0649C0; } }
L_8C0649B6:
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[0] = 0x00000002u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 5u; goto L_8C064B6A;
L_8C0649C0:
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C040F42u;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0649CAu; ctx->r[5] += 0x24u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0649CA:
    ctx->r[0] = 0x8C06489Cu;
    ctx->r[5] = ctx->r[15];
    ctx->r[4] = ctx->r[15];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0649D6u; ctx->r[4] += 0x8u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0649D6:
    ctx->r[0] = 0x00000008u;
    ctx->r[0] <<= 8;
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = 0x8C0645E8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0649E2u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0649E2:
    ctx->r[9] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[9]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[0]; if (_c) { goto L_8C0649EE; } }
L_8C0649EA:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0649F0;
L_8C0649EE:
    ctx->r[9] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C0649F0:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = ctx->r[9];
    ctx->r[0] = 0x8C04101Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0649FAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0649FA:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064A20; }
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064A04u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064A04:
    ctx->r[0] = 0x8C0414A0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064A0Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064A0A:
    ctx->r[1] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[0]);
    ctx->r[0] = 0x8C0415FCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064A14u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C064A14:
    ctx->r[1] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[0]);
    ctx->r[0] = 0x00000005u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 6u; goto L_8C064B6A;
L_8C064A20:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = ctx->r[15];
    ctx->r[4] = ctx->r[15];
    ctx->r[0] = 0x8C01376Cu;
    ctx->r[5] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064A2Eu; ctx->r[4] += 0x10u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C064A2E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[0]; if (_c) { goto L_8C064A3E; } }
L_8C064A34:
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064A3Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064A3A:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C064B6A;
L_8C064A3E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064A46; }
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[0]);
    ctx->insn_count += 1u;
L_8C064A46:
    ctx->r[0] = ctx->r[15];
    ctx->r[0] += 0xcu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[15];
    ctx->r[0] += 0x14u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[5] = ctx->r[10];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[0] = 0x8C01406Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064A5Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C064A5E:
    ctx->r[10] = ctx->r[0];
    ctx->r[15] += 0x8u;
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064A70; }
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064A6Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064A6C:
    ctx->r[0] = ctx->r[10];
    ctx->insn_count += 2u; goto L_8C064B6A;
L_8C064A70:
    ctx->r[11] = ctx->r[9];
    ctx->r[11] <<= 8;
    ctx->r[11] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[0] -= ctx->r[1];
    ctx->r[11] -= ctx->r[0];
    ctx->r[10] = 0x00000000u;
    ctx->insn_count += 9u;
L_8C064A82:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[7] = ctx->r[11];
    ctx->r[0] = 0x8C013FB4u;
    ctx->r[6] = ctx->r[10];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064A8Eu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C064A8E:
    ctx->r[1] = 0xFFFFFFFFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064AD4; }
    ctx->r[0] = 0x8C014050u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064A9Au; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064A9A:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xDFu;
    ctx->r[3] += 0x4u;
    ctx->r[3] += ctx->r[8];
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0xFFu;
    ctx->r[4] = ctx->r[14];
    ctx->r[1] &= ctx->r[0];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[0] = ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000000u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] = 0x8C040EF0u;
    ctx->r[5] += 0x8u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C064ACAu; sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[3]); ctx->insn_count += 24u; ctx->pc = _tgt; return; }
L_8C064ACA:
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[0] = 0x00000008u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 5u; goto L_8C064B6A;
L_8C064AD4:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[0] -= ctx->r[9];
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[0]);
    ctx->r[9] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[9]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[10] += ctx->r[11]; if (_c) { goto L_8C064AE6; } }
L_8C064AE2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C064AE8;
L_8C064AE6:
    ctx->r[9] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C064AE8:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = ctx->r[9];
    ctx->r[0] = 0x8C04101Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064AF2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C064AF2:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064B48; }
    ctx->r[0] = 0x8C014050u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064AFCu; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064AFC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xDFu;
    ctx->r[3] += 0x4u;
    ctx->r[3] += ctx->r[8];
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0xFFu;
    ctx->r[1] &= ctx->r[0];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[0] = ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] = 0x00000000u;
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0x8C0414A0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064B2Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 24u; ctx->pc = _tgt; return; }
L_8C064B2C:
    ctx->r[1] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[0]);
    ctx->r[0] = 0x8C0415FCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064B36u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C064B36:
    ctx->r[1] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[0]);
    ctx->r[0] = 0x00000005u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064B44u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C064B44:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C064B6A;
L_8C064B48:
    ctx->r[11] = ctx->r[9];
    ctx->r[11] <<= 8;
    ctx->r[11] <<= 2;
    ctx->r[12] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->insn_count += 5u;
L_8C064B52:
    ctx->r[0] = 0x8C013958u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064B58u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064B58:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C064B52u; return; } goto L_8C064B52; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C064A82u; return; } goto L_8C064A82; }
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064B68u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064B68:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C064B6A:
    ctx->r[15] += 0x48u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C064BC8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = 0x8C01420Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064BDEu; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C064BDE:
    ctx->r[0] = 0x8C012134u;
    ctx->r[7] = ctx->r[15];
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = ctx->r[12];
    ctx->r[4] = ctx->r[11];
    ctx->r[7] += 0xcu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064BEEu; ctx->r[6] += 0x10u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C064BEE:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064BF6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C064CBA;
L_8C064BF6:
    ctx->r[13] = ctx->r[12];
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    ctx->r[13] += ctx->r[12];
    ctx->r[13] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = ctx->r[13];
    ctx->r[5] = ctx->r[15];
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[4] = ctx->r[15];
    ctx->r[5] += 0x14u;
    ctx->r[0] = 0x8C01376Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064C10u; ctx->r[4] += 0x4u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C064C10:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[0]; if (_c) { goto L_8C064C4A; } }
L_8C064C16:
    ctx->r[1] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = ctx->r[13];
    ctx->r[5] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[4] = ctx->r[15];
    ctx->r[5] += 0x14u;
    ctx->r[0] = 0x8C01376Cu;
    ctx->r[4] += 0x4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064C2Au; ctx->r[6] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C064C2A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[0]; if (_c) { goto L_8C064C4A; } }
L_8C064C30:
    ctx->r[1] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = ctx->r[13];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 16u);
    sh4_w16(ctx, ctx->r[15] + 8u, (uint16_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 20u);
    sh4_w16(ctx, ctx->r[15] + 10u, (uint16_t)ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[0] = ctx->r[13];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[0]);
    ctx->insn_count += 13u;
L_8C064C4A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064C52; }
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[0]);
    ctx->insn_count += 1u;
L_8C064C52:
    ctx->r[0] = ctx->r[15];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[15];
    ctx->r[0] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] = 0x8C01406Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064C68u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C064C68:
    ctx->r[15] += 0x8u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064C72; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C064CBA;
L_8C064C72:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x8C013FFAu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064C7Au; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C064C7A:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064CAE; }
    ctx->r[0] = 0x8C014050u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064C84u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064C84:
    ctx->r[4] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[4] += 0x4u;
    ctx->r[0] |= 0xDFu;
    ctx->r[4] += ctx->r[13];
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] |= 0xFFu;
    ctx->r[1] = 0x00000000u;
    ctx->r[3] &= ctx->r[0];
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = ctx->r[13];
    ctx->r[3] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 21u; goto L_8C064CBA;
L_8C064CAE:
    ctx->r[0] = 0x8C013958u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064CB4u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064CB4:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C064CAEu; return; } goto L_8C064CAE; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C064CBA:
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064CC8u;
}

void fn_8C064CE4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C064CE4u: goto L_8C064CE4;
        case 0x8C064CF8u: goto L_8C064CF8;
        case 0x8C064D08u: goto L_8C064D08;
        case 0x8C064D4Eu: goto L_8C064D4E;
        default: sh4_interp_step(ctx); return;
    }
L_8C064CE4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[12] = ctx->r[4];
    ctx->r[0] = 0x8C01420Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064CF8u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C064CF8:
    ctx->r[0] = 0x8C012134u;
    ctx->r[7] = ctx->r[15];
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = ctx->r[13];
    ctx->r[4] = ctx->r[12];
    ctx->r[7] += 0xcu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064D08u; ctx->r[6] += 0x10u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C064D08:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064D10; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C064D80;
L_8C064D10:
    ctx->r[14] = ctx->r[13];
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[14] += ctx->r[13];
    ctx->r[14] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[0] = ctx->r[14];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 16u);
    sh4_w16(ctx, ctx->r[15] + 8u, (uint16_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 20u);
    sh4_w16(ctx, ctx->r[15] + 10u, (uint16_t)ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[0] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[1] += 0x8u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 20u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064D3A; }
    ctx->r[6] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C064D3A:
    ctx->r[0] = ctx->r[15];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[15];
    ctx->r[0] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = ctx->r[13];
    ctx->r[0] = 0x8C01406Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064D4Eu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C064D4E:
    ctx->r[15] += 0x8u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064D58; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C064D80;
L_8C064D58:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[4] += 0x4u;
    ctx->r[0] |= 0xDFu;
    ctx->r[4] += ctx->r[14];
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] |= 0xFFu;
    ctx->r[1] = 0x00000000u;
    ctx->r[3] &= ctx->r[0];
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 20u;
L_8C064D80:
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064D8Cu;
}

void fn_8C064D98(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C064D98u: goto L_8C064D98;
        case 0x8C064DACu: goto L_8C064DAC;
        case 0x8C064DBCu: goto L_8C064DBC;
        case 0x8C064DEAu: goto L_8C064DEA;
        case 0x8C064E04u: goto L_8C064E04;
        case 0x8C064E34u: goto L_8C064E34;
        default: sh4_interp_step(ctx); return;
    }
L_8C064D98:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[12] = ctx->r[4];
    ctx->r[0] = 0x8C01420Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064DACu; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C064DAC:
    ctx->r[0] = 0x8C012134u;
    ctx->r[7] = ctx->r[15];
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = ctx->r[13];
    ctx->r[4] = ctx->r[12];
    ctx->r[7] += 0xcu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064DBCu; ctx->r[6] += 0x10u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C064DBC:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064DC4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C064E36;
L_8C064DC4:
    ctx->r[4] = ctx->r[13];
    ctx->r[0] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[13];
    ctx->r[4] <<= 2;
    ctx->r[0] += 0x8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0xFFFFFFFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[3]);
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]); if (_c) { goto L_8C064DDC; } }
L_8C064DDA:
    ctx->r[14] = ctx->r[1];
    ctx->insn_count += 1u;
L_8C064DDC:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[7] = ctx->r[15];
    ctx->r[0] = 0x8C013DDAu;
    ctx->r[4] = ctx->r[14];
    ctx->r[7] += 0x8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064DEAu; ctx->r[6] = 0x00000000u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C064DEA:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064DF6; }
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064DFA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C064E34;
L_8C064DF6:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C064E36;
L_8C064DFA:
    ctx->r[0] = 0x8C013408u;
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064E04u; ctx->r[4] += 0x4u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C064E04:
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064E10; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C064E36;
L_8C064E10:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = ctx->r[14];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[1]); if (_c) { goto L_8C064E22; } }
L_8C064E1C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 12u);
    sh4_w32(ctx, ctx->r[0], ctx->r[14]);
    ctx->insn_count += 3u;
L_8C064E22:
    ctx->r[1] = 0x8C10B384u;
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0x8C013F86u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064E34u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C064E34:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C064E36:
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064E42u;
}

void fn_8C064E5C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C064E5Cu: goto L_8C064E5C;
        case 0x8C064E78u: goto L_8C064E78;
        case 0x8C064E80u: goto L_8C064E80;
        default: sh4_interp_step(ctx); return;
    }
L_8C064E5C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = ctx->r[4];
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064E74; }
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[0] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 5u; goto L_8C064E96;
L_8C064E74:
    ctx->r[14] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C064E8E;
L_8C064E78:
    ctx->r[0] = 0x8C0648FCu;
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064E80u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C064E80:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064E8C; }
    ctx->r[0] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[0], ctx->r[14]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 4u; goto L_8C064E96;
L_8C064E8C:
    ctx->r[14] += 0x1u;
    ctx->insn_count += 1u;
L_8C064E8E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 4u);
    sh4_set_t(ctx, ctx->r[0] > ctx->r[14]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C064E78u; return; } goto L_8C064E78; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C064E96:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064E9Eu;
}

void fn_8C064EA8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C064EA8:
    ctx->r[1] = 0x8C15C498u;
    ctx->r[0] = 0x8C15C49Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[4]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[0], ctx->r[4]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064EB2u;
}

void fn_8C064EBC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C064EBC:
    ctx->r[3] = 0x8C15C49Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = ctx->r[0];
    ctx->r[1] += ctx->r[4];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3], ctx->r[1]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064EC8u;
}

void fn_8C064ECC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C064ECC:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064EE4; }
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064EDA; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C064EDA:
    ctx->r[1] = 0x8C15C49Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] += ctx->r[4];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[1], ctx->r[0]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C064EE4:
    ctx->r[0] = 0x8C15C498u;
    ctx->r[1] = 0x8C15C49Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] += ctx->r[4];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[1], ctx->r[0]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064EF0u;
}

void fn_8C064EF8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C064EF8:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[0] = _v; }
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[4] += 0x1u;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064F04u;
}

void fn_8C064F04(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C064F04:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[0] = _v; }
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]);
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[0] = _v; }
    ctx->r[4] += 0x1u;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]);
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[0] = _v; }
    ctx->r[4] += 0x1u;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[4] += 0x1u;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C064F1Cu;
}

void fn_8C064F1C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C064F1Cu: goto L_8C064F1C;
        case 0x8C064F9Au: goto L_8C064F9A;
        case 0x8C064FA0u: goto L_8C064FA0;
        case 0x8C064FB2u: goto L_8C064FB2;
        case 0x8C064FDEu: goto L_8C064FDE;
        case 0x8C064FECu: goto L_8C064FEC;
        case 0x8C065026u: goto L_8C065026;
        case 0x8C06503Cu: goto L_8C06503C;
        default: sh4_interp_step(ctx); return;
    }
L_8C064F1C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[12] = 0x00000000u;
    ctx->r[0] = ctx->r[12];
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[2] = ctx->r[15];
    ctx->r[0] |= 0xFFu;
    ctx->r[2] += 0x20u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[11] = ctx->r[12];
    ctx->r[0] = ctx->r[12];
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[2] = ctx->r[15];
    ctx->r[0] <<= 16;
    ctx->r[2] += 0x1cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[6] + 8u);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x18u;
    ctx->r[1] = ctx->r[0] & 0xFFFFu;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] &= 0x01u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[10] = ctx->r[1];
    ctx->r[0] = ctx->r[1];
    ctx->r[2] = ctx->r[15];
    ctx->r[0] &= 0x02u;
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[0] = ctx->r[1];
    ctx->r[2] = ctx->r[15];
    ctx->r[0] &= 0x04u;
    ctx->r[2] += 0x10u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[0] = ctx->r[12];
    ctx->r[0] |= 0x80u;
    ctx->r[0] <<= 16;
    ctx->r[8] = ctx->r[0];
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 8;
    ctx->r[10] &= ctx->r[0];
    ctx->r[0] = ctx->r[1];
    ctx->r[0] &= 0x08u;
    ctx->r[9] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[6] + 10u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->insn_count += 63u; goto L_8C065046;
L_8C064F9A:
    ctx->r[0] = 0x8C064EBCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064FA0u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064FA0:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[14] = ctx->r[0];
    ctx->r[4] = ctx->r[15];
    ctx->r[13] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[5] = ctx->r[14];
    ctx->r[0] = 0x8C064EF8u;
    ctx->r[4] += 0x24u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064FB2u; ctx->r[13] += ctx->r[11]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C064FB2:
    ctx->r[0] = 0x00000018u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1cu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000024u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->r[2] = ctx->r[15];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] &= ctx->r[1];
    ctx->r[2] += 0x20u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[14] += 0x2u;
    ctx->r[0] &= ctx->r[1];
    ctx->r[3] |= ctx->r[0];
    ctx->insn_count += 19u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[3]); if (_c) { goto L_8C064FEE; } }
L_8C064FD8:
    ctx->r[0] = 0x8C061274u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064FDEu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C064FDE:
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C064FEC; }
    ctx->r[6] = ctx->r[0];
    ctx->r[4] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[0] = 0x8C04E9B8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C064FECu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C064FEC:
    ctx->r[14] += 0x1cu;
    ctx->insn_count += 1u;
L_8C064FEE:
    ctx->r[0] = 0x00000014u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C064FF8; }
    ctx->r[14] += 0x2u;
    ctx->insn_count += 1u;
L_8C064FF8:
    ctx->r[0] = 0x00000010u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065002; }
    ctx->r[14] += 0x2u;
    ctx->insn_count += 1u;
L_8C065002:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= ctx->r[8];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065042; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] &= ctx->r[1];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065042; }
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06502E; }
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065042; }
    ctx->r[0] = 0x8C064F04u;
    ctx->r[4] = ctx->r[13];
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065026u; ctx->r[4] += 0x8u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065026:
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C065042;
L_8C06502E:
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065042; }
    ctx->r[0] = 0x8C064F04u;
    ctx->r[4] = ctx->r[13];
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06503Cu; ctx->r[4] += 0x8u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06503C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->r[0] |= ctx->r[8];
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[0]);
    ctx->insn_count += 3u;
L_8C065042:
    ctx->r[11] += 0xcu;
    ctx->r[12] += 0x1u;
    ctx->insn_count += 2u;
L_8C065046:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[12]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C064F9Au; return; } goto L_8C064F9A; }
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C065060u;
}

void fn_8C065074(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C065074:
    ctx->r[3] = ctx->r[4] & 0xFFFFu;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[1] = 0x00000002u; if (_c) { goto L_8C065082; } }
L_8C065080:
    ctx->r[1] += 0x1cu;
    ctx->insn_count += 1u;
L_8C065082:
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06508C; }
    ctx->r[1] += 0x2u;
    ctx->insn_count += 1u;
L_8C06508C:
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x04u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065096; }
    ctx->r[1] += 0x2u;
    ctx->insn_count += 1u;
L_8C065096:
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x08u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0650A0; }
    ctx->r[1] += 0x4u;
    ctx->insn_count += 1u;
L_8C0650A0:
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 8;
    ctx->r[3] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0650AC; }
    ctx->r[1] += 0x2u;
    ctx->insn_count += 1u;
L_8C0650AC:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[1]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0650B0u;
}

void fn_8C0650B0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0650B0u: goto L_8C0650B0;
        case 0x8C0650E2u: goto L_8C0650E2;
        case 0x8C0650E8u: goto L_8C0650E8;
        case 0x8C065198u: goto L_8C065198;
        case 0x8C0651A0u: goto L_8C0651A0;
        case 0x8C0651AAu: goto L_8C0651AA;
        case 0x8C0651B4u: goto L_8C0651B4;
        case 0x8C0651D0u: goto L_8C0651D0;
        case 0x8C0651E4u: goto L_8C0651E4;
        case 0x8C0651ECu: goto L_8C0651EC;
        case 0x8C065202u: goto L_8C065202;
        case 0x8C06520Eu: goto L_8C06520E;
        case 0x8C065218u: goto L_8C065218;
        case 0x8C065220u: goto L_8C065220;
        default: sh4_interp_step(ctx); return;
    }
L_8C0650B0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] |= 0xFFu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[0] <<= 8;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFCu;
    ctx->r[10] = ctx->r[0];
    ctx->r[0] = 0x00000054u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x52u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x56u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x50u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = 0xFFFFFFF8u;
    ctx->r[9] = ctx->r[0];
    ctx->insn_count += 25u;
L_8C0650E2:
    ctx->r[0] = 0x8C064EBCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0650E8u; ctx->r[4] = 0x00000004u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0650E8:
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[13] = ctx->r[0];
    ctx->r[0] = 0x0000004Du;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Fu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x43u;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06514C; }
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065106; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065192;
L_8C065106:
    ctx->r[0] = 0x00000049u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x56u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x50u;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065136; }
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065120; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065192;
L_8C065120:
    ctx->r[0] = 0x00000043u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x47u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x49u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065192; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065212;
L_8C065136:
    ctx->r[0] = 0x0000004Cu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x50u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x56u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x50u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0651A4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065212;
L_8C06514C:
    ctx->r[0] = 0x00000054u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x52u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x56u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x50u;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06517C; }
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065166; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065206;
L_8C065166:
    ctx->r[0] = 0x0000004Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Cu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x44u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065192; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065212;
L_8C06517C:
    ctx->r[0] = 0x00000056u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Fu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x43u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065192; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065212;
L_8C065192:
    ctx->r[0] = 0x8C064EBCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065198u; ctx->r[4] = 0x00000004u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C065198:
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C064ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0651A0u; ctx->r[5] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0651A0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C065220;
L_8C0651A4:
    ctx->r[0] = 0x8C064EBCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0651AAu; ctx->r[4] = 0x0000000Cu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0651AA:
    ctx->r[12] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12] + 4u);
    ctx->r[1] = 0x8C012C80u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0651B4u; ctx->r[4] = ctx->r[0] & 0xFFFFu; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0651B4:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12] + 6u);
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0651BE; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0651C2;
L_8C0651BE:
    ctx->r[6] = 0x00000004u;
    ctx->insn_count += 2u; goto L_8C0651C4;
L_8C0651C2:
    ctx->r[6] = 0x00000002u;
    ctx->insn_count += 1u;
L_8C0651C4:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12] + 10u);
    ctx->r[1] = 0x8C064EBCu;
    ctx->r[4] = ctx->r[0];
    ctx->macl = ctx->r[4] * ctx->r[6];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0651D0u; ctx->r[4] = ctx->macl; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0651D0:
    ctx->r[14] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12] + 10u);
    ctx->r[5] = 0x00000001u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->macl = ctx->r[0] * ctx->r[6];
    ctx->r[0] = ctx->macl;
    ctx->r[4] += ctx->r[11];
    ctx->r[1] = 0x8C064ECCu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0651E4u; ctx->r[4] -= ctx->r[0]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0651E4:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12] + 4u);
    ctx->r[1] = 0x8C012D50u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0651ECu; ctx->r[4] = ctx->r[0] & 0xFFFFu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0651EC:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12] + 10u);
    ctx->r[6] = ctx->r[14];
    ctx->r[1] = 0x8C012DC2u;
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12] + 8u);
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12] + 6u);
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C065202u; ctx->r[4] += ctx->r[0]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C065202:
    /* nop */
    ctx->insn_count += 2u; goto L_8C065220;
L_8C065206:
    ctx->r[0] = 0x8C064ECCu;
    ctx->r[4] = ctx->r[10];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06520Eu; ctx->r[5] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06520E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C065220;
L_8C065212:
    ctx->r[0] = 0x8C064EBCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065218u; ctx->r[4] = 0x00000004u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C065218:
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C064ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065220u; ctx->r[5] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C065220:
    ctx->r[0] = sh4_r32(ctx, ctx->r[13]);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[9]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06522A; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0650E2u; return; } goto L_8C0650E2;
L_8C06522A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06523Au;
}

void fn_8C065250(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C065250u: goto L_8C065250;
        case 0x8C065270u: goto L_8C065270;
        case 0x8C065284u: goto L_8C065284;
        case 0x8C06528Au: goto L_8C06528A;
        case 0x8C0652B6u: goto L_8C0652B6;
        case 0x8C0652C0u: goto L_8C0652C0;
        case 0x8C0652CAu: goto L_8C0652CA;
        case 0x8C0652D0u: goto L_8C0652D0;
        case 0x8C0652F6u: goto L_8C0652F6;
        case 0x8C0652FEu: goto L_8C0652FE;
        case 0x8C065322u: goto L_8C065322;
        case 0x8C06533Au: goto L_8C06533A;
        case 0x8C065356u: goto L_8C065356;
        case 0x8C065370u: goto L_8C065370;
        case 0x8C065390u: goto L_8C065390;
        case 0x8C06539Cu: goto L_8C06539C;
        case 0x8C0653CEu: goto L_8C0653CE;
        case 0x8C0653D4u: goto L_8C0653D4;
        default: sh4_interp_step(ctx); return;
    }
L_8C065250:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[9] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[8] = ctx->r[4];
    ctx->r[0] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = 0x8C01420Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065270u; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C065270:
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06527E; }
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[0] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 5u; goto L_8C0653E0;
L_8C06527E:
    ctx->r[0] = 0x8C064EA8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065284u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C065284:
    ctx->r[0] = 0x8C064EBCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06528Au; ctx->r[4] = 0x0000000Cu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06528A:
    ctx->r[8] = ctx->r[0];
    ctx->r[0] = 0x00000048u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x56u;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[8]);
    ctx->r[0] |= 0x50u;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0652AA; }
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 5u; goto L_8C0653E0;
L_8C0652AA:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[8] + 10u);
    ctx->r[1] = 0x8C065074u;
    sh4_w32(ctx, ctx->r[9] + 4u, ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[8] + 8u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0652B6u; ctx->r[4] = ctx->r[0]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0652B6:
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = 0x8C064F1Cu;
    ctx->r[6] = ctx->r[8];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0652C0u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0652C0:
    ctx->r[4] = sh4_r32(ctx, ctx->r[8] + 4u);
    ctx->r[5] = 0x00000000u;
    ctx->r[0] = 0x8C064ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0652CAu; ctx->r[4] += 0x8u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0652CA:
    ctx->r[0] = 0x8C0650B0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0652D0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0652D0:
    ctx->r[11] = sh4_r32(ctx, ctx->r[9] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[11] > 0);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C0652DC; } }
L_8C0652D8:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0653DE;
L_8C0652DC:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[10] = ctx->r[0];
    ctx->r[0] = 0x00000054u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x52u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x56u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x50u;
    ctx->r[8] = ctx->r[0];
    ctx->insn_count += 13u;
L_8C0652F6:
    sh4_set_t(ctx, (int32_t)ctx->r[11] > 0);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = 0x00000000u; if (_c) { goto L_8C065312; } }
L_8C0652FC:
    ctx->r[0] = ctx->r[12];
    ctx->insn_count += 1u;
L_8C0652FE:
    ctx->r[1] = sh4_r32(ctx, ctx->r[9]);
    ctx->r[1] += 0x4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] &= ctx->r[10];
    sh4_set_t(ctx, ctx->r[1] == ctx->r[13]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065312; }
    ctx->r[12] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[11] > (int32_t)ctx->r[12]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0xcu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0652FEu; return; } goto L_8C0652FE; } }
L_8C065312:
    ctx->r[0] = 0x8C012134u;
    ctx->r[7] = ctx->r[15];
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = ctx->r[12];
    ctx->r[4] = ctx->r[9];
    ctx->r[7] += 0x4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065322u; ctx->r[6] += 0x8u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C065322:
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = 0xFFFFFFFFu;
    sh4_set_t(ctx, ctx->r[6] == ctx->r[0]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065334; }
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[0] = 0x00000007u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 5u; goto L_8C0653E0;
L_8C065334:
    ctx->r[0] = 0x8C064EBCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06533Au; ctx->r[4] = 0x00000010u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06533A:
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[5]);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[8]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06534C; }
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 5u; goto L_8C0653E0;
L_8C06534C:
    ctx->r[4] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[0] = 0xFFFFFFF8u;
    ctx->r[1] = 0x8C064EBCu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C065356u; ctx->r[4] += ctx->r[0]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065356:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[0]; if (_c) { goto L_8C0653D8; } }
L_8C06535C:
    ctx->r[0] = ctx->r[15];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[5] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = 0x8C01406Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065370u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C065370:
    ctx->r[15] += 0x8u;
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06537E; }
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065388; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0653D8;
L_8C06537E:
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[0] = 0x00000006u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 5u; goto L_8C0653E0;
L_8C065388:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x8C013FFAu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065390u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C065390:
    ctx->r[1] = 0xFFFFFFFFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0653CE; }
    ctx->r[0] = 0x8C014050u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06539Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06539C:
    ctx->r[5] = ctx->r[12];
    ctx->r[4] = sh4_r32(ctx, ctx->r[9]);
    ctx->r[0] = 0x00000000u;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[0] |= 0xFFu;
    ctx->r[5] += ctx->r[12];
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xDFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[5] <<= 2;
    ctx->r[4] += 0x4u;
    ctx->r[4] += ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] |= 0xFFu;
    ctx->r[1] = 0x00000000u;
    ctx->r[3] &= ctx->r[0];
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[9]);
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 25u; goto L_8C0653E0;
L_8C0653CE:
    ctx->r[0] = 0x8C013958u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0653D4u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0653D4:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0653CEu; return; } goto L_8C0653CE; }
L_8C0653D8:
    ctx->r[13] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[11] > (int32_t)ctx->r[13]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0652F6u; return; } goto L_8C0652F6; }
L_8C0653DE:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C0653E0:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0653F4u;
}

void fn_8C065428(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C065428u: goto L_8C065428;
        case 0x8C065438u: goto L_8C065438;
        default: sh4_interp_step(ctx); return;
    }
L_8C065428:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = 0x8C15C4F4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C065488u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065438u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C065438:
    ctx->r[1] = 0x8C15C4ECu;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06544C; }
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065472; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065456; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065474;
L_8C06544C:
    ctx->r[1] = 0x8C15C4F4u;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 5u; goto L_8C065474;
L_8C065456:
    ctx->r[3] = 0x8C15C4F4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] += 0xffffffffu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06546A; }
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 4u; goto L_8C065474;
L_8C06546A:
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 4u; goto L_8C065474;
L_8C065472:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C065474:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06547Au;
}

void fn_8C065488(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C065488u: goto L_8C065488;
        case 0x8C0654A0u: goto L_8C0654A0;
        case 0x8C0654C2u: goto L_8C0654C2;
        case 0x8C0654D2u: goto L_8C0654D2;
        default: sh4_interp_step(ctx); return;
    }
L_8C065488:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = ctx->r[4];
    ctx->r[0] = 0x8C15C4F8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0654C2; }
    ctx->r[0] = 0x8C01420Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0654A0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0654A0:
    ctx->r[0] = 0x8C15C4ACu;
    ctx->r[5] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    sh4_w32(ctx, ctx->r[0], ctx->r[13]);
    ctx->r[5] += ctx->r[14];
    ctx->r[0] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[5] <<= 2;
    ctx->r[4] = 0x8C15C4B4u;
    ctx->r[5] += ctx->r[0];
    ctx->r[6] = 0x8C15C4B0u;
    ctx->r[1] = 0x00000001u;
    ctx->r[3] = 0x8C0CF7E8u;
    ctx->r[0] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[14]);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->insn_count += 17u;
L_8C0654C2:
    ctx->r[0] = 0x8C15C4F8u;
    ctx->r[3] = 0x8C15C4F0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C0CF7F4u;
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0654D2u; sh4_w32(ctx, ctx->r[3], ctx->r[0]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0654D2:
    ctx->r[1] = 0x8C0CF7E4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0654C2u; return; } goto L_8C0654C2; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0654E2u;
}

void fn_8C065508(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C065508u: goto L_8C065508;
        case 0x8C06551Au: goto L_8C06551A;
        default: sh4_interp_step(ctx); return;
    }
L_8C065508:
    ctx->r[0] = 0x8C15C4ACu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = 0x8C15C4B4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[7] = 0x8C0CF7F0u;
    ctx->r[6] = 0x8C0CF7ECu;
    ctx->r[0] = 0x8C012134u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06551Au; ctx->r[5] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06551A:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06552C; }
    ctx->r[3] = 0x8C0CF7E4u;
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 7u; goto L_8C065586;
L_8C06552C:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06554E; }
    ctx->r[1] = 0x8C15C4A0u;
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x8C15C4B4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] = 0x8C0CF7E4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[4] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = 0x00000007u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 15u; goto L_8C065586;
L_8C06554E:
    ctx->r[0] = 0x8C15C4B0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 16;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065572; }
    ctx->r[5] = 0x8C15C4A8u;
    ctx->r[4] = 0x00000001u;
    ctx->r[3] = 0x8C0CF7E4u;
    ctx->r[0] = 0x00000006u;
    ctx->r[1] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[5], ctx->r[4]);
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 9u; goto L_8C065584;
L_8C065572:
    ctx->r[6] = 0x8C15C4A8u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = 0x8C0CF7E4u;
    ctx->r[3] = 0x00000001u;
    ctx->r[1] = 0x8C15C4F8u;
    ctx->r[0] = 0x00000002u;
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 9u;
L_8C065584:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C065586:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06558Cu;
}

void fn_8C0655B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0655B8u: goto L_8C0655B8;
        case 0x8C0655CAu: goto L_8C0655CA;
        case 0x8C0655D2u: goto L_8C0655D2;
        case 0x8C0655E4u: goto L_8C0655E4;
        case 0x8C0655EEu: goto L_8C0655EE;
        case 0x8C0655FCu: goto L_8C0655FC;
        default: sh4_interp_step(ctx); return;
    }
L_8C0655B8:
    ctx->r[0] = 0x8C15C4B0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[6] = 0x8C0CF81Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C0132A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0655CAu; ctx->r[4] = ctx->r[15]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0655CA:
    ctx->r[0] = 0x8C0417E8u;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0655D2u; ctx->r[5] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0655D2:
    ctx->r[1] = 0x8C15C4A4u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[1], ctx->r[0]); if (_c) { goto L_8C065616; } }
L_8C0655DA:
    ctx->r[4] = ctx->r[0];
    ctx->r[5] = 0x8C15C4C4u;
    ctx->r[0] = 0x8C040F42u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0655E4u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0655E4:
    ctx->r[5] = 0x8C15C4E8u;
    ctx->r[4] = 0x8C15C4E4u;
    ctx->r[0] = 0x8C06489Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0655EEu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0655EE:
    ctx->r[1] = 0x8C15C4E8u;
    ctx->r[0] = 0x00000008u;
    ctx->r[0] <<= 8;
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = 0x8C0645E8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0655FCu; ctx->r[4] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0655FC:
    ctx->r[1] = 0x8C15C4C8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0x8C15C4C4u;
    ctx->r[4] = 0x8C15C4CCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C15C4D0u;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[1] = 0x00000003u;
    ctx->r[3] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->insn_count += 13u; goto L_8C065634;
L_8C065616:
    ctx->r[1] = 0x8C15C4A0u;
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x8C15C4B4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] = 0x8C0CF7E4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[4] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = 0x00000002u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 15u; goto L_8C06563C;
L_8C065634:
    ctx->r[1] = 0x8C0CF7E8u;
    ctx->r[3] = 0x8C0CF7E4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->insn_count += 4u;
L_8C06563C:
    ctx->r[15] += 0x20u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C065644u;
}

void fn_8C065694(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C065694u: goto L_8C065694;
        case 0x8C0656C0u: goto L_8C0656C0;
        case 0x8C0656CEu: goto L_8C0656CE;
        case 0x8C0656DCu: goto L_8C0656DC;
        case 0x8C0656EAu: goto L_8C0656EA;
        default: sh4_interp_step(ctx); return;
    }
L_8C065694:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[1] = 0x8C15C4C8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C15C4CCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[14]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0656AC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0656AE;
L_8C0656AC:
    ctx->r[14] = ctx->r[1];
    ctx->insn_count += 1u;
L_8C0656AE:
    ctx->r[0] = 0x8C15C4E4u;
    ctx->r[1] = 0x8C15C4D8u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[1], ctx->r[6]);
    ctx->r[0] = 0x8C041180u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0656C0u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0656C0:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065708; }
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C0414A0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0656CEu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0656CE:
    ctx->r[1] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[0]);
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C0415FCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0656DCu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0656DC:
    ctx->r[1] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[0]);
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0656EAu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0656EA:
    ctx->r[1] = 0x8C15C4A0u;
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x8C15C4B4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] = 0x8C0CF7E4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[4] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = 0x00000005u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 15u; goto L_8C06572E;
L_8C065708:
    ctx->r[12] = 0x8C15C4CCu;
    ctx->r[5] = 0x00000004u;
    ctx->r[0] = 0x8C0CF7E8u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[13] -= ctx->r[14];
    ctx->r[14] <<= 8;
    ctx->r[14] <<= 2;
    ctx->r[4] = 0x8C0CF7E4u;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[7] = 0x8C15C4D4u;
    ctx->r[0] = 0x00000000u;
    ctx->r[6] = 0x8C15C4F8u;
    ctx->r[1] = 0x8C15C4E0u;
    sh4_w32(ctx, ctx->r[12], ctx->r[13]);
    sh4_w32(ctx, ctx->r[7], ctx->r[14]);
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 19u;
L_8C06572E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C065738u;
}

void fn_8C06577C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06577Cu: goto L_8C06577C;
        case 0x8C065788u: goto L_8C065788;
        case 0x8C0657B8u: goto L_8C0657B8;
        case 0x8C0657D8u: goto L_8C0657D8;
        case 0x8C0657F4u: goto L_8C0657F4;
        case 0x8C065802u: goto L_8C065802;
        case 0x8C065810u: goto L_8C065810;
        case 0x8C06583Eu: goto L_8C06583E;
        case 0x8C065848u: goto L_8C065848;
        case 0x8C065856u: goto L_8C065856;
        case 0x8C065864u: goto L_8C065864;
        default: sh4_interp_step(ctx); return;
    }
L_8C06577C:
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C0414A0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065788u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C065788:
    ctx->r[1] = 0x00000005u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[1]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] = ctx->r[0]; if (_c) { goto L_8C065882; } }
L_8C065790:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065882; }
    ctx->r[3] <<= 2;
    ctx->r[0] = 0x8C0657A0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0657B8:
    ctx->r[0] = 0x8C15C4D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0657C8; }
    ctx->r[1] = 0x8C15C4F8u;
    ctx->r[0] = 0x00000005u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C0657CE;
L_8C0657C8:
    ctx->r[1] = 0x8C15C4F8u;
    ctx->r[0] = 0x00000008u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 3u;
L_8C0657CE:
    ctx->r[0] = 0x8C0CF7E8u;
    ctx->r[1] = 0x8C0CF7E4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 5u; goto L_8C065882;
L_8C0657D8:
    ctx->r[3] = 0x8C15C4E0u;
    ctx->r[0] = 0x00000003u;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0xE8u;
    ctx->r[1] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[0]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[3], ctx->r[1]); if (_c) { goto L_8C06582E; } }
L_8C0657EA:
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C0414A0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0657F4u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0657F4:
    ctx->r[1] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[0]);
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C0415FCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065802u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C065802:
    ctx->r[1] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[0]);
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065810u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C065810:
    ctx->r[1] = 0x8C15C4A0u;
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x8C15C4B4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] = 0x8C0CF7E4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[4] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = 0x00000005u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 15u; goto L_8C065884;
L_8C06582E:
    ctx->r[0] = 0x8C15C4A0u;
    ctx->r[3] = 0x00000004u;
    ctx->r[1] = 0x8C0CF7E4u;
    ctx->r[4] = 0x8C15C4F8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 8u; goto L_8C065882;
L_8C06583E:
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C0414A0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065848u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065848:
    ctx->r[1] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[0]);
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C0415FCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065856u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C065856:
    ctx->r[1] = 0x8C10B38Cu;
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[0]);
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065864u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C065864:
    ctx->r[1] = 0x8C15C4A0u;
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x8C15C4B4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] = 0x8C0CF7E4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[4] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = 0x00000005u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 15u; goto L_8C065884;
L_8C065882:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C065884:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06588Au;
}

void fn_8C0658BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0658BCu: goto L_8C0658BC;
        case 0x8C0658CCu: goto L_8C0658CC;
        case 0x8C06590Eu: goto L_8C06590E;
        default: sh4_interp_step(ctx); return;
    }
L_8C0658BC:
    ctx->r[0] = 0x8C15C4D8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[4] = 0x8C15C4BCu;
    ctx->r[0] = 0x8C01376Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0658CCu; ctx->r[5] = ctx->r[15]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0658CC:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065904; }
    ctx->r[6] = 0x8C15C4D8u;
    ctx->r[3] = ctx->r[0];
    ctx->r[7] = 0x8C15C4D4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] = 0x8C0CF7ECu;
    ctx->r[3] -= ctx->r[1];
    ctx->r[5] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[6], ctx->r[0]);
    ctx->r[5] -= ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0xFFFFFFFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[3]);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[7], ctx->r[5]); if (_c) { goto L_8C06592C; } }
L_8C0658EC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065900; }
    ctx->r[3] = 0x8C0CCDB0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 7u; goto L_8C06592C;
L_8C065900:
    sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->insn_count += 2u; goto L_8C06592C;
L_8C065904:
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06590Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06590E:
    ctx->r[1] = 0x8C15C4A0u;
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x8C15C4B4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] = 0x8C0CF7E4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[4] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 15u; goto L_8C06593C;
L_8C06592C:
    ctx->r[0] = 0x8C0CF7E8u;
    ctx->r[3] = 0x00000007u;
    ctx->r[1] = 0x8C0CF7E4u;
    ctx->r[4] = 0x8C15C4F8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 8u;
L_8C06593C:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C065944u;
}

void fn_8C06597C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06597Cu: goto L_8C06597C;
        case 0x8C06598Eu: goto L_8C06598E;
        case 0x8C0659A6u: goto L_8C0659A6;
        case 0x8C0659F8u: goto L_8C0659F8;
        default: sh4_interp_step(ctx); return;
    }
L_8C06597C:
    ctx->r[0] = 0x8C15C4B0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[4] = 0x8C15C4BCu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C01376Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06598Eu; ctx->r[5] = ctx->r[15]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06598E:
    ctx->r[1] = 0x8C15C4D8u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[1], ctx->r[0]); if (_c) { goto L_8C0659C8; } }
L_8C065996:
    ctx->r[0] = 0x8C15C4B0u;
    ctx->r[5] = ctx->r[15];
    ctx->r[4] = 0x8C15C4BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C01376Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0659A6u; ctx->r[6] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0659A6:
    ctx->r[5] = 0x8C15C4D8u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[5], ctx->r[0]); if (_c) { goto L_8C0659C8; } }
L_8C0659AE:
    ctx->r[0] = 0x8C15C4B0u;
    ctx->r[1] = 0x8C15C4BCu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 16u);
    sh4_w16(ctx, ctx->r[1] + 4u, (uint16_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 20u);
    sh4_w16(ctx, ctx->r[1] + 6u, (uint16_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[5], ctx->r[0]);
    ctx->insn_count += 13u;
L_8C0659C8:
    ctx->r[4] = 0x8C0CF7ECu;
    ctx->r[1] = 0xFFFFFFFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0659E8; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0659E6; }
    ctx->r[3] = 0x8C0CCDB0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 7u; goto L_8C0659E8;
L_8C0659E6:
    sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->insn_count += 1u;
L_8C0659E8:
    ctx->r[5] = 0x8C15C4D0u;
    ctx->r[3] = 0x00000000u;
    ctx->r[1] = 0x8C15C4CCu;
    ctx->r[4] = 0x8C15C4BCu;
    ctx->r[0] = 0x8C0127ACu;
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0659F8u; sh4_w32(ctx, ctx->r[1], ctx->r[3]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0659F8:
    ctx->r[1] = 0x8C0CF7E8u;
    ctx->r[3] = 0x8C15C4D4u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = 0x00000007u;
    ctx->r[4] = 0x8C15C4F8u;
    ctx->r[1] = 0x8C0CF7E4u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C065A14u;
}

void fn_8C065A48(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C065A48u: goto L_8C065A48;
        case 0x8C065A66u: goto L_8C065A66;
        case 0x8C065A8Au: goto L_8C065A8A;
        case 0x8C065AC0u: goto L_8C065AC0;
        default: sh4_interp_step(ctx); return;
    }
L_8C065A48:
    ctx->r[0] = 0x8C15C4B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C15C4BCu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C0CF7F0u;
    ctx->r[4] = 0x8C0CF7ECu;
    ctx->r[3] = 0x8C15C4B4u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C15C4ACu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x8C01406Au;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065A66u; ctx->r[4] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C065A66:
    ctx->r[15] += 0x8u;
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065AAE; }
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065A9C; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065A78; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065ADC;
L_8C065A78:
    ctx->r[0] = 0x8C15C4A8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065A8A; }
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065A8Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065A8A:
    ctx->r[0] = 0x8C15C4A0u;
    ctx->r[3] = 0x00000000u;
    ctx->r[1] = 0x8C0CF7E4u;
    ctx->r[4] = 0x8C15C4F8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 9u; goto L_8C065ADC;
L_8C065A9C:
    ctx->r[0] = 0x8C0CF7E8u;
    ctx->r[3] = 0x00000008u;
    ctx->r[1] = 0x8C0CF7E4u;
    ctx->r[4] = 0x8C15C4F8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 9u; goto L_8C065ADC;
L_8C065AAE:
    ctx->r[0] = 0x8C15C4A8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065AC0; }
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065AC0u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065AC0:
    ctx->r[1] = 0x8C15C4A0u;
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x8C15C4B4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] = 0x8C0CF7E4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[4] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = 0x00000004u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 14u;
L_8C065ADC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C065AE2u;
}

void fn_8C065B20(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C065B20u: goto L_8C065B20;
        case 0x8C065B4Cu: goto L_8C065B4C;
        case 0x8C065B5Au: goto L_8C065B5A;
        case 0x8C065BACu: goto L_8C065BAC;
        default: sh4_interp_step(ctx); return;
    }
L_8C065B20:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x8C15C4B8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C10B374u;
    ctx->r[1] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] += ctx->r[3];
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[0] += 0xcu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[3] = 0x8C15C4D4u;
    ctx->r[4] += 0x4u;
    ctx->r[0] = 0x8C15C4D0u;
    ctx->r[1] = 0x8C15C4D8u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x8C013676u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065B4Cu; ctx->r[5] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C065B4C:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065BCA; }
    ctx->r[0] = 0x8C15C4B8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C014050u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065B5Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065B5A:
    ctx->r[6] = 0x8C15C4B4u;
    ctx->r[0] = 0x00000000u;
    ctx->r[4] = 0x8C15C4ACu;
    ctx->r[0] |= 0xFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[5] += ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] |= 0xDFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[5] <<= 2;
    ctx->r[1] += 0x4u;
    ctx->r[5] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] |= 0xFFu;
    ctx->r[3] = 0x00000000u;
    ctx->r[1] &= ctx->r[0];
    sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[4] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[5];
    ctx->r[1] = 0x8C15C4A8u;
    ctx->r[4] <<= 2;
    ctx->r[0] += 0x8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 36u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065BAC; }
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065BACu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065BAC:
    ctx->r[1] = 0x8C15C4A0u;
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x8C15C4B4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] = 0x8C0CF7E4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[4] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = 0x00000008u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 15u; goto L_8C065BEA;
L_8C065BCA:
    ctx->r[14] = 0x8C15C4D0u;
    ctx->r[4] = 0x00000009u;
    ctx->r[0] = 0x8C15C4D4u;
    ctx->r[1] = 0x8C0CF7E8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000000u;
    ctx->r[6] = 0x8C15C4DCu;
    ctx->r[7] += ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = 0x8C0CF7E4u;
    ctx->r[5] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[14], ctx->r[7]);
    sh4_w32(ctx, ctx->r[6], ctx->r[0]);
    sh4_w32(ctx, ctx->r[5], ctx->r[4]);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->insn_count += 16u;
L_8C065BEA:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C065BF0u;
}

void fn_8C065C38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C065C38u: goto L_8C065C38;
        case 0x8C065C46u: goto L_8C065C46;
        case 0x8C065C6Au: goto L_8C065C6A;
        case 0x8C065C94u: goto L_8C065C94;
        case 0x8C065CE6u: goto L_8C065CE6;
        default: sh4_interp_step(ctx); return;
    }
L_8C065C38:
    ctx->r[0] = 0x8C15C4A0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0CF7E4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C013958u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065C46u; sh4_w32(ctx, ctx->r[3], ctx->r[1]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C065C46:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065C7C; }
    ctx->r[0] = 0x8C15C4CCu;
    ctx->r[3] = 0x8C15C4DCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] > 0);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[3], ctx->r[0]); if (_c) { goto L_8C065C74; } }
L_8C065C58:
    ctx->r[0] = 0x8C15C4A8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065C6A; }
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065C6Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065C6A:
    ctx->r[1] = 0x8C15C4F8u;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 5u; goto L_8C065D06;
L_8C065C74:
    ctx->r[3] = 0x8C15C4F8u;
    ctx->r[1] = 0x00000003u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C065D06;
L_8C065C7C:
    ctx->r[3] = 0x8C15C4DCu;
    ctx->r[0] = 0x0000000Au;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[0]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[3], ctx->r[1]); if (_c) { goto L_8C065D04; } }
L_8C065C8A:
    ctx->r[0] = 0x8C15C4B8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C014050u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065C94u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065C94:
    ctx->r[6] = 0x8C15C4B4u;
    ctx->r[0] = 0x00000000u;
    ctx->r[4] = 0x8C15C4ACu;
    ctx->r[0] |= 0xFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[5] += ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] |= 0xDFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[5] <<= 2;
    ctx->r[1] += 0x4u;
    ctx->r[5] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] |= 0xFFu;
    ctx->r[3] = 0x00000000u;
    ctx->r[1] &= ctx->r[0];
    sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[4] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[5];
    ctx->r[1] = 0x8C15C4A8u;
    ctx->r[4] <<= 2;
    ctx->r[0] += 0x8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 36u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065CE6; }
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065CE6u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065CE6:
    ctx->r[1] = 0x8C15C4A0u;
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x8C15C4B4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] = 0x8C0CF7E4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[4] = 0x8C15C4F8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[6], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[0] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 15u; goto L_8C065D06;
L_8C065D04:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C065D06:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C065D0Cu;
}

void fn_8C065D44(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C065D44u: goto L_8C065D44;
        case 0x8C065D4Eu: goto L_8C065D4E;
        case 0x8C065D66u: goto L_8C065D66;
        case 0x8C065D70u: goto L_8C065D70;
        default: sh4_interp_step(ctx); return;
    }
L_8C065D44:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x8C01420Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065D4Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065D4E:
    ctx->r[1] = 0x8C15C4F8u;
    ctx->r[3] = 0x00000000u;
    ctx->r[4] = 0x8C15C4F4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[4], ctx->r[3]); if (_c) { goto L_8C065D8C; } }
L_8C065D5C:
    ctx->r[0] = 0x8C15C4A4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C0414CEu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065D66u; sh4_w32(ctx, ctx->r[1], ctx->r[3]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065D66:
    ctx->r[1] = 0x8C15C4A4u;
    ctx->r[14] = ctx->r[0];
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065D70u; ctx->r[4] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065D70:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065D8C; }
    ctx->r[0] = 0x8C15C4B4u;
    ctx->r[4] = 0x8C10B38Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->r[0] = 0x00000001u;
    ctx->r[3] = 0x8C15C4F8u;
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 12u; goto L_8C065D94;
L_8C065D8C:
    ctx->r[1] = 0x8C15C4F8u;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 4u;
L_8C065D94:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C065D9Au;
}

void fn_8C065DBC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C065DBCu: goto L_8C065DBC;
        case 0x8C065DD2u: goto L_8C065DD2;
        case 0x8C065DDAu: goto L_8C065DDA;
        case 0x8C065DF2u: goto L_8C065DF2;
        case 0x8C065E08u: goto L_8C065E08;
        case 0x8C065E14u: goto L_8C065E14;
        case 0x8C065E24u: goto L_8C065E24;
        case 0x8C065E2Eu: goto L_8C065E2E;
        default: sh4_interp_step(ctx); return;
    }
L_8C065DBC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[12] = ctx->r[4];
    ctx->r[0] = 0x8C01420Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065DD2u; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C065DD2:
    ctx->r[0] = 0x8C0417E8u;
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065DDAu; ctx->r[5] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C065DDA:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065DEA; }
    ctx->r[1] = 0x8C10B38Cu;
    ctx->r[0] = 0x00000002u;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 5u; goto L_8C065E30;
L_8C065DEA:
    ctx->r[0] = 0x8C040F42u;
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065DF2u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C065DF2:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0xFFFFFFF5u;
    sh4_op_shad(ctx, 0, 14);
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[14]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065E0C; }
    ctx->r[3] = 0x8C10B38Cu;
    ctx->r[1] = 0x00000007u;
    ctx->r[0] = 0x8C040EF0u;
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065E08u; sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[1]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C065E08:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C065E30;
L_8C065E0C:
    ctx->r[0] = 0x8C04101Au;
    ctx->r[6] = ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065E14u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C065E14:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065E28; }
    ctx->r[3] = 0x8C10B38Cu;
    ctx->r[1] = 0x00000005u;
    ctx->r[0] = 0x8C040EF0u;
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065E24u; sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[1]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C065E24:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C065E30;
L_8C065E28:
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065E2Eu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C065E2E:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C065E30:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C065E3Cu;
}

void fn_8C065E54(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C065E54:
    ctx->r[1] = 0x0000FF00u;
    ctx->r[6] = ctx->r[4];
    ctx->r[0] = ctx->r[4] & 0xFFu;
    ctx->r[6] &= ctx->r[1];
    ctx->r[5] = 0x00FF0000u;
    ctx->r[0] <<= 16;
    ctx->r[3] = ctx->r[4];
    ctx->r[1] = 0xFF000000u;
    ctx->r[3] &= ctx->r[5];
    ctx->r[0] <<= 8;
    ctx->r[4] &= ctx->r[1];
    ctx->r[6] <<= 8;
    ctx->r[4] >>= 16;
    ctx->r[0] |= ctx->r[6];
    ctx->r[3] >>= 8;
    ctx->r[0] |= ctx->r[3];
    ctx->r[4] >>= 8;
    { uint32_t _tgt = ctx->pr; ctx->r[0] |= ctx->r[4]; ctx->insn_count += 19u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C065E7Au;
}

void fn_8C065E88(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C065E88u: goto L_8C065E88;
        case 0x8C065EACu: goto L_8C065EAC;
        case 0x8C065EBAu: goto L_8C065EBA;
        case 0x8C065EC8u: goto L_8C065EC8;
        case 0x8C065FB8u: goto L_8C065FB8;
        case 0x8C065FD2u: goto L_8C065FD2;
        case 0x8C065FFCu: goto L_8C065FFC;
        case 0x8C066008u: goto L_8C066008;
        case 0x8C066024u: goto L_8C066024;
        case 0x8C06603Cu: goto L_8C06603C;
        case 0x8C066048u: goto L_8C066048;
        case 0x8C06609Au: goto L_8C06609A;
        case 0x8C0660D0u: goto L_8C0660D0;
        case 0x8C0660E4u: goto L_8C0660E4;
        case 0x8C0660F6u: goto L_8C0660F6;
        default: sh4_interp_step(ctx); return;
    }
L_8C065E88:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[11] = ctx->r[5];
    ctx->r[0] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[14] = ctx->r[4];
    ctx->r[4] = ctx->r[15];
    ctx->r[14] += ctx->r[0];
    ctx->r[0] = 0x8C04E9B8u;
    ctx->r[4] += 0x8u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000004u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065EACu; ctx->r[12] = 0x00000000u; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C065EAC:
    ctx->r[0] = 0x8C04E9B8u;
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[15];
    ctx->r[6] = 0x00000004u;
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065EBAu; ctx->r[4] += 0x4u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C065EBA:
    ctx->r[1] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[14] += 0x8u;
    ctx->r[0] = 0x8C065E54u;
    ctx->r[1] += 0x8u;
    sh4_w32(ctx, ctx->r[11], ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065EC8u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C065EC8:
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = 0x4E4A494Eu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065F30; }
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[1]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065EE8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065F8C;
L_8C065EE8:
    ctx->r[1] = 0x4E4A424Du;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065F0C; }
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[1]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065EFC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065F94;
L_8C065EFC:
    ctx->r[1] = 0x4E43414Du;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065FAC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065FE4;
L_8C065F0C:
    ctx->r[1] = 0x4E4A4341u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065F20; }
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065FA0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065FE4;
L_8C065F20:
    ctx->r[1] = 0x4E4A434Du;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065F90; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065FE4;
L_8C065F30:
    ctx->r[1] = 0x4E4C494Du;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065F68; }
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[1]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C065F44; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065FA8;
L_8C065F44:
    ctx->r[1] = 0x4E4A4C49u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065F58; }
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065F9C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065FE4;
L_8C065F58:
    ctx->r[1] = 0x4E4A544Cu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065F98; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065FE4;
L_8C065F68:
    ctx->r[1] = 0x4E4D444Du;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065F7C; }
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065FA4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065FE4;
L_8C065F7C:
    ctx->r[1] = 0x4E53534Du;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C065FB0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C065FE4;
L_8C065F8C:
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C065FB2;
L_8C065F90:
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C065FB2;
L_8C065F94:
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C065FB2;
L_8C065F98:
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C065FB2;
L_8C065F9C:
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C065FB2;
L_8C065FA0:
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C065FB2;
L_8C065FA4:
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C065FB2;
L_8C065FA8:
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C065FB2;
L_8C065FAC:
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C065FB2;
L_8C065FB0:
    sh4_w32(ctx, ctx->r[13], ctx->r[1]);
    ctx->insn_count += 1u;
L_8C065FB2:
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065FB8u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C065FB8:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[0]; if (_c) { goto L_8C065FC8; } }
L_8C065FBE:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06614C;
L_8C065FC8:
    ctx->r[4] = ctx->r[0];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x8C04E9B8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065FD2u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C065FD2:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[14] += ctx->r[1];
    ctx->r[0] += ctx->r[1];
    sh4_w32(ctx, ctx->r[11], ctx->r[0]);
    ctx->insn_count += 6u; goto L_8C065FF0;
L_8C065FE4:
    ctx->r[0] = 0x2A2A2A2Au;
    sh4_w32(ctx, ctx->r[13], ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 4u; goto L_8C06614C;
L_8C065FF0:
    ctx->r[0] = 0x8C04E9B8u;
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = ctx->r[14];
    ctx->r[4] += 0x8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C065FFCu; ctx->r[6] = 0x00000004u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C065FFC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = 0x8C065E54u;
    ctx->r[1] += 0x4u;
    sh4_w32(ctx, ctx->r[11], ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C066008u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C066008:
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = 0x504F4630u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C066016; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06614A;
L_8C066016:
    ctx->r[0] = 0x8C04E9B8u;
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[15];
    ctx->r[5] += 0x4u;
    ctx->r[4] += 0x4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C066024u; ctx->r[6] = 0x00000004u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C066024:
    ctx->r[0] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[14] += 0x8u;
    ctx->r[0] += 0x4u;
    sh4_w32(ctx, ctx->r[11], ctx->r[0]);
    ctx->insn_count += 5u; goto L_8C066140;
L_8C06603C:
    ctx->r[0] = 0x8C04E9B8u;
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = ctx->r[14];
    ctx->r[4] += 0x3u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C066048u; ctx->r[6] = 0x00000001u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C066048:
    ctx->r[0] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[14] += 0x1u;
    ctx->r[1] = 0x000000C0u;
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[11], ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 3u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[4] += 0xffffffffu;
    ctx->r[0] = ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[0] &= ctx->r[1];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 15u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C066140; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C066088; }
    ctx->r[1] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06608E; }
    ctx->r[1] = 0x000000C0u;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0660C4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C066140;
L_8C066088:
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x3Fu;
    ctx->insn_count += 3u; goto L_8C06612E;
L_8C06608E:
    ctx->r[0] = 0x8C04E9B8u;
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = ctx->r[14];
    ctx->r[4] += 0x2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06609Au; ctx->r[6] = 0x00000001u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06609A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[14] += 0x1u;
    ctx->r[0] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[11], ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x3Fu;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 2u);
    ctx->r[1] <<= 8;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] |= ctx->r[1];
    ctx->insn_count += 18u; goto L_8C06612E;
L_8C0660C4:
    ctx->r[0] = 0x8C04E9B8u;
    ctx->r[4] = ctx->r[15];
    ctx->r[5] = ctx->r[14];
    ctx->r[4] += 0x2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0660D0u; ctx->r[6] = 0x00000001u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0660D0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[15];
    ctx->r[0] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[5] += 0x1u;
    ctx->r[0] = 0x8C04E9B8u;
    ctx->r[6] = 0x00000001u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0660E4u; ctx->r[4] += 0x1u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0660E4:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000001u;
    ctx->r[0] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[5] += 0x2u;
    ctx->r[0] = 0x8C04E9B8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0660F6u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0660F6:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[14] += 0x3u;
    ctx->r[0] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] += 0x3u;
    sh4_w32(ctx, ctx->r[11], ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x3Fu;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 2u);
    ctx->r[1] <<= 16;
    ctx->r[1] <<= 8;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] |= ctx->r[1];
    ctx->insn_count += 28u;
L_8C06612E:
    ctx->r[0] <<= 2;
    ctx->r[1] = ctx->r[13];
    ctx->r[12] += ctx->r[0];
    ctx->r[1] += ctx->r[12];
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C066140; }
    ctx->r[0] += ctx->r[13];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C066140:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06614A; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06603Cu; return; } goto L_8C06603C;
L_8C06614A:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C06614C:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06615Au;
}
