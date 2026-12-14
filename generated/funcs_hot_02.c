#include "sh4_ops.h"
#include "sh4_interp.h"
#include "recomp_funcs.h"

void fn_8C066ECC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C066ECC:
    ctx->r[4] += 0xffffffe8u;
    ctx->r[0] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[4] + 1u, (uint8_t)ctx->r[0]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C066ED4u;
}

void fn_8C066ED4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C066ED4u: goto L_8C066ED4;
        case 0x8C066EE4u: goto L_8C066EE4;
        default: sh4_interp_step(ctx); return;
    }
L_8C066ED4:
    ctx->r[0] = 0x8C15C594u;
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C066EFE; }
    ctx->r[3] = ctx->r[5] & 0xFFu;
    ctx->r[1] = 0x00000001u;
    ctx->insn_count += 2u;
L_8C066EE4:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[0]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C066EF8; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C066EF8; }
    ctx->r[0] = ctx->r[1];
    sh4_w8(ctx, ctx->r[4] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C066EF8:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C066EE4u; return; } goto L_8C066EE4; }
L_8C066EFE:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C066F02u;
}

void fn_8C066F08(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C066F08u: goto L_8C066F08;
        case 0x8C066F20u: goto L_8C066F20;
        case 0x8C066F30u: goto L_8C066F30;
        default: sh4_interp_step(ctx); return;
    }
L_8C066F08:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = ctx->r[4];
    ctx->r[1] = ctx->r[13];
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C15C594u;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C066F3A; }
L_8C066F20:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[0] = ctx->r[14] & 0xFFu;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[1]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C066F34; }
    ctx->r[0] = 0x8C066E6Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C066F30u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C066F30:
    ctx->r[5] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C066F36;
L_8C066F34:
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 20u);
    ctx->insn_count += 1u;
L_8C066F36:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C066F20u; return; } goto L_8C066F20; }
L_8C066F3A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C066F42u;
}

void fn_8C066F4C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C066F4Cu: goto L_8C066F4C;
        case 0x8C066F5Au: goto L_8C066F5A;
        default: sh4_interp_step(ctx); return;
    }
L_8C066F4C:
    ctx->r[0] = 0x8C15C594u;
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C066F72; }
    ctx->r[1] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C066F5A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C066F6C; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C066F6C; }
    ctx->r[0] = ctx->r[1];
    sh4_w8(ctx, ctx->r[3] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C066F6C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 20u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C066F5Au; return; } goto L_8C066F5A; }
L_8C066F72:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C066F76u;
}

void fn_8C066F7C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C066F7Cu: goto L_8C066F7C;
        case 0x8C066F92u: goto L_8C066F92;
        case 0x8C066FA8u: goto L_8C066FA8;
        case 0x8C066FC4u: goto L_8C066FC4;
        case 0x8C066FD6u: goto L_8C066FD6;
        case 0x8C066FECu: goto L_8C066FEC;
        default: sh4_interp_step(ctx); return;
    }
L_8C066F7C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C15C5D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C066F8C; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C066FEE;
L_8C066F8C:
    ctx->r[0] = 0x8C0417E8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C066F92u; ctx->r[5] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C066F92:
    ctx->r[1] = 0x8C15C5D0u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[1], ctx->r[0]); if (_c) { goto L_8C066F9E; } }
L_8C066F9A:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C066FEE;
L_8C066F9E:
    ctx->r[4] = ctx->r[0];
    ctx->r[5] = 0x8C15C5D8u;
    ctx->r[0] = 0x8C040F28u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C066FA8u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C066FA8:
    ctx->r[1] = 0x8C15C5D8u;
    ctx->r[0] = 0x00000007u;
    ctx->r[0] <<= 8;
    ctx->r[14] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] |= 0xFFu;
    ctx->r[14] += ctx->r[0];
    ctx->r[1] = 0xFFFFFFF5u;
    sh4_op_shad(ctx, 1, 14);
    ctx->r[4] = ctx->r[14];
    ctx->r[4] <<= 8;
    ctx->r[4] <<= 2;
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C066FC4u; sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C066FC4:
    ctx->r[1] = 0x8C15C5D4u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[1], ctx->r[0]); if (_c) { goto L_8C066FE0; } }
L_8C066FCC:
    ctx->r[0] = 0x8C15C5D0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C066FD6u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C066FD6:
    ctx->r[1] = 0x8C15C5D0u;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 5u; goto L_8C066FEE;
L_8C066FE0:
    ctx->r[1] = 0x8C15C5D0u;
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = 0x8C041180u;
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C066FECu; ctx->r[4] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C066FEC:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C066FEE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C066FF4u;
}

void fn_8C067014(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067014u: goto L_8C067014;
        case 0x8C067028u: goto L_8C067028;
        case 0x8C067060u: goto L_8C067060;
        case 0x8C067064u: goto L_8C067064;
        case 0x8C067068u: goto L_8C067068;
        default: sh4_interp_step(ctx); return;
    }
L_8C067014:
    ctx->r[0] = 0x8C15C5D0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067022; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06706A;
L_8C067022:
    ctx->r[0] = 0x8C0414A0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067028u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067028:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067030; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06706A;
L_8C067030:
    ctx->r[1] = 0x00000005u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[1]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] = ctx->r[0]; if (_c) { goto L_8C06706A; } }
L_8C067038:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06706A; }
    ctx->r[3] <<= 2;
    ctx->r[0] = 0x8C067048u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C067060:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06706A;
L_8C067064:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C06706A;
L_8C067068:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C06706A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C067070u;
}

void fn_8C067078(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067078u: goto L_8C067078;
        case 0x8C06708Eu: goto L_8C06708E;
        default: sh4_interp_step(ctx); return;
    }
L_8C067078:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067084; }
    ctx->r[0] = 0x8C15C5D8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->insn_count += 3u;
L_8C067084:
    ctx->r[0] = 0x8C15C5D0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06708Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06708E:
    ctx->r[0] = 0x8C15C5D4u;
    ctx->r[1] = 0x00000000u;
    ctx->r[3] = 0x8C15C5D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06709Eu;
}

void fn_8C0670B0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0670B0u: goto L_8C0670B0;
        case 0x8C0670C0u: goto L_8C0670C0;
        case 0x8C0670CAu: goto L_8C0670CA;
        case 0x8C0670D4u: goto L_8C0670D4;
        default: sh4_interp_step(ctx); return;
    }
L_8C0670B0:
    ctx->r[0] = 0x8C15C5D0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0670DA; }
    ctx->r[0] = 0x8C0414CEu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0670C0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0670C0:
    ctx->r[0] = 0x8C15C5D0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0670CAu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0670CA:
    ctx->r[0] = 0x8C15C5D4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0670D4u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0670D4:
    ctx->r[1] = 0x8C15C5D0u;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 3u;
L_8C0670DA:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0670E0u;
}

void recomp_file_load_alloc_8C0670F4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0670F4u: goto L_8C0670F4;
        case 0x8C067108u: goto L_8C067108;
        case 0x8C06711Au: goto L_8C06711A;
        case 0x8C067134u: goto L_8C067134;
        case 0x8C067144u: goto L_8C067144;
        case 0x8C067150u: goto L_8C067150;
        case 0x8C06715Eu: goto L_8C06715E;
        default: sh4_interp_step(ctx); return;
    }
L_8C0670F4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = 0x8C0417E8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067108u; ctx->r[5] = 0x00000000u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C067108:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067112; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C067160;
L_8C067112:
    ctx->r[0] = 0x8C040F28u;
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06711Au; ctx->r[5] = ctx->r[15]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06711A:
    ctx->r[0] = 0x00000007u;
    ctx->r[0] <<= 8;
    ctx->r[11] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] |= 0xFFu;
    ctx->r[1] = 0xFFFFFFF5u;
    ctx->r[11] += ctx->r[0];
    sh4_op_shad(ctx, 1, 11);
    ctx->r[4] = ctx->r[11];
    ctx->r[4] <<= 8;
    ctx->r[4] <<= 2;
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067134u; sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C067134:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[0]; if (_c) { goto L_8C067158; } }
L_8C06713A:
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = 0x8C04101Au;
    ctx->r[5] = ctx->r[11];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067144u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C067144:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067150; }
    ctx->r[4] = 0x8C0CF8B0u;
    ctx->r[0] = 0x8C06F738u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067150u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C067150:
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067158; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[12], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C067158:
    ctx->r[0] = 0x8C040EF0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06715Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06715E:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C067160:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06716Eu;
}

void fn_8C06718C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06718Cu: goto L_8C06718C;
        case 0x8C06719Eu: goto L_8C06719E;
        case 0x8C0671ACu: goto L_8C0671AC;
        case 0x8C0671B0u: goto L_8C0671B0;
        case 0x8C0671BCu: goto L_8C0671BC;
        case 0x8C0671CCu: goto L_8C0671CC;
        default: sh4_interp_step(ctx); return;
    }
L_8C06718C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x8C0CF8C0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = 0x8C0CF910u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C040ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06719Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06719E:
    ctx->r[1] = 0x8C1CA85Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[4] = 0x8C0CF938u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x8C041790u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0671ACu; ctx->r[4] += 0x33u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0671AC:
    ctx->r[14] = 0x00000001u;
    ctx->r[13] = 0x00000004u;
    ctx->insn_count += 2u;
L_8C0671B0:
    ctx->r[0] = 0x8C0CF8C0u;
    ctx->r[1] = 0x8C040ECCu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C0CF910u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0671BCu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0671BC:
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x8C1CA85Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[13], ctx->r[1]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[1] = 0x8C041790u;
    ctx->r[0] = 0x8C0CF8E8u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0671CCu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0671CC:
    ctx->r[14] += 0x1u;
    ctx->r[3] = ctx->r[14] & 0xFFu;
    ctx->r[1] = 0x0000000Au;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0671B0u; return; } goto L_8C0671B0; } }
L_8C0671D8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0671E0u;
}

void fn_8C0671FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0671FC:
    ctx->r[0] = 0x8C1CA85Cu;
    ctx->r[1] = ctx->r[4] & 0xFFu;
    ctx->r[1] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C0417BCu;
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06720Au;
}

void fn_8C067214(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067214u: goto L_8C067214;
        case 0x8C06722Au: goto L_8C06722A;
        default: sh4_interp_step(ctx); return;
    }
L_8C067214:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] = ctx->r[4] & 0xFFu;
    ctx->r[7] <<= 2;
    ctx->r[7] <<= 2;
    ctx->r[7] <<= 2;
    ctx->r[6] = 0x00000000u;
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[5] = ctx->r[7];
    ctx->r[14] = ctx->r[6];
    ctx->r[5] += ctx->r[1];
    ctx->r[3] = 0x00000020u;
    ctx->insn_count += 11u;
L_8C06722A:
    ctx->r[0] = ctx->r[6] & 0xFFu;
    ctx->r[4] = ctx->r[6];
    sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[14]);
    ctx->r[4] += 0x1u;
    ctx->r[0] = ctx->r[4] & 0xFFu;
    ctx->r[6] += 0x2u;
    ctx->r[4] = ctx->r[6] & 0xFFu;
    sh4_set_t(ctx, ctx->r[3] > ctx->r[4]);
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[14]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06722Au; return; } goto L_8C06722A; } }
L_8C06723E:
    ctx->r[4] = ctx->r[1];
    ctx->r[0] = ctx->r[7];
    ctx->r[7] = ctx->r[1];
    ctx->r[4] += 0x20u;
    ctx->r[3] = 0xFFFFFFFFu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[3]);
    ctx->r[7] += 0x28u;
    ctx->r[6] = ctx->r[1];
    ctx->r[5] = ctx->r[1];
    ctx->r[4] = ctx->r[1];
    ctx->r[3] = ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[7], ctx->r[14]);
    ctx->r[6] += 0x2cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[6], ctx->r[14]);
    ctx->r[5] += 0x30u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[14]);
    ctx->r[4] += 0x3cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[14]);
    ctx->r[3] += 0x34u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[14]);
    ctx->r[1] += 0x38u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[14]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 24u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06726Eu;
}

void fn_8C067274(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067274u: goto L_8C067274;
        case 0x8C06727Eu: goto L_8C06727E;
        case 0x8C067280u: goto L_8C067280;
        case 0x8C067286u: goto L_8C067286;
        default: sh4_interp_step(ctx); return;
    }
L_8C067274:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x8C06718Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06727Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06727E:
    ctx->r[14] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C067280:
    ctx->r[0] = 0x8C067214u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067286u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067286:
    ctx->r[14] += 0x1u;
    ctx->r[1] = ctx->r[14] & 0xFFu;
    ctx->r[0] = 0x00000010u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067280u; return; } goto L_8C067280; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C067296u;
}

void fn_8C0672A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0672A0u: goto L_8C0672A0;
        case 0x8C0672EAu: goto L_8C0672EA;
        case 0x8C0672FEu: goto L_8C0672FE;
        case 0x8C06732Eu: goto L_8C06732E;
        case 0x8C067344u: goto L_8C067344;
        case 0x8C06735Eu: goto L_8C06735E;
        case 0x8C067372u: goto L_8C067372;
        case 0x8C067392u: goto L_8C067392;
        case 0x8C0673AAu: goto L_8C0673AA;
        case 0x8C0673B4u: goto L_8C0673B4;
        case 0x8C0674D4u: goto L_8C0674D4;
        case 0x8C0674EEu: goto L_8C0674EE;
        case 0x8C067524u: goto L_8C067524;
        case 0x8C067550u: goto L_8C067550;
        case 0x8C06755Eu: goto L_8C06755E;
        case 0x8C06757Eu: goto L_8C06757E;
        case 0x8C0675B6u: goto L_8C0675B6;
        case 0x8C0675C8u: goto L_8C0675C8;
        case 0x8C0675F0u: goto L_8C0675F0;
        case 0x8C067626u: goto L_8C067626;
        case 0x8C067642u: goto L_8C067642;
        case 0x8C067656u: goto L_8C067656;
        case 0x8C067686u: goto L_8C067686;
        case 0x8C06769Cu: goto L_8C06769C;
        case 0x8C0676B6u: goto L_8C0676B6;
        case 0x8C0676CAu: goto L_8C0676CA;
        case 0x8C0676EAu: goto L_8C0676EA;
        case 0x8C0676FAu: goto L_8C0676FA;
        case 0x8C06770Eu: goto L_8C06770E;
        case 0x8C06772Eu: goto L_8C06772E;
        default: sh4_interp_step(ctx); return;
    }
L_8C0672A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[10] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffff80u;
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[10] + 8u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10] + 2u);
    ctx->r[14] = sh4_r32(ctx, ctx->r[10] + 12u);
    ctx->r[1] = ctx->r[0] & 0xFFu;
    ctx->r[9] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[13] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 19u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0672D8; }
    ctx->r[0] = ctx->r[1];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0672DC; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06731E; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06739A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06757E;
L_8C0672D8:
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[10] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C0672DC:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067318; }
    ctx->r[0] = 0x8C066F7Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0672EAu; ctx->r[4] = ctx->r[9]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0672EA:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067310; }
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x35u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[10] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0672FEu; ctx->r[4] = ctx->r[10]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0672FE:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067744;
L_8C067310:
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067318; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C067744;
L_8C067318:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10] + 2u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[10] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C06731E:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067358; }
    ctx->r[0] = 0x8C0670F4u;
    ctx->r[4] = ctx->r[9];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06732Eu; ctx->r[5] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06732E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[0]; if (_c) { goto L_8C067394; } }
L_8C067334:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x35u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[10] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067344u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C067344:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067744;
L_8C067358:
    ctx->r[0] = 0x8C067014u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06735Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06735E:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067384; }
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x35u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[10] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067372u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C067372:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067744;
L_8C067384:
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06738C; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C067744;
L_8C06738C:
    ctx->r[0] = 0x8C067078u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067392u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067392:
    ctx->r[12] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C067394:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10] + 2u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[10] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C06739A:
    ctx->r[0] = 0x8C065E88u;
    ctx->r[11] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[4] = ctx->r[12];
    ctx->r[6] += 0x4u;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0673AAu; sh4_w32(ctx, ctx->r[15], ctx->r[11]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0673AA:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[3] = ctx->r[0]; if (_c) { goto L_8C0673B4; } }
L_8C0673B0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0674DE;
L_8C0673B4:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x0000004Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Au;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x49u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Eu;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067438; }
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0673D8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0674C8;
L_8C0673D8:
    ctx->r[0] = 0x0000004Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Au;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x42u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067408; }
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0673F2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0674C8;
L_8C0673F2:
    ctx->r[0] = 0x0000004Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x43u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x41u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0674C8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0674C8;
L_8C067408:
    ctx->r[0] = 0x0000004Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Au;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x43u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x41u;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067422; }
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0674C8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0674C8;
L_8C067422:
    ctx->r[0] = 0x0000004Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Au;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x43u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0674B8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0674C8;
L_8C067438:
    ctx->r[0] = 0x0000004Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Cu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x49u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067482; }
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067452; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0674C8;
L_8C067452:
    ctx->r[0] = 0x0000004Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Au;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Cu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x49u;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06746C; }
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0674C8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0674C8;
L_8C06746C:
    ctx->r[0] = 0x0000004Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Au;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x54u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Cu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0674B2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0674C8;
L_8C067482:
    ctx->r[0] = 0x0000004Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x44u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06749C; }
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0674BC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0674C8;
L_8C06749C:
    ctx->r[0] = 0x0000004Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x53u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x53u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0674C8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0674C8;
L_8C0674B2:
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C0674C8;
L_8C0674B8:
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[3]);
    ctx->insn_count += 2u; goto L_8C0674C8;
L_8C0674BC:
    ctx->r[1] = ctx->r[11] & 0xFFu;
    ctx->r[0] = ctx->r[15];
    ctx->r[1] <<= 2;
    ctx->r[0] += 0x8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[11] += 0x1u;
    ctx->insn_count += 6u;
L_8C0674C8:
    ctx->r[0] = 0x8C065E88u;
    ctx->r[6] = ctx->r[15];
    ctx->r[4] = ctx->r[12];
    ctx->r[6] += 0x4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0674D4u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0674D4:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] = ctx->r[0]; if (_c) { goto L_8C0674DE; } }
L_8C0674DA:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0673B4u; return; } goto L_8C0673B4;
L_8C0674DE:
    ctx->r[0] = ctx->r[11];
    ctx->r[4] = ctx->r[11] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]); if (_c) { goto L_8C067564; } }
L_8C0674E8:
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0674EEu; ctx->r[4] <<= 2; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0674EE:
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067564; }
    ctx->r[3] = ctx->r[11] & 0xFFu;
    ctx->r[7] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[3] > ctx->r[7]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067564; }
    ctx->r[0] = ctx->r[7];
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFEu;
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += ctx->r[0];
    ctx->r[0] = 0x00000002u;
    sh4_set_t(ctx, ctx->r[3] > ctx->r[0]);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06751C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C067738;
L_8C06751C:
    ctx->r[9] = ctx->r[7];
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x8u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->insn_count += 4u;
L_8C067524:
    ctx->r[0] = ctx->r[5];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[9]);
    ctx->r[3] = ctx->r[9];
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[0] = ctx->r[9];
    ctx->r[7] += 0x2u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[6], ctx->r[4]);
    ctx->r[3] += ctx->r[5];
    ctx->r[0] = ctx->r[7] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[0] += ctx->r[9];
    ctx->r[9] += 0x8u;
    ctx->insn_count += 16u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + 4u, ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067524u; return; } goto L_8C067524; } }
L_8C067544:
    /* nop */
    ctx->insn_count += 2u; goto L_8C067738;
L_8C067550:
    ctx->r[0] = ctx->r[5];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[7] += 0x1u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[0] = ctx->r[1];
    ctx->r[1] += 0x4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[6], ctx->r[4]);
    ctx->insn_count += 7u;
L_8C06755E:
    ctx->r[0] = ctx->r[7] & 0xFFu;
    sh4_set_t(ctx, ctx->r[3] > ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067550u; return; } goto L_8C067550; }
L_8C067564:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067578; }
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067574; }
    ctx->r[0] = 0x00000004u;
    sh4_w8(ctx, ctx->r[10] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C067578;
L_8C067574:
    ctx->r[0] = 0x00000005u;
    sh4_w8(ctx, ctx->r[10] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C067578:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06757Eu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06757E:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067588; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06772E;
L_8C067588:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0675A8; }
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067634; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067676; }
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0675A0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0676F2;
L_8C0675A0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06772E;
L_8C0675A8:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0675E2; }
    ctx->r[0] = 0x8C064E5Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0675B6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0675B6:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0675DC; }
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x41u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[10] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0675C8u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0675C8:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067744;
L_8C0675DC:
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C06772E;
L_8C0675E2:
    ctx->r[0] = 0x8C15C5CCu;
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C065428u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0675F0u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0675F0:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067618; }
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067608; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06760C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06772E;
L_8C067608:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C067744;
L_8C06760C:
    ctx->r[1] = 0x8C15C5CCu;
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C06772E;
L_8C067618:
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x41u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[10] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067626u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C067626:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067744;
L_8C067634:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067670; }
    ctx->r[0] = 0x8C066F7Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067642u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067642:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067668; }
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x35u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[10] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067656u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C067656:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067744;
L_8C067668:
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067670; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C067744;
L_8C067670:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10] + 2u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[10] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C067676:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0676B0; }
    ctx->r[0] = 0x8C0670F4u;
    ctx->r[4] = ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067686u; ctx->r[5] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C067686:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[8] = ctx->r[0]; if (_c) { goto L_8C0676EC; } }
L_8C06768C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x35u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[10] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06769Cu; ctx->r[4] = ctx->r[10]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06769C:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067744;
L_8C0676B0:
    ctx->r[0] = 0x8C067014u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0676B6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0676B6:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0676DC; }
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x35u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[10] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0676CAu; ctx->r[4] = ctx->r[10]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0676CA:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067744;
L_8C0676DC:
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0676E4; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C067744;
L_8C0676E4:
    ctx->r[0] = 0x8C067078u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0676EAu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0676EA:
    ctx->r[8] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C0676EC:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10] + 2u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[10] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C0676F2:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[0] = 0x8C065250u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0676FAu; ctx->r[4] = ctx->r[8]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0676FA:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067724; }
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x4eu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[10] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06770Eu; ctx->r[4] = ctx->r[10]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06770E:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067744;
L_8C067724:
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06772Eu; ctx->r[4] = ctx->r[8]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06772E:
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[10] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C067744;
L_8C067738:
    ctx->r[1] = ctx->r[7] & 0xFFu;
    ctx->r[5] = ctx->r[15];
    ctx->r[1] <<= 2;
    ctx->r[5] += 0x8u;
    ctx->r[3] = ctx->r[11] & 0xFFu;
    ctx->insn_count += 6u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06755Eu; return; } goto L_8C06755E;
L_8C067744:
    ctx->r[15] += 0x7cu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06775Au;
}

void fn_8C06775C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06775Cu: goto L_8C06775C;
        case 0x8C06779Cu: goto L_8C06779C;
        case 0x8C0677B4u: goto L_8C0677B4;
        case 0x8C0677DAu: goto L_8C0677DA;
        case 0x8C0677F4u: goto L_8C0677F4;
        case 0x8C067800u: goto L_8C067800;
        case 0x8C067818u: goto L_8C067818;
        case 0x8C06782Cu: goto L_8C06782C;
        default: sh4_interp_step(ctx); return;
    }
L_8C06775C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[1] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06777C; }
    ctx->r[0] = ctx->r[1];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06778C; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0677C8; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067834; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06783A;
L_8C06777C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 8u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067788; }
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06783A;
L_8C067788:
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C06778C:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0677C2; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[0] = 0x8C066F7Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06779Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[1] + 8u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06779C:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0677BA; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 8u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x35u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[14] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0677B4u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0677B4:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067848;
L_8C0677BA:
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0677C2; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C067848;
L_8C0677C2:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C0677C8:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0677FA; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[5] = 0x00000000u;
    ctx->r[0] = 0x8C0670F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0677DAu; ctx->r[4] = sh4_r32(ctx, ctx->r[1] + 8u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0677DA:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C06782E; } }
L_8C0677E0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 8u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x35u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[14] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0677F4u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0677F4:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067848;
L_8C0677FA:
    ctx->r[0] = 0x8C067014u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067800u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067800:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06781E; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 8u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x35u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[14] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067818u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C067818:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067848;
L_8C06781E:
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067826; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C067848;
L_8C067826:
    ctx->r[0] = 0x8C067078u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06782Cu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06782C:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C06782E:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C067834:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] += ctx->r[4];
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[0]);
    ctx->insn_count += 3u;
L_8C06783A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[4]);
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 7u;
L_8C067848:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06784Eu;
}

void fn_8C067868(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067868u: goto L_8C067868;
        case 0x8C0678ECu: goto L_8C0678EC;
        case 0x8C067920u: goto L_8C067920;
        case 0x8C067926u: goto L_8C067926;
        case 0x8C067930u: goto L_8C067930;
        case 0x8C067936u: goto L_8C067936;
        case 0x8C067960u: goto L_8C067960;
        case 0x8C06798Cu: goto L_8C06798C;
        case 0x8C067992u: goto L_8C067992;
        case 0x8C0679C8u: goto L_8C0679C8;
        case 0x8C0679DAu: goto L_8C0679DA;
        case 0x8C067A0Au: goto L_8C067A0A;
        case 0x8C067A48u: goto L_8C067A48;
        case 0x8C067A8Eu: goto L_8C067A8E;
        case 0x8C067AA0u: goto L_8C067AA0;
        case 0x8C067AE0u: goto L_8C067AE0;
        case 0x8C067B16u: goto L_8C067B16;
        default: sh4_interp_step(ctx); return;
    }
L_8C067868:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[9] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[9] + 1u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[9] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 16u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067898; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0678C6; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067894; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C067A64;
L_8C067894:
    /* nop */
    ctx->insn_count += 2u; goto L_8C067B32;
L_8C067898:
    ctx->r[4] = 0x8C1CA884u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0678AC; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C067B34;
L_8C0678AC:
    ctx->r[3] = 0x8C1CA888u;
    ctx->r[0] = ctx->r[1];
    ctx->r[1] = 0x00000001u;
    ctx->r[0] <<= 2;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->r[0] <<= 2;
    ctx->r[3] += 0x20u;
    ctx->r[0] <<= 2;
    ctx->r[1] = 0x00000002u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[9] + 1u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[9] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 13u;
L_8C0678C6:
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[11] = ctx->r[0];
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[10] = ctx->r[0];
    ctx->r[8] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0x80u;
    ctx->r[8] <<= 2;
    ctx->r[0] <<= 16;
    ctx->r[8] <<= 2;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[8] <<= 2;
    ctx->insn_count += 17u; goto L_8C067A4E;
L_8C0678EC:
    ctx->r[0] = 0x00000004u;
    sh4_set_t(ctx, ctx->r[12] > ctx->r[0]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[1] = ctx->r[12]; if (_c) { goto L_8C0678F8; } }
L_8C0678F4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C067A22;
L_8C0678F8:
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067900; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C067A22;
L_8C067900:
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C06790Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C067920:
    ctx->r[0] = 0x8C0671FCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067926u; ctx->r[4] = sh4_r32(ctx, ctx->r[3] + 8u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067926:
    /* nop */
    ctx->insn_count += 2u; goto L_8C067A22;
L_8C067930:
    ctx->r[0] = 0x8C0672A0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067936u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067936:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067944; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C067B34;
L_8C067944:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06794C; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C067B34;
L_8C06794C:
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06797E; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[9] + 12u);
    ctx->r[4] = 0x00000008u;
    ctx->r[0] = 0x8C043FB2u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[12] = sh4_r32(ctx, ctx->r[1] + 4u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067960u; sh4_set_t(ctx, ctx->r[12] & 1u); ctx->r[12] >>= 1; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C067960:
    ctx->r[3] = sh4_r32(ctx, ctx->r[9] + 12u);
    ctx->r[1] = ctx->r[12];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[0]);
    ctx->r[1] += ctx->r[12];
    ctx->r[3] = sh4_r32(ctx, ctx->r[9] + 12u);
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[1] += ctx->r[0];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[9] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 8u);
    sh4_w32(ctx, ctx->r[0] + 4u, ctx->r[12]);
    ctx->insn_count += 15u;
L_8C06797E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[9] + 12u);
    ctx->r[0] += 0x14u;
    sh4_w32(ctx, ctx->r[9] + 12u, ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C067A22;
L_8C06798C:
    ctx->r[0] = 0x8C06775Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067992u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067992:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0679A0; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C067B34;
L_8C0679A0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0679A8; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C067B34;
L_8C0679A8:
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0679FC; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[9] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[14] = ctx->r[0];
    ctx->r[0] >>= 16;
    ctx->r[13] = ctx->r[0] & 0xFFu;
    ctx->r[14] >>= 16;
    ctx->r[0] = ctx->r[13] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] >>= 8; if (_c) { goto L_8C067A16; } }
L_8C0679C2:
    ctx->r[12] = ctx->r[14] & 0xFFu;
    ctx->macl = ctx->r[12] * ctx->r[11];
    ctx->r[12] = ctx->macl;
    ctx->insn_count += 3u;
L_8C0679C8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[9] + 8u);
    ctx->r[6] = ctx->r[12];
    ctx->r[1] = sh4_r32(ctx, ctx->r[9] + 24u);
    ctx->r[7] = ctx->r[10];
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + 12u);
    ctx->r[6] |= ctx->r[1];
    ctx->r[0] = 0x8C01310Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0679DAu; ctx->r[4] = sh4_r32(ctx, ctx->r[9] + 20u); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0679DA:
    ctx->r[1] = sh4_r32(ctx, ctx->r[9] + 20u);
    ctx->r[13] += 0xffffffffu;
    ctx->r[0] = ctx->r[13] & 0xFFu;
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[9] + 20u, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[9] + 28u);
    ctx->r[12] += ctx->r[11];
    ctx->r[14] += 0x1u;
    ctx->r[0] += 0x1u;
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[9] + 28u, ctx->r[0]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0679C8u; return; } goto L_8C0679C8; } }
L_8C0679F2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C067A16;
L_8C0679FC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[9] + 8u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[9] + 24u);
    ctx->r[0] = 0x8C01310Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[1] + 12u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067A0Au; ctx->r[4] = sh4_r32(ctx, ctx->r[9] + 20u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C067A0A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[9] + 20u);
    ctx->r[0] += 0xcu;
    sh4_w32(ctx, ctx->r[9] + 20u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[9] + 28u);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[9] + 28u, ctx->r[0]);
    ctx->insn_count += 6u;
L_8C067A16:
    ctx->r[0] = sh4_r32(ctx, ctx->r[9] + 16u);
    ctx->r[0] += 0x8u;
    sh4_w32(ctx, ctx->r[9] + 16u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[9] + 24u);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[9] + 24u, ctx->r[0]);
    ctx->insn_count += 6u;
L_8C067A22:
    ctx->r[3] = 0x8C1CA888u;
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0x21u;
    ctx->r[1] += ctx->r[8];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[9]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067A48; }
    ctx->r[0] = ctx->r[8];
    ctx->r[3] += 0x24u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067A48; }
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067A48u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C067A48:
    ctx->r[0] = sh4_r32(ctx, ctx->r[9] + 8u);
    ctx->r[0] += 0x10u;
    sh4_w32(ctx, ctx->r[9] + 8u, ctx->r[0]);
    ctx->insn_count += 3u;
L_8C067A4E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[9] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[0] &= 0x0Fu;
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[0]; if (_c) { goto L_8C067A5E; } }
L_8C067A5A:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0678ECu; return; } goto L_8C0678EC;
L_8C067A5E:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[9] + 1u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[9] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C067A64:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = 0x8C1CA888u;
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[3] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[0] = ctx->r[1];
    ctx->r[3] += 0x3cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067B24; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[9]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067ACC; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x8C064E5Cu;
    ctx->r[4] += ctx->r[5];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067A8Eu; ctx->r[4] += 0x34u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C067A8E:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067ABC; }
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x59u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[9] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067AA0u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C067AA0:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067B34;
L_8C067ABC:
    ctx->r[3] = 0x8C1CA888u;
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x23u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 6u; goto L_8C067B24;
L_8C067ACC:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = 0x00000001u;
    ctx->r[3] = 0x8C15C5CCu;
    ctx->r[4] += ctx->r[5];
    ctx->r[5] += 0x23u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C065428u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067AE0u; ctx->r[4] += 0x34u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C067AE0:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067B08; }
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067AF8; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067AFC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C067B24;
L_8C067AF8:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C067B34;
L_8C067AFC:
    ctx->r[1] = 0x8C15C5CCu;
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C067B24;
L_8C067B08:
    ctx->r[0] = 0x8C0CF938u;
    ctx->r[0] += 0x59u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[9] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067B16u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C067B16:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 3u; goto L_8C067B34;
L_8C067B24:
    ctx->r[3] = 0x8C1CA888u;
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x20u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C1CA884u;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[1]);
    ctx->insn_count += 7u;
L_8C067B32:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C067B34:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C067B48u;
}

void fn_8C067B50(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067B50u: goto L_8C067B50;
        case 0x8C067B5Cu: goto L_8C067B5C;
        case 0x8C067B66u: goto L_8C067B66;
        case 0x8C067B76u: goto L_8C067B76;
        default: sh4_interp_step(ctx); return;
    }
L_8C067B50:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = 0x8C067868u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067B5Cu; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C067B5C:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067B6A; }
    ctx->r[0] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067B66u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067B66:
    /* nop */
    ctx->insn_count += 2u; goto L_8C067B76;
L_8C067B6A:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067B76; }
    ctx->r[4] = 0x8C0CF8B0u;
    ctx->r[0] = 0x8C06F738u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067B76u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C067B76:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C067B7Cu;
}

void fn_8C067B8C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067B8Cu: goto L_8C067B8C;
        case 0x8C067B94u: goto L_8C067B94;
        case 0x8C067BA4u: goto L_8C067BA4;
        case 0x8C067BB0u: goto L_8C067BB0;
        default: sh4_interp_step(ctx); return;
    }
L_8C067B8C:
    ctx->r[0] = 0x8C0670B0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067B94u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C067B94:
    ctx->r[0] = 0x8C15C5CCu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067BB0; }
    ctx->r[0] = 0x8C065D44u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067BA4u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067BA4:
    ctx->r[1] = 0x8C15C5CCu;
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x8C041746u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067BB0u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C067BB0:
    ctx->r[1] = 0x8C1CA884u;
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C067BBCu;
}

void fn_8C067BD0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067BD0u: goto L_8C067BD0;
        case 0x8C067C06u: goto L_8C067C06;
        case 0x8C067C28u: goto L_8C067C28;
        case 0x8C067C50u: goto L_8C067C50;
        case 0x8C067C60u: goto L_8C067C60;
        case 0x8C067C8Cu: goto L_8C067C8C;
        case 0x8C067CD8u: goto L_8C067CD8;
        case 0x8C067D18u: goto L_8C067D18;
        case 0x8C067D5Au: goto L_8C067D5A;
        case 0x8C067D8Au: goto L_8C067D8A;
        case 0x8C067DCCu: goto L_8C067DCC;
        case 0x8C067DE8u: goto L_8C067DE8;
        case 0x8C067DF0u: goto L_8C067DF0;
        case 0x8C067E1Eu: goto L_8C067E1E;
        case 0x8C067E3Eu: goto L_8C067E3E;
        case 0x8C067E78u: goto L_8C067E78;
        case 0x8C067E7Eu: goto L_8C067E7E;
        case 0x8C067E8Eu: goto L_8C067E8E;
        case 0x8C067EB2u: goto L_8C067EB2;
        default: sh4_interp_step(ctx); return;
    }
L_8C067BD0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[8] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[7]);
    ctx->r[9] = ctx->r[5];
    ctx->r[9] <<= 2;
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[9] <<= 2;
    ctx->r[9] <<= 2;
    ctx->r[0] = ctx->r[9];
    ctx->r[1] += 0x20u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 23u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067C06; }
    ctx->r[4] = 0x8C0CF8B0u;
    ctx->r[0] = 0x8C06F738u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067C06u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C067C06:
    ctx->r[3] = 0x8C1CA888u;
    ctx->r[0] = ctx->r[9];
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0x20u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067C50; }
    ctx->r[5] = ctx->r[9];
    ctx->r[4] = ctx->r[8];
    ctx->r[5] += ctx->r[3];
    ctx->insn_count += 4u; goto L_8C067C32;
L_8C067C28:
    ctx->r[0] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067C32; }
    ctx->r[1] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C067C42;
L_8C067C32:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[0] = _v; }
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[1] = ctx->r[3] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067C28u; return; } goto L_8C067C28; }
    ctx->r[1] -= ctx->r[0];
    ctx->insn_count += 1u;
L_8C067C42:
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067C4A; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C067ED2;
L_8C067C4A:
    ctx->r[0] = 0x8C067F64u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067C50u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067C50:
    ctx->r[0] = 0x8C1CA888u;
    ctx->r[4] = ctx->r[9];
    ctx->r[4] += ctx->r[0];
    ctx->insn_count += 4u; goto L_8C067C68;
L_8C067C60:
    { uint32_t _a = ctx->r[8]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[8] = _a + 1u; ctx->r[0] = _v; }
    ctx->r[1] = ctx->r[4];
    ctx->r[4] += 0x1u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u;
L_8C067C68:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[8]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067C60u; return; } goto L_8C067C60; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[14] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x00000014u;
    ctx->r[1] <<= 8;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[14]);
    ctx->r[12] = ctx->r[14];
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[11] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[6] = ctx->r[14];
    ctx->r[4] = 0x00000002u;
    ctx->r[5] = 0x00000004u;
    ctx->r[3] += 0x4u;
    ctx->insn_count += 15u; goto L_8C067CB4;
L_8C067C8C:
    sh4_set_t(ctx, ctx->r[5] > ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067CA8; }
    sh4_set_t(ctx, ctx->r[4] > ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067C98; }
    ctx->r[14] += 0x1u;
    ctx->insn_count += 2u; goto L_8C067CA8;
L_8C067C98:
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x1u; if (_c) { goto L_8C067CA6; } }
L_8C067C9E:
    ctx->r[1] >>= 16;
    ctx->r[0] = ctx->r[1] & 0xFFu;
    ctx->r[11] += ctx->r[0];
    ctx->insn_count += 4u; goto L_8C067CA8;
L_8C067CA6:
    ctx->r[11] += 0x1u;
    ctx->insn_count += 1u;
L_8C067CA8:
    ctx->r[0] = 0x00000014u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[6] += 0x10u;
    ctx->r[1] += 0x1u;
    ctx->r[0] = 0x00000014u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[1]);
    ctx->insn_count += 6u;
L_8C067CB4:
    ctx->r[0] = ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] &= 0x0Fu;
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067C8Cu; return; } goto L_8C067C8C; }
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067D34; }
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[4] = ctx->r[14];
    ctx->r[4] <<= 2;
    ctx->r[1] += 0x2cu;
    ctx->r[0] = ctx->r[9];
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[14]);
    ctx->r[4] += ctx->r[14];
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067CD8u; ctx->r[4] <<= 2; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C067CD8:
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[13] = ctx->r[0];
    ctx->r[0] = ctx->r[9];
    ctx->r[1] += 0x28u;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[13]); if (_c) { goto L_8C067CF4; } }
L_8C067CE6:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C067ED2;
L_8C067CF4:
    ctx->r[6] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[14] > ctx->r[6]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067D34; }
    ctx->r[0] = ctx->r[6];
    ctx->r[7] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] = ctx->r[13];
    ctx->r[3] = ctx->r[13];
    ctx->r[1] = ctx->r[13];
    ctx->r[8] = ctx->r[13];
    ctx->r[7] += 0x10u;
    ctx->r[2] += 0x18u;
    sh4_w32(ctx, ctx->r[2], ctx->r[7]);
    ctx->r[5] = ctx->r[6];
    ctx->r[4] += 0x8u;
    ctx->r[3] += 0x4u;
    ctx->r[1] += 0xcu;
    ctx->r[8] += 0x1u;
    ctx->insn_count += 15u;
L_8C067D18:
    ctx->r[7] = 0xFFFFFFFFu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[7]);
    ctx->r[2] = ctx->r[15];
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[5]);
    ctx->r[6] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[5]);
    ctx->r[2] += 0x18u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[5]);
    sh4_set_t(ctx, ctx->r[14] > ctx->r[6]);
    sh4_w8(ctx, ctx->r[0] + ctx->r[8], (uint8_t)ctx->r[5]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[7], ctx->r[5]);
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x14u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067D18u; return; } goto L_8C067D18; } }
L_8C067D34:
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067DF4; }
    ctx->r[5] = 0x8C1CA888u;
    ctx->r[0] = ctx->r[9];
    ctx->r[3] = 0xFFFFFFFFu;
    ctx->r[4] = ctx->r[5];
    ctx->r[4] += 0x23u;
    ctx->r[1] = ctx->r[5];
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[3]);
    ctx->r[1] += 0x38u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[11]);
    ctx->r[5] += 0x3cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[12]);
    ctx->r[4] = ctx->r[11];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[11];
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067D5Au; ctx->r[4] <<= 2; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C067D5A:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x10u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[1] = ctx->r[0];
    ctx->r[2] = ctx->r[15];
    ctx->r[3] = 0x8C1CA888u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->r[2] += 0x10u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] += 0x34u;
    ctx->r[0] = ctx->r[9];
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]); if (_c) { goto L_8C067D80; } }
L_8C067D74:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C067ED2;
L_8C067D80:
    ctx->r[4] = ctx->r[12];
    ctx->r[4] <<= 2;
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067D8Au; sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C067D8A:
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[10] = ctx->r[0];
    ctx->r[0] = ctx->r[9];
    ctx->r[1] += 0x30u;
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[10]); if (_c) { goto L_8C067DA4; } }
L_8C067D98:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C067ED2;
L_8C067DA4:
    ctx->r[1] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[12] > ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067DF4; }
    ctx->r[0] = ctx->r[1];
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFEu;
    ctx->r[6] = ctx->r[12];
    ctx->r[6] += ctx->r[0];
    ctx->r[0] = 0x00000002u;
    sh4_set_t(ctx, ctx->r[12] > ctx->r[0]);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067EC4; }
    ctx->r[0] = ctx->r[1];
    ctx->r[4] = ctx->r[10];
    ctx->r[5] = ctx->r[1];
    ctx->r[4] += 0x4u;
    ctx->insn_count += 4u;
L_8C067DCC:
    sh4_w32(ctx, ctx->r[0] + ctx->r[10], ctx->r[5]);
    ctx->r[3] = ctx->r[10];
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[5]);
    ctx->r[3] += ctx->r[0];
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[5]);
    ctx->r[1] += 0x2u;
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += ctx->r[0];
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[5]);
    sh4_set_t(ctx, ctx->r[6] > ctx->r[1]);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067DCCu; return; } goto L_8C067DCC; } }
L_8C067DE4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C067EC4;
L_8C067DE8:
    sh4_w32(ctx, ctx->r[0] + ctx->r[10], ctx->r[4]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[4]);
    ctx->r[0] += 0x8u;
    ctx->insn_count += 4u;
L_8C067DF0:
    sh4_set_t(ctx, ctx->r[12] > ctx->r[1]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067DE8u; return; } goto L_8C067DE8; }
L_8C067DF4:
    ctx->r[5] = 0x8C1CA888u;
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = ctx->r[5];
    ctx->r[0] = ctx->r[9];
    ctx->r[3] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->r[4] += 0x20u;
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->r[3] += 0x21u;
    ctx->r[7] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[7]);
    ctx->r[2] += 0x14u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] += 0x22u;
    ctx->insn_count += 18u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[1]); if (_c) { goto L_8C067E34; } }
L_8C067E18:
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067E1Eu; ctx->r[4] = 0x00000040u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067E1E:
    ctx->r[3] = 0x8C1CA888u;
    ctx->r[8] = ctx->r[0];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->r[0] = ctx->r[9];
    ctx->r[3] += 0x24u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->insn_count += 7u; goto L_8C067E48;
L_8C067E34:
    ctx->r[4] = 0x8C067B50u;
    ctx->r[5] = ctx->r[7];
    ctx->r[0] = 0x8C066D6Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067E3Eu; ctx->r[6] = 0x00000040u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C067E3E:
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[8] = ctx->r[0];
    ctx->r[0] = ctx->r[9];
    ctx->r[1] += 0x24u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[8]);
    ctx->insn_count += 5u;
L_8C067E48:
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067EBC; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[15];
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[8] + 4u, ctx->r[1]);
    ctx->r[2] += 0x10u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[8] + 8u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_w32(ctx, ctx->r[8] + 12u, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    sh4_w32(ctx, ctx->r[8] + 16u, ctx->r[10]);
    ctx->r[1] = ctx->r[0];
    sh4_w32(ctx, ctx->r[8] + 28u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[8] + 20u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[8] + 24u, ctx->r[1]);
    sh4_w8(ctx, ctx->r[8] + 1u, (uint8_t)ctx->r[0]);
    sh4_w8(ctx, ctx->r[8] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->insn_count += 22u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[8], (uint8_t)ctx->r[1]); if (_c) { goto L_8C067EC0; } }
L_8C067E78:
    ctx->r[0] = 0x8C067868u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067E7Eu; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067E7E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067EAC; }
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067E78u; return; } goto L_8C067E78; }
    ctx->r[4] = 0x8C0CF8B0u;
    ctx->r[0] = 0x8C06F738u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067E8Eu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C067E8E:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067E78u; return; } goto L_8C067E78;
L_8C067EAC:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067EB2u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067EB2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C067EC0;
L_8C067EBC:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C067ED2;
L_8C067EC0:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C067ED2;
L_8C067EC4:
    ctx->r[0] = ctx->r[1];
    ctx->r[3] = ctx->r[10];
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[4] = 0x00000000u;
    ctx->r[3] += 0x4u;
    ctx->insn_count += 7u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067DF0u; return; } goto L_8C067DF0;
L_8C067ED2:
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C067EE6u;
}

void fn_8C067EE8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067EE8u: goto L_8C067EE8;
        case 0x8C067EF4u: goto L_8C067EF4;
        default: sh4_interp_step(ctx); return;
    }
L_8C067EE8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[7] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->r[0] = 0x8C067BD0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067EF4u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C067EF4:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C067EFCu;
}

void fn_8C067F00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067F00u: goto L_8C067F00;
        case 0x8C067F0Au: goto L_8C067F0A;
        default: sh4_interp_step(ctx); return;
    }
L_8C067F00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->r[0] = 0x8C067BD0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067F0Au; ctx->r[7] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C067F0A:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C067F12u;
}

void fn_8C067F18(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067F18u: goto L_8C067F18;
        case 0x8C067F24u: goto L_8C067F24;
        case 0x8C067F30u: goto L_8C067F30;
        case 0x8C067F44u: goto L_8C067F44;
        default: sh4_interp_step(ctx); return;
    }
L_8C067F18:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C067BD0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067F24u; ctx->r[7] = 0x00000001u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C067F24:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C067F30:
    ctx->r[1] = ctx->r[5];
    ctx->r[5] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[6] = ctx->r[7];
    ctx->r[0] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C067BD0u;
    ctx->r[7] = ctx->r[4] & 0xFFu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067F44u; ctx->r[4] = ctx->r[1]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C067F44:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C067F4Cu;
}

void fn_8C067F50(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C067F50:
    ctx->r[4] <<= 2;
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[0] = ctx->r[4];
    ctx->r[1] += 0x20u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C067F60u;
}

void fn_8C067F64(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C067F64u: goto L_8C067F64;
        case 0x8C067F96u: goto L_8C067F96;
        case 0x8C067FA4u: goto L_8C067FA4;
        case 0x8C067FAEu: goto L_8C067FAE;
        case 0x8C067FC0u: goto L_8C067FC0;
        case 0x8C067FCCu: goto L_8C067FCC;
        case 0x8C067FDEu: goto L_8C067FDE;
        case 0x8C067FE4u: goto L_8C067FE4;
        case 0x8C067FF2u: goto L_8C067FF2;
        case 0x8C068008u: goto L_8C068008;
        case 0x8C068022u: goto L_8C068022;
        case 0x8C068034u: goto L_8C068034;
        case 0x8C06804Au: goto L_8C06804A;
        case 0x8C068062u: goto L_8C068062;
        case 0x8C068070u: goto L_8C068070;
        case 0x8C068076u: goto L_8C068076;
        default: sh4_interp_step(ctx); return;
    }
L_8C067F64:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[8] = ctx->r[4];
    ctx->r[9] = ctx->r[8];
    ctx->r[3] = 0x8C1CA888u;
    ctx->r[9] <<= 2;
    ctx->r[9] <<= 2;
    ctx->r[1] = ctx->r[3];
    ctx->r[9] <<= 2;
    ctx->r[0] = ctx->r[9];
    ctx->r[1] += 0x28u;
    ctx->r[12] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 20u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068008; }
    ctx->r[3] += 0x2cu;
    ctx->r[11] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[14] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[11] > ctx->r[14]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067FFA; }
L_8C067F96:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067FC0; }
    ctx->r[13] = 0x00000000u;
    ctx->r[10] = ctx->r[13];
    ctx->insn_count += 3u; goto L_8C067FB2;
L_8C067FA4:
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 16u);
    ctx->r[0] = ctx->r[10];
    ctx->r[1] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C067FAEu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C067FAE:
    ctx->r[10] += 0x4u;
    ctx->r[13] += 0x1u;
    ctx->insn_count += 2u;
L_8C067FB2:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[13]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067FA4u; return; } goto L_8C067FA4; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067FC0u; ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 16u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067FC0:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 12u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067FCC; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067FCCu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067FCC:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 4u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067FF2; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C067FDE; }
    ctx->r[0] = 0x8C013074u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067FDEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067FDE:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067FE4u; ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 4u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067FE4:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 4u);
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C067FF2; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C067FF2u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C067FF2:
    ctx->r[14] += 0x1u;
    sh4_set_t(ctx, ctx->r[11] > ctx->r[14]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] += 0x14u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C067F96u; return; } goto L_8C067F96; } }
L_8C067FFA:
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[0] = ctx->r[9];
    ctx->r[1] += 0x28u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068008u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C068008:
    ctx->r[3] = 0x8C1CA888u;
    ctx->r[0] = ctx->r[9];
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0x30u;
    ctx->r[10] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068070; }
    ctx->r[3] += 0x3cu;
    ctx->r[11] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[13] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[11] > ctx->r[13]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06803C; }
    ctx->r[12] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C068022:
    ctx->r[1] = ctx->r[10];
    ctx->r[0] = ctx->r[12];
    ctx->r[1] += 0x4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068034; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068034u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068034:
    ctx->r[13] += 0x1u;
    sh4_set_t(ctx, ctx->r[11] > ctx->r[13]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] += 0x8u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C068022u; return; } goto L_8C068022; } }
L_8C06803C:
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[0] = ctx->r[9];
    ctx->r[1] += 0x30u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06804Au; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06804A:
    ctx->r[3] = 0x8C1CA888u;
    ctx->r[0] = ctx->r[9];
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0x23u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C068062; }
    ctx->r[4] = ctx->r[9];
    ctx->r[4] += ctx->r[3];
    ctx->r[0] = 0x8C013074u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068062u; ctx->r[4] += 0x34u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C068062:
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[0] = ctx->r[9];
    ctx->r[1] += 0x34u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068070u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C068070:
    ctx->r[0] = 0x8C067214u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068076u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068076:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068088u;
}

void fn_8C068098(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068098u: goto L_8C068098;
        case 0x8C0680B2u: goto L_8C0680B2;
        case 0x8C0680B8u: goto L_8C0680B8;
        case 0x8C0680D2u: goto L_8C0680D2;
        case 0x8C0680DCu: goto L_8C0680DC;
        case 0x8C0680E4u: goto L_8C0680E4;
        case 0x8C0680EEu: goto L_8C0680EE;
        case 0x8C0680FAu: goto L_8C0680FA;
        case 0x8C068106u: goto L_8C068106;
        case 0x8C06811Cu: goto L_8C06811C;
        case 0x8C068128u: goto L_8C068128;
        case 0x8C068130u: goto L_8C068130;
        case 0x8C068136u: goto L_8C068136;
        default: sh4_interp_step(ctx); return;
    }
L_8C068098:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[6] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[5] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[4] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[0] = 0x8C068280u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0680B2u; ctx->r[15] += 0xfffffff4u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0680B2:
    ctx->r[0] = 0x8C06871Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0680B8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0680B8:
    ctx->r[5] = 0x8C0CF9D0u;
    ctx->r[0] = 0x00000008u;
    ctx->r[0] <<= 8;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[6] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[4] = ctx->r[0];
    sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[1]);
    ctx->r[0] = 0x8C043FB2u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[5] + 8u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0680D2u; sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[1]); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0680D2:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[13] = ctx->r[0];
    ctx->r[0] = 0x8C012D50u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0680DCu; ctx->r[4] = 0x00000002u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0680DC:
    ctx->r[14] = 0x00000000u;
    ctx->r[12] = ctx->r[14];
    ctx->r[11] = ctx->r[14];
    ctx->r[10] = 0xFFFFFFFFu;
    ctx->insn_count += 4u;
L_8C0680E4:
    ctx->r[0] = 0x8C0CF9DCu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[0] = 0x8C0648B4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0680EEu; ctx->r[5] = ctx->r[15]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0680EE:
    sh4_set_t(ctx, ctx->r[0] == ctx->r[10]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0680FA; }
    ctx->r[4] = 0x8C0CFCCCu;
    ctx->r[0] = 0x8C06F738u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0680FAu; ctx->r[4] += 0x28u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0680FA:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 10u);
    ctx->r[4] = ctx->r[11];
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = 0x8C012DC2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068106u; ctx->r[6] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C068106:
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[14] += 0x1u;
    ctx->r[1] = 0x00000004u;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[14]);
    ctx->r[12] += 0x4u;
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] += ctx->r[0]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0680E4u; return; } goto L_8C0680E4; } }
L_8C068116:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06811Cu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06811C:
    ctx->r[4] = 0x8C0CFCCCu;
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = 0x8C0D0CACu;
    ctx->r[0] = 0x8C067EE8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068128u; ctx->r[4] += 0x38u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C068128:
    ctx->r[4] = 0x8C06B28Cu;
    ctx->r[0] = 0x8C0108F8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068130u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068130:
    ctx->r[0] = 0x8C068188u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068136u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068136:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068146u;
}

void fn_8C068188(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068188u: goto L_8C068188;
        case 0x8C068190u: goto L_8C068190;
        case 0x8C0681A2u: goto L_8C0681A2;
        case 0x8C0681A8u: goto L_8C0681A8;
        default: sh4_interp_step(ctx); return;
    }
L_8C068188:
    ctx->r[0] = 0x8C06B218u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068190u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068190:
    ctx->r[1] = 0x8C1CB144u;
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x8C0681B8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] = sh4_r32(ctx, 0x8C0681BCu);
    ctx->r[0] = 0x8C0681C0u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0681A2u; sh4_op_fmov_load(ctx, ctx->r[0], 4); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0681A2:
    ctx->r[0] = sh4_r32(ctx, 0x8C0681C4u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0681A8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0681A8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0681AEu;
}

void fn_8C0681C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0681C8:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C1CB14Cu;
    ctx->r[4] = ctx->r[3] & 0xFFu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = ctx->r[1] & 0xFFu;
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += ctx->r[3];
    ctx->r[5] = ctx->r[0];
    ctx->r[5] <<= 2;
    ctx->r[1] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[5] -= ctx->r[0];
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] -= ctx->r[4];
    ctx->r[0] = 0x8C0CF9ECu;
    ctx->r[1] <<= 2;
    ctx->r[5] <<= 2;
    ctx->r[5] += ctx->r[0];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C0103F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->r[5] += 0x4u; ctx->insn_count += 24u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0681F8u;
}

void fn_8C068208(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C068208:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[4] = 0x00000000u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[5] = ctx->r[1];
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[5] -= ctx->r[1];
    ctx->r[0] = 0x8C0CF9ECu;
    ctx->r[5] <<= 2;
    ctx->r[5] += ctx->r[0];
    ctx->r[0] = 0x8C0103F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->r[5] += 0x4u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068224u;
}

void fn_8C068230(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068230u: goto L_8C068230;
        case 0x8C068238u: goto L_8C068238;
        case 0x8C068264u: goto L_8C068264;
        default: sh4_interp_step(ctx); return;
    }
L_8C068230:
    ctx->r[0] = 0x8C0681C8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068238u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068238:
    ctx->r[1] = 0x8C1CB150u;
    ctx->r[0] = 0x8C1CB14Cu;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->r[1] = 0x8C0CF9ECu;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[4] += ctx->r[3];
    ctx->r[0] = ctx->r[1];
    ctx->r[3] = ctx->r[4];
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] -= ctx->r[4];
    ctx->r[3] <<= 2;
    ctx->r[0] += 0x18u;
    ctx->r[0] += ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] += 0x14u;
    ctx->r[1] += ctx->r[3];
    ctx->r[0] = 0x8C02F6F0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068264u; sh4_op_fmov_load(ctx, ctx->r[1], 4); ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C068264:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06826Au;
}

void fn_8C068280(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C068280:
    ctx->r[3] = ctx->r[4] & 0xFFu;
    ctx->r[3] <<= 16;
    ctx->r[1] = ctx->r[5] & 0xFFu;
    ctx->r[0] = ctx->r[6] & 0xFFu;
    ctx->r[3] <<= 8;
    ctx->r[1] <<= 16;
    ctx->r[3] |= ctx->r[1];
    ctx->r[0] <<= 8;
    ctx->r[3] |= ctx->r[0];
    ctx->r[0] = ctx->r[7] & 0xFFu;
    ctx->r[3] |= ctx->r[0];
    ctx->r[0] = 0x8C0CFA40u;
    sh4_w32(ctx, ctx->r[0] + 60u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + 44u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + 28u, ctx->r[3]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[0] + 12u, ctx->r[3]); ctx->insn_count += 17u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0682A2u;
}

void fn_8C0682A8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0682A8u: goto L_8C0682A8;
        case 0x8C0682CAu: goto L_8C0682CA;
        case 0x8C0682EEu: goto L_8C0682EE;
        case 0x8C0682FEu: goto L_8C0682FE;
        case 0x8C068306u: goto L_8C068306;
        case 0x8C06830Eu: goto L_8C06830E;
        case 0x8C068314u: goto L_8C068314;
        default: sh4_interp_step(ctx); return;
    }
L_8C0682A8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = 0x8C0CFA40u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 12u);
    ctx->r[0] <<= 8;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] += 0xffffffc0u; if (_c) { goto L_8C068314; } }
L_8C0682C0:
    ctx->r[0] = 0x8C1CAE8Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C068E38u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0682CAu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0682CA:
    ctx->r[0] = 0x8C1CAE88u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0682DE; }
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0682F4; }
L_8C0682DE:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0682EE; }
    ctx->r[0] = 0x8C068208u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0682EEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0682EE:
    ctx->r[14] = 0x8C0CFA40u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C068300;
L_8C0682F4:
    ctx->r[4] = 0x8C0CFA40u;
    ctx->r[5] = ctx->r[15];
    ctx->r[0] = 0x8C06AF94u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0682FEu; ctx->r[6] = 0x00000004u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0682FE:
    ctx->r[14] = ctx->r[15];
    ctx->insn_count += 1u;
L_8C068300:
    ctx->r[0] = 0x8C02FCC0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068306u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068306:
    ctx->r[0] = 0x8C02FD14u;
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06830Eu; ctx->r[5] = 0x00000004u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06830E:
    ctx->r[0] = 0x8C02FCEEu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068314u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068314:
    ctx->r[15] += 0x40u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06831Cu;
}

void fn_8C068344(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C068344:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[14] = ctx->r[4];
    ctx->r[0] <<= 8;
    ctx->r[14] &= ctx->r[0];
    ctx->r[3] = ctx->r[5];
    ctx->r[14] >>= 16;
    ctx->r[14] >>= 8;
    ctx->r[3] &= ctx->r[0];
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    ctx->r[3] >>= 16;
    ctx->r[3] >>= 8;
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[3]);
    ctx->r[14] = ctx->r[4] & 0xFFu;
    ctx->r[3] = ctx->r[6];
    ctx->r[3] &= ctx->r[0];
    ctx->r[3] >>= 16;
    ctx->r[3] >>= 8;
    sh4_w32(ctx, ctx->r[1] + 32u, ctx->r[3]);
    ctx->r[3] = ctx->r[7];
    ctx->r[3] &= ctx->r[0];
    ctx->r[3] >>= 16;
    ctx->r[3] >>= 8;
    sh4_w32(ctx, ctx->r[1] + 48u, ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[3] = ctx->r[4];
    ctx->r[3] &= ctx->r[0];
    ctx->r[3] >>= 16;
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[3]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] &= ctx->r[0];
    ctx->r[3] >>= 16;
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[3]);
    ctx->r[3] = ctx->r[6];
    ctx->r[3] &= ctx->r[0];
    ctx->r[3] >>= 16;
    sh4_w32(ctx, ctx->r[1] + 36u, ctx->r[3]);
    ctx->r[3] = ctx->r[7];
    ctx->r[3] &= ctx->r[0];
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[3] >>= 16;
    ctx->r[0] <<= 8;
    sh4_w32(ctx, ctx->r[1] + 52u, ctx->r[3]);
    ctx->r[4] &= ctx->r[0];
    ctx->r[4] >>= 8;
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[4]);
    ctx->r[3] = ctx->r[6] & 0xFFu;
    ctx->r[4] = ctx->r[5] & 0xFFu;
    ctx->r[5] &= ctx->r[0];
    ctx->r[5] >>= 8;
    sh4_w32(ctx, ctx->r[1] + 24u, ctx->r[5]);
    ctx->r[6] &= ctx->r[0];
    ctx->r[6] >>= 8;
    ctx->r[5] = ctx->r[7];
    ctx->r[5] &= ctx->r[0];
    sh4_w32(ctx, ctx->r[1] + 40u, ctx->r[6]);
    ctx->r[5] >>= 8;
    sh4_w32(ctx, ctx->r[1] + 56u, ctx->r[5]);
    ctx->r[0] = ctx->r[7] & 0xFFu;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[1] + 44u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 60u, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 71u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0683D2u;
}

void fn_8C0683D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0683D4:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fr[1] = 1.0f;
    ctx->fr[0] = 0.0f;
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 0);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fsub(ctx, 4, 1); if (_c) { goto L_8C0683EA; } }
L_8C0683E4:
    ctx->r[0] = 0x8C0684D4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 3);
    ctx->insn_count += 3u;
L_8C0683EA:
    ctx->r[0] = sh4_r32(ctx, ctx->r[5]);
    ctx->fr[2] = 0.0f;
    sh4_op_fmul(ctx, 1, 3);
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 0);
    sh4_op_fcmp_gt(ctx, 0, 2);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0683FE; }
    ctx->r[0] = 0x8C0684D4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fadd(ctx, 2, 0);
    ctx->insn_count += 3u;
L_8C0683FE:
    ctx->r[0] = 0x8C0684D8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[4] + ctx->fr[3];
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06840E; }
    ctx->r[0] = 0x8C0684DCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 3);
    ctx->insn_count += 3u;
L_8C06840E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_op_ftrc(ctx, 3);
    ctx->r[1] = ctx->fpul;
    ctx->r[1] <<= 16;
    ctx->fpul = ctx->r[0];
    ctx->fr[0] = 0.0f;
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 0);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[1] <<= 8; if (_c) { goto L_8C068428; } }
L_8C068422:
    ctx->r[0] = 0x8C0684D4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 3);
    ctx->insn_count += 3u;
L_8C068428:
    ctx->r[0] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->fr[2] = 0.0f;
    sh4_op_fmul(ctx, 1, 3);
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 0);
    sh4_op_fcmp_gt(ctx, 0, 2);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06843C; }
    ctx->r[0] = 0x8C0684D4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fadd(ctx, 2, 0);
    ctx->insn_count += 3u;
L_8C06843C:
    ctx->r[0] = 0x8C0684D8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[4] + ctx->fr[3];
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06844C; }
    ctx->r[0] = 0x8C0684DCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 3);
    ctx->insn_count += 3u;
L_8C06844C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    ctx->r[3] <<= 16;
    ctx->fpul = ctx->r[0];
    ctx->fr[0] = 0.0f;
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 0);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[1] |= ctx->r[3]; if (_c) { goto L_8C068466; } }
L_8C068460:
    ctx->r[0] = 0x8C0684D4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 3);
    ctx->insn_count += 3u;
L_8C068466:
    ctx->r[0] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->fr[2] = 0.0f;
    sh4_op_fmul(ctx, 1, 3);
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 0);
    sh4_op_fcmp_gt(ctx, 0, 2);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06847A; }
    ctx->r[0] = 0x8C0684D4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fadd(ctx, 2, 0);
    ctx->insn_count += 3u;
L_8C06847A:
    ctx->r[0] = 0x8C0684D8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[4] + ctx->fr[3];
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06848A; }
    ctx->r[0] = 0x8C0684DCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 3);
    ctx->insn_count += 3u;
L_8C06848A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    ctx->r[3] <<= 8;
    ctx->fpul = ctx->r[0];
    ctx->fr[0] = 0.0f;
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 0);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[1] |= ctx->r[3]; if (_c) { goto L_8C0684A4; } }
L_8C06849E:
    ctx->r[0] = 0x8C0684D4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 3);
    ctx->insn_count += 3u;
L_8C0684A4:
    ctx->r[0] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->fr[2] = 0.0f;
    sh4_op_fmul(ctx, 1, 3);
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 0);
    sh4_op_fcmp_gt(ctx, 0, 2);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0684B8; }
    ctx->r[0] = 0x8C0684D4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fadd(ctx, 1, 0);
    ctx->insn_count += 3u;
L_8C0684B8:
    ctx->r[0] = 0x8C0684D8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[4] + ctx->fr[3];
    sh4_op_fcmp_gt(ctx, 1, 3);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0684C8; }
    ctx->r[0] = 0x8C0684DCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 3);
    ctx->insn_count += 3u;
L_8C0684C8:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    ctx->r[1] |= ctx->r[0];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[6], ctx->r[1]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0684D2u;
}

void fn_8C0684E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0684E0u: goto L_8C0684E0;
        case 0x8C068522u: goto L_8C068522;
        case 0x8C068608u: goto L_8C068608;
        case 0x8C068612u: goto L_8C068612;
        case 0x8C06862Cu: goto L_8C06862C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0684E0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[11]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0684FC; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06853A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C068638;
L_8C0684FC:
    ctx->r[3] = 0x8C1CB13Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06850A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C068638;
L_8C06850A:
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = ctx->r[11];
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] += 0x4u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[1] = 0x8C0CFA40u;
    ctx->r[0] = 0x8C068344u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[1] + 60u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[1] + 44u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[1] + 28u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068522u; ctx->r[4] = sh4_r32(ctx, ctx->r[1] + 12u); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C068522:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = ctx->r[11];
    ctx->r[0] |= 0x84u;
    ctx->r[1] += ctx->r[0];
    ctx->fr[0] = 0.0f;
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[11]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[11], (uint8_t)ctx->r[0]);
    ctx->insn_count += 12u; goto L_8C068638;
L_8C06853A:
    ctx->r[0] = 0x00000000u;
    ctx->r[3] = ctx->r[11];
    ctx->r[0] |= 0x84u;
    ctx->r[3] += ctx->r[0];
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = ctx->r[11];
    ctx->r[0] |= 0x88u;
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->fr[0] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fadd(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[3], 2);
    sh4_op_fmov_load(ctx, ctx->r[3], 1);
    sh4_op_fcmp_gt(ctx, 1, 0);
    ctx->insn_count += 16u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06860C; }
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += 0x48u;
    ctx->r[12] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = ctx->r[11];
    ctx->r[3] += 0x44u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[11];
    ctx->r[1] = ctx->r[11];
    ctx->r[0] += 0x4cu;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] += 0x50u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[13] <<= 16;
    ctx->r[5] = ctx->r[11];
    ctx->r[3] = ctx->r[11];
    ctx->r[13] <<= 8;
    ctx->r[12] <<= 16;
    ctx->r[1] = 0x8C0CFA40u;
    ctx->r[13] |= ctx->r[12];
    ctx->r[7] <<= 8;
    ctx->r[13] |= ctx->r[7];
    ctx->r[13] |= ctx->r[6];
    ctx->r[0] = ctx->r[11];
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[13]);
    ctx->r[5] += 0x54u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] += 0x58u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[5] <<= 16;
    ctx->r[5] <<= 8;
    ctx->r[3] <<= 16;
    ctx->r[5] |= ctx->r[3];
    ctx->r[0] += 0x5cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x60u;
    ctx->r[3] <<= 8;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[5] |= ctx->r[3];
    ctx->r[5] |= ctx->r[0];
    ctx->r[0] = ctx->r[11];
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[5]);
    ctx->r[0] += 0x64u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x68u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[5] <<= 16;
    ctx->r[5] <<= 8;
    ctx->r[0] <<= 16;
    ctx->r[5] |= ctx->r[0];
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x6cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x70u;
    ctx->r[3] <<= 8;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[5] |= ctx->r[3];
    ctx->r[5] |= ctx->r[0];
    ctx->r[0] = ctx->r[11];
    sh4_w32(ctx, ctx->r[1] + 44u, ctx->r[5]);
    ctx->r[0] += 0x74u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x78u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[5] <<= 16;
    ctx->r[5] <<= 8;
    ctx->r[0] <<= 16;
    ctx->r[5] |= ctx->r[0];
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x7cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0x80u;
    ctx->r[3] <<= 8;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[5] |= ctx->r[3];
    ctx->r[5] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[1] + 60u, ctx->r[5]);
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = 0x8C1CB13Cu;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068608u; /* nop */ ctx->insn_count += 87u; ctx->pc = _tgt; return; }
L_8C068608:
    /* nop */
    ctx->insn_count += 2u; goto L_8C068638;
L_8C06860C:
    ctx->r[13] = 0x8C0CFA40u;
    ctx->r[12] = ctx->r[11];
    ctx->r[14] = 0x00000000u;
    ctx->insn_count += 3u;
L_8C068612:
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = ctx->r[11];
    ctx->r[0] |= 0x84u;
    ctx->r[1] += ctx->r[0];
    ctx->r[6] = ctx->r[13];
    ctx->r[5] = ctx->r[12];
    ctx->r[4] = ctx->r[12];
    sh4_op_fmov_load(ctx, ctx->r[1], 4);
    ctx->r[6] += 0xcu;
    ctx->r[0] = 0x8C0683D4u;
    ctx->r[5] += 0x44u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06862Cu; ctx->r[4] += 0x4u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C06862C:
    ctx->r[14] += 0x1u;
    ctx->r[0] = 0x00000004u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[14]);
    ctx->r[13] += 0x10u;
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C068612u; return; } goto L_8C068612; } }
L_8C068638:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068644u;
}

void fn_8C068658(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068658u: goto L_8C068658;
        case 0x8C06868Au: goto L_8C06868A;
        case 0x8C0686A4u: goto L_8C0686A4;
        default: sh4_interp_step(ctx); return;
    }
L_8C068658:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[10] = ctx->r[4];
    ctx->r[0] = 0x8C1CB138u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 15u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06867A; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C0686C8;
L_8C06867A:
    ctx->r[7] = 0x00000000u;
    ctx->r[0] = ctx->r[7];
    ctx->r[0] |= 0x8Cu;
    ctx->r[6] = ctx->r[0];
    ctx->r[4] = 0x8C0684E0u;
    ctx->r[0] = 0x8C066D6Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06868Au; ctx->r[5] = ctx->r[7]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06868A:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0686C6; }
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->r[0] += 0x44u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C068344u;
    ctx->r[7] = ctx->r[13];
    ctx->r[6] = ctx->r[12];
    ctx->r[5] = ctx->r[11];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0686A4u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0686A4:
    ctx->r[15] += 0x4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[0] = 0x00000000u;
    ctx->r[3] = ctx->r[14];
    ctx->r[0] |= 0x88u;
    ctx->fpul = ctx->r[1];
    ctx->fr[0] = 0.0f;
    sh4_op_float(ctx, 1);
    sh4_op_fcmp_gt(ctx, 1, 0);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[3] += ctx->r[0]; if (_c) { goto L_8C0686C0; } }
L_8C0686BA:
    ctx->r[0] = 0x8C0686E8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 1);
    ctx->insn_count += 3u;
L_8C0686C0:
    ctx->fr[0] = 1.0f;
    sh4_op_fdiv(ctx, 1, 0);
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->insn_count += 3u;
L_8C0686C6:
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 1u;
L_8C0686C8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0686D6u;
}

void fn_8C0686EC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0686ECu: goto L_8C0686EC;
        case 0x8C068700u: goto L_8C068700;
        default: sh4_interp_step(ctx); return;
    }
L_8C0686EC:
    ctx->r[0] = 0x8C1CB138u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C068706; }
    ctx->r[5] = 0x8C0684E0u;
    ctx->r[0] = 0x8C066F4Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068700u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068700:
    ctx->r[1] = 0x8C1CB13Cu;
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C068706:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06870Cu;
}

void fn_8C06871C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06871C:
    ctx->r[3] = 0x8C1CB13Cu;
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x8C1CB138u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[1]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068728u;
}

void fn_8C068730(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068730u: goto L_8C068730;
        case 0x8C068744u: goto L_8C068744;
        case 0x8C068766u: goto L_8C068766;
        default: sh4_interp_step(ctx); return;
    }
L_8C068730:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[14] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[3] = 0x00000010u;
    ctx->r[1] = ctx->r[0];
    ctx->insn_count += 10u; goto L_8C068780;
L_8C068744:
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[0]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C068750; }
    ctx->r[14] += 0x2u;
    ctx->insn_count += 2u; goto L_8C068780;
L_8C068750:
    sh4_set_t(ctx, ctx->r[0] == 0x41u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C068778; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 2u);
    ctx->r[4] = 0x00000008u;
    ctx->r[1] = 0x8C043FB2u;
    ctx->r[13] = ctx->r[0];
    ctx->r[0] = 0x0000003Fu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C068766u; ctx->r[13] &= ctx->r[0]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C068766:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06876E; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C068788;
L_8C06876E:
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)(ctx->r[13] & 0xFFFFu);
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[14] += 0x4u;
    sh4_w32(ctx, ctx->r[0] + 4u, ctx->r[14]);
    ctx->insn_count += 5u; goto L_8C068788;
L_8C068778:
    { uint32_t _a = ctx->r[14]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[14] = _a + 2u; ctx->r[0] = _v; }
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[14] += ctx->r[0];
    ctx->insn_count += 4u;
L_8C068780:
    { uint32_t _a = ctx->r[14]; uint32_t _v = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, _a); ctx->r[14] = _a + 2u; ctx->r[0] = _v; }
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C068744u; return; } goto L_8C068744; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C068788:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068790u;
}

void fn_8C068794(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068794u: goto L_8C068794;
        case 0x8C0687B4u: goto L_8C0687B4;
        case 0x8C0687CEu: goto L_8C0687CE;
        default: sh4_interp_step(ctx); return;
    }
L_8C068794:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = 0x00000000u;
    ctx->r[0] = ctx->r[12];
    ctx->r[0] |= 0x80u;
    ctx->r[0] <<= 8;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = 0x0000007Fu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[7] = ctx->r[0];
    ctx->r[13] = ctx->r[12];
    ctx->insn_count += 16u; goto L_8C0687E6;
L_8C0687B4:
    ctx->r[11] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[11];
    ctx->r[0] &= ctx->r[3];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0687C4; }
    ctx->r[11] = ~ctx->r[11];
    ctx->r[11] += 0x1u;
    ctx->insn_count += 3u; goto L_8C0687C6;
L_8C0687C4:
    ctx->r[11] &= ctx->r[7];
    ctx->insn_count += 1u;
L_8C0687C6:
    ctx->r[14] = ctx->r[13];
    ctx->r[1] += 0x2u;
    ctx->r[11] = (uint32_t)(int32_t)(int16_t)(ctx->r[11] & 0xFFFFu);
    ctx->insn_count += 4u; goto L_8C0687DE;
L_8C0687CE:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1] + 2u);
    ctx->r[14] += 0x1u;
    ctx->r[0] += ctx->r[5];
    sh4_w16(ctx, ctx->r[1] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1] + 4u);
    ctx->r[0] += ctx->r[6];
    sh4_w16(ctx, ctx->r[1] + 4u, (uint16_t)ctx->r[0]);
    ctx->r[1] += 0x6u;
    ctx->insn_count += 8u;
L_8C0687DE:
    ctx->r[0] = ctx->r[14] & 0xFFFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[11] > (int32_t)ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0687CEu; return; } goto L_8C0687CE; }
    ctx->r[12] += 0x1u;
    ctx->insn_count += 1u;
L_8C0687E6:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[14] = ctx->r[12] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[14]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0687B4u; return; } goto L_8C0687B4; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0687F8u;
}

void fn_8C0687F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0687F8:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0687FEu;
}

void fn_8C068804(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068804u: goto L_8C068804;
        case 0x8C068834u: goto L_8C068834;
        case 0x8C06883Eu: goto L_8C06883E;
        case 0x8C068854u: goto L_8C068854;
        case 0x8C06885Eu: goto L_8C06885E;
        default: sh4_interp_step(ctx); return;
    }
L_8C068804:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C1CB148u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06885E; }
    ctx->r[0] = 0x8C1CB144u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068822; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068842; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06885E;
L_8C068822:
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[4] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068838; }
    ctx->r[0] = 0x8C015828u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068834u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068834:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06885E;
L_8C068838:
    ctx->r[0] = 0x8C01582Eu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06883Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06883E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06885E;
L_8C068842:
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[4] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068858; }
    ctx->r[0] = 0x8C015836u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068854u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068854:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06885E;
L_8C068858:
    ctx->r[0] = 0x8C01583Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06885Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06885E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068864u;
}

void fn_8C06887C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06887Cu: goto L_8C06887C;
        case 0x8C0688AEu: goto L_8C0688AE;
        case 0x8C0688C2u: goto L_8C0688C2;
        case 0x8C0688C8u: goto L_8C0688C8;
        case 0x8C0688E4u: goto L_8C0688E4;
        case 0x8C068944u: goto L_8C068944;
        case 0x8C068958u: goto L_8C068958;
        case 0x8C068964u: goto L_8C068964;
        case 0x8C06896Au: goto L_8C06896A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06887C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[5];
    ctx->r[14] = 0x00000000u;
    ctx->r[0] = ctx->r[14];
    ctx->r[0] |= 0x80u;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[13];
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 15u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0688BC; }
    ctx->r[0] = 0x00000008u;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[13];
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0688B6; }
    ctx->r[0] = 0x8C02F270u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0688AEu; ctx->r[4] = sh4_r32(ctx, ctx->r[6] + 4u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0688AE:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0688B6; }
    ctx->r[0] = 0x0000003Fu;
    ctx->insn_count += 2u; goto L_8C06896C;
L_8C0688B6:
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[14] |= ctx->r[0];
    ctx->insn_count += 3u;
L_8C0688BC:
    ctx->r[0] = 0x8C014132u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0688C2u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0688C2:
    ctx->r[0] = 0x8C068804u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0688C8u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0688C8:
    ctx->r[0] = 0x00000040u;
    ctx->r[1] = ctx->r[13];
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0688E4; }
    ctx->r[0] = ctx->r[13];
    ctx->r[0] &= 0x03u;
    sh4_set_t(ctx, ctx->r[0] & 1u); ctx->r[0] >>= 1;
    ctx->r[0] += 0x1u;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C06B810u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0688E4u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0688E4:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0x80u;
    ctx->r[1] = ctx->r[13];
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0688F8; }
    ctx->r[0] = ctx->r[14];
    ctx->r[0] |= 0x40u;
    ctx->r[14] = ctx->r[0];
    ctx->insn_count += 3u;
L_8C0688F8:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] >>= 16;
    ctx->r[0] >>= 8;
    ctx->r[0] &= 0x03u;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x00000003u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C068914; }
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0x80u;
    ctx->r[0] <<= 8;
    ctx->r[14] |= ctx->r[0];
    ctx->insn_count += 4u;
L_8C068914:
    ctx->r[0] = 0x00000030u;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[13];
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068964; }
    ctx->r[0] = ctx->r[14];
    ctx->r[0] |= 0x10u;
    ctx->r[14] = ctx->r[0];
    ctx->r[0] = 0x00000020u;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[13];
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068944; }
    ctx->r[0] = 0x00000008u;
    ctx->r[0] <<= 8;
    ctx->r[5] = ctx->r[0];
    ctx->r[14] |= ctx->r[0];
    ctx->r[0] = 0x8C02F5E6u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068944u; ctx->r[4] = 0xFFFFFFFFu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C068944:
    ctx->r[0] = 0x00000010u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[13] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06895C; }
    ctx->r[4] = 0x8C0CF9BCu;
    ctx->r[0] = 0x8C02F5F0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068958u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068958:
    /* nop */
    ctx->insn_count += 2u; goto L_8C068964;
L_8C06895C:
    ctx->r[4] = 0x8C0CF9ACu;
    ctx->r[0] = 0x8C02F5F0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068964u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068964:
    ctx->r[0] = 0x8C02F5E0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06896Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06896A:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06896C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068976u;
}

void fn_8C06899C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06899Cu: goto L_8C06899C;
        case 0x8C0689D8u: goto L_8C0689D8;
        case 0x8C0689F0u: goto L_8C0689F0;
        default: sh4_interp_step(ctx); return;
    }
L_8C06899C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] >>= 16;
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[1] += 0x28u;
    ctx->r[0] <<= 2;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[5] = ctx->r[5] & 0xFFFFu;
    ctx->r[3] = ctx->r[7];
    ctx->r[0] = ctx->r[5];
    ctx->r[0] <<= 2;
    ctx->r[0] += ctx->r[5];
    ctx->r[0] <<= 2;
    ctx->r[3] += 0xcu;
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[7] += 0x4u;
    ctx->r[7] += ctx->r[0];
    ctx->r[0] = ctx->r[14];
    ctx->r[0] >>= 16;
    ctx->r[0] &= 0x01u;
    ctx->r[0] <<= 2;
    ctx->r[1] = 0x8C06887Cu;
    ctx->r[6] = ctx->r[13];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0689D8u; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[7]); ctx->insn_count += 30u; ctx->pc = _tgt; return; }
L_8C0689D8:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0689E0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0689F2;
L_8C0689E0:
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= 0x0Fu;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x8C0CFA80u;
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0689F0u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0689F0:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0689F2:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0689FAu;
}

void fn_8C068A08(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068A08u: goto L_8C068A08;
        case 0x8C068A0Eu: goto L_8C068A0E;
        case 0x8C068A24u: goto L_8C068A24;
        default: sh4_interp_step(ctx); return;
    }
L_8C068A08:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 3u;
L_8C068A0E:
    ctx->r[1] = 0x8C1CAE90u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 44u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068A24; }
    ctx->r[0] = 0x8C068A08u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068A24u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068A24:
    ctx->r[14] = sh4_r32(ctx, ctx->r[14] + 48u);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C068A0Eu; return; } goto L_8C068A0E; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068A30u;
}

void fn_8C068A38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068A38u: goto L_8C068A38;
        case 0x8C068A48u: goto L_8C068A48;
        case 0x8C068A96u: goto L_8C068A96;
        default: sh4_interp_step(ctx); return;
    }
L_8C068A38:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[4];
    ctx->r[14] = 0xFFFFFFFFu;
    ctx->insn_count += 8u;
L_8C068A48:
    ctx->r[5] = 0x8C1CAE94u;
    ctx->r[3] = ctx->r[11];
    ctx->r[1] = ctx->r[11];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[4] = 0x00000000u;
    ctx->r[3] += 0x4u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[0]);
    ctx->r[1] += 0x10u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += ctx->r[14];
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[13] = ctx->r[0];
    ctx->r[13] <<= 2;
    ctx->r[13] += ctx->r[0];
    ctx->r[13] <<= 2;
    ctx->r[0] = ctx->r[13];
    sh4_w32(ctx, ctx->r[0] + ctx->r[11], ctx->r[4]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[4]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[12]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[12] + 44u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 25u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068A9A; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] = ctx->r[11];
    ctx->r[3] += 0x8u;
    ctx->r[4] = ctx->r[1] & 0xFFu;
    ctx->r[1] = ctx->r[4];
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[4];
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[11];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[4] = ctx->r[11];
    ctx->r[0] = 0x8C068A38u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068A96u; ctx->r[5] = sh4_r32(ctx, ctx->r[12] + 44u); ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C068A96:
    /* nop */
    ctx->insn_count += 2u; goto L_8C068AA0;
L_8C068A9A:
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += 0x8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[4]);
    ctx->insn_count += 3u;
L_8C068AA0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 48u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068AC0; }
    ctx->r[0] = 0x8C1CAE94u;
    ctx->r[3] = ctx->r[11];
    ctx->r[3] += 0xcu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[4] = ctx->r[1] & 0xFFu;
    ctx->r[1] = ctx->r[4];
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[4];
    ctx->r[1] <<= 2;
    ctx->r[0] = ctx->r[13];
    ctx->r[1] += ctx->r[11];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->insn_count += 13u; goto L_8C068ACA;
L_8C068AC0:
    ctx->r[3] = ctx->r[11];
    ctx->r[0] = ctx->r[13];
    ctx->r[3] += 0xcu;
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->insn_count += 5u;
L_8C068ACA:
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 48u);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C068A48u; return; } goto L_8C068A48; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068ADCu;
}

void fn_8C068AE4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068AE4u: goto L_8C068AE4;
        case 0x8C068B14u: goto L_8C068B14;
        case 0x8C068B26u: goto L_8C068B26;
        case 0x8C068B3Au: goto L_8C068B3A;
        default: sh4_interp_step(ctx); return;
    }
L_8C068AE4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[5] = ctx->r[4] & 0xFFFFu;
    ctx->r[4] >>= 16;
    ctx->r[4] <<= 2;
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[0] = ctx->r[4];
    ctx->r[1] += 0x28u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[3] = 0x8C1CAE90u;
    ctx->r[0] = ctx->r[5];
    ctx->r[0] <<= 2;
    ctx->r[0] += ctx->r[5];
    ctx->r[4] += 0xcu;
    ctx->r[0] <<= 2;
    ctx->r[14] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x8C068A08u;
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068B14u; sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]); ctx->insn_count += 24u; ctx->pc = _tgt; return; }
L_8C068B14:
    ctx->r[0] = 0x8C1CAE90u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[4] = ctx->r[1];
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[1];
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068B26u; ctx->r[4] <<= 2; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C068B26:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[0]; if (_c) { goto L_8C068B3A; } }
L_8C068B2C:
    ctx->r[3] = 0x8C1CAE94u;
    ctx->r[1] = 0x00000000u;
    ctx->r[4] = ctx->r[0];
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C068A38u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068B3Au; ctx->r[5] = ctx->r[14]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C068B3A:
    ctx->r[0] = ctx->r[13];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068B44u;
}

void fn_8C068B5C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C068B5C:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068B62u;
}

void fn_8C068B68(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068B68u: goto L_8C068B68;
        case 0x8C068B76u: goto L_8C068B76;
        case 0x8C068B7Cu: goto L_8C068B7C;
        case 0x8C068B84u: goto L_8C068B84;
        case 0x8C068B8Eu: goto L_8C068B8E;
        case 0x8C068B96u: goto L_8C068B96;
        case 0x8C068BA0u: goto L_8C068BA0;
        case 0x8C068BBAu: goto L_8C068BBA;
        case 0x8C068BC2u: goto L_8C068BC2;
        case 0x8C068BD0u: goto L_8C068BD0;
        case 0x8C068BD6u: goto L_8C068BD6;
        default: sh4_interp_step(ctx); return;
    }
L_8C068B68:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[4];
    ctx->insn_count += 7u;
L_8C068B76:
    ctx->r[0] = 0x8C01429Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068B7Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068B7C:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 16u);
    ctx->r[0] = 0x8C0144F0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068B84u; ctx->r[4] += 0x8u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068B84:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 16u);
    ctx->r[5] = 0x00000001u;
    ctx->r[0] = 0x8C014418u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068B8Eu; ctx->r[4] += 0x14u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C068B8E:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 16u);
    ctx->r[0] = 0x8C0144B0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068B96u; ctx->r[4] += 0x20u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068B96:
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068BA0; }
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068BA0u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C068BA0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + 4u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068BC2; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] &= 0x08u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C068BC2; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068BBE; }
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068BBAu; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C068BBA:
    /* nop */
    ctx->insn_count += 2u; goto L_8C068BC2;
L_8C068BBE:
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C068BC2u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C068BC2:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 8u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068BD0; }
    ctx->r[0] = 0x8C068B68u;
    ctx->r[6] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068BD0u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068BD0:
    ctx->r[0] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068BD6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068BD6:
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 12u);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C068B76u; return; } goto L_8C068B76; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068BE6u;
}

void fn_8C068C00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068C00u: goto L_8C068C00;
        case 0x8C068C42u: goto L_8C068C42;
        case 0x8C068C5Eu: goto L_8C068C5E;
        default: sh4_interp_step(ctx); return;
    }
L_8C068C00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[4];
    ctx->r[0] = ctx->r[5] & 0xFFFFu;
    ctx->r[5] >>= 16;
    ctx->r[5] <<= 2;
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[7] = ctx->r[0];
    ctx->r[5] <<= 2;
    ctx->r[7] <<= 2;
    ctx->r[7] += ctx->r[0];
    ctx->r[5] <<= 2;
    ctx->r[0] = ctx->r[5];
    ctx->r[1] += 0x28u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[7] <<= 2;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0xcu;
    ctx->r[0] = ctx->r[7];
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[5] += 0x4u;
    ctx->r[5] += ctx->r[7];
    ctx->r[0] = ctx->r[12];
    ctx->r[0] >>= 16;
    ctx->r[0] &= 0x01u;
    ctx->r[0] <<= 2;
    ctx->r[1] = 0x8C06887Cu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C068C42u; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]); ctx->insn_count += 33u; ctx->pc = _tgt; return; }
L_8C068C42:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068C4A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C068C60;
L_8C068C4A:
    ctx->r[0] = ctx->r[12];
    ctx->r[0] &= 0x0Fu;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x8C0CFA90u;
    ctx->r[1] <<= 2;
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C068B68u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068C5Eu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C068C5E:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C068C60:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068C6Au;
}

void fn_8C068C7C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068C7Cu: goto L_8C068C7C;
        case 0x8C068C8Au: goto L_8C068C8A;
        case 0x8C068C90u: goto L_8C068C90;
        case 0x8C068C96u: goto L_8C068C96;
        case 0x8C068CA0u: goto L_8C068CA0;
        case 0x8C068CBAu: goto L_8C068CBA;
        case 0x8C068CC2u: goto L_8C068CC2;
        case 0x8C068CD0u: goto L_8C068CD0;
        case 0x8C068CD6u: goto L_8C068CD6;
        default: sh4_interp_step(ctx); return;
    }
L_8C068C7C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[4];
    ctx->insn_count += 7u;
L_8C068C8A:
    ctx->r[0] = 0x8C01429Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068C90u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068C90:
    ctx->r[0] = 0x8C017160u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068C96u; ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 16u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068C96:
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068CA0; }
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068CA0u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C068CA0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + 4u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068CC2; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] &= 0x08u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C068CC2; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068CBE; }
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068CBAu; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C068CBA:
    /* nop */
    ctx->insn_count += 2u; goto L_8C068CC2;
L_8C068CBE:
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C068CC2u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C068CC2:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 8u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068CD0; }
    ctx->r[0] = 0x8C068C7Cu;
    ctx->r[6] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068CD0u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068CD0:
    ctx->r[0] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068CD6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068CD6:
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 12u);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C068C8Au; return; } goto L_8C068C8A; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068CE6u;
}

void fn_8C068CF8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068CF8u: goto L_8C068CF8;
        case 0x8C068D44u: goto L_8C068D44;
        case 0x8C068D66u: goto L_8C068D66;
        case 0x8C068D7Au: goto L_8C068D7A;
        default: sh4_interp_step(ctx); return;
    }
L_8C068CF8:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_op_fmov_reg(ctx, 4, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[10] = ctx->r[4];
    ctx->r[0] = ctx->r[5] & 0xFFFFu;
    ctx->r[5] >>= 16;
    ctx->r[14] = ctx->r[5];
    ctx->r[14] <<= 2;
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[13] = ctx->r[0];
    ctx->r[14] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[13] += ctx->r[0];
    ctx->r[14] <<= 2;
    ctx->r[1] += 0x28u;
    ctx->r[0] = ctx->r[14];
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[13] <<= 2;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0xcu;
    ctx->r[0] = ctx->r[13];
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[5] += 0x4u;
    ctx->r[5] += ctx->r[13];
    ctx->r[0] = ctx->r[10];
    ctx->r[0] >>= 16;
    ctx->r[0] &= 0x01u;
    ctx->r[0] <<= 2;
    ctx->r[1] = 0x8C06887Cu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C068D44u; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]); ctx->insn_count += 38u; ctx->pc = _tgt; return; }
L_8C068D44:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068D4C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C068D7C;
L_8C068D4C:
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[0] = ctx->r[14];
    sh4_op_fmov_reg(ctx, 15, 4);
    ctx->r[1] += 0x28u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[13];
    ctx->r[3] += 0x10u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] = 0x8C017060u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[0] <<= 2;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C068D66u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C068D66:
    ctx->r[0] = ctx->r[10];
    ctx->r[0] &= 0x0Fu;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x8C0CFA90u;
    ctx->r[1] <<= 2;
    ctx->r[6] = ctx->r[12];
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C068C7Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068D7Au; ctx->r[4] = ctx->r[11]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C068D7A:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C068D7C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068D8Cu;
}

void fn_8C068DA0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068DA0u: goto L_8C068DA0;
        case 0x8C068DECu: goto L_8C068DEC;
        case 0x8C068E1Au: goto L_8C068E1A;
        default: sh4_interp_step(ctx); return;
    }
L_8C068DA0:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_op_fmov_reg(ctx, 4, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[10] = ctx->r[4];
    ctx->r[12] = ctx->r[5];
    ctx->r[12] >>= 16;
    ctx->r[0] = ctx->r[5] & 0xFFFFu;
    ctx->r[12] <<= 2;
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[13] = ctx->r[0];
    ctx->r[12] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[13] += ctx->r[0];
    ctx->r[12] <<= 2;
    ctx->r[0] = ctx->r[12];
    ctx->r[1] += 0x28u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[13] <<= 2;
    ctx->r[3] = ctx->r[5];
    ctx->r[5] += 0x4u;
    ctx->r[3] += 0xcu;
    ctx->r[0] = ctx->r[13];
    ctx->r[14] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[5] += ctx->r[13];
    ctx->r[1] = 0x8C06887Cu;
    ctx->r[0] = ctx->r[10];
    ctx->r[0] >>= 16;
    ctx->r[0] &= 0x01u;
    ctx->r[0] <<= 2;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C068DECu; ctx->r[6] = ctx->r[14]; ctx->insn_count += 38u; ctx->pc = _tgt; return; }
L_8C068DEC:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068DF4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C068E1C;
L_8C068DF4:
    ctx->r[0] = ctx->r[10];
    ctx->r[0] &= 0x0Fu;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x8C0CFAA0u;
    ctx->r[1] <<= 2;
    ctx->r[11] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_op_fmov_reg(ctx, 15, 4);
    ctx->r[4] = ctx->r[14];
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[0] = ctx->r[12];
    ctx->r[1] += 0x28u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[13];
    ctx->r[1] += 0x10u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[11];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C068E1Au; ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]); ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C068E1A:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C068E1C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068E2Cu;
}

void fn_8C068E38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068E38u: goto L_8C068E38;
        case 0x8C068E52u: goto L_8C068E52;
        case 0x8C068E62u: goto L_8C068E62;
        case 0x8C068E68u: goto L_8C068E68;
        case 0x8C068E88u: goto L_8C068E88;
        case 0x8C068E90u: goto L_8C068E90;
        case 0x8C068E9Cu: goto L_8C068E9C;
        case 0x8C068EA4u: goto L_8C068EA4;
        case 0x8C068EB0u: goto L_8C068EB0;
        case 0x8C068EB8u: goto L_8C068EB8;
        default: sh4_interp_step(ctx); return;
    }
L_8C068E38:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[14];
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068E56; }
    ctx->r[0] = 0x8C0101B2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068E52u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068E52:
    /* nop */
    ctx->insn_count += 2u; goto L_8C068E62;
L_8C068E56:
    ctx->r[0] = 0x00000020u;
    ctx->r[0] <<= 8;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C0101B2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068E62u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C068E62:
    ctx->r[0] = 0x8C068804u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068E68u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068E68:
    ctx->r[14] >>= 16;
    ctx->r[14] >>= 8;
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= 0x03u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068E80; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068E94; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068EA8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C068EB8;
L_8C068E80:
    ctx->r[0] = 0x8C010222u;
    ctx->r[5] = 0x00000008u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068E88u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068E88:
    ctx->r[0] = 0x8C010222u;
    ctx->r[5] = 0x00000006u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068E90u; ctx->r[4] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068E90:
    /* nop */
    ctx->insn_count += 2u; goto L_8C068EB8;
L_8C068E94:
    ctx->r[0] = 0x8C010222u;
    ctx->r[5] = 0x00000008u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068E9Cu; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068E9C:
    ctx->r[0] = 0x8C010222u;
    ctx->r[5] = 0x0000000Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068EA4u; ctx->r[4] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068EA4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C068EB8;
L_8C068EA8:
    ctx->r[0] = 0x8C010222u;
    ctx->r[5] = 0x00000005u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068EB0u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068EB0:
    ctx->r[0] = 0x8C010222u;
    ctx->r[5] = 0x0000000Bu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068EB8u; ctx->r[4] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068EB8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068EBEu;
}

void fn_8C068ECC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068ECCu: goto L_8C068ECC;
        case 0x8C068F04u: goto L_8C068F04;
        case 0x8C068F34u: goto L_8C068F34;
        default: sh4_interp_step(ctx); return;
    }
L_8C068ECC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[13] = ctx->r[12];
    ctx->r[0] |= 0xFFu;
    ctx->r[12] = ctx->r[12] & 0xFFFFu;
    ctx->r[0] <<= 16;
    ctx->r[13] >>= 16;
    ctx->r[14] = ctx->r[12];
    ctx->r[0] |= 0xFFu;
    ctx->r[13] <<= 2;
    ctx->r[12] &= ctx->r[0];
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[0] = 0x8C1CA888u;
    ctx->r[4] = ctx->r[13];
    ctx->r[14] >>= 8;
    ctx->r[4] += ctx->r[0];
    ctx->r[0] = 0x8C014132u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068F04u; ctx->r[4] += 0x34u; ctx->insn_count += 28u; ctx->pc = _tgt; return; }
L_8C068F04:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0x80u;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[11];
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068F1C; }
    ctx->r[11] >>= 16;
    ctx->r[0] = ctx->r[11];
    ctx->r[0] &= 0x3Fu;
    ctx->r[5] = ctx->r[0];
    ctx->insn_count += 5u; goto L_8C068F1E;
L_8C068F1C:
    ctx->r[5] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C068F1E:
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[14] <<= 2;
    ctx->r[0] = ctx->r[13];
    ctx->r[1] += 0x30u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[0] = ctx->r[14];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] = 0x8C014144u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C068F34u; ctx->r[4] += ctx->r[5]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C068F34:
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[0] = ctx->r[13];
    ctx->r[12] <<= 2;
    ctx->r[1] += 0x30u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[14];
    ctx->r[3] += 0x4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] = ctx->r[12];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[12];
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[0] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C068F5Eu;
}

void fn_8C068F6C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C068F6Cu: goto L_8C068F6C;
        case 0x8C068F82u: goto L_8C068F82;
        case 0x8C068F8Au: goto L_8C068F8A;
        case 0x8C068F9Cu: goto L_8C068F9C;
        case 0x8C068FB8u: goto L_8C068FB8;
        case 0x8C068FCCu: goto L_8C068FCC;
        case 0x8C068FD2u: goto L_8C068FD2;
        case 0x8C06900Cu: goto L_8C06900C;
        case 0x8C069012u: goto L_8C069012;
        default: sh4_interp_step(ctx); return;
    }
L_8C068F6C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = 0x8C068ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068F82u; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C068F82:
    ctx->r[14] = ctx->r[0];
    ctx->r[0] = 0x8C01429Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068F8Au; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068F8A:
    ctx->r[0] = 0x00000001u;
    ctx->r[1] = ctx->r[11];
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068FAC; }
    ctx->r[0] = 0x8C0156C4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068F9Cu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068F9C:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C068FAC; }
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 8;
    ctx->r[13] += ctx->r[0];
    ctx->insn_count += 3u;
L_8C068FAC:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068FB8; }
    ctx->r[0] = 0x8C015440u;
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068FB8u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C068FB8:
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068FCC; }
    ctx->r[0] = ctx->r[12];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->fr[6] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[12], 4);
    ctx->r[0] = 0x8C0154DCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068FCCu; ctx->r[4] = 0x00000000u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C068FCC:
    ctx->r[0] = 0x8C068E38u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C068FD2u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C068FD2:
    ctx->r[0] = 0x00000030u;
    ctx->r[0] <<= 16;
    ctx->r[13] = ctx->r[11];
    ctx->r[0] <<= 8;
    ctx->r[13] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C069002; }
    ctx->r[0] = 0x00000020u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[11] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C068FF2; }
    ctx->r[0] = 0x8C0CF9A4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C068FF6;
L_8C068FF2:
    ctx->r[0] = 0x8C0CF9A8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->insn_count += 2u;
L_8C068FF6:
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[1]);
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 44u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[1]);
    ctx->insn_count += 6u;
L_8C069002:
    ctx->r[0] = 0x8C030614u;
    ctx->r[4] = ctx->r[14];
    ctx->r[6] = 0x00000001u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06900Cu; ctx->r[5] = 0x00000004u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06900C:
    ctx->r[0] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069012u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C069012:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C069024; }
    ctx->r[1] = 0xFFFFFFFFu;
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[1]);
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 44u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[1]);
    ctx->insn_count += 7u;
L_8C069024:
    ctx->r[0] = 0x00000000u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C069032u;
}

void fn_8C069060(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C069060u: goto L_8C069060;
        case 0x8C06907Cu: goto L_8C06907C;
        case 0x8C06908Au: goto L_8C06908A;
        case 0x8C0690C2u: goto L_8C0690C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C069060:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = 0x8C06D56Cu;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06907Cu; ctx->r[4] += 0x14u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06907C:
    ctx->r[0] = 0x8C02F654u;
    ctx->r[6] = ctx->r[15];
    ctx->r[4] = ctx->r[15];
    ctx->r[6] += 0x4u;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06908Au; ctx->r[4] += 0x14u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06908A:
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->fr[0] = 1.0f;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    sh4_op_fneg(ctx, 1);
    sh4_op_fdiv(ctx, 1, 0);
    ctx->r[0] = 0x00000008u;
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0); if (_c) { goto L_8C0690B2; } }
L_8C06909C:
    sh4_op_fmov_load_inc(ctx, 13, 0);
    ctx->r[2] = 0x0000000Cu;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] = ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[13], 0);
    ctx->r[2] = 0x00000010u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] |= 0x02u;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[11] = ctx->r[0];
    ctx->insn_count += 11u;
L_8C0690B2:
    ctx->r[0] = ctx->r[11];
    ctx->r[0] |= 0x04u;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C06A488u;
    ctx->r[7] = ctx->r[14];
    ctx->r[5] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0690C2u; ctx->r[6] = ctx->r[15]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0690C2:
    ctx->r[15] += 0x20u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0690D0u;
}

void fn_8C0690DC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0690DCu: goto L_8C0690DC;
        case 0x8C0690FCu: goto L_8C0690FC;
        case 0x8C06910Au: goto L_8C06910A;
        case 0x8C069144u: goto L_8C069144;
        default: sh4_interp_step(ctx); return;
    }
L_8C0690DC:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_op_fmov_reg(ctx, 4, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = 0x8C06D56Cu;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0690FCu; ctx->r[4] += 0x14u; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C0690FC:
    ctx->r[0] = 0x8C02F654u;
    ctx->r[6] = ctx->r[15];
    ctx->r[4] = ctx->r[15];
    ctx->r[6] += 0x4u;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06910Au; ctx->r[4] += 0x14u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06910A:
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->fr[0] = 1.0f;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    sh4_op_fadd(ctx, 15, 1);
    sh4_op_fneg(ctx, 1);
    sh4_op_fdiv(ctx, 1, 0);
    ctx->r[0] = 0x00000008u;
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0); if (_c) { goto L_8C069134; } }
L_8C06911E:
    sh4_op_fmov_load_inc(ctx, 13, 0);
    ctx->r[2] = 0x0000000Cu;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] = ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[13], 0);
    ctx->r[2] = 0x00000010u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] |= 0x02u;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[11] = ctx->r[0];
    ctx->insn_count += 11u;
L_8C069134:
    ctx->r[0] = ctx->r[11];
    ctx->r[0] |= 0x04u;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C06A488u;
    ctx->r[7] = ctx->r[14];
    ctx->r[5] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069144u; ctx->r[6] = ctx->r[15]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C069144:
    ctx->r[15] += 0x20u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C069154u;
}

void fn_8C069160(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C069160u: goto L_8C069160;
        case 0x8C069180u: goto L_8C069180;
        case 0x8C06918Eu: goto L_8C06918E;
        case 0x8C0691BCu: goto L_8C0691BC;
        default: sh4_interp_step(ctx); return;
    }
L_8C069160:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_op_fmov_reg(ctx, 4, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = 0x8C06D56Cu;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069180u; ctx->r[4] += 0x14u; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C069180:
    ctx->r[0] = 0x8C02F654u;
    ctx->r[6] = ctx->r[15];
    ctx->r[4] = ctx->r[15];
    ctx->r[6] += 0x4u;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06918Eu; ctx->r[4] += 0x14u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06918E:
    ctx->r[0] = 0x00000008u;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 15); if (_c) { goto L_8C0691AC; } }
L_8C069196:
    sh4_op_fmov_load_inc(ctx, 13, 0);
    ctx->r[2] = 0x0000000Cu;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] = ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[13], 0);
    ctx->r[2] = 0x00000010u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] |= 0x02u;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[11] = ctx->r[0];
    ctx->insn_count += 11u;
L_8C0691AC:
    ctx->r[0] = ctx->r[11];
    ctx->r[0] |= 0x04u;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C06A488u;
    ctx->r[7] = ctx->r[14];
    ctx->r[5] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0691BCu; ctx->r[6] = ctx->r[15]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0691BC:
    ctx->r[15] += 0x20u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0691CCu;
}

void fn_8C0691D8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0691D8u: goto L_8C0691D8;
        case 0x8C069222u: goto L_8C069222;
        case 0x8C069230u: goto L_8C069230;
        case 0x8C069260u: goto L_8C069260;
        default: sh4_interp_step(ctx); return;
    }
L_8C0691D8:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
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
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[8] = ctx->r[7];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[5] = 0x8C10AF34u;
    ctx->r[3] = ctx->r[4];
    ctx->r[1] = ctx->r[4];
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 15);
    ctx->r[5] += 0xcu;
    ctx->r[3] += 0x4u;
    ctx->r[0] = 0x00000040u;
    sh4_op_fmov_load(ctx, ctx->r[1], 14);
    ctx->r[4] = ctx->r[9];
    ctx->r[0] <<= 8;
    ctx->r[4] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    sh4_op_fsub(ctx, 15, 14);
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fadd(ctx, 1, 14);
    ctx->r[0] = 0x8C015740u;
    sh4_op_fsub(ctx, 1, 0);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069222u; sh4_op_fsub(ctx, 0, 15); ctx->insn_count += 37u; ctx->pc = _tgt; return; }
L_8C069222:
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 8;
    ctx->r[9] += ctx->r[0];
    ctx->r[0] = 0x8C015730u;
    ctx->r[4] = ctx->r[9];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069230u; sh4_op_fmov_reg(ctx, 0, 13); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C069230:
    ctx->r[9] = 0x00000000u;
    sh4_op_fmov_reg(ctx, 13, 4);
    ctx->r[0] = ctx->r[9];
    sh4_op_fneg(ctx, 4);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[14] = ctx->r[8];
    ctx->r[12] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[7] += 0x8u;
    ctx->r[6] = ctx->r[8];
    sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->r[5] = ctx->r[8];
    ctx->r[7] = ctx->r[8];
    ctx->r[7] += 0x14u;
    ctx->r[4] = ctx->r[12];
    ctx->r[1] = ctx->r[12];
    ctx->r[3] = ctx->r[8];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[7]);
    ctx->r[12] += 0x4u;
    ctx->r[14] += 0x4u;
    ctx->r[6] += 0x8u;
    ctx->r[5] += 0xcu;
    ctx->r[4] += 0xcu;
    ctx->r[3] += 0x10u;
    ctx->r[1] += 0x10u;
    ctx->insn_count += 24u;
L_8C069260:
    ctx->r[11] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[13] = ctx->r[12];
    ctx->r[13] += ctx->r[0];
    ctx->r[11] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[11], 2);
    ctx->r[10] = ctx->r[8];
    sh4_op_fmov_load(ctx, ctx->r[13], 1);
    sh4_op_fmul(ctx, 0, 2);
    ctx->r[7] = ctx->r[14];
    sh4_op_fmul(ctx, 13, 1);
    sh4_op_fadd(ctx, 1, 2);
    ctx->r[10] += ctx->r[0];
    sh4_op_fadd(ctx, 15, 2);
    sh4_op_fmov_store(ctx, ctx->r[10], 2);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[11], 3);
    sh4_op_fmov_reg(ctx, 14, 1);
    sh4_op_fmov_load(ctx, ctx->r[13], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[7] += ctx->r[0];
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fsub(ctx, 3, 1);
    sh4_op_fmov_store(ctx, ctx->r[7], 1);
    ctx->r[10] = ctx->r[6];
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[10] += ctx->r[0];
    ctx->r[11] = ctx->r[5];
    sh4_op_fmov_load(ctx, ctx->r[7], 1);
    ctx->r[11] += ctx->r[0];
    ctx->r[9] += 0x1u;
    ctx->r[7] = ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[10], 1);
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[7], 1);
    ctx->r[2] += 0x38u;
    ctx->r[10] = ctx->r[1];
    ctx->r[7] = ctx->r[3];
    sh4_op_fmov_store(ctx, ctx->r[11], 1);
    ctx->r[10] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[10], 1);
    ctx->r[7] += ctx->r[0];
    ctx->r[10] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[7], 1);
    sh4_set_t(ctx, ctx->r[10] > ctx->r[9]);
    ctx->r[10] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[7], ctx->r[10]);
    ctx->insn_count += 49u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C069260u; return; } goto L_8C069260; } }
L_8C0692C2:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0692DEu;
}

void fn_8C0692EC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0692ECu: goto L_8C0692EC;
        case 0x8C069346u: goto L_8C069346;
        case 0x8C069354u: goto L_8C069354;
        case 0x8C06937Eu: goto L_8C06937E;
        default: sh4_interp_step(ctx); return;
    }
L_8C0692EC:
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
    ctx->r[9] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[8] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[5] = 0x8C10AF34u;
    ctx->r[3] = ctx->r[8];
    ctx->r[4] += 0x4u;
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x8u;
    ctx->r[5] += 0xcu;
    sh4_op_fmov_load(ctx, ctx->r[0], 15);
    ctx->r[3] += 0xcu;
    sh4_op_fmov_load(ctx, ctx->r[8], 14);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    ctx->r[0] = 0x00000040u;
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    ctx->r[1] = ctx->r[8];
    sh4_op_fsub(ctx, 15, 14);
    sh4_op_fsub(ctx, 2, 1);
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[2] += 0x8u;
    ctx->r[4] = ctx->r[9];
    ctx->r[0] <<= 8;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[1] += 0x10u;
    ctx->r[4] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 12);
    sh4_op_fsub(ctx, 1, 15);
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069346u; sh4_op_fadd(ctx, 2, 14); ctx->insn_count += 45u; ctx->pc = _tgt; return; }
L_8C069346:
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 8;
    ctx->r[9] += ctx->r[0];
    ctx->r[0] = 0x8C015730u;
    ctx->r[4] = ctx->r[9];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069354u; sh4_op_fmov_reg(ctx, 0, 13); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C069354:
    ctx->r[9] = 0x00000000u;
    sh4_op_fmov_reg(ctx, 13, 1);
    ctx->r[0] = ctx->r[9];
    sh4_op_fneg(ctx, 1);
    ctx->r[11] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[8] += 0x8u;
    ctx->r[10] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[12] = ctx->r[11];
    ctx->r[13] = ctx->r[11];
    ctx->r[7] = ctx->r[10];
    ctx->r[4] = ctx->r[10];
    ctx->r[6] = ctx->r[11];
    ctx->r[1] = ctx->r[11];
    ctx->r[10] += 0x4u;
    ctx->r[11] += 0x4u;
    ctx->r[12] += 0x8u;
    ctx->r[13] += 0xcu;
    ctx->r[7] += 0xcu;
    ctx->r[6] += 0x10u;
    ctx->r[4] += 0x10u;
    ctx->r[1] += 0x14u;
    ctx->insn_count += 21u;
L_8C06937E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 5);
    ctx->r[14] = ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    ctx->r[3] = ctx->r[10];
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 4);
    sh4_op_fmul(ctx, 2, 5);
    sh4_op_fmov_reg(ctx, 0, 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_op_fmul(ctx, 12, 4);
    sh4_op_fmov_reg(ctx, 13, 2);
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fmov_reg(ctx, 0, 2);
    ctx->r[3] += ctx->r[0];
    sh4_op_fadd(ctx, 15, 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmov_reg(ctx, 1, 3);
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fadd(ctx, 2, 3);
    ctx->r[3] = ctx->r[11];
    sh4_op_fmov_reg(ctx, 14, 2);
    ctx->r[3] += ctx->r[0];
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[3], 2);
    ctx->r[5] = ctx->r[6];
    ctx->r[3] = ctx->r[12];
    sh4_op_fmov_load(ctx, ctx->r[8], 2);
    ctx->r[3] += ctx->r[0];
    ctx->r[14] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[3], 2);
    ctx->r[2] = ctx->r[15];
    ctx->r[3] = ctx->r[7];
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[5] += ctx->r[0];
    ctx->r[9] += 0x1u;
    ctx->r[3] = ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[14], 2);
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[2] += 0x3cu;
    ctx->r[3] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[5], 2);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[9]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->insn_count += 55u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06937Eu; return; } goto L_8C06937E; } }
L_8C0693EC:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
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
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06940Au;
}

void fn_8C069418(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C069418u: goto L_8C069418;
        case 0x8C069460u: goto L_8C069460;
        case 0x8C06946Au: goto L_8C06946A;
        case 0x8C0694C4u: goto L_8C0694C4;
        case 0x8C0695D4u: goto L_8C0695D4;
        default: sh4_interp_step(ctx); return;
    }
L_8C069418:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffb8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[8] = ctx->r[5];
    ctx->r[4] = 0x8C10AF34u;
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->r[3] = ctx->r[4];
    ctx->r[1] = ctx->r[4];
    ctx->r[0] = ctx->r[4];
    ctx->r[3] += 0x8u;
    ctx->r[1] += 0xcu;
    ctx->r[0] += 0x1cu;
    ctx->r[4] += 0x20u;
    sh4_op_fmov_load(ctx, ctx->r[3], 15);
    sh4_op_fmov_load(ctx, ctx->r[1], 14);
    sh4_op_fmov_load(ctx, ctx->r[0], 13);
    ctx->insn_count += 31u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[4], 12); if (_c) { goto L_8C06945A; } }
L_8C069456:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06956E;
L_8C06945A:
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069460u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C069460:
    ctx->r[0] = 0x00000044u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x8C015730u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06946Au; ctx->r[4] = ctx->r[8]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06946A:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x44u;
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->r[9] = 0x00000000u;
    ctx->r[0] = ctx->r[9];
    sh4_op_fneg(ctx, 1);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[15];
    ctx->r[11] = ctx->r[13];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[8] = ctx->r[14];
    ctx->r[1] += 0x4u;
    ctx->r[2] += 0x3cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[11] += 0x4u;
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += 0x10u;
    ctx->r[8] += 0x4u;
    ctx->r[1] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x10u;
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x10u;
    ctx->r[2] += 0x18u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x14u;
    ctx->r[2] += 0x1cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 45u;
L_8C0694C4:
    ctx->r[4] = ctx->r[13];
    ctx->r[3] = ctx->r[11];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] += ctx->r[0];
    ctx->r[3] += ctx->r[0];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += 0x44u;
    sh4_op_fmov_load(ctx, ctx->r[4], 5);
    ctx->r[10] = ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    sh4_op_fmul(ctx, 0, 5);
    sh4_op_fmov_load(ctx, ctx->r[3], 4);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[1], 3);
    sh4_op_fmul(ctx, 2, 4);
    sh4_op_fadd(ctx, 4, 5);
    ctx->r[12] = ctx->r[8];
    ctx->r[10] += ctx->r[0];
    sh4_op_fadd(ctx, 3, 5);
    sh4_op_fmov_store(ctx, ctx->r[10], 5);
    ctx->r[2] += 0x3cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[12] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[4], 4);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    sh4_op_fmul(ctx, 1, 4);
    sh4_op_fmov_load(ctx, ctx->r[3], 3);
    ctx->r[2] += 0x10u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->fr[4] = ctx->fr[0] * ctx->fr[3] + ctx->fr[4];
    sh4_op_fsub(ctx, 4, 2);
    sh4_op_fmov_store(ctx, ctx->r[12], 2);
    ctx->r[9] += 0x1u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[10], 2);
    ctx->r[2] = ctx->r[15];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fsub(ctx, 15, 2);
    ctx->r[2] += 0x14u;
    sh4_op_fmov_store(ctx, ctx->r[10], 2);
    sh4_set_t(ctx, ctx->r[1] > ctx->r[9]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[10], 2);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x18u;
    sh4_op_fmul(ctx, 13, 2);
    sh4_op_fmov_store(ctx, ctx->r[10], 2);
    ctx->r[5] += ctx->r[0];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[6] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[10], 2);
    ctx->r[2] = ctx->r[15];
    ctx->r[3] += ctx->r[0];
    sh4_op_fadd(ctx, 15, 2);
    sh4_op_fmov_store(ctx, ctx->r[10], 2);
    ctx->r[4] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[12], 2);
    ctx->r[2] += 0x78u;
    sh4_op_fsub(ctx, 14, 2);
    sh4_op_fmov_store(ctx, ctx->r[12], 2);
    sh4_op_fmov_load(ctx, ctx->r[12], 2);
    sh4_op_fmul(ctx, 12, 2);
    sh4_op_fmov_store(ctx, ctx->r[12], 2);
    sh4_op_fmov_load(ctx, ctx->r[12], 2);
    sh4_op_fadd(ctx, 14, 2);
    sh4_op_fmov_store(ctx, ctx->r[12], 2);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    sh4_op_fmov_store(ctx, ctx->r[7], 2);
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fmov_store(ctx, ctx->r[6], 2);
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmov_store(ctx, ctx->r[4], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->insn_count += 83u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0694C4u; return; } goto L_8C0694C4; } }
L_8C06956A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C069672;
L_8C06956E:
    ctx->r[11] = 0x00000000u;
    ctx->r[0] = ctx->r[11];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[9] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x4u;
    ctx->r[2] += 0x40u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[12] = ctx->r[13];
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x8u;
    ctx->r[2] += 0x20u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[9] += 0x4u;
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[12] += 0x4u;
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x8u;
    ctx->r[2] += 0x24u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0xcu;
    ctx->r[2] += 0x28u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0xcu;
    ctx->r[2] += 0x2cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x10u;
    ctx->r[2] += 0x30u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x10u;
    ctx->r[2] += 0x34u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x14u;
    ctx->r[2] += 0x38u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 51u;
L_8C0695D4:
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[10] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[8] = ctx->r[9];
    ctx->r[10] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] += 0x20u;
    ctx->r[8] += ctx->r[0];
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[10], 1);
    ctx->r[1] = ctx->r[12];
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x40u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[11] += 0x1u;
    ctx->r[7] += ctx->r[0];
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] += 0x28u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fsub(ctx, 1, 0);
    ctx->r[1] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[10], 0);
    ctx->r[2] += 0x2cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fsub(ctx, 15, 0);
    sh4_set_t(ctx, ctx->r[1] > ctx->r[11]);
    sh4_op_fmov_store(ctx, ctx->r[10], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x30u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[10], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x34u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fmul(ctx, 13, 0);
    ctx->r[6] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[10], 0);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[10], 0);
    ctx->r[2] += 0x24u;
    ctx->r[3] += ctx->r[0];
    sh4_op_fadd(ctx, 15, 0);
    sh4_op_fmov_store(ctx, ctx->r[10], 0);
    ctx->r[4] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[8], 0);
    sh4_op_fsub(ctx, 14, 0);
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    sh4_op_fmov_load(ctx, ctx->r[8], 0);
    sh4_op_fmul(ctx, 12, 0);
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    sh4_op_fmov_load(ctx, ctx->r[8], 0);
    sh4_op_fadd(ctx, 14, 0);
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x78u;
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    sh4_op_fmov_load(ctx, ctx->r[5], 0);
    sh4_op_fmov_store(ctx, ctx->r[6], 0);
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmov_store(ctx, ctx->r[4], 0);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x38u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->insn_count += 79u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0695D4u; return; } goto L_8C0695D4; } }
L_8C069672:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x48u;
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
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C069690u;
}

void fn_8C06969C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06969Cu: goto L_8C06969C;
        case 0x8C0696D2u: goto L_8C0696D2;
        case 0x8C0696DAu: goto L_8C0696DA;
        case 0x8C06971Cu: goto L_8C06971C;
        case 0x8C0697CCu: goto L_8C0697CC;
        default: sh4_interp_step(ctx); return;
    }
L_8C06969C:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffdcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[8] = ctx->r[5];
    ctx->r[1] = 0x8C10AF34u;
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x1cu;
    ctx->r[1] += 0x20u;
    sh4_op_fmov_load(ctx, ctx->r[0], 15);
    ctx->insn_count += 24u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[1], 14); if (_c) { goto L_8C069790; } }
L_8C0696CC:
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0696D2u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0696D2:
    ctx->r[0] = 0x8C015730u;
    ctx->r[4] = ctx->r[8];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0696DAu; sh4_op_fmov_reg(ctx, 0, 13); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0696DA:
    sh4_op_fmov_reg(ctx, 13, 4);
    ctx->r[9] = 0x00000000u;
    ctx->r[0] = ctx->r[9];
    sh4_op_fneg(ctx, 4);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0xcu;
    ctx->r[2] += 0x20u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[8] = ctx->r[4];
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[12] = ctx->r[13];
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[2] += 0x10u;
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x14u;
    ctx->r[6] = ctx->r[14];
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[12] += 0x4u;
    ctx->r[6] += 0x4u;
    ctx->r[4] += 0x4u;
    ctx->r[3] += 0x8u;
    ctx->r[8] += 0x8u;
    ctx->insn_count += 33u;
L_8C06971C:
    ctx->r[11] = ctx->r[13];
    ctx->r[7] = ctx->r[12];
    ctx->r[11] += ctx->r[0];
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[11], 3);
    ctx->r[10] = ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[7], 2);
    sh4_op_fmul(ctx, 0, 3);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmul(ctx, 13, 2);
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fmul(ctx, 15, 3);
    ctx->r[10] += ctx->r[0];
    sh4_op_fadd(ctx, 1, 3);
    sh4_op_fmov_store(ctx, ctx->r[10], 3);
    ctx->r[5] = ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[11], 3);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[7], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->r[3];
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    sh4_op_fmul(ctx, 14, 3);
    ctx->r[5] += ctx->r[0];
    sh4_op_fsub(ctx, 3, 1);
    sh4_op_fmov_store(ctx, ctx->r[5], 1);
    ctx->r[2] += 0x20u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[8], 1);
    ctx->r[7] += ctx->r[0];
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    ctx->r[2] += 0x50u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[9] += 0x1u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[7], 1);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fmov_store(ctx, ctx->r[5], 1);
    ctx->r[1] = 0x00000004u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[1] > ctx->r[9]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x10u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[5]);
    ctx->insn_count += 56u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06971Cu; return; } goto L_8C06971C; } }
L_8C06978C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C069832;
L_8C069790:
    ctx->r[6] = 0x00000000u;
    ctx->r[0] = ctx->r[6];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[15];
    ctx->r[7] += 0x10u;
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[2], ctx->r[7]);
    ctx->r[10] = ctx->r[3];
    ctx->r[7] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[7] += 0x10u;
    ctx->r[2] += 0x18u;
    sh4_w32(ctx, ctx->r[2], ctx->r[7]);
    ctx->r[5] = ctx->r[14];
    ctx->r[7] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] = ctx->r[13];
    ctx->r[1] = ctx->r[14];
    ctx->r[9] = ctx->r[14];
    ctx->r[12] = ctx->r[13];
    ctx->r[7] += 0x14u;
    ctx->r[2] += 0x1cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[7]);
    ctx->r[5] += 0x4u;
    ctx->r[4] += 0x4u;
    ctx->r[3] += 0x4u;
    ctx->r[1] += 0x8u;
    ctx->r[10] += 0x8u;
    ctx->r[9] += 0xcu;
    ctx->r[12] += 0xcu;
    ctx->insn_count += 30u;
L_8C0697CC:
    ctx->r[7] = ctx->r[13];
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[7], 1);
    ctx->r[11] = ctx->r[14];
    ctx->r[8] = ctx->r[5];
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmul(ctx, 15, 1);
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    ctx->r[2] += 0x14u;
    ctx->r[11] += ctx->r[0];
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[11], 1);
    ctx->r[7] = ctx->r[4];
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[7], 1);
    ctx->r[8] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmul(ctx, 14, 1);
    ctx->r[11] = ctx->r[1];
    sh4_op_fsub(ctx, 1, 0);
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    ctx->r[7] = ctx->r[12];
    sh4_op_fmov_load(ctx, ctx->r[10], 0);
    ctx->r[8] = ctx->r[9];
    ctx->r[11] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[11], 0);
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    ctx->r[6] += 0x1u;
    ctx->r[8] += ctx->r[0];
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    ctx->r[2] += 0x18u;
    ctx->r[8] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[7] += ctx->r[0];
    ctx->r[8] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[8], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x50u;
    ctx->r[8] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    sh4_set_t(ctx, ctx->r[8] > ctx->r[6]);
    ctx->r[8] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1cu;
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[7], ctx->r[8]);
    ctx->insn_count += 51u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0697CCu; return; } goto L_8C0697CC; } }
L_8C069832:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x24u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06984Eu;
}

void fn_8C06985C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06985Cu: goto L_8C06985C;
        case 0x8C0698A0u: goto L_8C0698A0;
        case 0x8C0698AAu: goto L_8C0698AA;
        case 0x8C0698F0u: goto L_8C0698F0;
        case 0x8C0699C4u: goto L_8C0699C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C06985C:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[8] = ctx->r[5];
    ctx->r[4] = 0x8C10AF34u;
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->r[3] = ctx->r[4];
    ctx->r[1] = ctx->r[4];
    ctx->r[0] = ctx->r[4];
    ctx->r[3] += 0x8u;
    ctx->r[1] += 0xcu;
    ctx->r[0] += 0x1cu;
    ctx->r[4] += 0x20u;
    sh4_op_fmov_load(ctx, ctx->r[3], 15);
    sh4_op_fmov_load(ctx, ctx->r[1], 14);
    sh4_op_fmov_load(ctx, ctx->r[0], 13);
    ctx->insn_count += 31u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[4], 12); if (_c) { goto L_8C06997A; } }
L_8C06989A:
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0698A0u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0698A0:
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x8C015730u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0698AAu; ctx->r[4] = ctx->r[8]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0698AA:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x2cu;
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->r[9] = 0x00000000u;
    ctx->r[0] = ctx->r[9];
    sh4_op_fneg(ctx, 1);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[8] = ctx->r[5];
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[11] = ctx->r[13];
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0x10u;
    ctx->r[2] += 0x10u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[7] = ctx->r[14];
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] = ctx->r[14];
    ctx->r[1] += 0x14u;
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[11] += 0x4u;
    ctx->r[7] += 0x4u;
    ctx->r[5] += 0x4u;
    ctx->r[4] += 0x8u;
    ctx->r[8] += 0x8u;
    ctx->insn_count += 35u;
L_8C0698F0:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->r[14];
    ctx->r[10] = ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    ctx->r[12] = ctx->r[11];
    ctx->r[2] = ctx->r[15];
    sh4_op_fsub(ctx, 15, 2);
    sh4_op_fmul(ctx, 13, 2);
    ctx->r[3] += ctx->r[0];
    sh4_op_fadd(ctx, 15, 2);
    sh4_op_fmov_store(ctx, ctx->r[3], 2);
    ctx->r[10] += ctx->r[0];
    ctx->r[12] += ctx->r[0];
    ctx->r[2] += 0x2cu;
    sh4_op_fmov_load(ctx, ctx->r[10], 5);
    ctx->r[6] = ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    sh4_op_fmul(ctx, 0, 5);
    sh4_op_fmov_load(ctx, ctx->r[12], 4);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[3], 3);
    sh4_op_fmul(ctx, 2, 4);
    sh4_op_fadd(ctx, 4, 5);
    sh4_op_fadd(ctx, 3, 5);
    sh4_op_fmov_store(ctx, ctx->r[3], 5);
    ctx->r[6] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += ctx->r[0];
    sh4_op_fsub(ctx, 14, 2);
    sh4_op_fmul(ctx, 12, 2);
    sh4_op_fadd(ctx, 14, 2);
    sh4_op_fmov_store(ctx, ctx->r[6], 2);
    ctx->r[2] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[10], 4);
    ctx->r[9] += 0x1u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[10] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_op_fmul(ctx, 1, 4);
    sh4_op_fmov_load(ctx, ctx->r[12], 3);
    ctx->r[10] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    ctx->fr[4] = ctx->fr[0] * ctx->fr[3] + ctx->fr[4];
    ctx->r[1] += ctx->r[0];
    sh4_op_fsub(ctx, 4, 2);
    sh4_op_fmov_store(ctx, ctx->r[6], 2);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fmov_load(ctx, ctx->r[8], 2);
    ctx->r[6] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[3], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[10], 2);
    ctx->r[2] = ctx->r[15];
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[1], 2);
    ctx->r[2] += 0x60u;
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[1] = 0x00000004u;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[9]);
    sh4_op_fmov_store(ctx, ctx->r[6], 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x14u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->insn_count += 67u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0698F0u; return; } goto L_8C0698F0; } }
L_8C069976:
    /* nop */
    ctx->insn_count += 2u; goto L_8C069A42;
L_8C06997A:
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = ctx->r[3];
    ctx->r[11] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] += 0xcu;
    ctx->r[2] += 0x18u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[12] = ctx->r[11];
    ctx->r[4] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] += 0xcu;
    ctx->r[2] += 0x1cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[1] = ctx->r[14];
    ctx->r[4] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] += 0x10u;
    ctx->r[2] += 0x20u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[10] = ctx->r[13];
    ctx->r[4] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[9] = ctx->r[14];
    ctx->r[4] += 0x10u;
    ctx->r[2] += 0x24u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[1] += 0x4u;
    ctx->r[4] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] += 0x14u;
    ctx->r[2] += 0x28u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[11] += 0x4u;
    ctx->r[10] += 0x4u;
    ctx->r[9] += 0x8u;
    ctx->r[12] += 0x8u;
    ctx->insn_count += 37u;
L_8C0699C4:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[8] = ctx->r[9];
    sh4_op_fsub(ctx, 15, 0);
    sh4_op_fmul(ctx, 13, 0);
    ctx->r[6] += ctx->r[0];
    sh4_op_fadd(ctx, 15, 0);
    sh4_op_fmov_store(ctx, ctx->r[6], 0);
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    ctx->r[2] += 0x18u;
    sh4_op_fmov_load(ctx, ctx->r[6], 0);
    ctx->r[4] = ctx->r[1];
    ctx->r[5] = ctx->r[10];
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[6], 1);
    ctx->r[4] += ctx->r[0];
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[11], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1cu;
    sh4_op_fsub(ctx, 14, 0);
    sh4_op_fmul(ctx, 12, 0);
    sh4_op_fadd(ctx, 14, 0);
    sh4_op_fmov_store(ctx, ctx->r[4], 0);
    ctx->r[8] += ctx->r[0];
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    ctx->r[2] += 0x20u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fsub(ctx, 1, 0);
    ctx->r[6] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[4], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[12], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[4] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    ctx->r[2] += 0x60u;
    sh4_op_fmov_load(ctx, ctx->r[6], 0);
    ctx->r[3] += 0x1u;
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    ctx->r[6] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    sh4_set_t(ctx, ctx->r[6] > ctx->r[3]);
    sh4_op_fmov_store(ctx, ctx->r[5], 0);
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x28u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[5]);
    ctx->insn_count += 63u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0699C4u; return; } goto L_8C0699C4; } }
L_8C069A42:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x30u;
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
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C069A60u;
}

void fn_8C069A6C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C069A6Cu: goto L_8C069A6C;
        case 0x8C069A92u: goto L_8C069A92;
        case 0x8C069A9Au: goto L_8C069A9A;
        case 0x8C069ADCu: goto L_8C069ADC;
        case 0x8C069B88u: goto L_8C069B88;
        default: sh4_interp_step(ctx); return;
    }
L_8C069A6C:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffdcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[8] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->insn_count += 16u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C069B4C; }
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069A92u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C069A92:
    ctx->r[0] = 0x8C015730u;
    ctx->r[4] = ctx->r[8];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069A9Au; sh4_op_fmov_reg(ctx, 0, 15); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C069A9A:
    sh4_op_fmov_reg(ctx, 15, 4);
    ctx->r[9] = 0x00000000u;
    ctx->r[0] = ctx->r[9];
    sh4_op_fneg(ctx, 4);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0xcu;
    ctx->r[2] += 0x20u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[8] = ctx->r[4];
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[12] = ctx->r[13];
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[2] += 0x10u;
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x14u;
    ctx->r[6] = ctx->r[14];
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[12] += 0x4u;
    ctx->r[6] += 0x4u;
    ctx->r[4] += 0x4u;
    ctx->r[3] += 0x8u;
    ctx->r[8] += 0x8u;
    ctx->insn_count += 33u;
L_8C069ADC:
    ctx->r[11] = ctx->r[13];
    ctx->r[7] = ctx->r[12];
    ctx->r[11] += ctx->r[0];
    ctx->r[7] += ctx->r[0];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[10] = ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[11], 3);
    ctx->r[10] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[7], 2);
    sh4_op_fmul(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fmul(ctx, 15, 2);
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fadd(ctx, 1, 3);
    sh4_op_fmov_store(ctx, ctx->r[10], 3);
    ctx->r[5] = ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[11], 3);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[7], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    ctx->r[5] += ctx->r[0];
    sh4_op_fsub(ctx, 3, 1);
    sh4_op_fmov_store(ctx, ctx->r[5], 1);
    ctx->r[2] += 0x20u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[8], 1);
    ctx->r[5] += ctx->r[0];
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    ctx->r[2] += 0x48u;
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    ctx->r[9] += 0x1u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_op_fmov_store(ctx, ctx->r[7], 1);
    ctx->r[5] += ctx->r[0];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fmov_store(ctx, ctx->r[5], 1);
    ctx->r[1] = 0x00000004u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[1] > ctx->r[9]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x10u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[5]);
    ctx->insn_count += 54u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C069ADCu; return; } goto L_8C069ADC; } }
L_8C069B48:
    /* nop */
    ctx->insn_count += 2u; goto L_8C069BEA;
L_8C069B4C:
    ctx->r[6] = 0x00000000u;
    ctx->r[0] = ctx->r[6];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[15];
    ctx->r[7] += 0x10u;
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[2], ctx->r[7]);
    ctx->r[11] = ctx->r[3];
    ctx->r[7] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[7] += 0x10u;
    ctx->r[2] += 0x18u;
    sh4_w32(ctx, ctx->r[2], ctx->r[7]);
    ctx->r[5] = ctx->r[14];
    ctx->r[7] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] = ctx->r[13];
    ctx->r[1] = ctx->r[14];
    ctx->r[10] = ctx->r[14];
    ctx->r[12] = ctx->r[13];
    ctx->r[7] += 0x14u;
    ctx->r[2] += 0x1cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[7]);
    ctx->r[5] += 0x4u;
    ctx->r[4] += 0x4u;
    ctx->r[3] += 0x4u;
    ctx->r[1] += 0x8u;
    ctx->r[11] += 0x8u;
    ctx->r[10] += 0xcu;
    ctx->r[12] += 0xcu;
    ctx->insn_count += 30u;
L_8C069B88:
    ctx->r[9] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[8] = ctx->r[13];
    ctx->r[8] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[8], 1);
    ctx->r[7] = ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[9], 0);
    ctx->r[8] = ctx->r[5];
    ctx->r[7] += ctx->r[0];
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[7], 1);
    ctx->r[9] = ctx->r[4];
    ctx->r[9] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[9], 1);
    ctx->r[8] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[7] = ctx->r[1];
    ctx->r[2] = ctx->r[15];
    sh4_op_fsub(ctx, 1, 0);
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[11], 0);
    ctx->r[8] = ctx->r[12];
    ctx->r[2] += 0x14u;
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    ctx->r[8] += ctx->r[0];
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[9] = ctx->r[10];
    sh4_op_fmov_load(ctx, ctx->r[8], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x18u;
    ctx->r[8] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[9] += ctx->r[0];
    ctx->r[7] += ctx->r[0];
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[9], 0);
    ctx->r[8] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[8], 0);
    ctx->r[6] += 0x1u;
    ctx->r[2] += 0x48u;
    ctx->r[8] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    sh4_set_t(ctx, ctx->r[8] > ctx->r[6]);
    ctx->r[8] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1cu;
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[7], ctx->r[8]);
    ctx->insn_count += 49u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C069B88u; return; } goto L_8C069B88; } }
L_8C069BEA:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x24u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C069C02u;
}

void fn_8C069C0C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C069C0Cu: goto L_8C069C0C;
        case 0x8C069C6Cu: goto L_8C069C6C;
        case 0x8C069C76u: goto L_8C069C76;
        case 0x8C069CD0u: goto L_8C069CD0;
        case 0x8C069DEEu: goto L_8C069DEE;
        default: sh4_interp_step(ctx); return;
    }
L_8C069C0C:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffacu;
    ctx->r[8] = ctx->r[5];
    ctx->r[6] = 0x8C10AF34u;
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = ctx->r[12];
    ctx->r[5] = ctx->r[6];
    ctx->r[4] = ctx->r[6];
    ctx->r[3] = ctx->r[6];
    ctx->r[5] += 0x8u;
    ctx->r[4] += 0xcu;
    ctx->r[3] += 0x1cu;
    sh4_op_fmov_load(ctx, ctx->r[5], 15);
    ctx->r[2] += 0x50u;
    sh4_op_fmov_load(ctx, ctx->r[4], 14);
    ctx->r[6] += 0x20u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[0] = ctx->r[12];
    ctx->r[1] += 0xcu;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] += 0x10u;
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[6], 0);
    ctx->r[2] += 0x4cu;
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    sh4_op_fmov_load(ctx, ctx->r[1], 13);
    ctx->insn_count += 43u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[0], 12); if (_c) { goto L_8C069C66; } }
L_8C069C62:
    /* nop */
    ctx->insn_count += 2u; goto L_8C069D8C;
L_8C069C66:
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069C6Cu; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C069C6C:
    ctx->r[0] = 0x00000048u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x8C015730u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069C76u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C069C76:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x48u;
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->r[9] = 0x00000000u;
    ctx->r[0] = ctx->r[9];
    sh4_op_fneg(ctx, 1);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x4u;
    ctx->r[2] += 0x40u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[8] = ctx->r[13];
    ctx->r[1] = ctx->r[12];
    ctx->r[1] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[2] += 0x10u;
    ctx->r[1] = ctx->r[12];
    ctx->r[1] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[8] += 0x4u;
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x10u;
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x10u;
    ctx->r[2] += 0x18u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x14u;
    ctx->r[2] += 0x1cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 45u;
L_8C069CD0:
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 5);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x48u;
    ctx->r[1] = ctx->r[8];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 4);
    ctx->r[10] = ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    sh4_op_fmul(ctx, 12, 4);
    sh4_op_fmul(ctx, 13, 5);
    sh4_op_fmov_reg(ctx, 0, 3);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x40u;
    ctx->r[11] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fmov_load(ctx, ctx->r[12], 2);
    ctx->r[10] += ctx->r[0];
    ctx->r[2] = ctx->r[15];
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[10], 3);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 1, 3);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fmul(ctx, 4, 2);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fadd(ctx, 2, 3);
    ctx->r[11] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    ctx->r[9] += 0x1u;
    ctx->r[2] += 0x10u;
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[11], 2);
    ctx->r[1] = 0x00000004u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[1] > ctx->r[9]);
    sh4_op_fmov_load(ctx, ctx->r[10], 2);
    ctx->r[2] = ctx->r[15];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_op_fsub(ctx, 15, 2);
    ctx->r[2] += 0x14u;
    sh4_op_fmov_store(ctx, ctx->r[10], 2);
    ctx->r[7] += ctx->r[0];
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[10], 3);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x50u;
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    ctx->r[6] += ctx->r[0];
    ctx->r[4] += ctx->r[0];
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[10], 3);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x18u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[10], 2);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x4cu;
    sh4_op_fadd(ctx, 15, 2);
    sh4_op_fmov_store(ctx, ctx->r[10], 2);
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[11], 2);
    sh4_op_fsub(ctx, 14, 2);
    sh4_op_fmov_store(ctx, ctx->r[11], 2);
    sh4_op_fmov_load(ctx, ctx->r[11], 3);
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[11], 3);
    sh4_op_fmov_load(ctx, ctx->r[11], 2);
    sh4_op_fadd(ctx, 14, 2);
    sh4_op_fmov_store(ctx, ctx->r[11], 2);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    sh4_op_fmov_store(ctx, ctx->r[7], 2);
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_fmov_store(ctx, ctx->r[6], 2);
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_fmov_store(ctx, ctx->r[4], 2);
    ctx->r[2] = 0x00000084u;
    ctx->r[2] += ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->insn_count += 92u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C069CD0u; return; } goto L_8C069CD0; } }
L_8C069D88:
    /* nop */
    ctx->insn_count += 2u; goto L_8C069E9E;
L_8C069D8C:
    ctx->r[10] = 0x00000000u;
    ctx->r[0] = ctx->r[10];
    ctx->r[1] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x4u;
    ctx->r[2] += 0x44u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[11] = ctx->r[14];
    ctx->r[1] = ctx->r[12];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x4u;
    ctx->r[2] += 0x20u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[11] += 0x4u;
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x8u;
    ctx->r[2] += 0x24u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[12];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x8u;
    ctx->r[2] += 0x28u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0xcu;
    ctx->r[2] += 0x2cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0xcu;
    ctx->r[2] += 0x30u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x10u;
    ctx->r[2] += 0x34u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x10u;
    ctx->r[2] += 0x38u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x14u;
    ctx->r[2] += 0x3cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 49u;
L_8C069DEE:
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[9] = ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[12], 0);
    sh4_op_fmul(ctx, 13, 1);
    ctx->r[9] += ctx->r[0];
    sh4_op_fadd(ctx, 0, 1);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[9], 1);
    ctx->r[2] += 0x44u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[8] = ctx->r[11];
    ctx->r[8] += ctx->r[0];
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x20u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fmul(ctx, 12, 1);
    ctx->r[10] += 0x1u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x2cu;
    sh4_op_fsub(ctx, 1, 0);
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    ctx->r[1] = 0x00000004u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[1] > ctx->r[10]);
    sh4_op_fmov_load(ctx, ctx->r[9], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x30u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fsub(ctx, 15, 0);
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[9], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x34u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[9], 1);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x50u;
    sh4_op_fmov_load(ctx, ctx->r[2], 0);
    ctx->r[6] += ctx->r[0];
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[9], 1);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x38u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[4] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[9], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x4cu;
    sh4_op_fadd(ctx, 15, 0);
    sh4_op_fmov_store(ctx, ctx->r[9], 0);
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[8], 0);
    sh4_op_fsub(ctx, 14, 0);
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    sh4_op_fmov_load(ctx, ctx->r[2], 0);
    sh4_op_fmov_load(ctx, ctx->r[8], 1);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x28u;
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[8], 1);
    sh4_op_fmov_load(ctx, ctx->r[8], 0);
    sh4_op_fadd(ctx, 14, 0);
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    sh4_op_fmov_load(ctx, ctx->r[5], 0);
    sh4_op_fmov_store(ctx, ctx->r[6], 0);
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmov_store(ctx, ctx->r[4], 0);
    ctx->r[2] = 0x00000084u;
    ctx->r[2] += ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x3cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->insn_count += 88u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C069DEEu; return; } goto L_8C069DEE; } }
L_8C069E9E:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x54u;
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
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C069EBCu;
}

void fn_8C069ECC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C069ECCu: goto L_8C069ECC;
        case 0x8C069F10u: goto L_8C069F10;
        case 0x8C069F1Au: goto L_8C069F1A;
        case 0x8C069F56u: goto L_8C069F56;
        case 0x8C06A00Au: goto L_8C06A00A;
        default: sh4_interp_step(ctx); return;
    }
L_8C069ECC:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    ctx->r[8] = ctx->r[5];
    ctx->r[4] = 0x8C10AF34u;
    ctx->r[1] = ctx->r[12];
    ctx->r[0] = ctx->r[12];
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += 0x1cu;
    ctx->r[4] += 0x20u;
    ctx->r[1] += 0xcu;
    ctx->r[0] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[3], 15);
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    sh4_op_fmov_load(ctx, ctx->r[4], 14);
    sh4_op_fmov_load(ctx, ctx->r[1], 13);
    ctx->insn_count += 31u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[0], 12); if (_c) { goto L_8C069FCE; } }
L_8C069F0A:
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069F10u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C069F10:
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x8C015730u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C069F1Au; ctx->r[4] = ctx->r[8]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C069F1A:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1cu;
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->r[9] = 0x00000000u;
    ctx->r[0] = ctx->r[9];
    sh4_op_fneg(ctx, 1);
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[10] = ctx->r[13];
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[11] = ctx->r[14];
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[7] = ctx->r[12];
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x14u;
    ctx->r[6] = ctx->r[14];
    ctx->r[4] = ctx->r[12];
    ctx->r[8] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[10] += 0x4u;
    ctx->r[11] += 0x4u;
    ctx->r[7] += 0x4u;
    ctx->r[6] += 0x8u;
    ctx->r[4] += 0x8u;
    ctx->r[8] += 0xcu;
    ctx->insn_count += 30u;
L_8C069F56:
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 5);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1cu;
    ctx->r[1] = ctx->r[10];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 4);
    ctx->r[3] = ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    sh4_op_fmul(ctx, 12, 4);
    sh4_op_fmul(ctx, 13, 5);
    sh4_op_fmov_reg(ctx, 0, 3);
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fmov_load(ctx, ctx->r[12], 2);
    sh4_op_fmul(ctx, 15, 3);
    ctx->r[3] += ctx->r[0];
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 1, 3);
    sh4_op_fmul(ctx, 5, 3);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fadd(ctx, 2, 3);
    ctx->r[1] = ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[7], 2);
    sh4_op_fmul(ctx, 14, 3);
    ctx->r[5] = ctx->r[6];
    ctx->r[1] += ctx->r[0];
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[1], 2);
    ctx->r[5] += ctx->r[0];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->r[8];
    sh4_op_fmov_load(ctx, ctx->r[4], 2);
    ctx->r[1] += ctx->r[0];
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[5], 2);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    ctx->r[9] += 0x1u;
    ctx->r[2] += 0x50u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_op_fmov_store(ctx, ctx->r[3], 2);
    ctx->r[1] += ctx->r[0];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[3] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[1], 2);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[9]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->insn_count += 58u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C069F56u; return; } goto L_8C069F56; } }
L_8C069FCA:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06A072;
L_8C069FCE:
    ctx->r[6] = 0x00000000u;
    ctx->r[0] = ctx->r[6];
    ctx->r[2] = ctx->r[15];
    ctx->r[7] += 0x10u;
    ctx->r[2] += 0x10u;
    sh4_w32(ctx, ctx->r[2], ctx->r[7]);
    ctx->r[5] = ctx->r[14];
    ctx->r[7] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[7] += 0x10u;
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[2], ctx->r[7]);
    ctx->r[4] = ctx->r[13];
    ctx->r[7] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[3] = ctx->r[12];
    ctx->r[1] = ctx->r[14];
    ctx->r[10] = ctx->r[12];
    ctx->r[9] = ctx->r[14];
    ctx->r[11] = ctx->r[13];
    ctx->r[7] += 0x14u;
    ctx->r[2] += 0x18u;
    sh4_w32(ctx, ctx->r[2], ctx->r[7]);
    ctx->r[5] += 0x4u;
    ctx->r[4] += 0x4u;
    ctx->r[3] += 0x4u;
    ctx->r[1] += 0x8u;
    ctx->r[10] += 0x8u;
    ctx->r[9] += 0xcu;
    ctx->r[11] += 0xcu;
    ctx->insn_count += 30u;
L_8C06A00A:
    ctx->r[8] = ctx->r[13];
    ctx->r[8] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[8], 1);
    ctx->r[7] = ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[12], 0);
    sh4_op_fmul(ctx, 13, 1);
    sh4_op_fmul(ctx, 15, 1);
    ctx->r[7] += ctx->r[0];
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[7], 1);
    ctx->r[8] = ctx->r[5];
    ctx->r[7] = ctx->r[4];
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[7], 1);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmul(ctx, 12, 1);
    sh4_op_fmul(ctx, 14, 1);
    ctx->r[8] += ctx->r[0];
    sh4_op_fsub(ctx, 1, 0);
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    ctx->r[7] = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[10], 0);
    ctx->r[8] = ctx->r[9];
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    ctx->r[2] += 0x10u;
    ctx->r[7] = ctx->r[11];
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    ctx->r[6] += 0x1u;
    ctx->r[8] += ctx->r[0];
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[8], 0);
    ctx->r[2] += 0x14u;
    ctx->r[8] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[7] += ctx->r[0];
    ctx->r[8] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[8], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x50u;
    ctx->r[8] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    sh4_set_t(ctx, ctx->r[8] > ctx->r[6]);
    ctx->r[8] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x18u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[7], ctx->r[8]);
    ctx->insn_count += 52u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06A00Au; return; } goto L_8C06A00A; } }
L_8C06A072:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x20u;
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
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06A090u;
}

void fn_8C06A09C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06A09Cu: goto L_8C06A09C;
        case 0x8C06A0F8u: goto L_8C06A0F8;
        case 0x8C06A102u: goto L_8C06A102;
        case 0x8C06A13Eu: goto L_8C06A13E;
        case 0x8C06A21Cu: goto L_8C06A21C;
        default: sh4_interp_step(ctx); return;
    }
L_8C06A09C:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd0u;
    ctx->r[8] = ctx->r[5];
    ctx->r[6] = 0x8C10AF34u;
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = ctx->r[12];
    ctx->r[5] = ctx->r[6];
    ctx->r[4] = ctx->r[6];
    ctx->r[3] = ctx->r[6];
    ctx->r[5] += 0x8u;
    ctx->r[4] += 0xcu;
    ctx->r[3] += 0x1cu;
    sh4_op_fmov_load(ctx, ctx->r[5], 15);
    ctx->r[2] += 0x2cu;
    sh4_op_fmov_load(ctx, ctx->r[4], 14);
    ctx->r[6] += 0x20u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[0] = ctx->r[12];
    ctx->r[1] += 0xcu;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] += 0x10u;
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[6], 0);
    ctx->r[2] += 0x28u;
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    sh4_op_fmov_load(ctx, ctx->r[1], 13);
    ctx->insn_count += 43u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[0], 12); if (_c) { goto L_8C06A1D2; } }
L_8C06A0F2:
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A0F8u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06A0F8:
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x8C015730u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A102u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06A102:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->r[11] = 0x00000000u;
    ctx->r[0] = ctx->r[11];
    sh4_op_fneg(ctx, 1);
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[7] = ctx->r[13];
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[6] = ctx->r[14];
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[5] = ctx->r[12];
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x14u;
    ctx->r[4] = ctx->r[14];
    ctx->r[3] = ctx->r[12];
    ctx->r[8] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[7] += 0x4u;
    ctx->r[6] += 0x4u;
    ctx->r[5] += 0x4u;
    ctx->r[4] += 0x8u;
    ctx->r[3] += 0x8u;
    ctx->r[8] += 0xcu;
    ctx->insn_count += 30u;
L_8C06A13E:
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 6);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[12], 4);
    ctx->r[1] = ctx->r[7];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 5);
    ctx->r[2] += 0x2cu;
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    sh4_op_fsub(ctx, 15, 4);
    ctx->r[1] = ctx->r[14];
    sh4_op_fmul(ctx, 2, 4);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += ctx->r[0];
    sh4_op_fadd(ctx, 15, 4);
    sh4_op_fmov_store(ctx, ctx->r[1], 4);
    ctx->r[2] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    sh4_op_fmul(ctx, 12, 5);
    sh4_op_fmul(ctx, 13, 6);
    sh4_op_fmov_reg(ctx, 0, 3);
    sh4_op_fmul(ctx, 6, 3);
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x28u;
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fmov_store(ctx, ctx->r[1], 3);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 1, 3);
    sh4_op_fmov_load(ctx, ctx->r[5], 4);
    ctx->r[10] = ctx->r[6];
    sh4_op_fmul(ctx, 6, 3);
    sh4_op_fmul(ctx, 5, 2);
    sh4_op_fadd(ctx, 2, 3);
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    sh4_op_fsub(ctx, 14, 4);
    ctx->r[10] += ctx->r[0];
    sh4_op_fmul(ctx, 2, 4);
    sh4_op_fadd(ctx, 14, 4);
    sh4_op_fmov_store(ctx, ctx->r[10], 4);
    ctx->r[9] = ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[10], 2);
    ctx->r[9] += ctx->r[0];
    ctx->r[1] = ctx->r[8];
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[10], 2);
    ctx->r[2] = ctx->r[15];
    ctx->r[10] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    ctx->r[10] += ctx->r[0];
    ctx->r[11] += 0x1u;
    sh4_op_fmov_store(ctx, ctx->r[9], 2);
    ctx->r[2] += 0x60u;
    sh4_op_fmov_load(ctx, ctx->r[10], 2);
    ctx->r[9] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[10] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[9] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[1], 2);
    ctx->r[10] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[10], 2);
    ctx->r[1] = 0x00000004u;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[11]);
    sh4_op_fmov_store(ctx, ctx->r[9], 2);
    ctx->r[9] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[9]);
    ctx->insn_count += 72u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06A13Eu; return; } goto L_8C06A13E; } }
L_8C06A1CE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06A2A8;
L_8C06A1D2:
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = ctx->r[3];
    ctx->r[4] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] += 0xcu;
    ctx->r[2] += 0x10u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[1] = ctx->r[14];
    ctx->r[4] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] += 0xcu;
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[10] = ctx->r[12];
    ctx->r[4] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] += 0x10u;
    ctx->r[2] += 0x18u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[9] = ctx->r[13];
    ctx->r[4] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[8] = ctx->r[14];
    ctx->r[11] = ctx->r[12];
    ctx->r[4] += 0x10u;
    ctx->r[2] += 0x1cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[1] += 0x4u;
    ctx->r[4] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[4] += 0x14u;
    ctx->r[2] += 0x20u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[10] += 0x4u;
    ctx->r[9] += 0x4u;
    ctx->r[8] += 0x8u;
    ctx->r[11] += 0x8u;
    ctx->insn_count += 37u;
L_8C06A21C:
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[12], 1);
    ctx->r[2] += 0x2cu;
    sh4_op_fmov_load(ctx, ctx->r[2], 0);
    sh4_op_fsub(ctx, 15, 1);
    ctx->r[6] = ctx->r[14];
    sh4_op_fmul(ctx, 0, 1);
    ctx->r[5] = ctx->r[13];
    ctx->r[6] += ctx->r[0];
    sh4_op_fadd(ctx, 15, 1);
    sh4_op_fmov_store(ctx, ctx->r[6], 1);
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[6], 0);
    sh4_op_fmul(ctx, 13, 1);
    ctx->r[2] += 0x28u;
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[6], 1);
    ctx->r[4] = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[10], 1);
    ctx->r[4] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[2], 0);
    sh4_op_fsub(ctx, 14, 1);
    ctx->r[5] = ctx->r[9];
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fadd(ctx, 14, 1);
    sh4_op_fmov_store(ctx, ctx->r[4], 1);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x10u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x14u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[7] = ctx->r[8];
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    sh4_op_fmul(ctx, 12, 1);
    ctx->r[2] = ctx->r[15];
    sh4_op_fsub(ctx, 1, 0);
    sh4_op_fmov_store(ctx, ctx->r[4], 0);
    ctx->r[2] += 0x18u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[11], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    ctx->r[2] += 0x1cu;
    ctx->r[7] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[6] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[5], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[6], 0);
    ctx->r[4] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    ctx->r[3] += 0x1u;
    ctx->r[5] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[4], 0);
    sh4_set_t(ctx, ctx->r[5] > ctx->r[3]);
    ctx->r[2] += 0x60u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x20u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[5]);
    ctx->insn_count += 70u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06A21Cu; return; } goto L_8C06A21C; } }
L_8C06A2A8:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x30u;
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
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06A2C6u;
}

void fn_8C06A2D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06A2D4u: goto L_8C06A2D4;
        case 0x8C06A30Au: goto L_8C06A30A;
        case 0x8C06A312u: goto L_8C06A312;
        case 0x8C06A34Au: goto L_8C06A34A;
        case 0x8C06A3FCu: goto L_8C06A3FC;
        default: sh4_interp_step(ctx); return;
    }
L_8C06A2D4:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    ctx->r[8] = ctx->r[5];
    ctx->r[1] = ctx->r[12];
    ctx->r[0] = ctx->r[12];
    ctx->r[1] += 0xcu;
    ctx->r[0] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[1], 15);
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->insn_count += 24u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[0], 14); if (_c) { goto L_8C06A3BA; } }
L_8C06A304:
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A30Au; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06A30A:
    ctx->r[0] = 0x8C015730u;
    ctx->r[4] = ctx->r[8];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A312u; sh4_op_fmov_reg(ctx, 0, 13); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06A312:
    sh4_op_fmov_reg(ctx, 13, 5);
    ctx->r[8] = 0x00000000u;
    ctx->r[0] = ctx->r[8];
    sh4_op_fneg(ctx, 5);
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[7] = ctx->r[13];
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[6] = ctx->r[14];
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0x10u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[5] = ctx->r[12];
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x14u;
    ctx->r[4] = ctx->r[14];
    ctx->r[3] = ctx->r[12];
    ctx->r[11] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[7] += 0x4u;
    ctx->r[6] += 0x4u;
    ctx->r[5] += 0x4u;
    ctx->r[4] += 0x8u;
    ctx->r[3] += 0x8u;
    ctx->r[11] += 0xcu;
    ctx->insn_count += 28u;
L_8C06A34A:
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 4);
    ctx->r[9] = ctx->r[14];
    ctx->r[10] = ctx->r[4];
    ctx->r[1] = ctx->r[7];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 3);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmul(ctx, 15, 4);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmul(ctx, 14, 3);
    sh4_op_fmov_reg(ctx, 13, 1);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fadd(ctx, 1, 2);
    sh4_op_fmov_load(ctx, ctx->r[12], 1);
    ctx->r[9] += ctx->r[0];
    ctx->r[1] = ctx->r[6];
    sh4_op_fadd(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[9], 2);
    sh4_op_fmov_reg(ctx, 0, 1);
    sh4_op_fmov_reg(ctx, 5, 2);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fadd(ctx, 1, 2);
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    ctx->r[1] += ctx->r[0];
    ctx->r[10] += ctx->r[0];
    sh4_op_fsub(ctx, 2, 1);
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    ctx->r[8] += 0x1u;
    ctx->r[9] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[3], 1);
    ctx->r[9] += ctx->r[0];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[10], 1);
    ctx->r[2] += 0x4cu;
    sh4_op_fmov_load(ctx, ctx->r[9], 1);
    ctx->r[10] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[9] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[10] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    ctx->r[9] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[9], 1);
    ctx->r[1] = 0x00000004u;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[8]);
    sh4_op_fmov_store(ctx, ctx->r[10], 1);
    ctx->r[9] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[9]);
    ctx->insn_count += 54u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06A34Au; return; } goto L_8C06A34A; } }
L_8C06A3B6:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06A464;
L_8C06A3BA:
    ctx->r[9] = 0x00000000u;
    ctx->r[0] = ctx->r[9];
    ctx->r[1] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0xcu;
    ctx->r[2] += 0x10u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[10] = ctx->r[14];
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x10u;
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[11] = ctx->r[13];
    ctx->r[1] = ctx->r[13];
    ctx->r[2] = ctx->r[15];
    ctx->r[7] = ctx->r[12];
    ctx->r[6] = ctx->r[14];
    ctx->r[8] = ctx->r[14];
    ctx->r[1] += 0x10u;
    ctx->r[2] += 0x18u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[10] += 0x4u;
    ctx->r[1] = ctx->r[14];
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x14u;
    ctx->r[2] += 0x1cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[11] += 0x4u;
    ctx->r[7] += 0x4u;
    ctx->r[6] += 0x8u;
    ctx->r[4] += 0x8u;
    ctx->r[8] += 0xcu;
    ctx->insn_count += 33u;
L_8C06A3FC:
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[3] = ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[12], 0);
    sh4_op_fmul(ctx, 15, 1);
    ctx->r[3] += ctx->r[0];
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    ctx->r[1] = ctx->r[10];
    ctx->r[3] = ctx->r[11];
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 1);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    sh4_op_fmul(ctx, 14, 1);
    ctx->r[1] += ctx->r[0];
    sh4_op_fsub(ctx, 1, 0);
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->r[2] += 0x10u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] = ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[5], 0);
    ctx->r[1] += ctx->r[0];
    ctx->r[3] = ctx->r[8];
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] += 0x14u;
    ctx->r[3] += ctx->r[0];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[9] += 0x1u;
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[2] += 0x18u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += ctx->r[0];
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x4cu;
    ctx->r[3] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[9]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->insn_count += 52u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x18u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06A3FCu; return; } goto L_8C06A3FC; } }
L_8C06A464:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x20u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06A480u;
}

void fn_8C06A488(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06A488u: goto L_8C06A488;
        case 0x8C06A49Eu: goto L_8C06A49E;
        case 0x8C06A4EAu: goto L_8C06A4EA;
        case 0x8C06A4FAu: goto L_8C06A4FA;
        case 0x8C06A500u: goto L_8C06A500;
        case 0x8C06A508u: goto L_8C06A508;
        case 0x8C06A50Eu: goto L_8C06A50E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06A488:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffa0u;
    ctx->r[12] = ctx->r[4];
    ctx->r[0] = 0x8C068ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A49Eu; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06A49E:
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = 0x00000030u;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[12];
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06A4CA; }
    ctx->r[0] = 0x00000020u;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[12];
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06A4C2; }
    ctx->r[0] = 0x8C0CF9A4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C06A4CC;
L_8C06A4C2:
    ctx->r[0] = 0x8C0CF9A8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C06A4CC;
L_8C06A4CA:
    ctx->r[3] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C06A4CC:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[12];
    ctx->r[0] &= 0x0Eu;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += ctx->r[0];
    ctx->r[0] = 0x8C0CFAB0u;
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = ctx->r[15];
    ctx->r[4] = ctx->r[13];
    ctx->r[7] += 0x4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A4EAu; ctx->r[5] = 0u - ctx->r[14]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C06A4EA:
    ctx->r[15] += 0x4u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06A4F4; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C06A510;
L_8C06A4F4:
    ctx->r[0] = 0x8C068E38u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A4FAu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06A4FA:
    ctx->r[0] = 0x8C030558u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A500u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06A500:
    ctx->r[0] = 0x8C0305ACu;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A508u; ctx->r[5] = 0x00000004u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06A508:
    ctx->r[0] = 0x8C030586u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A50Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06A50E:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06A510:
    ctx->r[15] += 0x60u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06A51Cu;
}

void fn_8C06A540(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06A540u: goto L_8C06A540;
        case 0x8C06A562u: goto L_8C06A562;
        case 0x8C06A570u: goto L_8C06A570;
        default: sh4_interp_step(ctx); return;
    }
L_8C06A540:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06A58E; }
    ctx->r[0] = 0x00000040u;
    ctx->r[4] = ctx->r[12];
    ctx->r[0] <<= 8;
    ctx->r[4] += ctx->r[0];
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A562u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06A562:
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 8;
    ctx->r[12] += ctx->r[0];
    ctx->r[0] = 0x8C015730u;
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A570u; sh4_op_fmov_reg(ctx, 0, 15); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06A570:
    ctx->r[0] = 0x8C06A5B8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmov_reg(ctx, 15, 1);
    sh4_op_fmul(ctx, 2, 0);
    sh4_op_fmov_store(ctx, ctx->r[13], 0);
    sh4_op_fmul(ctx, 2, 1);
    ctx->r[13] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[13], 1);
    ctx->r[0] = 0x8C06A5BCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fmul(ctx, 1, 15);
    sh4_op_fmov_store(ctx, ctx->r[14], 15);
    ctx->r[14] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[14], 0);
    ctx->insn_count += 15u; goto L_8C06A5A4;
L_8C06A58E:
    ctx->fr[1] = 0.0f;
    sh4_op_fmov_store(ctx, ctx->r[13], 1);
    ctx->r[0] = 0x8C06A5B8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[13] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[13], 0);
    ctx->r[0] = 0x8C06A5BCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmov_store(ctx, ctx->r[14], 0);
    ctx->r[14] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[14], 1);
    ctx->insn_count += 11u;
L_8C06A5A4:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06A5B0u;
}

void fn_8C06A5C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06A5C0u: goto L_8C06A5C0;
        case 0x8C06A5DAu: goto L_8C06A5DA;
        case 0x8C06A5E2u: goto L_8C06A5E2;
        default: sh4_interp_step(ctx); return;
    }
L_8C06A5C0:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06A600; }
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A5DAu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06A5DA:
    ctx->r[0] = 0x8C015730u;
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A5E2u; sh4_op_fmov_reg(ctx, 0, 15); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06A5E2:
    ctx->r[0] = 0x8C06A628u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmov_reg(ctx, 15, 1);
    sh4_op_fmul(ctx, 2, 0);
    sh4_op_fmov_store(ctx, ctx->r[13], 0);
    sh4_op_fmul(ctx, 2, 1);
    ctx->r[13] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[13], 1);
    ctx->r[0] = 0x8C06A62Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fmul(ctx, 1, 15);
    sh4_op_fmov_store(ctx, ctx->r[14], 15);
    ctx->r[14] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[14], 0);
    ctx->insn_count += 15u; goto L_8C06A612;
L_8C06A600:
    ctx->r[0] = 0x8C06A628u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->fr[0] = 0.0f;
    sh4_op_fmov_store(ctx, ctx->r[13], 1);
    ctx->r[13] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[13], 0);
    sh4_op_fmov_store(ctx, ctx->r[14], 0);
    ctx->r[14] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[14], 1);
    ctx->insn_count += 9u;
L_8C06A612:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06A61Eu;
}

void fn_8C06A630(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06A630u: goto L_8C06A630;
        case 0x8C06A656u: goto L_8C06A656;
        case 0x8C06A664u: goto L_8C06A664;
        default: sh4_interp_step(ctx); return;
    }
L_8C06A630:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06A698; }
    ctx->r[0] = 0x00000040u;
    ctx->r[4] = ctx->r[11];
    ctx->r[0] <<= 8;
    ctx->r[4] += ctx->r[0];
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A656u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06A656:
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 8;
    ctx->r[11] += ctx->r[0];
    ctx->r[0] = 0x8C015730u;
    ctx->r[4] = ctx->r[11];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A664u; sh4_op_fmov_reg(ctx, 0, 15); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06A664:
    ctx->r[1] = ctx->r[12];
    ctx->r[1] += 0xcu;
    ctx->r[0] = 0x8C06A6D4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[12] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[0] = 0x8C06A6D8u;
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[13], 1);
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[13] += 0x4u;
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fmul(ctx, 15, 1);
    sh4_op_fmov_store(ctx, ctx->r[13], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fmov_load(ctx, ctx->r[12], 2);
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fmul(ctx, 15, 2);
    sh4_op_fmov_store(ctx, ctx->r[14], 2);
    sh4_op_fmov_load(ctx, ctx->r[12], 1);
    ctx->r[14] += 0x4u;
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[14], 1);
    ctx->insn_count += 26u; goto L_8C06A6BC;
L_8C06A698:
    ctx->fr[2] = 0.0f;
    ctx->r[1] = ctx->r[12];
    sh4_op_fmov_store(ctx, ctx->r[13], 2);
    ctx->r[1] += 0xcu;
    ctx->r[0] = 0x8C06A6D4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[13] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[12] += 0x10u;
    ctx->r[0] = 0x8C06A6D8u;
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[13], 1);
    sh4_op_fmov_load(ctx, ctx->r[12], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[14], 1);
    ctx->r[14] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[14], 2);
    ctx->insn_count += 18u;
L_8C06A6BC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06A6CAu;
}

void fn_8C06A6DC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06A6DCu: goto L_8C06A6DC;
        case 0x8C06A6FAu: goto L_8C06A6FA;
        case 0x8C06A702u: goto L_8C06A702;
        default: sh4_interp_step(ctx); return;
    }
L_8C06A6DC:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06A736; }
    ctx->r[0] = 0x8C015740u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A6FAu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06A6FA:
    ctx->r[0] = 0x8C015730u;
    ctx->r[4] = ctx->r[11];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A702u; sh4_op_fmov_reg(ctx, 0, 15); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06A702:
    ctx->r[1] = ctx->r[12];
    ctx->r[1] += 0xcu;
    ctx->r[0] = 0x8C06A76Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[12] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[0] = 0x8C06A770u;
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[13], 1);
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[13] += 0x4u;
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fmul(ctx, 15, 1);
    sh4_op_fmov_store(ctx, ctx->r[13], 1);
    sh4_op_fmov_load(ctx, ctx->r[12], 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fmul(ctx, 15, 2);
    sh4_op_fmov_store(ctx, ctx->r[14], 2);
    sh4_op_fmov_load(ctx, ctx->r[12], 1);
    ctx->r[14] += 0x4u;
    sh4_op_fmul(ctx, 3, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[14], 1);
    ctx->insn_count += 26u; goto L_8C06A756;
L_8C06A736:
    ctx->r[1] = ctx->r[12];
    ctx->r[1] += 0xcu;
    ctx->r[0] = 0x8C06A76Cu;
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    ctx->fr[0] = 0.0f;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[12] += 0x10u;
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[13], 2);
    ctx->r[13] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[13], 0);
    sh4_op_fmov_store(ctx, ctx->r[14], 0);
    sh4_op_fmov_load(ctx, ctx->r[12], 0);
    ctx->r[14] += 0x4u;
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_fmov_store(ctx, ctx->r[14], 0);
    ctx->insn_count += 16u;
L_8C06A756:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06A764u;
}

void fn_8C06A774(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06A774u: goto L_8C06A774;
        case 0x8C06A77Eu: goto L_8C06A77E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06A774:
    ctx->r[0] = 0x8C0CFB00u;
    ctx->r[3] = 0xFFFFFF80u;
    ctx->fr[0] = 0.0f;
    ctx->r[3] += ctx->r[0];
    ctx->insn_count += 5u; goto L_8C06A78E;
L_8C06A77E:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    ctx->r[0] = ctx->r[3];
    ctx->r[1] <<= 2;
    ctx->r[0] += ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[4] += 0x1u;
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_reg(ctx, 1, 0);
    ctx->insn_count += 8u;
L_8C06A78E:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06A77Eu; return; } goto L_8C06A77E; }
    ctx->r[0] = 0x8C06A7A0u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    { uint32_t _tgt = ctx->pr; sh4_op_fmul(ctx, 1, 0); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06A79Cu;
}

void fn_8C06A7A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06A7A4u: goto L_8C06A7A4;
        case 0x8C06A7DEu: goto L_8C06A7DE;
        case 0x8C06A7F6u: goto L_8C06A7F6;
        case 0x8C06A85Cu: goto L_8C06A85C;
        case 0x8C06A864u: goto L_8C06A864;
        case 0x8C06A884u: goto L_8C06A884;
        case 0x8C06A8B4u: goto L_8C06A8B4;
        case 0x8C06A8BAu: goto L_8C06A8BA;
        case 0x8C06A9CAu: goto L_8C06A9CA;
        case 0x8C06A9E2u: goto L_8C06A9E2;
        default: sh4_interp_step(ctx); return;
    }
L_8C06A7A4:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[10] = ctx->r[5];
    ctx->r[15] += 0xffffff90u;
    ctx->r[5] = ctx->r[7];
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[6] = ctx->r[15];
    ctx->r[4] = ctx->r[11];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[7] = ctx->r[15];
    ctx->r[0] = ctx->r[12];
    ctx->r[0] &= 0x02u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += ctx->r[0];
    ctx->r[0] = 0x8C0CFAF0u;
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A7DEu; ctx->r[6] += 0x8u; ctx->insn_count += 29u; ctx->pc = _tgt; return; }
L_8C06A7DE:
    ctx->r[0] = ctx->r[12];
    ctx->r[0] >>= 8;
    ctx->r[0] &= 0x0Fu;
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = 0x8C0CFB00u;
    ctx->r[5] = 0xFFFFFF80u;
    ctx->r[3] = 0x8C1CAE98u;
    ctx->fr[14] = 0.0f;
    ctx->r[7] = ctx->r[0];
    ctx->r[5] += ctx->r[1];
    ctx->insn_count += 12u; goto L_8C06A80C;
L_8C06A7F6:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[1] & 0xFFu);
    ctx->r[4] = ctx->r[5];
    ctx->r[1] <<= 2;
    ctx->r[4] += ctx->r[1];
    ctx->r[1] = ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    ctx->r[1] += ctx->r[3];
    ctx->r[7] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    sh4_op_fadd(ctx, 0, 14);
    ctx->r[0] += 0x1u;
    ctx->insn_count += 11u;
L_8C06A80C:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[10]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06A7F6u; return; } goto L_8C06A7F6; }
    ctx->r[0] = ctx->r[6];
    ctx->r[0] &= 0x03u;
    ctx->r[2] = 0x00000008u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 2);
    ctx->r[0] <<= 2;
    ctx->r[1] = 0x8C0CFC80u;
    ctx->r[2] = 0x0000000Cu;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] += ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[6] >>= 2;
    ctx->r[6] <<= 2;
    sh4_op_fmul(ctx, 1, 14);
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    sh4_op_fmov_reg(ctx, 14, 15);
    sh4_op_fmul(ctx, 2, 15);
    ctx->r[2] = 0x00000000u;
    sh4_op_fmov_load(ctx, ctx->r[11], 2);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 3);
    ctx->r[0] = ctx->r[11];
    ctx->r[6] += ctx->r[1];
    ctx->r[2] = 0x00000004u;
    ctx->r[0] += 0x4u;
    sh4_op_fadd(ctx, 2, 15);
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 1, 14);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[6], 0);
    sh4_op_fadd(ctx, 2, 14);
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->fr[15] = ctx->fr[0] * ctx->fr[3] + ctx->fr[15];
    ctx->r[0] = 0x8C068E38u;
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A85Cu; ctx->fr[14] = ctx->fr[0] * ctx->fr[1] + ctx->fr[14]; ctx->insn_count += 37u; ctx->pc = _tgt; return; }
L_8C06A85C:
    ctx->r[4] = 0x8C1CA888u;
    ctx->r[0] = 0x8C014132u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A864u; ctx->r[4] += 0x34u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06A864:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0x80u;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[12];
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06A87A; }
    ctx->r[0] = ctx->r[12];
    ctx->r[0] >>= 16;
    ctx->r[0] &= 0x3Fu;
    ctx->insn_count += 4u; goto L_8C06A87C;
L_8C06A87A:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06A87C:
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C014144u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A884u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06A884:
    ctx->r[0] = 0x00000030u;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[12];
    ctx->r[0] <<= 8;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06A8AC; }
    ctx->r[0] = 0x00000020u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[12] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06A8A4; }
    ctx->r[0] = 0x8C0CF9A4u;
    ctx->r[12] = sh4_r32(ctx, ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C06A8AE;
L_8C06A8A4:
    ctx->r[0] = 0x8C0CF9A8u;
    ctx->r[12] = sh4_r32(ctx, ctx->r[0]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C06A8AE;
L_8C06A8AC:
    ctx->r[12] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C06A8AE:
    ctx->r[0] = 0x8C030558u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A8B4u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06A8B4:
    ctx->r[14] = 0x8C1CAE98u;
    ctx->r[13] = 0xFFFFFFE0u;
    ctx->insn_count += 3u; goto L_8C06A9D2;
L_8C06A8BA:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    ctx->r[3] += ctx->r[13];
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x0Fu;
    ctx->fpul = ctx->r[0];
    ctx->fr[0] = 0.0f;
    sh4_op_float(ctx, 3);
    sh4_op_fcmp_gt(ctx, 3, 0);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06A8D2; }
    ctx->r[0] = 0x8C06AA2Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 3);
    ctx->insn_count += 3u;
L_8C06A8D2:
    ctx->r[1] = ctx->r[3];
    ctx->r[1] >>= 2;
    ctx->r[0] = 0x8C06AA30u;
    ctx->r[1] >>= 2;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->fpul = ctx->r[1];
    ctx->fr[0] = 0.0f;
    sh4_op_float(ctx, 2);
    sh4_op_fcmp_gt(ctx, 2, 0);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmul(ctx, 1, 3); if (_c) { goto L_8C06A8EE; } }
L_8C06A8E8:
    ctx->r[0] = 0x8C06AA2Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 2);
    ctx->insn_count += 3u;
L_8C06A8EE:
    ctx->r[0] = 0x8C06AA34u;
    sh4_op_fmov_load(ctx, ctx->r[0], 7);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    sh4_op_fmov_load(ctx, ctx->r[14], 0);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 13);
    sh4_op_fmul(ctx, 7, 2);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 12);
    sh4_op_fmul(ctx, 0, 13);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmul(ctx, 0, 12); if (_c) { goto L_8C06A9CA; } }
L_8C06A906:
    ctx->r[0] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 15);
    ctx->r[3] = ctx->r[11];
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 14);
    ctx->r[3] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_reg(ctx, 2, 5);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[2] = 0x00000030u;
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmov_reg(ctx, 15, 4);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    sh4_op_fmov_reg(ctx, 14, 0);
    ctx->r[0] = 0x00000000u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 1);
    sh4_op_fmov_reg(ctx, 15, 8);
    ctx->r[4] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[12]);
    sh4_op_fadd(ctx, 7, 5);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 7);
    sh4_op_fmov_reg(ctx, 14, 6);
    sh4_op_fadd(ctx, 1, 8);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 8);
    sh4_op_fadd(ctx, 7, 6);
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 6);
    sh4_op_fadd(ctx, 13, 4);
    sh4_op_fmov_load(ctx, ctx->r[3], 6);
    ctx->r[2] += ctx->r[15];
    sh4_op_fadd(ctx, 12, 0);
    sh4_op_fmov_store(ctx, ctx->r[2], 6);
    sh4_op_fadd(ctx, 0, 7);
    ctx->r[2] = 0x00000034u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 3);
    ctx->r[0] = 0x8C06AA30u;
    ctx->r[2] = 0x00000038u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 5);
    sh4_op_fadd(ctx, 4, 1);
    ctx->r[2] = 0x00000040u;
    sh4_w32(ctx, ctx->r[15] + 60u, ctx->r[12]);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 4);
    ctx->r[5] = 0x00000004u;
    ctx->r[2] = 0x00000044u;
    ctx->r[1] = sh4_r32(ctx, 0x8C06AA38u);
    ctx->r[2] += ctx->r[15];
    ctx->r[4] += 0x10u;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[2] = 0x00000048u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[2] = 0x0000004Cu;
    sh4_op_fmov_load(ctx, ctx->r[14], 0);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[4] + ctx->fr[3];
    sh4_op_fmov_store(ctx, ctx->r[2], 3);
    ctx->r[2] = 0x00000050u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 2);
    ctx->r[2] = 0x00000054u;
    ctx->r[2] += ctx->r[15];
    sh4_w32(ctx, ctx->r[2], ctx->r[12]);
    ctx->r[2] = 0x00000058u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[2] = 0x0000005Cu;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 7);
    ctx->r[2] = 0x00000060u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[2] = 0x0000004Cu;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 0);
    ctx->r[2] = 0x00000064u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[2] = 0x00000038u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 0);
    ctx->r[2] = 0x00000068u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[2] = 0x0000006Cu;
    ctx->r[2] += ctx->r[15];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06A9CAu; sh4_w32(ctx, ctx->r[2], ctx->r[12]); ctx->insn_count += 98u; ctx->pc = _tgt; return; }
L_8C06A9CA:
    sh4_op_fadd(ctx, 13, 15);
    sh4_op_fadd(ctx, 12, 14);
    ctx->r[10] += 0x1u;
    ctx->r[14] += 0x4u;
    ctx->insn_count += 4u;
L_8C06A9D2:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06A9DC; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06A8BAu; return; } goto L_8C06A8BA;
L_8C06A9DC:
    ctx->r[0] = sh4_r32(ctx, 0x8C06AA3Cu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06A9E2u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06A9E2:
    ctx->r[15] += 0x70u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    sh4_op_fmov_load_inc(ctx, 15, 12);
    sh4_op_fmov_load_inc(ctx, 15, 13);
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06A9FAu;
}

void fn_8C06AA40(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06AA40u: goto L_8C06AA40;
        case 0x8C06AA52u: goto L_8C06AA52;
        case 0x8C06AA5Cu: goto L_8C06AA5C;
        case 0x8C06AA66u: goto L_8C06AA66;
        case 0x8C06AA72u: goto L_8C06AA72;
        case 0x8C06AA78u: goto L_8C06AA78;
        default: sh4_interp_step(ctx); return;
    }
L_8C06AA40:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[4];
    ctx->r[0] = 0x8C04B164u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AA52u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06AA52:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06AA7C; }
    ctx->r[0] = 0x8C04B150u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AA5Cu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06AA5C:
    ctx->r[14] = ctx->r[0];
    ctx->r[0] = 0x8C04B194u;
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AA66u; ctx->r[4] = 0x00000004u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06AA66:
    ctx->r[14] += ctx->r[0];
    ctx->r[0] = 0x8C061458u;
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AA72u; ctx->r[6] = 0x00000048u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06AA72:
    ctx->r[0] = 0x8C04B178u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AA78u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06AA78:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06AA80;
L_8C06AA7C:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06AA82;
L_8C06AA80:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06AA82:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06AA8Cu;
}

void fn_8C06AAA0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06AAA0u: goto L_8C06AAA0;
        case 0x8C06AAE0u: goto L_8C06AAE0;
        case 0x8C06AAEEu: goto L_8C06AAEE;
        case 0x8C06AAF4u: goto L_8C06AAF4;
        default: sh4_interp_step(ctx); return;
    }
L_8C06AAA0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[2] = 0x00000034u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[2]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[15] + 56u);
    ctx->r[14] = ctx->r[0] & 0xFFFFu;
    ctx->r[3] = ctx->r[7] & 0xFFFFu;
    ctx->macl = ctx->r[3] * ctx->r[14];
    ctx->r[3] = ctx->macl;
    ctx->r[0] = ctx->r[6] & 0xFFFFu;
    ctx->r[1] = 0x00000000u;
    ctx->r[3] += ctx->r[0];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[5] += ctx->r[3];
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = 0x00000014u;
    ctx->r[7] = 0x00000017u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[1]);
    ctx->r[8] = 0x00000008u;
    ctx->r[0] = 0x00000010u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[1]);
    ctx->r[10] = 0x00000007u;
    ctx->r[12] = 0x00000001u;
    ctx->insn_count += 32u;
L_8C06AAE0:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[0] = 0x00000010u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[6] = ctx->r[1] & 0xFFu;
    ctx->insn_count += 7u;
L_8C06AAEE:
    ctx->r[0] = 0x00000014u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 3u;
L_8C06AAF4:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[11] = ctx->r[10];
    ctx->r[11] -= ctx->r[1];
    ctx->r[9] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[12];
    sh4_op_shld(ctx, 11, 0);
    ctx->r[9] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06AB28; }
    sh4_set_t(ctx, (int32_t)ctx->r[7] > (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w16(ctx, ctx->r[5], (uint16_t)ctx->r[13]); if (_c) { goto L_8C06AB10; } }
L_8C06AB0C:
    ctx->r[0] = ctx->r[13];
    sh4_w16(ctx, ctx->r[5] + 2u, (uint16_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C06AB10:
    sh4_set_t(ctx, ctx->r[7] > ctx->r[6]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06AB18; }
    ctx->r[0] = ctx->r[14];
    sh4_w16(ctx, ctx->r[0] + ctx->r[5], (uint16_t)ctx->r[13]);
    ctx->insn_count += 2u;
L_8C06AB18:
    sh4_set_t(ctx, (int32_t)ctx->r[7] > (int32_t)ctx->r[3]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06AB28; }
    sh4_set_t(ctx, ctx->r[7] > ctx->r[6]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06AB28; }
    ctx->r[9] = ctx->r[5];
    ctx->r[9] += 0x2u;
    ctx->r[0] = ctx->r[14];
    sh4_w16(ctx, ctx->r[0] + ctx->r[9], (uint16_t)ctx->r[13]);
    ctx->insn_count += 4u;
L_8C06AB28:
    ctx->r[1] += 0x1u;
    ctx->r[0] = ctx->r[1] & 0xFFu;
    ctx->r[5] += 0x2u;
    sh4_set_t(ctx, ctx->r[8] > ctx->r[0]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06AAF4u; return; } goto L_8C06AAF4; } }
L_8C06AB34:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000003u;
    ctx->r[1] += 0x8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06AAEEu; return; } goto L_8C06AAEE; } }
L_8C06AB4C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = 0x00000018u;
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[5] = ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06AAE0u; return; } goto L_8C06AAE0; }
    ctx->r[15] += 0x18u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06AB76u;
}

void fn_8C06AB78(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06AB78u: goto L_8C06AB78;
        case 0x8C06ABA4u: goto L_8C06ABA4;
        case 0x8C06ABF4u: goto L_8C06ABF4;
        case 0x8C06AC00u: goto L_8C06AC00;
        case 0x8C06AC18u: goto L_8C06AC18;
        case 0x8C06AC2Au: goto L_8C06AC2A;
        case 0x8C06AC86u: goto L_8C06AC86;
        case 0x8C06ACA0u: goto L_8C06ACA0;
        case 0x8C06ACAAu: goto L_8C06ACAA;
        case 0x8C06ACD0u: goto L_8C06ACD0;
        case 0x8C06AD02u: goto L_8C06AD02;
        case 0x8C06AD2Au: goto L_8C06AD2A;
        case 0x8C06AD3Cu: goto L_8C06AD3C;
        case 0x8C06AE9Eu: goto L_8C06AE9E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06AB78:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[9] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffa8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[13] = 0x00000000u;
    ctx->r[8] = ctx->r[13];
    ctx->r[1] = ctx->r[13];
    ctx->r[3] = ctx->r[9];
    ctx->r[0] = ctx->r[13];
    ctx->r[10] = 0x0000006Eu;
    ctx->r[5] = ctx->r[13];
    ctx->r[7] = ctx->r[10] & 0xFFu;
    ctx->r[0] |= 0x80u;
    ctx->insn_count += 22u;
L_8C06ABA4:
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[4] = ctx->r[4] & 0xFFu;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[0]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06ABB2; }
    ctx->r[3] += 0x2u;
    ctx->r[1] += 0x1u;
    ctx->insn_count += 3u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06ABA4u; return; } goto L_8C06ABA4;
L_8C06ABB2:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06ABBC; }
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[10]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06ABA4u; return; } goto L_8C06ABA4; } }
L_8C06ABBC:
    ctx->r[6] = ctx->r[1] & 0xFFFFu;
    ctx->r[4] = ctx->r[13] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[6] > ctx->r[4]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06ABCA; }
    ctx->r[13] = ctx->r[1];
    ctx->r[1] = ctx->r[5];
    ctx->r[8] += 0x1u;
    ctx->insn_count += 3u;
L_8C06ABCA:
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[4] = ctx->r[4] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06ABD6; }
    ctx->r[3] += 0x1u;
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06ABA4u; return; } goto L_8C06ABA4;
L_8C06ABD6:
    ctx->r[1] = ctx->r[13] & 0xFFFFu;
    ctx->r[13] = ctx->r[1];
    ctx->r[0] = ctx->r[8] & 0xFFFFu;
    ctx->r[8] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    ctx->r[13] += ctx->r[1];
    sh4_set_t(ctx, (ctx->r[8] >> 31) & 1u); ctx->r[8] <<= 1;
    ctx->r[13] <<= 2;
    ctx->r[8] += ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    ctx->r[8] <<= 2;
    sh4_set_t(ctx, (ctx->r[8] >> 31) & 1u); ctx->r[8] <<= 1;
    ctx->r[12] = 0x00000008u;
    ctx->r[0] = ctx->r[13] & 0xFFFFu;
    ctx->insn_count += 15u; goto L_8C06ABF6;
L_8C06ABF4:
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->insn_count += 1u;
L_8C06ABF6:
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[12]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06ABF4u; return; } goto L_8C06ABF4; }
    ctx->r[0] = ctx->r[8] & 0xFFFFu;
    ctx->r[11] = 0x00000008u;
    ctx->insn_count += 3u; goto L_8C06AC02;
L_8C06AC00:
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->insn_count += 1u;
L_8C06AC02:
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[11]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06AC00u; return; } goto L_8C06AC00; }
    ctx->r[1] = ctx->r[12];
    ctx->macl = ctx->r[1] * ctx->r[11];
    ctx->r[1] = ctx->macl;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += 0x20u;
    ctx->r[0] = 0x8C043FB2u;
    ctx->r[4] = ctx->r[1];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AC18u; sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06AC18:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06AC74; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = ctx->r[14];
    ctx->r[0] = 0x8C04EA4Cu;
    ctx->r[6] >>= 2;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AC2Au; ctx->r[5] = 0x00000001u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06AC2A:
    ctx->r[0] = 0x00000058u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x49u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x42u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x47u;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->r[10] = 0x00000000u;
    ctx->r[0] = 0x00000008u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[0]);
    ctx->r[0] = 0x00000054u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x52u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[10]);
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x56u;
    ctx->r[0] <<= 8;
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[10]);
    ctx->r[0] |= 0x50u;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = 0x00000009u;
    ctx->r[0] <<= 8;
    ctx->r[1] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[0]);
    ctx->r[0] = ctx->r[11];
    ctx->r[0] <<= 16;
    ctx->r[0] |= ctx->r[12];
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[0]);
    ctx->insn_count += 33u; goto L_8C06AC78;
L_8C06AC74:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06AEA0;
L_8C06AC78:
    ctx->r[0] = ctx->r[10];
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[10]);
    ctx->r[0] |= 0xFEu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->insn_count += 7u; goto L_8C06ACF2;
L_8C06AC86:
    ctx->r[0] = 0x00000000u;
    ctx->r[5] = ctx->r[1] & 0xFFu;
    ctx->r[0] |= 0x80u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[0]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06ACDC; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[9] + 1u);
    ctx->r[4] = ctx->r[15];
    ctx->r[5] <<= 8;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[5] |= ctx->r[0];
    ctx->r[0] = 0x8C06AA40u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06ACA0u; ctx->r[4] += 0x10u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06ACA0:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06ACB8; }
    ctx->r[0] = 0x8C04408Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06ACAAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06ACAA:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06AEA0;
L_8C06ACB8:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[0] = 0x00000010u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[15];
    ctx->r[0] = 0x8C06AAA0u;
    ctx->r[6] = ctx->r[10];
    ctx->r[5] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06ACD0u; ctx->r[4] += 0x18u; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06ACD0:
    ctx->r[15] += 0x8u;
    ctx->r[10] += 0x18u;
    ctx->r[9] += 0x2u;
    ctx->insn_count += 4u; goto L_8C06ACF2;
L_8C06ACDC:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x6eu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06ACEE; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[9] += 0x1u;
    ctx->r[10] = 0x00000000u;
    ctx->r[1] += 0x18u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->insn_count += 6u; goto L_8C06ACF2;
L_8C06ACEE:
    ctx->r[10] += 0x18u;
    ctx->r[9] += 0x2u;
    ctx->insn_count += 2u;
L_8C06ACF2:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[9]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06AC86u; return; } goto L_8C06AC86; }
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AD02u; ctx->r[4] = 0x0000007Cu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06AD02:
    ctx->r[9] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06AD0C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06AE98;
L_8C06AD0C:
    ctx->r[0] = 0x8C0CF9CCu;
    ctx->r[4] = ctx->r[9];
    ctx->r[5] = ctx->r[14];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[4] += 0x4u;
    ctx->r[0] = 0x00000040u;
    ctx->r[0] <<= 8;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] |= 0x80u;
    sh4_w32(ctx, ctx->r[9], ctx->r[1]);
    ctx->r[0] <<= 16;
    ctx->r[7] = ctx->r[0];
    ctx->r[0] = 0x8C01310Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AD2Au; ctx->r[6] = sh4_r32(ctx, ctx->r[9]); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C06AD2A:
    ctx->r[0] = ctx->r[9];
    ctx->r[0] += 0x4u;
    sh4_w32(ctx, ctx->r[9] + 16u, ctx->r[0]);
    ctx->r[4] = ctx->r[9];
    ctx->r[0] = 0x00000001u;
    sh4_w32(ctx, ctx->r[9] + 20u, ctx->r[0]);
    ctx->r[0] = 0x8C064E5Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AD3Cu; ctx->r[4] += 0x10u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06AD3C:
    ctx->r[0] = ctx->r[13] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[9] + 24u, ctx->r[14]);
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 3);
    ctx->r[0] = ctx->r[8] & 0xFFFFu;
    ctx->fpul = ctx->r[12];
    ctx->fr[0] = 0.0f;
    sh4_op_float(ctx, 2);
    sh4_op_fcmp_gt(ctx, 2, 0);
    ctx->fpul = ctx->r[0];
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_float(ctx, 4); if (_c) { goto L_8C06AD5A; } }
L_8C06AD54:
    ctx->r[0] = 0x8C06AD9Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 2);
    ctx->insn_count += 3u;
L_8C06AD5A:
    sh4_op_fmov_reg(ctx, 3, 5);
    ctx->fpul = ctx->r[11];
    ctx->fr[0] = 0.0f;
    sh4_op_float(ctx, 1);
    sh4_op_fcmp_gt(ctx, 1, 0);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fdiv(ctx, 2, 5); if (_c) { goto L_8C06AD6E; } }
L_8C06AD68:
    ctx->r[0] = 0x8C06AD9Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 1);
    ctx->insn_count += 3u;
L_8C06AD6E:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmov_reg(ctx, 4, 2);
    sh4_op_fdiv(ctx, 1, 2);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] &= 0x03u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06ADA0; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06ADA4; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06ADAA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06ADB4;
L_8C06ADA0:
    ctx->fr[15] = 0.0f;
    ctx->insn_count += 2u; goto L_8C06ADB4;
L_8C06ADA4:
    sh4_op_fmov_reg(ctx, 3, 15);
    sh4_op_fneg(ctx, 15);
    ctx->insn_count += 3u; goto L_8C06ADB4;
L_8C06ADAA:
    ctx->r[0] = 0x8C06ADCCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmov_reg(ctx, 3, 15);
    sh4_op_fneg(ctx, 15);
    sh4_op_fmul(ctx, 0, 15);
    ctx->insn_count += 5u;
L_8C06ADB4:
    sh4_set_t(ctx, ctx->r[1] & 1u); ctx->r[1] = (uint32_t)((int32_t)ctx->r[1] >> 1);
    sh4_set_t(ctx, ctx->r[1] & 1u); ctx->r[1] = (uint32_t)((int32_t)ctx->r[1] >> 1);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] &= 0x03u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06ADD0; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06ADD4; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06ADD8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06ADE0;
L_8C06ADD0:
    ctx->fr[14] = 0.0f;
    ctx->insn_count += 2u; goto L_8C06ADE0;
L_8C06ADD4:
    sh4_op_fmov_reg(ctx, 4, 14);
    ctx->insn_count += 2u; goto L_8C06ADE0;
L_8C06ADD8:
    ctx->r[0] = 0x8C06AE90u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmov_reg(ctx, 4, 14);
    sh4_op_fmul(ctx, 0, 14);
    ctx->insn_count += 4u;
L_8C06ADE0:
    ctx->r[1] = ctx->r[9];
    ctx->r[1] += 0x1cu;
    ctx->r[0] = ctx->r[9];
    sh4_op_fmov_store(ctx, ctx->r[1], 15);
    ctx->r[0] += 0x20u;
    ctx->r[3] = ctx->r[9];
    sh4_op_fmov_store(ctx, ctx->r[0], 14);
    ctx->r[1] = ctx->r[9];
    ctx->r[0] = ctx->r[9];
    ctx->r[3] += 0x28u;
    ctx->fr[1] = 0.0f;
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    ctx->r[1] += 0x2cu;
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    ctx->r[0] += 0x34u;
    sh4_op_fmov_store(ctx, ctx->r[0], 15);
    ctx->r[7] = ctx->r[9];
    sh4_op_fmov_reg(ctx, 14, 0);
    ctx->r[6] = ctx->r[9];
    ctx->r[5] = ctx->r[9];
    ctx->r[4] = ctx->r[9];
    ctx->r[3] = ctx->r[9];
    ctx->r[1] = ctx->r[9];
    ctx->r[0] = ctx->r[9];
    ctx->r[7] += 0x38u;
    sh4_op_fsub(ctx, 4, 0);
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    ctx->r[6] += 0x40u;
    sh4_op_fmov_store(ctx, ctx->r[6], 1);
    ctx->r[5] += 0x44u;
    sh4_op_fmov_store(ctx, ctx->r[5], 2);
    sh4_op_fadd(ctx, 3, 15);
    ctx->r[4] += 0x4cu;
    sh4_op_fmov_store(ctx, ctx->r[4], 15);
    ctx->r[3] += 0x50u;
    sh4_op_fmov_store(ctx, ctx->r[3], 14);
    ctx->r[1] += 0x58u;
    sh4_op_fmov_store(ctx, ctx->r[1], 5);
    ctx->r[0] += 0x5cu;
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[1] = ctx->r[9];
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    ctx->r[1] += 0x64u;
    ctx->r[0] = ctx->r[9];
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->r[0] += 0x68u;
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    ctx->r[1] = ctx->r[9];
    ctx->r[1] += 0x70u;
    sh4_op_fmov_store(ctx, ctx->r[0], 0);
    ctx->r[4] = 0xFFFFFFFFu;
    ctx->r[0] = ctx->r[9];
    sh4_op_fmov_store(ctx, ctx->r[1], 5);
    ctx->r[0] += 0x74u;
    sh4_op_fmov_store(ctx, ctx->r[0], 2);
    ctx->r[1] = 0x0000000Fu;
    ctx->r[0] = ctx->r[9];
    ctx->r[0] += 0x6cu;
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[0] = ctx->r[9];
    ctx->r[0] += 0x54u;
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[0] = ctx->r[9];
    ctx->r[0] += 0x3cu;
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[0] = ctx->r[9];
    ctx->r[0] += 0x24u;
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[0] = 0x00000078u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[9], ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, 0x8C06AE94u);
    ctx->r[0] = 0x00000060u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[9], ctx->r[4]);
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[9], ctx->r[4]);
    sh4_w32(ctx, ctx->r[9] + 48u, ctx->r[4]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 84u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06AE9E; }
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C06AE9E;
L_8C06AE98:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AE9Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06AE9E:
    ctx->r[0] = ctx->r[9];
    ctx->insn_count += 1u;
L_8C06AEA0:
    ctx->r[15] += 0x58u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06AEB8u;
}

void fn_8C06AEBC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06AEBCu: goto L_8C06AEBC;
        case 0x8C06AEC8u: goto L_8C06AEC8;
        case 0x8C06AED0u: goto L_8C06AED0;
        case 0x8C06AED6u: goto L_8C06AED6;
        default: sh4_interp_step(ctx); return;
    }
L_8C06AEBC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AEC8u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 24u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06AEC8:
    ctx->r[0] = 0x8C013074u;
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AED0u; ctx->r[4] += 0x10u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06AED0:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AED6u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06AED6:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06AEDCu;
}

void fn_8C06AEE4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06AEE4u: goto L_8C06AEE4;
        case 0x8C06AF40u: goto L_8C06AF40;
        case 0x8C06AF4Cu: goto L_8C06AF4C;
        case 0x8C06AF52u: goto L_8C06AF52;
        case 0x8C06AF58u: goto L_8C06AF58;
        case 0x8C06AF60u: goto L_8C06AF60;
        case 0x8C06AF66u: goto L_8C06AF66;
        default: sh4_interp_step(ctx); return;
    }
L_8C06AEE4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[1] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] += 0xffffffa0u;
    ctx->r[4] = ctx->r[6];
    ctx->r[0] = 0x00000030u;
    ctx->r[0] <<= 16;
    ctx->r[3] = ctx->r[13];
    ctx->r[0] <<= 8;
    ctx->r[6] = ctx->r[14];
    ctx->r[3] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 17u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0x1cu; if (_c) { goto L_8C06AF22; } }
L_8C06AF06:
    ctx->r[0] = 0x00000020u;
    ctx->r[0] <<= 16;
    ctx->r[3] = ctx->r[13];
    ctx->r[0] <<= 8;
    ctx->r[3] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06AF1A; }
    ctx->r[0] = 0x8C0CF9A4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C06AF24;
L_8C06AF1A:
    ctx->r[0] = 0x8C0CF9A8u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C06AF24;
L_8C06AF22:
    ctx->r[5] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C06AF24:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] &= 0x0Eu;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[3] += ctx->r[0];
    ctx->r[0] = 0x8C0CFAB0u;
    ctx->r[3] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[7] = ctx->r[15];
    ctx->r[7] += 0x4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AF40u; ctx->r[5] = 0u - ctx->r[1]; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06AF40:
    ctx->r[15] += 0x4u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06AF66; }
    ctx->r[0] = 0x8C013114u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AF4Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06AF4C:
    ctx->r[0] = 0x8C068E38u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AF52u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06AF52:
    ctx->r[0] = 0x8C030558u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AF58u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06AF58:
    ctx->r[0] = 0x8C0305ACu;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AF60u; ctx->r[5] = 0x00000004u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06AF60:
    ctx->r[0] = 0x8C030586u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06AF66u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06AF66:
    ctx->r[15] += 0x60u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06AF70u;
}

void fn_8C06AF94(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06AF94u: goto L_8C06AF94;
        case 0x8C06AFDCu: goto L_8C06AFDC;
        default: sh4_interp_step(ctx); return;
    }
L_8C06AF94:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[7] = 0x8C10AF34u;
    ctx->r[11] = ctx->r[6] & 0xFFFFu;
    ctx->r[10] = 0x00000000u;
    ctx->r[3] = ctx->r[7];
    ctx->r[1] = ctx->r[7];
    ctx->r[0] = ctx->r[7];
    ctx->r[3] += 0x1cu;
    ctx->r[1] += 0x20u;
    ctx->r[0] += 0x8u;
    ctx->r[7] += 0xcu;
    sh4_op_fmov_load(ctx, ctx->r[3], 5);
    sh4_set_t(ctx, ctx->r[11] > ctx->r[10]);
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->insn_count += 22u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_load(ctx, ctx->r[7], 4); if (_c) { goto L_8C06B01A; } }
L_8C06AFC0:
    ctx->r[0] = ctx->r[10];
    sh4_op_fneg(ctx, 5);
    ctx->r[12] = ctx->r[4];
    ctx->r[13] = ctx->r[5];
    ctx->r[14] = ctx->r[5];
    ctx->r[6] = ctx->r[4];
    ctx->r[3] = ctx->r[5];
    ctx->r[1] = ctx->r[4];
    ctx->r[12] += 0x4u;
    ctx->r[13] += 0x4u;
    ctx->r[14] += 0x8u;
    ctx->r[6] += 0x8u;
    ctx->r[3] += 0xcu;
    ctx->r[1] += 0xcu;
    ctx->insn_count += 14u;
L_8C06AFDC:
    ctx->r[7] = ctx->r[12];
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    ctx->r[9] = ctx->r[4];
    ctx->r[9] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[9], 1);
    sh4_op_fsub(ctx, 4, 0);
    ctx->r[7] = ctx->r[5];
    sh4_op_fmul(ctx, 2, 0);
    sh4_op_fsub(ctx, 3, 1);
    sh4_op_fmul(ctx, 5, 1);
    sh4_op_fadd(ctx, 3, 0);
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    ctx->r[9] = ctx->r[6];
    ctx->r[7] = ctx->r[13];
    sh4_op_fadd(ctx, 4, 1);
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[7], 1);
    ctx->r[9] += ctx->r[0];
    ctx->r[7] = ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[9], 0);
    ctx->r[10] += 0x1u;
    ctx->r[7] += ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[7], 0);
    ctx->r[9] = ctx->r[10] & 0xFFFFu;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[11] > ctx->r[9]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[7]);
    ctx->insn_count += 31u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06AFDCu; return; } goto L_8C06AFDC; } }
L_8C06B01A:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B028u;
}

void fn_8C06B02C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06B02C:
    ctx->r[0] = ctx->r[4] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B03A; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B05A; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06B03A:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06B052; }
    ctx->r[0] = 0x8C06B090u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fsub(ctx, 5, 0);
    sh4_op_fmov_store(ctx, ctx->r[5], 0);
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store(ctx, ctx->r[5], 4); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06B052:
    sh4_op_fmov_store(ctx, ctx->r[5], 4);
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store(ctx, ctx->r[5], 5); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B05A:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06B078; }
    ctx->r[0] = 0x8C06B094u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fsub(ctx, 5, 0);
    sh4_op_fmov_store(ctx, ctx->r[5], 0);
    ctx->r[0] = 0x8C06B098u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[5] += 0x4u;
    sh4_op_fadd(ctx, 0, 4);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store(ctx, ctx->r[5], 4); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06B078:
    ctx->r[0] = 0x8C06B094u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 4);
    sh4_op_fmov_store(ctx, ctx->r[5], 4);
    ctx->r[0] = 0x8C06B098u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[5] += 0x4u;
    sh4_op_fadd(ctx, 0, 5);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store(ctx, ctx->r[5], 5); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B08Cu;
}

void fn_8C06B09C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B09Cu: goto L_8C06B09C;
        case 0x8C06B0B8u: goto L_8C06B0B8;
        case 0x8C06B0D6u: goto L_8C06B0D6;
        case 0x8C06B124u: goto L_8C06B124;
        case 0x8C06B134u: goto L_8C06B134;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B09C:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_reg(ctx, 5, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_op_fmov_reg(ctx, 4, 14);
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B0B8; }
    ctx->r[0] = 0x8C068208u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B0B8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B0B8:
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x18u;
    ctx->r[1] = ctx->r[6];
    ctx->r[1] += 0x4u;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] &= 0x03u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B0CC; }
    ctx->r[6] += 0x8u;
    ctx->insn_count += 2u; goto L_8C06B0CE;
L_8C06B0CC:
    ctx->r[6] = ctx->r[1];
    ctx->insn_count += 1u;
L_8C06B0CE:
    ctx->r[4] = 0x8C1CAF38u;
    ctx->r[0] = 0x8C0612C4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B0D6u; ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 24u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B0D6:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06B0F8; }
    ctx->r[0] = 0x8C06B150u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[0] = 0x8C06B154u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 1, 15);
    sh4_op_fmul(ctx, 1, 14);
    sh4_op_fsub(ctx, 15, 0);
    ctx->r[0] = 0x00000000u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 14);
    ctx->insn_count += 12u; goto L_8C06B108;
L_8C06B0F8:
    ctx->r[0] = 0x8C06B150u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 0, 14);
    ctx->r[0] = 0x00000000u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 14);
    sh4_op_fmul(ctx, 0, 15);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 15);
    ctx->insn_count += 8u;
L_8C06B108:
    ctx->r[0] = 0x8C06B158u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000008u;
    ctx->r[5] = 0x8C1CAF38u;
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C06B15Cu);
    ctx->r[2] += ctx->r[15];
    ctx->r[6] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B124u; ctx->r[7] = 0x00000000u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06B124:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B134; }
    ctx->r[0] = sh4_r32(ctx, 0x8C06B160u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B134u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B134:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B13Eu;
}

void fn_8C06B164(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06B164:
    ctx->r[3] = ctx->r[4] & 0xFFFFu;
    ctx->r[4] >>= 16;
    ctx->r[4] <<= 2;
    ctx->r[1] = 0x8C1CA888u;
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[0] = ctx->r[4];
    ctx->r[1] += 0x28u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[5] <<= 2;
    ctx->fr[1] = 0.0f;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] += ctx->r[3];
    ctx->r[1] += 0x10u;
    ctx->r[0] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 0);
    sh4_op_fcmp_gt(ctx, 0, 1);
    ctx->insn_count += 24u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06B19A; }
    ctx->r[0] = 0x8C06B1A4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fadd(ctx, 1, 0);
    ctx->insn_count += 3u;
L_8C06B19A:
    ctx->fr[1] = 1.0f;
    { uint32_t _tgt = ctx->pr; sh4_op_fsub(ctx, 1, 0); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B1A0u;
}

void fn_8C06B1A8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B1A8u: goto L_8C06B1A8;
        case 0x8C06B1CEu: goto L_8C06B1CE;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B1A8:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[1] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_op_fmov_reg(ctx, 4, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[7];
    ctx->r[13] = ctx->r[4] & 0xFFu;
    ctx->r[0] = ctx->r[13];
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C06B1C6; } }
L_8C06B1C4:
    sh4_op_fneg(ctx, 15);
    ctx->insn_count += 1u;
L_8C06B1C6:
    ctx->r[0] = 0x8C06B164u;
    ctx->r[5] = ctx->r[6];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B1CEu; ctx->r[4] = ctx->r[1]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B1CE:
    sh4_op_fmov_load(ctx, ctx->r[12], 2);
    ctx->fr[1] = 0.0f;
    sh4_op_fcmp_gt(ctx, 15, 1);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fadd(ctx, 15, 2); if (_c) { goto L_8C06B1EE; } }
L_8C06B1D8:
    sh4_op_fcmp_gt(ctx, 2, 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B202; }
    ctx->r[0] = ctx->r[13];
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B1E8; }
    sh4_op_fsub(ctx, 0, 2);
    ctx->insn_count += 2u; goto L_8C06B202;
L_8C06B1E8:
    sh4_op_fmov_reg(ctx, 0, 2);
    ctx->r[14] = 0x00000001u;
    ctx->insn_count += 3u; goto L_8C06B202;
L_8C06B1EE:
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06B202; }
    ctx->r[0] = ctx->r[13];
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B1FE; }
    sh4_op_fadd(ctx, 0, 2);
    ctx->insn_count += 2u; goto L_8C06B202;
L_8C06B1FE:
    sh4_op_fmov_reg(ctx, 1, 2);
    ctx->r[14] = 0x00000001u;
    ctx->insn_count += 2u;
L_8C06B202:
    sh4_op_fmov_store(ctx, ctx->r[12], 2);
    ctx->r[0] = ctx->r[14];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B212u;
}

void fn_8C06B218(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B218u: goto L_8C06B218;
        case 0x8C06B238u: goto L_8C06B238;
        case 0x8C06B242u: goto L_8C06B242;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B218:
    ctx->r[0] = 0x8C1CB144u;
    ctx->r[1] = 0x00000000u;
    ctx->r[3] = 0x8C1CB148u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B232; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B23C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06B242;
L_8C06B232:
    ctx->r[0] = 0x8C01582Eu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B238u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B238:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06B242;
L_8C06B23C:
    ctx->r[0] = 0x8C01583Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B242u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B242:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B248u;
}

void fn_8C06B258(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06B258:
    ctx->r[4] = sh4_r32(ctx, 0x8C06B260u);
    ctx->r[0] = sh4_r32(ctx, 0x8C06B264u);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B260u;
}

void fn_8C06B268(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06B268:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[5] & 0xFFu;
    ctx->r[4] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[4] |= ctx->r[0];
    ctx->r[1] <<= 8;
    ctx->r[4] |= ctx->r[1];
    ctx->r[0] = ctx->r[6] & 0xFFu;
    ctx->r[4] |= ctx->r[0];
    ctx->r[0] = 0x8C015844u;
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B286u;
}

void fn_8C06B28C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B28Cu: goto L_8C06B28C;
        case 0x8C06B2B2u: goto L_8C06B2B2;
        case 0x8C06B2C0u: goto L_8C06B2C0;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B28C:
    ctx->r[0] = 0x8C1CB148u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B2C0; }
    ctx->r[0] = 0x8C1CB144u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B2AA; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B2B6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06B2C0;
L_8C06B2AA:
    ctx->r[4] = 0x8C1CAC88u;
    ctx->r[0] = 0x8C01589Eu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B2B2u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B2B2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06B2C0;
L_8C06B2B6:
    ctx->r[0] = 0x8C1CB140u;
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->r[0] = 0x8C015876u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B2C0u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06B2C0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B2C6u;
}

void fn_8C06B2E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06B2E0:
    ctx->r[0] = 0x8C1CB140u;
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store(ctx, ctx->r[0], 4); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B2E6u;
}

void fn_8C06B2EC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B2ECu: goto L_8C06B2EC;
        case 0x8C06B30Eu: goto L_8C06B30E;
        case 0x8C06B314u: goto L_8C06B314;
        case 0x8C06B31Cu: goto L_8C06B31C;
        case 0x8C06B322u: goto L_8C06B322;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B2EC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = ctx->r[4] & 0xFFu;
    ctx->r[3] <<= 16;
    ctx->r[1] = 0x8C0CFC8Cu;
    ctx->r[3] <<= 8;
    sh4_w32(ctx, ctx->r[1] + 60u, ctx->r[3]);
    ctx->r[0] = 0x8C1CB150u;
    sh4_w32(ctx, ctx->r[1] + 44u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B30E; }
    ctx->r[0] = 0x8C068208u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B30Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B30E:
    ctx->r[0] = 0x8C02FCC0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B314u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B314:
    ctx->r[4] = 0x8C0CFC8Cu;
    ctx->r[0] = 0x8C02FD14u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B31Cu; ctx->r[5] = 0x00000004u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B31C:
    ctx->r[0] = 0x8C02FCEEu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B322u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B322:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B328u;
}

void fn_8C06B340(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B340u: goto L_8C06B340;
        case 0x8C06B358u: goto L_8C06B358;
        case 0x8C06B35Eu: goto L_8C06B35E;
        case 0x8C06B374u: goto L_8C06B374;
        case 0x8C06B37Cu: goto L_8C06B37C;
        case 0x8C06B384u: goto L_8C06B384;
        case 0x8C06B38Cu: goto L_8C06B38C;
        case 0x8C06B394u: goto L_8C06B394;
        case 0x8C06B39Eu: goto L_8C06B39E;
        case 0x8C06B3A8u: goto L_8C06B3A8;
        case 0x8C06B3B2u: goto L_8C06B3B2;
        case 0x8C06B3B8u: goto L_8C06B3B8;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B340:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = 0x8C01429Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B358u; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06B358:
    ctx->r[0] = 0x8C015658u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B35Eu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B35E:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xC0u;
    ctx->r[0] <<= 8;
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = 0x8C015440u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B374u; ctx->r[4] = 0x00000000u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06B374:
    ctx->r[0] = 0x8C015440u;
    ctx->r[5] = 0u - ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B37Cu; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B37C:
    ctx->r[0] = 0x8C0153A4u;
    ctx->r[5] = 0u - ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B384u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B384:
    ctx->r[0] = 0x8C015310u;
    ctx->r[5] = 0u - ctx->r[11];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B38Cu; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B38C:
    ctx->r[0] = 0x8C0153A4u;
    ctx->r[5] = 0u - ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B394u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B394:
    ctx->r[0] = 0x8C1CB15Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[0] = 0x8C0153A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B39Eu; ctx->r[4] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06B39E:
    ctx->r[0] = 0x8C1CB15Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C015310u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B3A8u; ctx->r[4] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06B3A8:
    ctx->r[5] = 0x8C1CB15Cu;
    ctx->r[4] = 0x8C0CFD0Cu;
    ctx->r[0] = 0x8C014250u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B3B2u; ctx->r[5] += 0x8u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06B3B2:
    ctx->r[0] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B3B8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B3B8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B3C4u;
}

void fn_8C06B3E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B3E8u: goto L_8C06B3E8;
        case 0x8C06B3F4u: goto L_8C06B3F4;
        case 0x8C06B3FAu: goto L_8C06B3FA;
        case 0x8C06B41Au: goto L_8C06B41A;
        case 0x8C06B42Au: goto L_8C06B42A;
        case 0x8C06B438u: goto L_8C06B438;
        case 0x8C06B43Eu: goto L_8C06B43E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B3E8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = 0x8C01429Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B3F4u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06B3F4:
    ctx->r[0] = 0x8C015658u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B3FAu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B3FA:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06B41A; }
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xC0u;
    ctx->r[0] <<= 8;
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = 0x8C015440u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B41Au; ctx->r[4] = 0x00000000u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06B41A:
    ctx->r[14] = ctx->r[14] & 0xFFu;
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B42A; }
    ctx->r[0] = 0x8C01A3CAu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B42Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B42A:
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B438; }
    ctx->r[0] = 0x8C02993Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B438u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B438:
    ctx->r[0] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B43Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B43E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B444u;
}

void fn_8C06B460(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B460u: goto L_8C06B460;
        case 0x8C06B478u: goto L_8C06B478;
        case 0x8C06B48Eu: goto L_8C06B48E;
        case 0x8C06B49Eu: goto L_8C06B49E;
        case 0x8C06B4B4u: goto L_8C06B4B4;
        case 0x8C06B4CAu: goto L_8C06B4CA;
        case 0x8C06B4DAu: goto L_8C06B4DA;
        case 0x8C06B4E6u: goto L_8C06B4E6;
        case 0x8C06B4FCu: goto L_8C06B4FC;
        case 0x8C06B514u: goto L_8C06B514;
        case 0x8C06B52Cu: goto L_8C06B52C;
        case 0x8C06B534u: goto L_8C06B534;
        case 0x8C06B53Cu: goto L_8C06B53C;
        case 0x8C06B548u: goto L_8C06B548;
        case 0x8C06B55Eu: goto L_8C06B55E;
        case 0x8C06B576u: goto L_8C06B576;
        case 0x8C06B58Eu: goto L_8C06B58E;
        case 0x8C06B596u: goto L_8C06B596;
        case 0x8C06B59Eu: goto L_8C06B59E;
        case 0x8C06B5A4u: goto L_8C06B5A4;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B460:
    ctx->r[3] = 0x8C1CB15Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0xcu;
    ctx->r[3] += 0x8u;
    ctx->r[0] = 0x8C019CA4u;
    sh4_op_fmov_load(ctx, ctx->r[1], 5);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B478u; sh4_op_fmov_load(ctx, ctx->r[3], 4); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06B478:
    ctx->r[3] = 0x8C1CB15Cu;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x1cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0x18u;
    ctx->r[3] += 0x14u;
    ctx->r[0] = 0x8C019CC0u;
    sh4_op_fmov_load(ctx, ctx->r[1], 5);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B48Eu; sh4_op_fmov_load(ctx, ctx->r[3], 4); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06B48E:
    ctx->r[1] = 0x8C1CB15Cu;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] += 0x20u;
    ctx->r[0] = 0x8C019CB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B49Eu; sh4_op_fmov_load(ctx, ctx->r[1], 4); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06B49E:
    ctx->r[1] = 0x8C1CB15Cu;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0xcu;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] += 0x8u;
    ctx->r[0] = 0x8C01C65Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B4B4u; sh4_op_fmov_load(ctx, ctx->r[1], 4); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06B4B4:
    ctx->r[1] = 0x8C1CB15Cu;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x1cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x18u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] += 0x14u;
    ctx->r[0] = 0x8C01C678u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B4CAu; sh4_op_fmov_load(ctx, ctx->r[1], 4); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06B4CA:
    ctx->r[1] = 0x8C1CB15Cu;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] += 0x20u;
    ctx->r[0] = 0x8C01C66Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B4DAu; sh4_op_fmov_load(ctx, ctx->r[1], 4); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06B4DA:
    ctx->r[0] = 0x8C1CB154u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C01A2C8u;
    ctx->r[4] = ctx->r[1] & 0xFFu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B4E6u; ctx->r[4] += 0x2u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06B4E6:
    ctx->r[1] = 0x8C1CB15Cu;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x3cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x38u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] += 0x34u;
    ctx->r[0] = 0x8C01A322u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B4FCu; sh4_op_fmov_load(ctx, ctx->r[1], 4); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06B4FC:
    ctx->r[1] = 0x8C1CB15Cu;
    ctx->r[4] = 0x00000001u;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0xcu;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] += 0x8u;
    ctx->r[0] = 0x8C01A348u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B514u; sh4_op_fmov_load(ctx, ctx->r[1], 4); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06B514:
    ctx->r[3] = 0x8C1CB15Cu;
    ctx->r[4] = 0x00000001u;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x2cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0x30u;
    ctx->r[3] += 0x28u;
    sh4_op_fmov_load(ctx, ctx->r[1], 6);
    ctx->r[0] = 0x8C01A330u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B52Cu; sh4_op_fmov_load(ctx, ctx->r[3], 4); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06B52C:
    ctx->r[0] = 0x8C01A2EAu;
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B534u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B534:
    ctx->r[0] = 0x8C01A2EAu;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B53Cu; ctx->r[4] = 0x00000002u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B53C:
    ctx->r[0] = 0x8C1CB154u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C029838u;
    ctx->r[4] = ctx->r[1] & 0xFFu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B548u; ctx->r[4] += 0x2u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06B548:
    ctx->r[1] = 0x8C1CB15Cu;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x3cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x38u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] += 0x34u;
    ctx->r[0] = 0x8C029892u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B55Eu; sh4_op_fmov_load(ctx, ctx->r[1], 4); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06B55E:
    ctx->r[1] = 0x8C1CB15Cu;
    ctx->r[4] = 0x00000001u;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0xcu;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] += 0x8u;
    ctx->r[0] = 0x8C0298B8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B576u; sh4_op_fmov_load(ctx, ctx->r[1], 4); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06B576:
    ctx->r[1] = 0x8C1CB15Cu;
    ctx->r[4] = 0x00000001u;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x30u;
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x2cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] += 0x28u;
    ctx->r[0] = 0x8C0298A0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B58Eu; sh4_op_fmov_load(ctx, ctx->r[1], 4); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06B58E:
    ctx->r[0] = 0x8C02985Au;
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B596u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B596:
    ctx->r[0] = 0x8C01A2EAu;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B59Eu; ctx->r[4] = 0x00000002u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B59E:
    ctx->r[0] = 0x8C06B3E8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B5A4u; ctx->r[4] = 0x00000003u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B5A4:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B5AAu;
}

void fn_8C06B5F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06B5F8:
    ctx->r[6] = 0x8C1CB15Cu;
    ctx->r[0] = 0x00000000u;
    ctx->fr[1] = 1.0f;
    sh4_w32(ctx, ctx->r[6], ctx->r[0]);
    ctx->r[4] = ctx->r[6];
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[0]);
    ctx->r[4] += 0x14u;
    ctx->r[1] = ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[4], 1);
    ctx->r[1] += 0x18u;
    ctx->r[3] = ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    ctx->r[3] += 0x1cu;
    ctx->r[0] = ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    ctx->r[0] += 0x20u;
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[1] = ctx->r[6];
    ctx->r[0] = 0x8C06B650u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[1] += 0x24u;
    ctx->r[5] = ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->r[5] += 0x28u;
    ctx->r[4] = ctx->r[6];
    ctx->r[0] = ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[5], 1);
    ctx->r[4] += 0x2cu;
    sh4_op_fmov_store(ctx, ctx->r[4], 1);
    ctx->r[0] += 0x30u;
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[3] = ctx->r[6];
    ctx->r[1] = ctx->r[6];
    ctx->r[0] = 0x8C06B654u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[3] += 0x34u;
    ctx->r[1] += 0x38u;
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[6] += 0x3cu;
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store(ctx, ctx->r[6], 0); ctx->insn_count += 42u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B64Cu;
}

void fn_8C06B658(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06B658:
    ctx->r[1] = sh4_r32(ctx, 0x8C06B660u);
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B660u;
}

void fn_8C06B664(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B664u: goto L_8C06B664;
        case 0x8C06B69Cu: goto L_8C06B69C;
        case 0x8C06B6B6u: goto L_8C06B6B6;
        case 0x8C06B6C6u: goto L_8C06B6C6;
        case 0x8C06B6DCu: goto L_8C06B6DC;
        case 0x8C06B6F2u: goto L_8C06B6F2;
        case 0x8C06B702u: goto L_8C06B702;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B664:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_reg(ctx, 5, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_op_fmov_reg(ctx, 4, 14);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = ctx->r[5];
    ctx->r[0] = 0x8C1CB154u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[3];
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 15u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B70C; }
    ctx->r[0] = 0x8C1CB158u;
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0x8u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[4]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[3] += 0x3u;
    sh4_op_fmov_load(ctx, ctx->r[1], 6);
    ctx->r[4] = ctx->r[3];
    ctx->r[0] = 0x8C01A380u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B69Cu; sh4_op_fmov_load(ctx, ctx->r[13], 4); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C06B69C:
    ctx->r[0] = 0x8C1CB154u;
    ctx->r[3] = ctx->r[14];
    ctx->r[1] = ctx->r[14];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] += 0x8u;
    ctx->r[1] += 0x4u;
    ctx->r[4] = ctx->r[0] & 0xFFu;
    sh4_op_fmov_load(ctx, ctx->r[3], 6);
    ctx->r[4] += 0x3u;
    sh4_op_fmov_load(ctx, ctx->r[1], 5);
    ctx->r[0] = 0x8C01A330u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B6B6u; sh4_op_fmov_load(ctx, ctx->r[14], 4); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C06B6B6:
    ctx->r[0] = 0x8C1CB154u;
    sh4_op_fmov_reg(ctx, 15, 5);
    sh4_op_fmov_reg(ctx, 14, 4);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[4] = ctx->r[0] & 0xFFu;
    ctx->r[0] = 0x8C01A3B2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B6C6u; ctx->r[4] += 0x3u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06B6C6:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    sh4_op_fmov_load_inc(ctx, 13, 4);
    ctx->r[0] = 0x8C1CB154u;
    sh4_op_fmov_load(ctx, ctx->r[13], 5);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[4] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x8C0298F0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B6DCu; ctx->r[4] += 0x3u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06B6DC:
    ctx->r[0] = ctx->r[14];
    ctx->r[0] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    sh4_op_fmov_load_inc(ctx, 14, 4);
    ctx->r[0] = 0x8C1CB154u;
    sh4_op_fmov_load(ctx, ctx->r[14], 5);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[4] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x8C0298A0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B6F2u; ctx->r[4] += 0x3u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06B6F2:
    ctx->r[0] = 0x8C1CB154u;
    sh4_op_fmov_reg(ctx, 15, 5);
    sh4_op_fmov_reg(ctx, 14, 4);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C029922u;
    ctx->r[4] = ctx->r[1] & 0xFFu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B702u; ctx->r[4] += 0x3u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06B702:
    ctx->r[1] = 0x8C1CB154u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 5u;
L_8C06B70C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B718u;
}

void fn_8C06B738(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B738u: goto L_8C06B738;
        case 0x8C06B76Eu: goto L_8C06B76E;
        case 0x8C06B782u: goto L_8C06B782;
        case 0x8C06B78Cu: goto L_8C06B78C;
        case 0x8C06B794u: goto L_8C06B794;
        case 0x8C06B7B0u: goto L_8C06B7B0;
        case 0x8C06B7C4u: goto L_8C06B7C4;
        case 0x8C06B7CEu: goto L_8C06B7CE;
        case 0x8C06B7D6u: goto L_8C06B7D6;
        case 0x8C06B7DCu: goto L_8C06B7DC;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B738:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_reg(ctx, 5, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_op_fmov_reg(ctx, 4, 14);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[4];
    ctx->r[14] = ctx->r[11] & 0xFFu;
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 17u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B794; }
    ctx->r[0] = ctx->r[12];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] = ctx->r[12];
    ctx->r[1] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[1], 6);
    ctx->r[4] = 0x00000002u;
    ctx->r[0] = 0x8C01A380u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B76Eu; sh4_op_fmov_load(ctx, ctx->r[12], 4); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06B76E:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[1], 6);
    ctx->r[4] = 0x00000002u;
    ctx->r[0] = 0x8C01A330u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B782u; sh4_op_fmov_load(ctx, ctx->r[13], 4); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06B782:
    ctx->r[0] = 0x8C01A3B2u;
    sh4_op_fmov_reg(ctx, 15, 5);
    sh4_op_fmov_reg(ctx, 14, 4);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B78Cu; ctx->r[4] = 0x00000002u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06B78C:
    ctx->r[0] = 0x8C01A2EAu;
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B794u; ctx->r[4] = 0x00000002u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B794:
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B7D6; }
    ctx->r[0] = ctx->r[12];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] = ctx->r[12];
    ctx->r[1] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[1], 6);
    ctx->r[4] = 0x00000002u;
    ctx->r[0] = 0x8C0298F0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B7B0u; sh4_op_fmov_load(ctx, ctx->r[12], 4); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06B7B0:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[1] = ctx->r[13];
    ctx->r[1] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[1], 6);
    ctx->r[4] = 0x00000002u;
    ctx->r[0] = 0x8C0298A0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B7C4u; sh4_op_fmov_load(ctx, ctx->r[13], 4); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06B7C4:
    ctx->r[0] = 0x8C029922u;
    sh4_op_fmov_reg(ctx, 15, 5);
    sh4_op_fmov_reg(ctx, 14, 4);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B7CEu; ctx->r[4] = 0x00000002u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06B7CE:
    ctx->r[0] = 0x8C02985Au;
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B7D6u; ctx->r[4] = 0x00000002u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B7D6:
    ctx->r[0] = 0x8C06B3E8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B7DCu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06B7DC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B7ECu;
}

void fn_8C06B810(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B810u: goto L_8C06B810;
        case 0x8C06B826u: goto L_8C06B826;
        case 0x8C06B836u: goto L_8C06B836;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B810:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4] & 0xFFu;
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B826; }
    ctx->r[0] = 0x8C01A2EAu;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B826u; ctx->r[4] = 0x00000002u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B826:
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06B836; }
    ctx->r[0] = 0x8C02985Au;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06B836u; ctx->r[4] = 0x00000002u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06B836:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B83Cu;
}

void fn_8C06B844(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06B844:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->fr[3] = 1.0f;
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[1] = 0x8C1CB15Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[0];
    sh4_op_fsub(ctx, 4, 3);
    sh4_op_float(ctx, 0);
    ctx->r[0] = sh4_r32(ctx, ctx->r[5]);
    ctx->fpul = ctx->r[6];
    sh4_op_float(ctx, 2);
    ctx->fpul = ctx->r[3];
    sh4_op_fmul(ctx, 3, 2);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[4] + ctx->fr[2];
    sh4_op_float(ctx, 1);
    ctx->fpul = ctx->r[0];
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[6] = ctx->r[4];
    ctx->r[3] = ctx->r[5];
    sh4_op_float(ctx, 0);
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    ctx->r[0] = ctx->r[1];
    sh4_op_ftrc(ctx, 1);
    ctx->r[11] = ctx->r[4];
    ctx->r[12] = ctx->r[5];
    ctx->r[10] = ctx->r[1];
    ctx->r[7] = ctx->fpul;
    sh4_w32(ctx, ctx->r[1], ctx->r[7]);
    sh4_op_ftrc(ctx, 2);
    ctx->r[6] += 0x14u;
    ctx->r[3] += 0x14u;
    ctx->r[14] = ctx->r[4];
    ctx->r[13] = ctx->fpul;
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[13]);
    ctx->r[0] += 0x20u;
    sh4_op_fmov_load(ctx, ctx->r[6], 1);
    ctx->r[11] += 0x18u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[12] += 0x18u;
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[7] = ctx->r[5];
    sh4_op_fmov_load(ctx, ctx->r[11], 1);
    ctx->r[10] += 0x24u;
    ctx->r[13] = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[12], 0);
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[6] = ctx->r[4];
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    ctx->r[3] = ctx->r[5];
    sh4_op_fmov_store(ctx, ctx->r[10], 1);
    ctx->r[14] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[14], 1);
    ctx->r[7] += 0x8u;
    ctx->r[0] = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[13] += 0x14u;
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    sh4_op_fmov_store(ctx, ctx->r[13], 1);
    ctx->r[6] += 0xcu;
    sh4_op_fmov_load(ctx, ctx->r[6], 1);
    ctx->r[3] += 0xcu;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[6] = ctx->r[1];
    ctx->r[0] += 0x18u;
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->r[6] += 0x1cu;
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[3] = ctx->r[1];
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[3] += 0x28u;
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    sh4_op_fmov_store(ctx, ctx->r[6], 1);
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x1cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[6] = ctx->r[1];
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x1cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[6] += 0x2cu;
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x20u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[3] = ctx->r[1];
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x20u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[3] += 0x30u;
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    ctx->r[0] = ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[6], 1);
    ctx->r[0] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 3, 1);
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    ctx->r[3] = ctx->r[4];
    ctx->r[0] = ctx->r[5];
    ctx->r[3] += 0x28u;
    sh4_op_fmov_load(ctx, ctx->r[3], 1);
    ctx->r[0] += 0x28u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[7] = ctx->r[1];
    ctx->r[3] = ctx->r[4];
    ctx->r[0] = ctx->r[5];
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[7] += 0x34u;
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    ctx->r[6] = ctx->r[1];
    sh4_op_fmov_store(ctx, ctx->r[7], 1);
    ctx->r[3] += 0x2cu;
    ctx->r[0] += 0x2cu;
    sh4_op_fmov_load(ctx, ctx->r[3], 1);
    ctx->r[6] += 0x38u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[4] += 0x30u;
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    sh4_op_fmov_store(ctx, ctx->r[6], 1);
    ctx->r[5] += 0x30u;
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    sh4_op_fmov_load(ctx, ctx->r[5], 0);
    sh4_op_fmul(ctx, 3, 1);
    ctx->r[1] += 0x3cu;
    ctx->fr[1] = ctx->fr[0] * ctx->fr[4] + ctx->fr[1];
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 154u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06B978u;
}

void fn_8C06B97C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06B97Cu: goto L_8C06B97C;
        case 0x8C06BA26u: goto L_8C06BA26;
        case 0x8C06BA32u: goto L_8C06BA32;
        default: sh4_interp_step(ctx); return;
    }
L_8C06B97C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = ctx->r[4];
    ctx->r[0] = ctx->r[4];
    ctx->r[1] += 0x68u;
    ctx->r[0] += 0x6cu;
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    ctx->fr[0] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fadd(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[1], 2);
    sh4_op_fmov_load(ctx, ctx->r[1], 4);
    sh4_op_fcmp_gt(ctx, 4, 0);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06BA2A; }
    ctx->r[0] = 0x8C1CB15Cu;
    ctx->r[1] = ctx->r[4];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 52u);
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = ctx->r[0];
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->r[1] += 0x48u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[4] + 56u);
    ctx->r[3] = ctx->r[4];
    ctx->r[6] += 0x20u;
    sh4_w32(ctx, ctx->r[0] + 4u, ctx->r[7]);
    ctx->r[3] += 0x4cu;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[5] += 0x24u;
    sh4_op_fmov_store(ctx, ctx->r[6], 0);
    ctx->r[1] = ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[1] += 0x3cu;
    sh4_op_fmov_store(ctx, ctx->r[5], 0);
    ctx->r[3] = ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[3] += 0x14u;
    ctx->r[5] = ctx->r[0];
    ctx->r[1] = ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[1] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[5] += 0x2cu;
    ctx->r[3] = ctx->r[0];
    ctx->r[3] += 0x18u;
    ctx->r[1] = ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[1] += 0x44u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[3] = ctx->r[0];
    ctx->r[3] += 0x1cu;
    ctx->r[1] = ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[1] += 0x50u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[3] = ctx->r[0];
    ctx->r[1] = ctx->r[0];
    ctx->r[1] += 0x28u;
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->r[3] += 0x30u;
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += 0x54u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    sh4_op_fmov_store(ctx, ctx->r[5], 0);
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += 0x58u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[5] = ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[1] = ctx->r[4];
    ctx->r[3] = ctx->r[0];
    ctx->r[1] += 0x5cu;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[5] += 0x34u;
    ctx->r[3] += 0x38u;
    ctx->r[1] = ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[5], 0);
    ctx->r[1] += 0x60u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[0] += 0x3cu;
    ctx->r[1] = ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[1] += 0x64u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[1] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06BA26u; sh4_op_fmov_store(ctx, ctx->r[0], 0); ctx->insn_count += 72u; ctx->pc = _tgt; return; }
L_8C06BA26:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06BA32;
L_8C06BA2A:
    ctx->r[0] = 0x8C06B844u;
    ctx->r[5] = ctx->r[4];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BA32u; ctx->r[5] += 0x34u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06BA32:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06BA38u;
}

void fn_8C06BA44(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06BA44u: goto L_8C06BA44;
        case 0x8C06BA5Eu: goto L_8C06BA5E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06BA44:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[4];
    ctx->r[4] = 0x8C06B97Cu;
    ctx->r[7] = 0x00000000u;
    ctx->r[0] = 0x8C066D6Cu;
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BA5Eu; ctx->r[6] = 0x00000070u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C06BA5E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[1] = ctx->r[0]; if (_c) { goto L_8C06BAEE; } }
L_8C06BA64:
    ctx->r[4] = ctx->r[0];
    ctx->r[4] += 0x68u;
    ctx->fr[0] = 0.0f;
    ctx->r[3] = ctx->r[0];
    ctx->fpul = ctx->r[14];
    sh4_op_fmov_store(ctx, ctx->r[4], 0);
    sh4_op_float(ctx, 1);
    sh4_op_fcmp_gt(ctx, 1, 0);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[3] += 0x6cu; if (_c) { goto L_8C06BA7E; } }
L_8C06BA78:
    ctx->r[0] = 0x8C06BB00u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 1);
    ctx->insn_count += 3u;
L_8C06BA7E:
    ctx->fr[0] = 1.0f;
    sh4_op_fdiv(ctx, 1, 0);
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 4u);
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 12u);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 20u);
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 24u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 28u);
    sh4_w32(ctx, ctx->r[1] + 24u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 32u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 36u);
    sh4_w32(ctx, ctx->r[1] + 32u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 36u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 40u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 44u);
    sh4_w32(ctx, ctx->r[1] + 40u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 44u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[12] + 48u);
    sh4_w32(ctx, ctx->r[1] + 48u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[1] += 0x34u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 4u);
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 12u);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 20u);
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 24u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 28u);
    sh4_w32(ctx, ctx->r[1] + 24u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 32u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 36u);
    sh4_w32(ctx, ctx->r[1] + 32u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 36u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 40u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 44u);
    sh4_w32(ctx, ctx->r[1] + 40u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1] + 44u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 48u);
    sh4_w32(ctx, ctx->r[1] + 48u, ctx->r[0]);
    ctx->insn_count += 56u;
L_8C06BAEE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06BAF8u;
}

void fn_8C06BB04(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06BB04u: goto L_8C06BB04;
        case 0x8C06BBA6u: goto L_8C06BBA6;
        default: sh4_interp_step(ctx); return;
    }
L_8C06BB04:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffccu;
    ctx->r[0] = 0x8C1CB15Cu;
    ctx->r[2] = 0x00000008u;
    ctx->r[2] += ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[0];
    ctx->r[6] = ctx->r[0];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[11] = ctx->r[0];
    ctx->r[7] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[3] = ctx->r[0];
    ctx->r[12] = ctx->r[0];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[1] += 0x14u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[6] += 0x18u;
    ctx->r[13] = ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[1] = ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[6], 0);
    ctx->r[2] = 0x0000000Cu;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[3] += 0x1cu;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[2] = 0x00000010u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[11] += 0x20u;
    sh4_op_fmov_load(ctx, ctx->r[11], 0);
    ctx->r[2] = 0x00000014u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[12] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[12], 0);
    ctx->r[2] = 0x00000018u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[13] += 0x28u;
    sh4_op_fmov_load(ctx, ctx->r[13], 0);
    ctx->r[2] = 0x0000001Cu;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[1] += 0x2cu;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] = 0x00000020u;
    ctx->r[14] = ctx->r[0];
    ctx->r[1] = 0x8C06BA44u;
    ctx->r[2] += ctx->r[15];
    ctx->r[7] = ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[14] += 0x30u;
    sh4_op_fmov_load(ctx, ctx->r[14], 0);
    ctx->r[2] = 0x00000024u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[7] += 0x34u;
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    ctx->r[2] = 0x00000028u;
    ctx->r[2] += ctx->r[15];
    ctx->r[3] = ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[3] += 0x38u;
    ctx->r[2] = 0x0000002Cu;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[2] += ctx->r[15];
    ctx->r[0] += 0x3cu;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[6] = ctx->r[5];
    ctx->r[2] = 0x00000030u;
    ctx->r[5] = ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] += ctx->r[15];
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06BBA6u; sh4_op_fmov_store(ctx, ctx->r[2], 0); ctx->insn_count += 81u; ctx->pc = _tgt; return; }
L_8C06BBA6:
    ctx->r[15] += 0x34u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06BBB4u;
}

void fn_8C06BBBC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06BBBCu: goto L_8C06BBBC;
        case 0x8C06BBD4u: goto L_8C06BBD4;
        case 0x8C06BBDAu: goto L_8C06BBDA;
        case 0x8C06BBDEu: goto L_8C06BBDE;
        case 0x8C06BBE8u: goto L_8C06BBE8;
        case 0x8C06BBF8u: goto L_8C06BBF8;
        case 0x8C06BC02u: goto L_8C06BC02;
        case 0x8C06BC14u: goto L_8C06BC14;
        default: sh4_interp_step(ctx); return;
    }
L_8C06BBBC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[1] = 0x8C1CB738u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06BC14; }
    ctx->r[4] = 0x00000001u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[4]);
    ctx->r[0] = 0x8C0508E4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BBD4u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BBD4:
    ctx->r[0] = 0x8C050888u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BBDAu; ctx->r[4] = 0x0000000Fu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06BBDA:
    ctx->r[14] = 0x00000000u;
    ctx->r[13] = ctx->r[14];
    ctx->insn_count += 2u;
L_8C06BBDE:
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C05305Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BBE8u; ctx->r[5] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BBE8:
    ctx->r[14] += 0x1u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[14] & 0xFFu);
    ctx->r[0] = 0x00000008u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[1]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BBDEu; return; } goto L_8C06BBDE; } }
L_8C06BBF4:
    ctx->r[14] = 0x00000000u;
    ctx->r[13] = ctx->r[14];
    ctx->insn_count += 2u;
L_8C06BBF8:
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C0557FCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BC02u; ctx->r[5] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BC02:
    ctx->r[14] += 0x1u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[14] & 0xFFu);
    ctx->r[0] = 0x00000014u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[1]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BBF8u; return; } goto L_8C06BBF8; } }
L_8C06BC0E:
    ctx->r[0] = 0x8C04C040u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BC14u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06BC14:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06BC1Cu;
}

void fn_8C06BC3C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06BC3Cu: goto L_8C06BC3C;
        case 0x8C06BC56u: goto L_8C06BC56;
        case 0x8C06BC5Cu: goto L_8C06BC5C;
        case 0x8C06BC62u: goto L_8C06BC62;
        case 0x8C06BC6Cu: goto L_8C06BC6C;
        case 0x8C06BC7Eu: goto L_8C06BC7E;
        case 0x8C06BC88u: goto L_8C06BC88;
        case 0x8C06BC9Au: goto L_8C06BC9A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06BC3C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[1] = 0x8C1CB738u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06BC9A; }
    ctx->r[4] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[4]);
    ctx->r[0] = 0x8C0508E4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BC56u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BC56:
    ctx->r[0] = 0x8C050888u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BC5Cu; ctx->r[4] = 0x0000000Eu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06BC5C:
    ctx->r[14] = 0x00000000u;
    ctx->r[13] = ctx->r[14];
    ctx->r[12] = 0xFFFFFFF6u;
    ctx->insn_count += 3u;
L_8C06BC62:
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C05305Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BC6Cu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BC6C:
    ctx->r[14] += 0x1u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[14] & 0xFFu);
    ctx->r[0] = 0x00000008u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[1]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BC62u; return; } goto L_8C06BC62; } }
L_8C06BC78:
    ctx->r[14] = 0x00000000u;
    ctx->r[12] = ctx->r[14];
    ctx->r[13] = 0xFFFFFFF6u;
    ctx->insn_count += 3u;
L_8C06BC7E:
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[0] = 0x8C0557FCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BC88u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BC88:
    ctx->r[14] += 0x1u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[14] & 0xFFu);
    ctx->r[0] = 0x00000014u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[1]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BC7Eu; return; } goto L_8C06BC7E; } }
L_8C06BC94:
    ctx->r[0] = 0x8C04C040u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BC9Au; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06BC9A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06BCA4u;
}

void fn_8C06BCC4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06BCC4u: goto L_8C06BCC4;
        case 0x8C06BCD2u: goto L_8C06BCD2;
        case 0x8C06BCE0u: goto L_8C06BCE0;
        case 0x8C06BD02u: goto L_8C06BD02;
        case 0x8C06BD2Eu: goto L_8C06BD2E;
        case 0x8C06BD4Eu: goto L_8C06BD4E;
        case 0x8C06BD58u: goto L_8C06BD58;
        case 0x8C06BD62u: goto L_8C06BD62;
        case 0x8C06BD6Au: goto L_8C06BD6A;
        case 0x8C06BD70u: goto L_8C06BD70;
        case 0x8C06BD76u: goto L_8C06BD76;
        case 0x8C06BD7Cu: goto L_8C06BD7C;
        case 0x8C06BD86u: goto L_8C06BD86;
        case 0x8C06BD98u: goto L_8C06BD98;
        case 0x8C06BD9Eu: goto L_8C06BD9E;
        case 0x8C06BDAAu: goto L_8C06BDAA;
        case 0x8C06BDB4u: goto L_8C06BDB4;
        default: sh4_interp_step(ctx); return;
    }
L_8C06BCC4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[14] = 0x8C1CB19Cu;
    ctx->r[12] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = ctx->r[12];
    ctx->insn_count += 7u;
L_8C06BCD2:
    ctx->r[0] = 0x8C1CB21Cu;
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[13], ctx->r[1]);
    ctx->r[5] = 0x8C0CFD18u;
    ctx->r[0] = 0x8C0645D8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BCE0u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06BCE0:
    ctx->r[12] += 0x1u;
    ctx->r[0] = 0x00000004u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[12]);
    ctx->r[13] += 0x4u;
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BCD2u; return; } goto L_8C06BCD2; } }
L_8C06BCEC:
    ctx->r[14] = 0x00000000u;
    ctx->r[12] = ctx->r[14];
    ctx->r[13] = ctx->r[14];
    ctx->r[6] = 0x8C1CB32Cu;
    ctx->r[1] = ctx->r[14];
    ctx->r[7] = 0x8C1CB22Cu;
    ctx->r[5] = ctx->r[6];
    ctx->r[4] = ctx->r[6];
    ctx->r[5] += 0x2u;
    ctx->r[4] += 0x3u;
    ctx->r[3] = 0x00000008u;
    ctx->insn_count += 11u;
L_8C06BD02:
    ctx->r[0] = ctx->r[7];
    sh4_w32(ctx, ctx->r[0] + ctx->r[12], ctx->r[1]);
    ctx->r[14] += 0x1u;
    ctx->r[0] = ctx->r[6];
    sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[1]);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[14]);
    ctx->r[0] = ctx->r[13];
    sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[1]);
    ctx->r[12] += 0x20u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0xeu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BD02u; return; } goto L_8C06BD02; } }
L_8C06BD1A:
    ctx->r[13] = ctx->r[1];
    ctx->r[14] = ctx->r[1];
    ctx->r[6] = 0x8C1CB61Cu;
    ctx->r[7] = 0x00000000u;
    ctx->r[12] = 0x8C1CB39Cu;
    ctx->r[5] = ctx->r[6];
    ctx->r[4] = ctx->r[6];
    ctx->r[5] += 0x2u;
    ctx->r[4] += 0x3u;
    ctx->r[3] = 0x00000014u;
    ctx->insn_count += 10u;
L_8C06BD2E:
    ctx->r[0] = ctx->r[12];
    sh4_w32(ctx, ctx->r[0] + ctx->r[13], ctx->r[7]);
    ctx->r[1] += 0x1u;
    ctx->r[0] = ctx->r[6];
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[7]);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[1]);
    ctx->r[0] = ctx->r[14];
    sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[7]);
    ctx->r[13] += 0x20u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[7]);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] += 0xeu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BD2Eu; return; } goto L_8C06BD2E; } }
L_8C06BD46:
    ctx->r[4] = 0x8C1CB734u;
    ctx->r[0] = 0x8C04F5B0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BD4Eu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06BD4E:
    ctx->r[0] = 0x8C056364u;
    ctx->r[6] = 0x00000000u;
    ctx->r[5] = 0x00000014u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BD58u; ctx->r[4] = 0x0000002Cu; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BD58:
    ctx->r[4] = 0x8C0CFD18u;
    ctx->r[5] = 0x00000000u;
    ctx->r[0] = 0x8C06BEB0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BD62u; ctx->r[4] += 0x5u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BD62:
    ctx->r[0] = 0x8C0507FCu;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BD6Au; ctx->r[4] = ctx->r[5]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06BD6A:
    ctx->r[0] = 0x8C056240u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BD70u; ctx->r[4] = 0x00000002u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06BD70:
    ctx->r[12] = 0x8C1CB22Cu;
    ctx->r[14] = 0x00000000u;
    ctx->r[13] = ctx->r[14];
    ctx->insn_count += 3u;
L_8C06BD76:
    ctx->r[0] = 0x8C052080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BD7Cu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06BD7C:
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C0531A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BD86u; ctx->r[5] = 0x00000001u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BD86:
    ctx->r[14] += 0x1u;
    ctx->r[0] = 0x00000008u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[14]);
    ctx->r[12] += 0x20u;
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BD76u; return; } goto L_8C06BD76; } }
L_8C06BD92:
    ctx->r[14] = 0x8C1CB39Cu;
    ctx->r[12] = 0x00000000u;
    ctx->r[13] = ctx->r[12];
    ctx->insn_count += 3u;
L_8C06BD98:
    ctx->r[0] = 0x8C054BB4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BD9Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06BD9E:
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C055624u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BDAAu; ctx->r[5] += 0x4u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06BDAA:
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C055924u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BDB4u; ctx->r[5] = 0x00000001u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BDB4:
    ctx->r[12] += 0x1u;
    ctx->r[0] = 0x00000014u;
    ctx->r[14] += 0x20u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[12]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BD98u; return; } goto L_8C06BD98; } }
L_8C06BDC0:
    ctx->r[4] = 0x8C1CB738u;
    ctx->r[3] = 0xFFFFFFFFu;
    ctx->r[1] = 0x8C1CB73Cu;
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[3]);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06BDD6u;
}

void fn_8C06BE2C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06BE2Cu: goto L_8C06BE2C;
        case 0x8C06BE38u: goto L_8C06BE38;
        case 0x8C06BE3Cu: goto L_8C06BE3C;
        case 0x8C06BE46u: goto L_8C06BE46;
        case 0x8C06BE54u: goto L_8C06BE54;
        case 0x8C06BE5Eu: goto L_8C06BE5E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06BE2C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x8C050960u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BE38u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06BE38:
    ctx->r[14] = 0x00000000u;
    ctx->r[13] = ctx->r[14];
    ctx->insn_count += 2u;
L_8C06BE3C:
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C051F24u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BE46u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BE46:
    ctx->r[14] += 0x1u;
    ctx->r[0] = 0x00000008u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[14]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BE3Cu; return; } goto L_8C06BE3C; } }
L_8C06BE50:
    ctx->r[14] = 0x00000000u;
    ctx->r[13] = ctx->r[14];
    ctx->insn_count += 2u;
L_8C06BE54:
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C054A58u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BE5Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06BE5E:
    ctx->r[14] += 0x1u;
    ctx->r[0] = 0x00000014u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[14]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BE54u; return; } goto L_8C06BE54; } }
L_8C06BE68:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06BE70u;
}

void fn_8C06BE84(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06BE84u: goto L_8C06BE84;
        case 0x8C06BE9Au: goto L_8C06BE9A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06BE84:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C1CB21Cu;
    ctx->r[14] = ctx->r[4] & 0xFFu;
    ctx->r[14] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06BEA0; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BE9Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06BE9A:
    ctx->r[0] = 0x8C1CB21Cu;
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[1]);
    ctx->insn_count += 3u;
L_8C06BEA0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06BEA6u;
}

void fn_8C06BEB0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06BEB0u: goto L_8C06BEB0;
        case 0x8C06BEE0u: goto L_8C06BEE0;
        case 0x8C06BF0Au: goto L_8C06BF0A;
        case 0x8C06BF10u: goto L_8C06BF10;
        case 0x8C06BF18u: goto L_8C06BF18;
        case 0x8C06BF2Au: goto L_8C06BF2A;
        case 0x8C06BFAAu: goto L_8C06BFAA;
        case 0x8C06BFC2u: goto L_8C06BFC2;
        case 0x8C06BFD6u: goto L_8C06BFD6;
        case 0x8C06BFE2u: goto L_8C06BFE2;
        case 0x8C06BFECu: goto L_8C06BFEC;
        case 0x8C06C01Cu: goto L_8C06C01C;
        case 0x8C06C022u: goto L_8C06C022;
        case 0x8C06C028u: goto L_8C06C028;
        case 0x8C06C02Cu: goto L_8C06C02C;
        case 0x8C06C030u: goto L_8C06C030;
        case 0x8C06C046u: goto L_8C06C046;
        case 0x8C06C05Au: goto L_8C06C05A;
        case 0x8C06C068u: goto L_8C06C068;
        case 0x8C06C072u: goto L_8C06C072;
        case 0x8C06C090u: goto L_8C06C090;
        default: sh4_interp_step(ctx); return;
    }
L_8C06BEB0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[8] = ctx->r[5] & 0xFFu;
    ctx->r[9] = ctx->r[8];
    ctx->r[0] = 0x8C1CB21Cu;
    ctx->r[9] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[9]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 17u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06BF04; }
    ctx->r[6] = ctx->r[8];
    ctx->r[6] <<= 2;
    ctx->r[6] <<= 2;
    ctx->r[0] = 0x8C1CB19Cu;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[6] += ctx->r[0];
    ctx->insn_count += 7u; goto L_8C06BEEA;
L_8C06BEE0:
    ctx->r[0] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06BEEA; }
    ctx->r[1] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06BEFC;
L_8C06BEEA:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[1] = ctx->r[3] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BEE0u; return; } goto L_8C06BEE0; } }
L_8C06BEFA:
    ctx->r[1] -= ctx->r[0];
    ctx->insn_count += 1u;
L_8C06BEFC:
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06BF04; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C06C092;
L_8C06BF04:
    ctx->r[0] = 0x8C06BE84u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BF0Au; ctx->r[4] = ctx->r[5]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06BF0A:
    ctx->r[0] = 0x8C0671FCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BF10u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06BF10:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x8C0670F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BF18u; ctx->r[5] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06BF18:
    ctx->r[12] = ctx->r[0];
    ctx->r[0] = 0x8C1CB21Cu;
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[9], ctx->r[12]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[12] + 4u);
    ctx->r[0] = ctx->r[4];
    ctx->r[1] += ctx->r[12];
    sh4_w32(ctx, ctx->r[12] + 4u, ctx->r[1]);
    ctx->insn_count += 9u; goto L_8C06BF38;
L_8C06BF2A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 4u);
    ctx->r[4] += 0x1u;
    ctx->r[3] += 0x4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] += ctx->r[12];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[0] += 0x8u;
    ctx->insn_count += 7u;
L_8C06BF38:
    ctx->r[1] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[3] = ctx->r[4] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BF2Au; return; } goto L_8C06BF2A; }
    ctx->r[0] = 0x00000042u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x53u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    ctx->r[0] <<= 8;
    ctx->r[2] = ctx->r[15];
    ctx->r[0] |= 0x53u;
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[9] = 0x00000000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[12] + 8u);
    ctx->r[0] = 0x00000042u;
    ctx->r[0] <<= 8;
    ctx->r[1] += ctx->r[12];
    sh4_w32(ctx, ctx->r[12] + 8u, ctx->r[1]);
    ctx->r[0] |= 0x50u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Du;
    ctx->r[1] += ctx->r[12];
    ctx->r[0] <<= 8;
    ctx->r[2] = ctx->r[15];
    sh4_w32(ctx, ctx->r[12] + 12u, ctx->r[1]);
    ctx->r[0] |= 0x53u;
    ctx->r[2] += 0x10u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[10] = ctx->r[9];
    ctx->r[0] = 0x00000042u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x53u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Fu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x53u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->r[0] = 0x00000042u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x4Fu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x46u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x53u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = 0x00000042u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x50u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x46u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x53u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->insn_count += 53u; goto L_8C06C076;
L_8C06BFAA:
    ctx->r[1] = sh4_r32(ctx, ctx->r[12] + 4u);
    ctx->r[0] = ctx->r[10];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06BFF0; }
    ctx->r[1] += 0x4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[5] = ctx->r[15];
    ctx->r[0] = 0x8C0670F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BFC2u; ctx->r[5] += 0x18u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06BFC2:
    ctx->r[13] = ctx->r[0];
    ctx->r[0] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C1CB734u;
    ctx->r[7] = 0xFFFFFFFFu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C050434u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BFD6u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06BFD6:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0x8C1CB734u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C051194u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BFE2u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06BFE2:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C072; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06BFECu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06BFEC:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06C072;
L_8C06BFF0:
    ctx->r[0] = 0x00000005u;
    sh4_set_t(ctx, ctx->r[3] > ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C032; }
    ctx->r[0] = 0x00000001u;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C032; }
    ctx->r[3] -= ctx->r[0];
    ctx->r[3] <<= 2;
    ctx->r[0] = 0x8C06C008u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06C01C:
    ctx->r[0] = 0x00000014u;
    ctx->r[11] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->insn_count += 3u; goto L_8C06C032;
L_8C06C022:
    ctx->r[0] = 0x00000010u;
    ctx->r[11] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->insn_count += 3u; goto L_8C06C032;
L_8C06C028:
    ctx->r[11] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->insn_count += 2u; goto L_8C06C032;
L_8C06C02C:
    ctx->r[11] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->insn_count += 2u; goto L_8C06C032;
L_8C06C030:
    ctx->r[11] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 1u;
L_8C06C032:
    ctx->r[3] = ctx->r[1];
    ctx->r[3] += 0x1u;
    ctx->r[0] = ctx->r[10];
    ctx->r[1] += 0x4u;
    ctx->r[13] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[5] = ctx->r[15];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C0670F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C046u; ctx->r[5] += 0x18u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06C046:
    ctx->r[14] = ctx->r[0];
    ctx->r[0] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C1CB734u;
    ctx->r[7] = 0xFFFFFFFFu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C050434u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C05Au; ctx->r[5] = ctx->r[14]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06C05A:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0x8C1CB734u;
    ctx->r[6] = ctx->r[13];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C050A10u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C068u; ctx->r[5] = ctx->r[11]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06C068:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C072; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C072u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06C072:
    ctx->r[10] += 0x8u;
    ctx->r[9] += 0x1u;
    ctx->insn_count += 2u;
L_8C06C076:
    ctx->r[0] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[1] = ctx->r[9] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06BFAAu; return; } goto L_8C06BFAA; }
    ctx->r[8] <<= 2;
    ctx->r[8] <<= 2;
    ctx->r[0] = 0x8C1CB19Cu;
    sh4_set_t(ctx, (ctx->r[8] >> 31) & 1u); ctx->r[8] <<= 1;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[8] += ctx->r[0];
    ctx->r[0] = 0x8C0645D8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C090u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06C090:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C06C092:
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C0A6u;
}

void fn_8C06C0D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C0D4u: goto L_8C06C0D4;
        case 0x8C06C100u: goto L_8C06C100;
        case 0x8C06C148u: goto L_8C06C148;
        case 0x8C06C1BAu: goto L_8C06C1BA;
        case 0x8C06C1FAu: goto L_8C06C1FA;
        case 0x8C06C22Au: goto L_8C06C22A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C0D4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000028u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x28u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[0]);
    ctx->r[8] = ctx->r[5];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[8] & 0xFFu);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] -= ctx->r[1];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[3] = ctx->r[6] & 0xFFu;
    ctx->insn_count += 22u; goto L_8C06C110;
L_8C06C100:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C10C; }
    ctx->r[0] = ctx->r[8];
    ctx->insn_count += 2u; goto L_8C06C26A;
L_8C06C10C:
    ctx->r[0] += 0xeu;
    ctx->r[8] += 0x1u;
    ctx->insn_count += 2u;
L_8C06C110:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[8] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C100u; return; } goto L_8C06C100; }
    ctx->r[0] = 0x00000028u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[0] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[9] = 0xFFFFFFFFu; if (_c) { goto L_8C06C126; } }
L_8C06C122:
    ctx->r[8] = ctx->r[1];
    ctx->insn_count += 2u; goto L_8C06C128;
L_8C06C126:
    ctx->r[8] = 0x00000010u;
    ctx->insn_count += 1u;
L_8C06C128:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    ctx->r[1] = ctx->r[0];
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] -= ctx->r[0];
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[10] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[10]);
    ctx->r[13] = ctx->r[4];
    ctx->r[10] = ctx->r[4];
    ctx->r[10] += 0xau;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[10]);
    ctx->r[6] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[13] += 0x4u;
    ctx->insn_count += 16u; goto L_8C06C188;
L_8C06C148:
    ctx->r[10] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = ctx->r[1];
    ctx->r[10] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[10]);
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C184; }
    ctx->r[11] = (uint32_t)(int32_t)(int8_t)(ctx->r[8] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[11] > (int32_t)ctx->r[10]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C15E; }
    ctx->r[8] = ctx->r[10];
    ctx->r[9] = ctx->r[6];
    ctx->insn_count += 3u; goto L_8C06C184;
L_8C06C15E:
    ctx->r[14] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[12] = (uint32_t)(int32_t)(int8_t)(ctx->r[9] & 0xFFu);
    sh4_set_t(ctx, ctx->r[12] == ctx->r[14]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C184; }
    sh4_set_t(ctx, ctx->r[11] == ctx->r[10]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C184; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[10] = ctx->r[12];
    ctx->r[10] <<= 2;
    sh4_set_t(ctx, (ctx->r[10] >> 31) & 1u); ctx->r[10] <<= 1;
    ctx->r[11] = ctx->r[0] & 0xFFFFu;
    ctx->r[10] -= ctx->r[12];
    sh4_set_t(ctx, (ctx->r[10] >> 31) & 1u); ctx->r[10] <<= 1;
    ctx->r[0] = ctx->r[13];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[10]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[11] > ctx->r[0]);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C184; }
    ctx->r[9] = ctx->r[6];
    ctx->insn_count += 1u;
L_8C06C184:
    ctx->r[1] += 0xeu;
    ctx->r[6] += 0x1u;
    ctx->insn_count += 2u;
L_8C06C188:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[6] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C148u; return; } goto L_8C06C148; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[9] & 0xFFu);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C198; }
    ctx->r[0] = ctx->r[9];
    ctx->insn_count += 2u; goto L_8C06C26A;
L_8C06C198:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[2] = ctx->r[15];
    ctx->r[0] -= ctx->r[1];
    ctx->r[2] += 0x28u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[10] = ctx->r[4];
    ctx->r[9] = ctx->r[4];
    ctx->r[12] = ctx->r[5];
    ctx->r[13] = ctx->r[1] & 0xFFu;
    ctx->r[11] = 0x00000000u;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[10] += 0xau;
    ctx->r[9] += 0x4u;
    ctx->insn_count += 17u; goto L_8C06C1D4;
L_8C06C1BA:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[10]);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[13]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C1D0; }
    ctx->r[8] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[9]);
    ctx->r[1] = ctx->r[11] & 0xFFFFu;
    ctx->r[8] = ctx->r[8] & 0xFFFFu;
    ctx->r[6] = ctx->r[8] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[6] > ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C1D0; }
    sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[11] = ctx->r[8];
    ctx->insn_count += 2u;
L_8C06C1D0:
    ctx->r[0] += 0xeu;
    ctx->r[12] += 0x1u;
    ctx->insn_count += 2u;
L_8C06C1D4:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[12] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C1BAu; return; } goto L_8C06C1BA; }
    ctx->r[0] = ctx->r[11] & 0xFFFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C1E4; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 2u; goto L_8C06C26A;
L_8C06C1E4:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[8] = ctx->r[4];
    ctx->r[0] -= ctx->r[1];
    ctx->r[9] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[8] += 0x6u;
    ctx->r[6] = ctx->r[7] & 0xFFFFu;
    ctx->insn_count += 11u; goto L_8C06C20A;
L_8C06C1FA:
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[8]);
    ctx->r[1] = ctx->r[1] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[6]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C206; }
    ctx->r[0] = ctx->r[9];
    ctx->insn_count += 2u; goto L_8C06C26A;
L_8C06C206:
    ctx->r[0] += 0xeu;
    ctx->r[9] += 0x1u;
    ctx->insn_count += 2u;
L_8C06C20A:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[9] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C1FAu; return; } goto L_8C06C1FA; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] -= ctx->r[1];
    ctx->r[11] = ctx->r[4];
    ctx->r[1] = 0xFFFFFFFFu;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[11] += 0xau;
    ctx->r[9] = (uint32_t)(int32_t)(int8_t)(ctx->r[1] & 0xFFu);
    ctx->r[4] += 0x2u;
    ctx->r[10] = 0x00000010u;
    ctx->insn_count += 13u; goto L_8C06C256;
L_8C06C22A:
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[6] = ctx->r[6] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C252; }
    ctx->r[12] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[11]);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C23A; }
    ctx->r[12] = ctx->r[10];
    ctx->insn_count += 1u;
L_8C06C23A:
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)(ctx->r[1] & 0xFFu);
    sh4_set_t(ctx, ctx->r[6] == ctx->r[9]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C246; }
    ctx->r[1] = ctx->r[5];
    ctx->r[7] = ctx->r[12];
    ctx->insn_count += 3u; goto L_8C06C252;
L_8C06C246:
    ctx->r[8] = (uint32_t)(int32_t)(int8_t)(ctx->r[12] & 0xFFu);
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)(ctx->r[7] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[6] > (int32_t)ctx->r[8]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C252; }
    ctx->r[1] = ctx->r[5];
    ctx->r[7] = ctx->r[12];
    ctx->insn_count += 2u;
L_8C06C252:
    ctx->r[0] += 0xeu;
    ctx->r[5] += 0x1u;
    ctx->insn_count += 2u;
L_8C06C256:
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[6]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C22Au; return; } goto L_8C06C22A; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[1] & 0xFFu);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C266; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06C268;
L_8C06C266:
    ctx->r[1] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C06C268:
    ctx->r[0] = ctx->r[1];
    ctx->insn_count += 1u;
L_8C06C26A:
    ctx->r[15] += 0xcu;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C27Cu;
}

void fn_8C06C27C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C27Cu: goto L_8C06C27C;
        case 0x8C06C2E0u: goto L_8C06C2E0;
        case 0x8C06C31Au: goto L_8C06C31A;
        case 0x8C06C324u: goto L_8C06C324;
        case 0x8C06C372u: goto L_8C06C372;
        case 0x8C06C384u: goto L_8C06C384;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C27C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[10] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[9] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = ctx->r[10] & 0xFFFFu;
    ctx->r[1] = ctx->r[3];
    ctx->r[0] = 0xFFFFFFF8u;
    sh4_op_shad(ctx, 0, 1);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x8C1CB21Cu;
    ctx->r[1] <<= 2;
    ctx->r[7] = ctx->r[3] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + 8u);
    ctx->r[0] = ctx->r[7];
    ctx->r[0] <<= 2;
    ctx->r[3] = ctx->r[1];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] -= ctx->r[7];
    ctx->r[3] += 0x1u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[6] = ctx->r[1];
    ctx->r[6] += 0x2u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[5] = ctx->r[1];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[4] = ctx->r[1];
    ctx->r[5] += 0x5u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[4] += 0x6u;
    ctx->r[13] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[12] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[3] = ctx->r[1];
    ctx->r[3] += 0x4u;
    ctx->r[1] += 0x3u;
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[4] = 0x8C1CB32Cu;
    ctx->r[0] = 0x8C06C0D4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C2E0u; ctx->r[7] = ctx->r[10]; ctx->insn_count += 50u; ctx->pc = _tgt; return; }
L_8C06C2E0:
    ctx->r[15] += 0x8u;
    ctx->r[8] = ctx->r[0];
    ctx->r[14] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C2F2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06C39C;
L_8C06C2F2:
    ctx->r[11] = ctx->r[14];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[1] = 0x8C1CB32Cu;
    ctx->r[11] -= ctx->r[14];
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[1] += 0x2u;
    ctx->r[0] = ctx->r[11];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C32E; }
    ctx->r[14] <<= 2;
    ctx->r[14] <<= 2;
    ctx->r[0] = 0x8C1CB22Cu;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = 0x8C0521F0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C31Au; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06C31A:
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = 0x8C0523C8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C324u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06C324:
    ctx->r[3] = 0x8C1CB32Cu;
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = ctx->r[11];
    ctx->r[3] += 0x2u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 5u;
L_8C06C32E:
    ctx->r[3] = 0x8C1CB32Cu;
    ctx->r[1] = 0x00000002u;
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->r[0] = ctx->r[3];
    sh4_w8(ctx, ctx->r[0] + ctx->r[11], (uint8_t)ctx->r[1]);
    ctx->r[6] = ctx->r[3];
    ctx->r[0] = ctx->r[11];
    ctx->r[5] = ctx->r[3];
    ctx->r[6] += 0x1u;
    ctx->r[1] = 0x00000000u;
    ctx->r[4] = ctx->r[3];
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[1]);
    ctx->r[5] += 0x4u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[5], (uint16_t)ctx->r[1]);
    ctx->r[4] += 0x6u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[10]);
    ctx->r[5] = ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += 0x8u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[4]);
    ctx->r[5] = ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] += 0x9u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[4]);
    ctx->r[4] = ctx->r[3];
    ctx->r[4] += 0xau;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[13]);
    ctx->r[4] = ctx->r[3];
    ctx->r[4] += 0xbu;
    ctx->insn_count += 31u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[12]); if (_c) { goto L_8C06C390; } }
L_8C06C36C:
    ctx->r[0] = 0x8C06C6F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C372u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06C372:
    ctx->r[1] = 0x8C1CB32Cu;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = ctx->r[11];
    ctx->r[1] += 0xdu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->r[5] = ctx->r[12];
    ctx->r[0] = 0x8C06C6ACu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C384u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06C384:
    ctx->r[1] = 0x8C1CB32Cu;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = ctx->r[11];
    ctx->r[1] += 0xcu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->insn_count += 6u; goto L_8C06C39A;
L_8C06C390:
    ctx->r[4] = ctx->r[3];
    ctx->r[4] += 0xdu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->r[3] += 0xcu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[12]);
    ctx->insn_count += 5u;
L_8C06C39A:
    ctx->r[0] = ctx->r[8];
    ctx->insn_count += 1u;
L_8C06C39C:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C3B0u;
}

void fn_8C06C3D0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C3D0u: goto L_8C06C3D0;
        case 0x8C06C3E6u: goto L_8C06C3E6;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C3D0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C1CB73Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C3E0; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06C3E6;
L_8C06C3E0:
    ctx->r[0] = 0x8C06C27Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C3E6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06C3E6:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C3ECu;
}

void fn_8C06C3F4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C3F4u: goto L_8C06C3F4;
        case 0x8C06C412u: goto L_8C06C412;
        case 0x8C06C424u: goto L_8C06C424;
        case 0x8C06C42Au: goto L_8C06C42A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C3F4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[3] & 0xFFu);
    ctx->r[4] = ctx->r[1];
    ctx->r[4] <<= 2;
    ctx->r[5] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] -= ctx->r[1];
    ctx->r[0] = 0x8C1CB32Cu;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->insn_count += 15u; goto L_8C06C432;
L_8C06C412:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C42E; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 2u);
    ctx->r[4] = 0x00000000u;
    ctx->r[1] = 0x8C06C3D0u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06C424u; ctx->r[5] = ctx->r[0]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06C424:
    ctx->r[0] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C42Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06C42A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06C438;
L_8C06C42E:
    ctx->r[4] += 0xeu;
    ctx->r[3] += 0x1u;
    ctx->insn_count += 2u;
L_8C06C432:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[3] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C412u; return; } goto L_8C06C412; }
L_8C06C438:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C43Eu;
}

void fn_8C06C44C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06C44C:
    ctx->r[7] = ctx->r[5] & 0xFFFFu;
    ctx->r[0] = ctx->r[5];
    ctx->r[3] = ctx->r[7];
    ctx->r[1] = 0xFFFFFFF8u;
    sh4_op_shad(ctx, 1, 3);
    ctx->r[6] = ctx->r[3] & 0xFFu;
    sh4_w16(ctx, ctx->r[4] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[1] = ctx->r[7] & 0xFFu;
    ctx->r[3] = 0x8C1CB21Cu;
    ctx->r[5] = ctx->r[1];
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[0] = ctx->r[3];
    ctx->r[6] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[5] -= ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + 8u);
    ctx->r[0] = ctx->r[5];
    ctx->r[1] += 0x3u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + 8u);
    ctx->r[0] = ctx->r[5];
    ctx->r[1] += 0x4u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[4] + 1u, (uint8_t)ctx->r[0]); ctx->insn_count += 29u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C486u;
}

void fn_8C06C48C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06C48C:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C1CB22Cu;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C052F98u;
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C49Eu;
}

void fn_8C06C4A8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C4A8u: goto L_8C06C4A8;
        case 0x8C06C4EAu: goto L_8C06C4EA;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C4A8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C1CB73Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C4F0; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C4F0; }
    ctx->r[0] = 0x00000008u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C4C6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06C4F0;
L_8C06C4C6:
    ctx->r[14] = ctx->r[1];
    ctx->r[14] <<= 2;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[14] -= ctx->r[1];
    ctx->r[0] = 0x8C1CB32Cu;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C4F0; }
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C1CB22Cu;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C0523C8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C4EAu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06C4EA:
    ctx->r[0] = 0x8C1CB32Cu;
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C06C4F0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C4F6u;
}

void fn_8C06C508(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06C508:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C1CB22Cu;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C053208u;
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C51Au;
}

void fn_8C06C524(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C524u: goto L_8C06C524;
        case 0x8C06C540u: goto L_8C06C540;
        case 0x8C06C56Eu: goto L_8C06C56E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C524:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[14] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C56E; }
    ctx->r[0] = 0x00000008u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C53A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06C56E;
L_8C06C53A:
    ctx->r[0] = 0x8C06C6F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C540u; ctx->r[4] = ctx->r[5]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06C540:
    ctx->r[5] = ctx->r[0];
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)(ctx->r[14] & 0xFFu);
    ctx->r[0] = ctx->r[6];
    ctx->r[0] <<= 2;
    ctx->r[4] = 0x8C1CB32Cu;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] -= ctx->r[6];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[4] += 0xdu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[1]);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C56E; }
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[5]);
    ctx->r[6] <<= 2;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[6] <<= 2;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[0] = 0x8C0530F0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C56Eu; ctx->r[6] = 0x00000000u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06C56E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C574u;
}

void fn_8C06C584(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C584u: goto L_8C06C584;
        case 0x8C06C596u: goto L_8C06C596;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C584:
    ctx->r[6] = 0x00000000u;
    ctx->r[5] = 0x00000008u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[6]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C5B0; }
    ctx->r[7] = ctx->r[6];
    ctx->r[4] = 0x8C1CB32Cu;
    ctx->r[1] = 0x00000001u;
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += 0x2u;
    ctx->insn_count += 5u;
L_8C06C596:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[7]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C5A4; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C5A8; }
L_8C06C5A4:
    ctx->r[0] = ctx->r[7];
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 2u;
L_8C06C5A8:
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[6]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0xeu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C596u; return; } goto L_8C06C596; } }
L_8C06C5B0:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C5B4u;
}

void fn_8C06C5B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C5B8u: goto L_8C06C5B8;
        case 0x8C06C5C8u: goto L_8C06C5C8;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C5B8:
    ctx->r[6] = 0x00000000u;
    ctx->r[5] = 0x00000008u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[6]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C5DA; }
    ctx->r[0] = ctx->r[6];
    ctx->r[4] = 0x8C1CB32Cu;
    ctx->r[1] = ctx->r[6];
    ctx->r[4] += 0x2u;
    ctx->insn_count += 4u;
L_8C06C5C8:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C5D2; }
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->insn_count += 1u;
L_8C06C5D2:
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[6]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0xeu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C5C8u; return; } goto L_8C06C5C8; } }
L_8C06C5DA:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C5DEu;
}

void fn_8C06C5E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C5E4u: goto L_8C06C5E4;
        case 0x8C06C610u: goto L_8C06C610;
        case 0x8C06C620u: goto L_8C06C620;
        case 0x8C06C62Cu: goto L_8C06C62C;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C5E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[5];
    ctx->r[0] = 0x8C1CB73Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C5F8; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06C62E;
L_8C06C5F8:
    ctx->r[0] = ctx->r[4] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C60A; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C614; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C62C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06C62C;
L_8C06C60A:
    ctx->r[0] = 0x8C06C3D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C610u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06C610:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06C62E;
L_8C06C614:
    ctx->r[4] = 0x8C06C3F4u;
    ctx->r[7] = 0x00000000u;
    ctx->r[0] = 0x8C066D6Cu;
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C620u; ctx->r[6] = 0x00000004u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06C620:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C62C; }
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C06C44Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C62Cu; ctx->r[5] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06C62C:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C06C62E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C634u;
}

void fn_8C06C648(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C648u: goto L_8C06C648;
        case 0x8C06C65Cu: goto L_8C06C65C;
        case 0x8C06C670u: goto L_8C06C670;
        case 0x8C06C690u: goto L_8C06C690;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C648:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000008u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C68A; }
    ctx->r[13] = ctx->r[14];
    ctx->r[12] = ctx->r[14];
    ctx->insn_count += 2u;
L_8C06C65C:
    ctx->r[0] = 0x8C1CB32Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C670; }
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[0] = 0x8C0521F0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C670u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06C670:
    ctx->r[0] = 0x8C1CB32Cu;
    ctx->r[3] = 0x00000000u;
    ctx->r[14] += 0x1u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[3]);
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = ctx->r[13];
    ctx->r[1] += 0x2u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->r[13] += 0xeu;
    ctx->r[0] = 0x00000008u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[14]);
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C65Cu; return; } goto L_8C06C65C; } }
L_8C06C68A:
    ctx->r[0] = 0x8C05244Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C690u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06C690:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C69Au;
}

void fn_8C06C6AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06C6AC:
    ctx->r[0] = 0x8C1CB738u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C6B8; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06C6B8:
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    ctx->fr[0] = 0.0f;
    sh4_op_fcmp_gt(ctx, 1, 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C6C2; }
    sh4_op_fneg(ctx, 1);
    ctx->insn_count += 1u;
L_8C06C6C2:
    ctx->r[0] = 0x8C06C6F0u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_ftrc(ctx, 1);
    ctx->r[0] = ctx->fpul;
    ctx->r[1] += ctx->r[0];
    ctx->r[0] = 0x0000007Fu;
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[0]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C6DA; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06C6DA:
    ctx->r[0] = 0xFFFFFF81u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C6E4; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06C6E4:
    ctx->r[0] = ctx->r[1];
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C6EAu;
}

void fn_8C06C6F4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06C6F4:
    ctx->r[0] = 0x8C1CB738u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C700; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06C700:
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    ctx->fr[0] = 1.0f;
    sh4_op_fadd(ctx, 0, 0);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_ftrc(ctx, 1);
    ctx->r[0] = 0x0000007Fu;
    ctx->r[1] = ctx->fpul;
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[0]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C716; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06C716:
    ctx->r[0] = 0xFFFFFF81u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C720; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06C720:
    ctx->r[0] = ctx->r[1];
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C726u;
}

void fn_8C06C72C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C72Cu: goto L_8C06C72C;
        case 0x8C06C78Eu: goto L_8C06C78E;
        case 0x8C06C7F2u: goto L_8C06C7F2;
        case 0x8C06C804u: goto L_8C06C804;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C72C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[10] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[9] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = ctx->r[10] & 0xFFFFu;
    ctx->r[1] = ctx->r[3];
    ctx->r[0] = 0xFFFFFFF8u;
    sh4_op_shad(ctx, 0, 1);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x8C1CB21Cu;
    ctx->r[1] <<= 2;
    ctx->r[7] = ctx->r[3] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + 12u);
    ctx->r[0] = ctx->r[7];
    ctx->r[0] <<= 2;
    ctx->r[6] = ctx->r[1];
    ctx->r[3] = ctx->r[1];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[5] = ctx->r[1];
    ctx->r[4] = ctx->r[1];
    ctx->r[0] -= ctx->r[7];
    ctx->r[6] += 0x1u;
    ctx->r[3] += 0x2u;
    ctx->r[8] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[5] += 0x5u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[4] += 0x6u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[12] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[13] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[3] = ctx->r[1];
    ctx->r[3] += 0x4u;
    ctx->r[1] += 0x3u;
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[4] = 0x8C1CB61Cu;
    ctx->r[0] = 0x8C06C0D4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C78Eu; ctx->r[7] = ctx->r[10]; ctx->insn_count += 49u; ctx->pc = _tgt; return; }
L_8C06C78E:
    ctx->r[15] += 0x8u;
    ctx->r[11] = ctx->r[0];
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C7A0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06C81C;
L_8C06C7A0:
    ctx->r[14] = ctx->r[4];
    ctx->r[3] = 0x8C1CB61Cu;
    ctx->r[14] <<= 2;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[14] -= ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[4] = ctx->r[3];
    ctx->r[1] = 0x00000002u;
    ctx->r[0] = ctx->r[3];
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->r[4] += 0x1u;
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = ctx->r[14];
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->r[5] = ctx->r[3];
    ctx->r[4] = ctx->r[3];
    ctx->r[4] += 0x4u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[1]);
    ctx->r[5] += 0x9u;
    ctx->r[4] = ctx->r[3];
    ctx->r[4] += 0x6u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[10]);
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->r[4] = ctx->r[3];
    ctx->r[4] += 0x8u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[8]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[4]);
    ctx->r[4] = ctx->r[3];
    ctx->r[4] += 0xau;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[12]);
    ctx->r[4] = ctx->r[3];
    ctx->r[4] += 0xbu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[13]);
    ctx->r[4] = ctx->r[3];
    ctx->r[4] += 0x2u;
    ctx->insn_count += 38u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]); if (_c) { goto L_8C06C810; } }
L_8C06C7EC:
    ctx->r[0] = 0x8C06C6F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C7F2u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06C7F2:
    ctx->r[1] = 0x8C1CB61Cu;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = ctx->r[14];
    ctx->r[1] += 0xdu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->r[5] = ctx->r[13];
    ctx->r[0] = 0x8C06C6ACu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C804u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06C804:
    ctx->r[1] = 0x8C1CB61Cu;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = ctx->r[14];
    ctx->r[1] += 0xcu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->insn_count += 6u; goto L_8C06C81A;
L_8C06C810:
    ctx->r[4] = ctx->r[3];
    ctx->r[4] += 0xdu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->r[3] += 0xcu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[13]);
    ctx->insn_count += 5u;
L_8C06C81A:
    ctx->r[0] = ctx->r[11];
    ctx->insn_count += 1u;
L_8C06C81C:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C830u;
}

void fn_8C06C844(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C844u: goto L_8C06C844;
        case 0x8C06C85Au: goto L_8C06C85A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C844:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C1CB73Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C854; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06C85A;
L_8C06C854:
    ctx->r[0] = 0x8C06C72Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C85Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06C85A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C860u;
}

void fn_8C06C868(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C868u: goto L_8C06C868;
        case 0x8C06C87Cu: goto L_8C06C87C;
        case 0x8C06C8A2u: goto L_8C06C8A2;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C868:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = ctx->r[14];
    ctx->r[7] = 0x8C1CB61Cu;
    ctx->r[6] = ctx->r[14];
    ctx->r[1] = 0x00000014u;
    ctx->r[5] = ctx->r[7];
    ctx->r[5] += 0x2u;
    ctx->insn_count += 10u;
L_8C06C87C:
    ctx->r[0] = ctx->r[7];
    sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[6]);
    ctx->r[3] = ctx->r[13];
    ctx->r[0] = ctx->r[13];
    sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[6]);
    ctx->r[4] = ctx->r[5];
    ctx->r[0] = ctx->r[6];
    ctx->r[3] += ctx->r[7];
    ctx->r[4] += ctx->r[13];
    sh4_w8(ctx, ctx->r[3] + 14u, (uint8_t)ctx->r[0]);
    ctx->r[14] += 0x2u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)(ctx->r[14] & 0xFFu);
    sh4_w8(ctx, ctx->r[4] + 14u, (uint8_t)ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[3]);
    ctx->insn_count += 16u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] += 0x1cu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C87Cu; return; } goto L_8C06C87C; } }
L_8C06C89C:
    ctx->r[0] = 0x8C055054u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C8A2u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06C8A2:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C8AAu;
}

void fn_8C06C8B4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C8B4u: goto L_8C06C8B4;
        case 0x8C06C8E0u: goto L_8C06C8E0;
        case 0x8C06C910u: goto L_8C06C910;
        case 0x8C06C91Eu: goto L_8C06C91E;
        case 0x8C06C934u: goto L_8C06C934;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C8B4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[5];
    ctx->r[0] = 0x8C1CB73Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C934; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[13] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C934; }
    ctx->r[0] = 0x00000014u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C8DA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06C934;
L_8C06C8DA:
    ctx->r[0] = 0x8C06C6F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C8E0u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06C8E0:
    ctx->r[13] = (uint32_t)(int32_t)(int8_t)(ctx->r[13] & 0xFFu);
    ctx->r[14] = ctx->r[13];
    ctx->r[14] <<= 2;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[4] = 0x8C1CB61Cu;
    ctx->r[14] -= ctx->r[13];
    ctx->r[5] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[0] = ctx->r[14];
    ctx->r[4] += 0xdu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[1]);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C934; }
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[5]);
    ctx->r[13] <<= 2;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[13] <<= 2;
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C055870u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C910u; ctx->r[6] = 0x00000000u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06C910:
    ctx->r[1] = 0x8C1CB61Cu;
    ctx->r[0] = ctx->r[14];
    ctx->r[1] += 0xbu;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C06C6ACu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C91Eu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06C91E:
    ctx->r[1] = 0x8C1CB61Cu;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = ctx->r[14];
    ctx->r[1] += 0xcu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->r[6] = 0x00000000u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[1] = 0x8C055988u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06C934u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06C934:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C93Eu;
}

void fn_8C06C95C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C95Cu: goto L_8C06C95C;
        case 0x8C06C96Eu: goto L_8C06C96E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C95C:
    ctx->r[6] = 0x00000000u;
    ctx->r[5] = 0x00000014u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[6]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C988; }
    ctx->r[7] = ctx->r[6];
    ctx->r[4] = 0x8C1CB61Cu;
    ctx->r[1] = 0x00000001u;
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += 0x2u;
    ctx->insn_count += 5u;
L_8C06C96E:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[7]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C97C; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C980; }
L_8C06C97C:
    ctx->r[0] = ctx->r[7];
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 2u;
L_8C06C980:
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[6]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0xeu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C96Eu; return; } goto L_8C06C96E; } }
L_8C06C988:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C98Cu;
}

void fn_8C06C990(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C990u: goto L_8C06C990;
        case 0x8C06C9A0u: goto L_8C06C9A0;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C990:
    ctx->r[6] = 0x00000000u;
    ctx->r[5] = 0x00000014u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[6]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C9B2; }
    ctx->r[0] = ctx->r[6];
    ctx->r[4] = 0x8C1CB61Cu;
    ctx->r[1] = ctx->r[6];
    ctx->r[4] += 0x2u;
    ctx->insn_count += 4u;
L_8C06C9A0:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06C9AA; }
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->insn_count += 1u;
L_8C06C9AA:
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[6]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] += 0xeu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06C9A0u; return; } goto L_8C06C9A0; } }
L_8C06C9B2:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06C9B6u;
}

void fn_8C06C9BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06C9BCu: goto L_8C06C9BC;
        case 0x8C06C9FEu: goto L_8C06C9FE;
        default: sh4_interp_step(ctx); return;
    }
L_8C06C9BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C1CB73Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CA04; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CA04; }
    ctx->r[0] = 0x00000014u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06C9DA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06CA04;
L_8C06C9DA:
    ctx->r[14] = ctx->r[1];
    ctx->r[14] <<= 2;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[14] -= ctx->r[1];
    ctx->r[0] = 0x8C1CB61Cu;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CA04; }
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C1CB39Cu;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C054FD0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06C9FEu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06C9FE:
    ctx->r[0] = 0x8C1CB61Cu;
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C06CA04:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06CA0Au;
}

void fn_8C06CA1C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06CA1Cu: goto L_8C06CA1C;
        case 0x8C06CA34u: goto L_8C06CA34;
        case 0x8C06CA3Au: goto L_8C06CA3A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06CA1C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[0] += 0xffffffffu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[0]); if (_c) { goto L_8C06CA3A; } }
L_8C06CA2C:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    ctx->r[1] = 0x8C06C9BCu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06CA34u; ctx->r[4] = ctx->r[0]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06CA34:
    ctx->r[0] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CA3Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06CA3A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06CA40u;
}

void fn_8C06CA48(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06CA48u: goto L_8C06CA48;
        case 0x8C06CA7Au: goto L_8C06CA7A;
        case 0x8C06CAAEu: goto L_8C06CAAE;
        default: sh4_interp_step(ctx); return;
    }
L_8C06CA48:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[4];
    ctx->r[0] = 0x8C1CB73Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CAC0; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[12] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CAC0; }
    ctx->r[0] = 0x00000014u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CA6E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06CAC0;
L_8C06CA6E:
    ctx->r[4] = 0x8C06CA1Cu;
    ctx->r[7] = 0x00000005u;
    ctx->r[0] = 0x8C066D6Cu;
    ctx->r[6] = 0x00000008u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CA7Au; ctx->r[5] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06CA7A:
    ctx->r[3] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CAC0; }
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xC8u;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0xFFFFFFE8u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[14] = (uint32_t)(int32_t)(int8_t)(ctx->r[12] & 0xFFu);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->r[1] = ctx->r[14];
    ctx->r[0] = ctx->r[12];
    sh4_w8(ctx, ctx->r[3] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[1] <<= 2;
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[13]);
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C1CB39Cu;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[13] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[13] <<= 2;
    ctx->r[6] = ctx->r[13];
    ctx->r[0] = 0x8C055988u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CAAEu; ctx->r[5] = 0xFFFFFF81u; ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C06CAAE:
    ctx->r[3] = ctx->r[14];
    ctx->r[3] <<= 2;
    ctx->r[0] = 0x8C1CB61Cu;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] -= ctx->r[14];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[0] += 0x3u;
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 9u;
L_8C06CAC0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06CACAu;
}

void fn_8C06CAE4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06CAE4u: goto L_8C06CAE4;
        case 0x8C06CAECu: goto L_8C06CAEC;
        case 0x8C06CAF2u: goto L_8C06CAF2;
        case 0x8C06CAFCu: goto L_8C06CAFC;
        default: sh4_interp_step(ctx); return;
    }
L_8C06CAE4:
    ctx->r[0] = 0x8C06C648u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CAECu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06CAEC:
    ctx->r[0] = 0x8C06C868u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CAF2u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06CAF2:
    ctx->r[0] = 0x8C06C48Cu;
    ctx->r[6] = 0x00000000u;
    ctx->r[5] = ctx->r[6];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CAFCu; ctx->r[4] = ctx->r[6]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06CAFC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06CB02u;
}

void fn_8C06CB10(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06CB10u: goto L_8C06CB10;
        case 0x8C06CB24u: goto L_8C06CB24;
        case 0x8C06CB4Cu: goto L_8C06CB4C;
        case 0x8C06CB88u: goto L_8C06CB88;
        case 0x8C06CBBCu: goto L_8C06CBBC;
        case 0x8C06CBD8u: goto L_8C06CBD8;
        case 0x8C06CBEAu: goto L_8C06CBEA;
        case 0x8C06CBFCu: goto L_8C06CBFC;
        case 0x8C06CC1Au: goto L_8C06CC1A;
        case 0x8C06CC3Cu: goto L_8C06CC3C;
        case 0x8C06CC64u: goto L_8C06CC64;
        case 0x8C06CCACu: goto L_8C06CCAC;
        case 0x8C06CCF0u: goto L_8C06CCF0;
        case 0x8C06CD02u: goto L_8C06CD02;
        case 0x8C06CD14u: goto L_8C06CD14;
        case 0x8C06CD42u: goto L_8C06CD42;
        default: sh4_interp_step(ctx); return;
    }
L_8C06CB10:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[12] = 0x8C1CB22Cu;
    ctx->r[10] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[10];
    ctx->r[13] = ctx->r[10];
    ctx->insn_count += 10u;
L_8C06CB24:
    ctx->r[1] = 0x8C1CB32Cu;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CC20; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CB40; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CBB2; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CC04; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06CC20;
L_8C06CB40:
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[5] = ctx->r[12];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C052CACu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CB4Cu; ctx->r[5] += 0x4u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06CB4C:
    ctx->r[4] = 0x8C1CB32Cu;
    ctx->r[0] = ctx->r[11];
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += 0x1u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CB90; }
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += 0x2u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CB7E; }
    ctx->r[1] = 0x8C1CB22Cu;
    ctx->r[0] = ctx->r[13];
    ctx->r[1] += 0x1cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CBA4; }
    ctx->r[0] = ctx->r[4];
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[11], (uint8_t)ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C06CBA4;
L_8C06CB7E:
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C052254u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CB88u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06CB88:
    ctx->r[0] = 0x8C1CB32Cu;
    ctx->r[1] = 0x00000003u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[11], (uint8_t)ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C06CBA4;
L_8C06CB90:
    ctx->r[1] = 0x8C1CB22Cu;
    ctx->r[0] = ctx->r[13];
    ctx->r[1] += 0x1cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CBA4; }
    ctx->r[0] = ctx->r[11];
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C06CBA4:
    ctx->r[1] = 0x8C1CB32Cu;
    ctx->r[1] += 0x4u;
    ctx->r[1] += ctx->r[11];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1]);
    ctx->r[0] += 0x1u;
    sh4_w16(ctx, ctx->r[1], (uint16_t)ctx->r[0]);
    ctx->insn_count += 7u; goto L_8C06CC20;
L_8C06CBB2:
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C0523C8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CBBCu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06CBBC:
    ctx->r[4] = 0x8C1CB32Cu;
    ctx->r[0] = ctx->r[11];
    ctx->r[3] = ctx->r[4];
    ctx->r[1] = ctx->r[4];
    ctx->r[3] += 0xau;
    ctx->r[1] += 0x9u;
    ctx->r[4] += 0x8u;
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[7] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[1] = 0x8C0522D8u;
    ctx->r[0] = 0x8C1CB22Cu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06CBD8u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]); ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06CBD8:
    ctx->r[1] = 0x8C1CB32Cu;
    ctx->r[0] = ctx->r[11];
    ctx->r[6] = 0x00000000u;
    ctx->r[1] += 0xcu;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[1] = 0x8C053208u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06CBEAu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06CBEA:
    ctx->r[1] = 0x8C1CB32Cu;
    ctx->r[0] = ctx->r[11];
    ctx->r[6] = 0x00000000u;
    ctx->r[1] += 0xdu;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[1] = 0x8C0530F0u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06CBFCu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06CBFC:
    ctx->r[0] = 0x8C1CB32Cu;
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[11], (uint8_t)ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C06CC20;
L_8C06CC04:
    ctx->r[0] = ctx->r[11];
    ctx->r[1] += 0x2u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CC20; }
    ctx->r[0] = 0x8C1CB22Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C0521F0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CC1Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06CC1A:
    ctx->r[0] = 0x8C1CB32Cu;
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[11], (uint8_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C06CC20:
    ctx->r[10] += 0x1u;
    ctx->r[0] = 0x00000008u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[10]);
    ctx->r[11] += 0xeu;
    ctx->r[12] += 0x20u;
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += 0x20u; if (_c) { goto L_8C06CC32; } }
L_8C06CC2E:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06CB24u; return; } goto L_8C06CB24;
L_8C06CC32:
    ctx->r[13] = 0x8C1CB39Cu;
    ctx->r[10] = 0x00000000u;
    ctx->r[14] = ctx->r[10];
    ctx->r[12] = ctx->r[10];
    ctx->r[11] = 0xFFFFFF81u;
    ctx->insn_count += 5u;
L_8C06CC3C:
    ctx->r[1] = 0x8C1CB61Cu;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CD48; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CC58; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CCD6; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CD26; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06CD48;
L_8C06CC58:
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[5] = ctx->r[13];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[0] = 0x8C055624u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CC64u; ctx->r[5] += 0x4u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06CC64:
    ctx->r[1] = 0x8C1CB61Cu;
    ctx->r[0] = ctx->r[14];
    ctx->r[4] = ctx->r[1];
    ctx->r[4] += 0x1u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CCB4; }
    ctx->r[3] = ctx->r[1];
    ctx->r[3] += 0x2u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CC96; }
    ctx->r[3] = 0x8C1CB39Cu;
    ctx->r[0] = ctx->r[12];
    ctx->r[3] += 0x1cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CCC8; }
    ctx->r[0] = ctx->r[1];
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C06CCC8;
L_8C06CC96:
    ctx->r[1] += 0x3u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CCC8; }
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[5] = ctx->r[11];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[0] = 0x8C055988u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CCACu; ctx->r[6] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06CCAC:
    ctx->r[0] = 0x8C1CB61Cu;
    ctx->r[1] = 0x00000003u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C06CCC8;
L_8C06CCB4:
    ctx->r[1] = 0x8C1CB39Cu;
    ctx->r[0] = ctx->r[12];
    ctx->r[1] += 0x1cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CCC8; }
    ctx->r[0] = ctx->r[14];
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C06CCC8:
    ctx->r[1] = 0x8C1CB61Cu;
    ctx->r[1] += 0x4u;
    ctx->r[1] += ctx->r[14];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1]);
    ctx->r[0] += 0x1u;
    sh4_w16(ctx, ctx->r[1], (uint16_t)ctx->r[0]);
    ctx->insn_count += 7u; goto L_8C06CD48;
L_8C06CCD6:
    ctx->r[3] = ctx->r[1];
    ctx->r[4] = ctx->r[1];
    ctx->r[0] = ctx->r[14];
    ctx->r[3] += 0xau;
    ctx->r[4] += 0x9u;
    ctx->r[1] += 0x8u;
    ctx->r[7] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[3] = 0x8C054C5Cu;
    ctx->r[0] = 0x8C1CB39Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C06CCF0u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C06CCF0:
    ctx->r[1] = 0x8C1CB61Cu;
    ctx->r[0] = ctx->r[14];
    ctx->r[6] = 0x00000000u;
    ctx->r[1] += 0xcu;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[1] = 0x8C055988u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06CD02u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06CD02:
    ctx->r[1] = 0x8C1CB61Cu;
    ctx->r[0] = ctx->r[14];
    ctx->r[6] = 0x00000000u;
    ctx->r[1] += 0xdu;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[1] = 0x8C055870u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06CD14u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06CD14:
    ctx->r[0] = 0x8C1CB61Cu;
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->r[3] = ctx->r[0];
    ctx->r[3] += 0x3u;
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = ctx->r[14];
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 9u; goto L_8C06CD48;
L_8C06CD26:
    ctx->r[3] = ctx->r[1];
    ctx->r[0] = ctx->r[14];
    ctx->r[3] += 0x2u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CD48; }
    ctx->r[1] += 0xcu;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[6] = 0x00000000u;
    ctx->r[0] = 0x8C1CB39Cu;
    ctx->r[1] = 0x8C055988u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06CD42u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06CD42:
    ctx->r[0] = 0x8C1CB61Cu;
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C06CD48:
    ctx->r[10] += 0x1u;
    ctx->r[0] = 0x00000014u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[10]);
    ctx->r[14] += 0xeu;
    ctx->r[13] += 0x20u;
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x20u; if (_c) { goto L_8C06CD5A; } }
L_8C06CD56:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06CC3Cu; return; } goto L_8C06CC3C;
L_8C06CD5A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06CD68u;
}

void fn_8C06CDA4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06CDA4:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CDB0; }
    ctx->r[0] = 0x00000008u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CDB4; }
L_8C06CDB0:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06CDB4:
    ctx->r[3] = ctx->r[1];
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] -= ctx->r[1];
    ctx->r[0] = 0x8C1CB32Cu;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CDCC; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06CDCC:
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = ctx->r[3];
    ctx->r[1] += 0x6u;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[5] & 0xFFFFu;
    ctx->r[1] = ctx->r[1] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CDDE; }
    ctx->r[4] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C06CDDE:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06CDE2u;
}

void fn_8C06CDE8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06CDE8:
    ctx->r[6] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CE24; }
    ctx->r[1] = 0x00000014u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CDF8; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06CDF8:
    ctx->r[3] = ctx->r[6];
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] -= ctx->r[6];
    ctx->r[0] = 0x8C1CB61Cu;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CE10; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06CE10:
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = ctx->r[3];
    ctx->r[1] += 0x6u;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[5] & 0xFFFFu;
    ctx->r[1] = ctx->r[1] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CE22; }
    ctx->r[4] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C06CE22:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C06CE24:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06CE28u;
}

void fn_8C06CE2C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06CE2C:
    ctx->r[0] = ctx->r[4] & 0xFFu;
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[0];
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[0] = 0x8C1CB740u;
    ctx->r[4] <<= 2;
    ctx->r[6] = 0x00000060u;
    ctx->r[4] += ctx->r[0];
    ctx->r[0] = 0x8C04EA58u;
    { uint32_t _tgt = ctx->r[0]; ctx->r[5] = 0x00000000u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06CE46u;
}

void fn_8C06CE50(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06CE50u: goto L_8C06CE50;
        case 0x8C06CE60u: goto L_8C06CE60;
        default: sh4_interp_step(ctx); return;
    }
L_8C06CE50:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x00000000u;
    ctx->r[14] = ctx->r[0];
    ctx->r[13] = ctx->r[4] & 0xFFFFu;
    ctx->r[5] = 0x0000000Fu;
    ctx->r[1] = 0x00000010u;
    ctx->r[6] = 0x00000001u;
    ctx->insn_count += 8u;
L_8C06CE60:
    ctx->r[4] = ctx->r[6];
    ctx->r[7] = ctx->r[14] & 0xFFu;
    ctx->r[3] = ctx->r[13];
    sh4_op_shld(ctx, 7, 4);
    ctx->r[3] &= ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CE78; }
    ctx->r[4] = ctx->r[5];
    ctx->r[3] = ctx->r[6];
    ctx->r[4] -= ctx->r[7];
    sh4_op_shld(ctx, 4, 3);
    ctx->r[0] |= ctx->r[3];
    ctx->insn_count += 5u;
L_8C06CE78:
    ctx->r[14] += 0x1u;
    ctx->r[3] = ctx->r[14] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06CE60u; return; } goto L_8C06CE60; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06CE86u;
}

void fn_8C06CE88(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06CE88u: goto L_8C06CE88;
        case 0x8C06CEACu: goto L_8C06CEAC;
        case 0x8C06CED4u: goto L_8C06CED4;
        case 0x8C06CEF2u: goto L_8C06CEF2;
        case 0x8C06CEFAu: goto L_8C06CEFA;
        case 0x8C06CF02u: goto L_8C06CF02;
        default: sh4_interp_step(ctx); return;
    }
L_8C06CE88:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[9] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[8] = ctx->r[4] & 0xFFu;
    ctx->r[1] = ctx->r[8];
    ctx->r[0] = 0x8C0D0470u;
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->r[1] = 0x8C04AEA4u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06CEACu; ctx->r[4] = ctx->sr & SH4_SR_T; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C06CEAC:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CEB4; }
    ctx->r[10] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C06CEB6;
L_8C06CEB4:
    ctx->r[10] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06CEB6:
    ctx->r[11] = ctx->r[8];
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[11] += ctx->r[8];
    ctx->r[11] <<= 2;
    ctx->r[11] <<= 2;
    ctx->r[0] = ctx->r[10] & 0xFFu;
    ctx->r[1] = 0x8C1CB740u;
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] += ctx->r[1]; if (_c) { goto L_8C06CED2; } }
L_8C06CECC:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xC0u;
    ctx->r[11] += ctx->r[0];
    ctx->insn_count += 3u;
L_8C06CED2:
    ctx->r[14] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06CED4:
    ctx->r[3] = ctx->r[9];
    ctx->r[3] += 0x2u;
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0x2u;
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[9]);
    ctx->r[0] = ctx->r[10] & 0xFFu;
    ctx->r[12] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->r[9] = ctx->r[1];
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[9] += 0x2u; if (_c) { goto L_8C06CF06; } }
L_8C06CEEC:
    ctx->r[0] = 0x8C06CE50u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CEF2u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06CEF2:
    ctx->r[8] = ctx->r[0];
    ctx->r[0] = 0x8C06CE50u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CEFAu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06CEFA:
    ctx->r[12] = ctx->r[0];
    ctx->r[0] = 0x8C06CE50u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CF02u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06CF02:
    ctx->r[13] = ctx->r[8];
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u;
L_8C06CF06:
    ctx->r[0] = ctx->r[10] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CF1A; }
    ctx->r[11] += 0xfffffffeu;
    sh4_w16(ctx, ctx->r[11], (uint16_t)ctx->r[4]);
    ctx->r[11] += 0xfffffffeu;
    sh4_w16(ctx, ctx->r[11], (uint16_t)ctx->r[12]);
    ctx->r[11] += 0xfffffffeu;
    sh4_w16(ctx, ctx->r[11], (uint16_t)ctx->r[13]);
    ctx->insn_count += 7u; goto L_8C06CF2A;
L_8C06CF1A:
    ctx->r[0] = ctx->r[11];
    sh4_w16(ctx, ctx->r[11], (uint16_t)ctx->r[13]);
    ctx->r[0] += 0x2u;
    ctx->r[11] = ctx->r[0];
    sh4_w16(ctx, ctx->r[0], (uint16_t)ctx->r[12]);
    ctx->r[11] += 0x2u;
    sh4_w16(ctx, ctx->r[11], (uint16_t)ctx->r[4]);
    ctx->r[11] += 0x2u;
    ctx->insn_count += 8u;
L_8C06CF2A:
    ctx->r[14] += 0x1u;
    ctx->r[1] = ctx->r[14] & 0xFFu;
    ctx->r[0] = 0x00000020u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06CED4u; return; } goto L_8C06CED4; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06CF46u;
}

void fn_8C06CF58(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06CF58u: goto L_8C06CF58;
        case 0x8C06CF74u: goto L_8C06CF74;
        case 0x8C06CF86u: goto L_8C06CF86;
        case 0x8C06CFACu: goto L_8C06CFAC;
        case 0x8C06CFB6u: goto L_8C06CFB6;
        case 0x8C06CFCEu: goto L_8C06CFCE;
        case 0x8C06CFD8u: goto L_8C06CFD8;
        case 0x8C06CFF8u: goto L_8C06CFF8;
        case 0x8C06D02Au: goto L_8C06D02A;
        case 0x8C06D03Au: goto L_8C06D03A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06CF58:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[8] = ctx->r[4];
    ctx->r[5] = 0x8C0D03B0u;
    ctx->r[0] = 0x8C06CE88u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CF74u; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06CF74:
    ctx->r[9] = ctx->r[8] & 0xFFu;
    ctx->r[1] = ctx->r[9];
    ctx->r[0] = 0x8C0D0470u;
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->r[1] = 0x8C04AEA4u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06CF86u; ctx->r[4] = ctx->sr & SH4_SR_T; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06CF86:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06CF8E; }
    ctx->r[11] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C06CF90;
L_8C06CF8E:
    ctx->r[11] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06CF90:
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[0] = ctx->r[9];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[1] += 0x3cu;
    ctx->r[8] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[5] = 0x00000064u;
    ctx->r[8] = ctx->r[8] & 0xFFFFu;
    ctx->r[10] = ctx->r[8] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[10] >= ctx->r[5]);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[1] = ctx->r[8]; if (_c) { goto L_8C06CFBA; } }
L_8C06CFA6:
    ctx->r[0] = 0x8C0645E8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CFACu; ctx->r[4] = ctx->r[10]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06CFAC:
    sh4_w8(ctx, ctx->r[15], (uint8_t)ctx->r[0]);
    ctx->r[4] = ctx->r[10];
    ctx->r[0] = 0x8C064720u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CFB6u; ctx->r[5] = 0x00000064u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06CFB6:
    ctx->r[1] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C06CFBE;
L_8C06CFBA:
    ctx->r[0] = 0xFFFFFFFFu;
    sh4_w8(ctx, ctx->r[15], (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C06CFBE:
    ctx->r[0] = ctx->r[8] & 0xFFFFu;
    ctx->r[5] = 0x0000000Au;
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[5]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06CFDC; }
    ctx->r[0] = 0x8C0645E8u;
    ctx->r[8] = ctx->r[1] & 0xFFFFu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CFCEu; ctx->r[4] = ctx->r[8]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06CFCE:
    sh4_w8(ctx, ctx->r[15] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[4] = ctx->r[8];
    ctx->r[0] = 0x8C064720u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06CFD8u; ctx->r[5] = 0x0000000Au; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06CFD8:
    ctx->r[1] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C06CFE0;
L_8C06CFDC:
    ctx->r[0] = 0xFFFFFFFFu;
    sh4_w8(ctx, ctx->r[15] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C06CFE0:
    ctx->r[8] = ctx->r[9];
    ctx->r[0] = ctx->r[1];
    sh4_set_t(ctx, (ctx->r[8] >> 31) & 1u); ctx->r[8] <<= 1;
    sh4_w8(ctx, ctx->r[15] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[8] += ctx->r[9];
    ctx->r[8] <<= 2;
    ctx->r[8] <<= 2;
    ctx->r[13] = 0x00000000u;
    ctx->r[0] = 0x8C1CB740u;
    ctx->r[8] <<= 2;
    ctx->r[10] = ctx->r[13];
    ctx->r[8] += ctx->r[0];
    ctx->insn_count += 12u;
L_8C06CFF8:
    ctx->r[1] = ctx->r[13] & 0xFFu;
    ctx->r[0] = ctx->r[15];
    ctx->r[9] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->r[1] = ctx->sr & SH4_SR_T;
    ctx->r[0] = 0xFFFFFFFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06D05E; }
    ctx->r[9] <<= 2;
    ctx->r[9] <<= 2;
    ctx->r[1] = 0x8C0D0270u;
    sh4_set_t(ctx, (ctx->r[9] >> 31) & 1u); ctx->r[9] <<= 1;
    ctx->r[0] = ctx->r[11] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[9] += ctx->r[1]; if (_c) { goto L_8C06D024; } }
L_8C06D018:
    ctx->r[0] = 0x00000000u;
    ctx->r[12] = ctx->r[8];
    ctx->r[0] |= 0xC0u;
    ctx->r[12] += ctx->r[0];
    ctx->r[12] -= ctx->r[10];
    ctx->insn_count += 6u; goto L_8C06D028;
L_8C06D024:
    ctx->r[12] = ctx->r[8];
    ctx->r[12] += ctx->r[10];
    ctx->insn_count += 2u;
L_8C06D028:
    ctx->r[14] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06D02A:
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[9]);
    ctx->r[0] = ctx->r[11] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[9] += 0x2u; if (_c) { goto L_8C06D03C; } }
L_8C06D034:
    ctx->r[0] = 0x8C06CE50u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D03Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06D03A:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C06D03C:
    ctx->r[0] = ctx->r[11] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06D04A; }
    ctx->r[12] += 0xfffffffeu;
    sh4_w16(ctx, ctx->r[12], (uint16_t)ctx->r[4]);
    ctx->r[12] += 0xfffffffcu;
    ctx->insn_count += 4u; goto L_8C06D054;
L_8C06D04A:
    ctx->r[0] = ctx->r[12];
    ctx->r[0] += 0x2u;
    sh4_w16(ctx, ctx->r[12], (uint16_t)ctx->r[4]);
    ctx->r[0] += 0x4u;
    ctx->r[12] = ctx->r[0];
    ctx->insn_count += 5u;
L_8C06D054:
    ctx->r[14] += 0x1u;
    ctx->r[1] = ctx->r[14] & 0xFFu;
    ctx->r[0] = 0x00000010u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06D02Au; return; } goto L_8C06D02A; }
L_8C06D05E:
    ctx->r[13] += 0x1u;
    ctx->r[1] = ctx->r[13] & 0xFFu;
    ctx->r[0] = 0x00000003u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[10] += 0x2u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06CFF8u; return; } goto L_8C06CFF8; } }
L_8C06D06A:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D07Eu;
}

void fn_8C06D0A8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D0A8u: goto L_8C06D0A8;
        case 0x8C06D0BAu: goto L_8C06D0BA;
        case 0x8C06D0C0u: goto L_8C06D0C0;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D0A8:
    ctx->r[1] = 0x8C1CB8C0u;
    ctx->r[0] = 0x00000000u;
    ctx->r[4] = ctx->r[0];
    sh4_w8(ctx, ctx->r[1] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x8C06CE2Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D0BAu; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06D0BA:
    ctx->r[0] = 0x8C06CE2Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D0C0u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06D0C0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D0C6u;
}

void fn_8C06D0D0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D0D0u: goto L_8C06D0D0;
        case 0x8C06D0F2u: goto L_8C06D0F2;
        case 0x8C06D14Cu: goto L_8C06D14C;
        case 0x8C06D15Au: goto L_8C06D15A;
        case 0x8C06D16Au: goto L_8C06D16A;
        case 0x8C06D172u: goto L_8C06D172;
        case 0x8C06D180u: goto L_8C06D180;
        case 0x8C06D186u: goto L_8C06D186;
        case 0x8C06D194u: goto L_8C06D194;
        case 0x8C06D1B0u: goto L_8C06D1B0;
        case 0x8C06D1C4u: goto L_8C06D1C4;
        case 0x8C06D1EEu: goto L_8C06D1EE;
        case 0x8C06D1F6u: goto L_8C06D1F6;
        case 0x8C06D20Au: goto L_8C06D20A;
        case 0x8C06D234u: goto L_8C06D234;
        case 0x8C06D23Cu: goto L_8C06D23C;
        case 0x8C06D24Au: goto L_8C06D24A;
        case 0x8C06D252u: goto L_8C06D252;
        case 0x8C06D260u: goto L_8C06D260;
        case 0x8C06D27Eu: goto L_8C06D27E;
        case 0x8C06D28Cu: goto L_8C06D28C;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D0D0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = ctx->r[4];
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[14] = ctx->r[13] & 0xFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06D0FC; }
    ctx->r[0] = 0x8C0D0470u;
    ctx->r[1] = ctx->r[14];
    ctx->r[1] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C04B070u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D0F2u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06D0F2:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D0FC; }
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C06D0FC:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[1] = ctx->r[0] & 0xFFu;
    ctx->r[0] = 0x0000000Au;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D10C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06D28C;
L_8C06D10C:
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06D114; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06D28C;
L_8C06D114:
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C06D120u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06D14C:
    ctx->r[0] = 0x8C0D0470u;
    ctx->r[1] = ctx->r[14];
    ctx->r[1] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C04B070u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D15Au; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06D15A:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06D162; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06D28C;
L_8C06D162:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C06D28C;
L_8C06D16A:
    ctx->r[5] = 0x8C0CFD30u;
    ctx->r[0] = 0x8C06CE88u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D172u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06D172:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[1] = 0x00000009u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C1CB8C4u;
    ctx->r[1] = 0x0000000Au;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 7u; goto L_8C06D28C;
L_8C06D180:
    ctx->r[0] = 0x8C06CF58u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D186u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06D186:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[1] = 0x00000009u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C1CB8C4u;
    ctx->r[1] = 0x0000000Au;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 7u; goto L_8C06D28C;
L_8C06D194:
    ctx->r[0] = 0x8C1CB8C8u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[5] = ctx->r[1];
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[5] += ctx->r[1];
    ctx->r[5] <<= 2;
    ctx->r[5] <<= 2;
    ctx->r[0] = 0x8C0CFDF0u;
    ctx->r[5] <<= 2;
    ctx->r[5] += ctx->r[0];
    ctx->r[0] = 0x8C06CE88u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D1B0u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06D1B0:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[1] = 0x00000009u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C1CB8CCu;
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C1CB8C4u;
    ctx->r[1] = 0x00000004u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 10u; goto L_8C06D28C;
L_8C06D1C4:
    ctx->r[0] = 0x8C1CB8CCu;
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += ctx->r[0];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += 0x1u;
    ctx->r[0] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0xfu);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]); if (_c) { goto L_8C06D28C; } }
L_8C06D1D8:
    ctx->r[0] = 0x8C1CB8C8u;
    ctx->r[3] = ctx->r[14];
    ctx->r[1] = 0x00000003u;
    ctx->r[3] += ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] ^= 0x01u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x8C1CB8C0u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 11u; goto L_8C06D28C;
L_8C06D1EE:
    ctx->r[5] = 0x8C0CFF70u;
    ctx->r[0] = 0x8C06CE88u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D1F6u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06D1F6:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[1] = 0x00000009u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C1CB8CCu;
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C1CB8C4u;
    ctx->r[1] = 0x00000006u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 10u; goto L_8C06D28C;
L_8C06D20A:
    ctx->r[0] = 0x8C1CB8CCu;
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += ctx->r[0];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += 0x1u;
    ctx->r[0] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0xfu);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]); if (_c) { goto L_8C06D28C; } }
L_8C06D21E:
    ctx->r[0] = 0x8C1CB8C8u;
    ctx->r[3] = ctx->r[14];
    ctx->r[1] = 0x00000005u;
    ctx->r[3] += ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] ^= 0x01u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x8C1CB8C0u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 11u; goto L_8C06D28C;
L_8C06D234:
    ctx->r[5] = 0x8C0D00F0u;
    ctx->r[0] = 0x8C06CE88u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D23Cu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06D23C:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[1] = 0x00000009u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C1CB8C4u;
    ctx->r[1] = 0x0000000Au;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 7u; goto L_8C06D28C;
L_8C06D24A:
    ctx->r[5] = 0x8C0D01B0u;
    ctx->r[0] = 0x8C06CE88u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D252u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06D252:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[1] = 0x00000009u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C1CB8C4u;
    ctx->r[1] = 0x0000000Au;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 7u; goto L_8C06D28C;
L_8C06D260:
    ctx->r[0] = 0x8C0D0470u;
    ctx->r[1] = ctx->r[14];
    ctx->r[1] <<= 2;
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[5] += ctx->r[14];
    ctx->r[5] <<= 2;
    ctx->r[5] <<= 2;
    ctx->r[0] = 0x8C1CB740u;
    ctx->r[5] <<= 2;
    ctx->r[5] += ctx->r[0];
    ctx->r[0] = 0x8C04B026u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D27Eu; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C06D27E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D28C; }
    ctx->r[0] = 0x8C1CB8C4u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[14], (uint8_t)ctx->r[1]);
    ctx->insn_count += 5u;
L_8C06D28C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D294u;
}

void fn_8C06D2D0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D2D0u: goto L_8C06D2D0;
        case 0x8C06D2D8u: goto L_8C06D2D8;
        case 0x8C06D2DEu: goto L_8C06D2DE;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D2D0:
    ctx->r[0] = 0x8C06D0D0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D2D8u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06D2D8:
    ctx->r[0] = 0x8C06D0D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D2DEu; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06D2DE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D2E4u;
}

void fn_8C06D2E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D2E8u: goto L_8C06D2E8;
        case 0x8C06D324u: goto L_8C06D324;
        case 0x8C06D32Cu: goto L_8C06D32C;
        case 0x8C06D334u: goto L_8C06D334;
        case 0x8C06D342u: goto L_8C06D342;
        case 0x8C06D350u: goto L_8C06D350;
        case 0x8C06D358u: goto L_8C06D358;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D2E8:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[1] = ctx->r[4] & 0xFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06D35E; }
    ctx->r[3] = ctx->r[5] & 0xFFu;
    ctx->r[0] = 0x00000005u;
    sh4_set_t(ctx, ctx->r[3] > ctx->r[0]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06D35E; }
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D35E; }
    ctx->r[3] <<= 2;
    ctx->r[0] = 0x8C06D30Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06D324:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[3] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06D32C:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[3] = 0x00000002u;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06D334:
    ctx->r[0] = 0x8C1CB8C8u;
    ctx->r[3] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[3] = 0x00000003u;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06D342:
    ctx->r[0] = 0x8C1CB8C8u;
    ctx->r[3] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[3] = 0x00000005u;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06D350:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[3] = 0x00000007u;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06D358:
    ctx->r[0] = 0x8C1CB8C0u;
    ctx->r[3] = 0x00000008u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->insn_count += 3u;
L_8C06D35E:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D362u;
}

void fn_8C06D36C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06D36C:
    ctx->r[0] = 0x8C1CB8D0u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[0], ctx->r[4]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D372u;
}

void fn_8C06D378(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06D378:
    ctx->r[3] = 0x8C1CB8D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] <<= 2;
    ctx->r[0] += 0x2u;
    ctx->r[1] = ctx->r[0];
    ctx->r[1] += 0x1u;
    ctx->macl = ctx->r[0] * ctx->r[1];
    ctx->r[0] = ctx->macl;
    ctx->r[0] >>= 2;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3], ctx->r[0]); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D38Eu;
}

#ifdef __cplusplus
extern "C" { extern unsigned batch_fast; extern uint32_t native_limit; }
#else
extern unsigned batch_fast; extern uint32_t native_limit;
#endif
void fn_8C06D394(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D394u: goto L_8C06D394;
        case 0x8C06D39Cu: goto L_8C06D39C;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D394:
    if (1) {
        uint32_t sp = ctx->r[15] - 4u;
        if ((int32_t)(native_limit - (uint32_t)ctx->insn_count) > 25 &&
            (sp & 0x5C000003u) == 0x0C000000u && ((sp & (DC_RAM_SIZE - 1u)) != (0x8C1CB8D0u & (DC_RAM_SIZE - 1u)))) {
            uint8_t *ram = g_dc_bus.ram;
            const uint32_t mask = DC_RAM_SIZE - 1u;
            uint32_t pr_s = ctx->pr;
            memcpy(ram + (sp & mask), &pr_s, 4u);
            uint32_t seed;
            memcpy(&seed, ram + (0x8C1CB8D0u & mask), 4u);
            uint32_t t0 = (seed << 2) + 2u;
            uint32_t t1 = t0 + 1u;
            uint32_t macl = t0 * t1;
            uint32_t r0 = macl >> 2;
            memcpy(ram + (0x8C1CB8D0u & mask), &r0, 4u);
            ctx->r[15] = sp;
            ctx->r[3] = 0x8C1CB8D0u;
            ctx->r[1] = t1;
            ctx->macl = macl;
            ctx->r[0] = r0;
            ctx->pr = 0x8C06D39Cu;
            ctx->insn_count += 15u;
            goto L_8C06D39C;
        }
    }
    ctx->r[0] = 0x8C06D378u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D39Cu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06D39C:
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->fpul = ctx->r[0];
    ctx->fr[1] = 0.0f;
    sh4_op_float(ctx, 0);
    sh4_op_fcmp_gt(ctx, 0, 1);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D3AE; }
    ctx->r[0] = 0x8C06D3C4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fadd(ctx, 1, 0);
    ctx->insn_count += 3u;
L_8C06D3AE:
    ctx->r[0] = 0x8C06D3C8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->fr[1] = 1.0f;
    sh4_op_fmul(ctx, 2, 0);
    sh4_op_fsub(ctx, 1, 0);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D3BEu;
}

void fn_8C06D3CC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D3CCu: goto L_8C06D3CC;
        case 0x8C06D3F2u: goto L_8C06D3F2;
        case 0x8C06D40Cu: goto L_8C06D40C;
        case 0x8C06D414u: goto L_8C06D414;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D3CC:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[4];
    ctx->r[1] = ctx->r[12];
    ctx->r[1] += 0x8u;
    sh4_op_fmov_load_inc(ctx, 12, 15);
    sh4_op_fmov_load(ctx, ctx->r[1], 14);
    sh4_op_fmov_reg(ctx, 15, 4);
    ctx->r[0] = 0x8C0644B8u;
    sh4_op_fmov_reg(ctx, 14, 5);
    sh4_op_fneg(ctx, 4);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D3F2u; sh4_op_fneg(ctx, 5); ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C06D3F2:
    ctx->r[0] = 0x8C06D434u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fmul(ctx, 14, 14);
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_ftrc(ctx, 0);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[13], ctx->r[0]);
    sh4_op_fmov_reg(ctx, 15, 0);
    ctx->fr[14] = ctx->fr[0] * ctx->fr[15] + ctx->fr[14];
    ctx->r[0] = sh4_r32(ctx, 0x8C06D438u);
    sh4_op_fmov_reg(ctx, 14, 4);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D40Cu; sh4_op_fmov_load(ctx, ctx->r[12], 15); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C06D40C:
    ctx->r[0] = 0x8C0644B8u;
    sh4_op_fmov_reg(ctx, 15, 4);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D414u; sh4_op_fmov_reg(ctx, 0, 5); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06D414:
    ctx->r[0] = 0x8C06D434u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_ftrc(ctx, 0);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D42Eu;
}

void fn_8C06D43C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D43Cu: goto L_8C06D43C;
        case 0x8C06D47Cu: goto L_8C06D47C;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D43C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    ctx->r[1] = ctx->r[5];
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = ctx->r[4];
    sh4_op_fsub(ctx, 0, 1);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[1] += 0x4u;
    ctx->r[0] += 0x4u;
    ctx->r[2] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[5] += 0x8u;
    ctx->r[4] += 0x8u;
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[6] = ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    ctx->r[2] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x8C06D3CCu;
    ctx->r[5] = ctx->r[3];
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D47Cu; ctx->r[4] = ctx->r[15]; ctx->insn_count += 32u; ctx->pc = _tgt; return; }
L_8C06D47C:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D484u;
}

void fn_8C06D488(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D488u: goto L_8C06D488;
        case 0x8C06D496u: goto L_8C06D496;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D488:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[14] = ctx->r[5];
    ctx->r[0] = 0x8C06D63Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D496u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06D496:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06D4EA; }
    ctx->r[5] = 0x8C10AF34u;
    ctx->r[0] = 0x8C06D528u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->r[1] = ctx->r[5];
    ctx->r[4] = ctx->r[5];
    ctx->r[3] = ctx->r[5];
    ctx->r[5] += 0x1cu;
    ctx->r[0] = 0x8C06D52Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[1] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    ctx->r[0] = 0x00000000u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 3);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[4] += 0xcu;
    ctx->r[3] += 0x20u;
    sh4_op_fsub(ctx, 0, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 5);
    sh4_op_fdiv(ctx, 1, 3);
    sh4_op_fmov_load(ctx, ctx->r[3], 4);
    ctx->r[0] = 0x8C06D530u;
    sh4_op_fmov_store(ctx, ctx->r[14], 3);
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[14] += 0x4u;
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x8C06D534u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fsub(ctx, 5, 2);
    sh4_op_fneg(ctx, 2);
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fmul(ctx, 0, 4);
    sh4_op_fdiv(ctx, 4, 2);
    sh4_op_fmov_store(ctx, ctx->r[14], 2);
    ctx->insn_count += 37u; goto L_8C06D514;
L_8C06D4EA:
    ctx->r[0] = 0x8C06D52Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x8C06D528u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmul(ctx, 0, 2);
    sh4_op_fdiv(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[14], 2);
    ctx->r[0] = 0x8C06D534u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[14] += 0x4u;
    ctx->r[0] = 0x00000000u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[0] = 0x8C06D530u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmul(ctx, 0, 2);
    sh4_op_fdiv(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[14], 2);
    ctx->insn_count += 21u;
L_8C06D514:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D51Cu;
}

void fn_8C06D538(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D538u: goto L_8C06D538;
        case 0x8C06D544u: goto L_8C06D544;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D538:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[5];
    ctx->r[0] = 0x8C014250u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D544u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06D544:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D55C; }
    ctx->r[0] = ctx->r[14];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmov_load(ctx, ctx->r[14], 1);
    sh4_op_fneg(ctx, 0);
    sh4_op_fmov_store(ctx, ctx->r[14], 0);
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->insn_count += 7u;
L_8C06D55C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D562u;
}

void fn_8C06D56C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D56Cu: goto L_8C06D56C;
        case 0x8C06D57Au: goto L_8C06D57A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D56C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = 0x8C014740u;
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D57Au; ctx->r[4] = 0x00000000u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06D57A:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D592; }
    ctx->r[0] = ctx->r[14];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmov_load(ctx, ctx->r[14], 1);
    sh4_op_fneg(ctx, 0);
    sh4_op_fmov_store(ctx, ctx->r[14], 0);
    sh4_op_fmov_store(ctx, ctx->r[0], 1);
    ctx->insn_count += 7u;
L_8C06D592:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D598u;
}

void fn_8C06D5A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D5A0u: goto L_8C06D5A0;
        case 0x8C06D5B6u: goto L_8C06D5B6;
        case 0x8C06D5BEu: goto L_8C06D5BE;
        case 0x8C06D5D6u: goto L_8C06D5D6;
        case 0x8C06D5DCu: goto L_8C06D5DC;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D5A0:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_op_fmov_reg(ctx, 4, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[13] = ctx->r[4];
    ctx->r[0] = 0x8C01429Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D5B6u; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06D5B6:
    ctx->r[0] = 0x8C015440u;
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D5BEu; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06D5BE:
    ctx->fr[0] = 0.0f;
    ctx->r[0] = 0x00000000u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[2] = 0x00000008u;
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 15);
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x8C014250u;
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D5D6u; sh4_op_fmov_store(ctx, ctx->r[2], 0); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06D5D6:
    ctx->r[0] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D5DCu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06D5DC:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D5E8u;
}

void fn_8C06D5F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06D5F8:
    ctx->r[0] = 0x8C06D62Cu;
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fcmp_gt(ctx, 1, 0);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D606; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06D606:
    ctx->r[0] = 0x8C06D630u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fcmp_gt(ctx, 0, 1);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D612; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06D612:
    ctx->r[4] += 0x4u;
    ctx->r[0] = 0x8C06D634u;
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fcmp_gt(ctx, 1, 0);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D622; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06D622:
    ctx->r[0] = 0x8C06D638u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fcmp_gt(ctx, 0, 1);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->sr & SH4_SR_T; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D62Cu;
}

void fn_8C06D63C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D63Cu: goto L_8C06D63C;
        case 0x8C06D64Au: goto L_8C06D64A;
        case 0x8C06D656u: goto L_8C06D656;
        case 0x8C06D65Cu: goto L_8C06D65C;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D63C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[14] = ctx->r[5];
    ctx->r[0] = 0x8C014250u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D64Au; ctx->r[5] = ctx->r[15]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06D64A:
    ctx->r[0] = 0x8C02F654u;
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = ctx->r[14];
    ctx->r[6] += 0x4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D656u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06D656:
    ctx->r[0] = 0x8C06D5F8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D65Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06D65C:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D664u;
}

void fn_8C06D670(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D670u: goto L_8C06D670;
        case 0x8C06D680u: goto L_8C06D680;
        case 0x8C06D68Cu: goto L_8C06D68C;
        case 0x8C06D692u: goto L_8C06D692;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D670:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = 0x8C014740u;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D680u; ctx->r[4] = 0x00000000u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06D680:
    ctx->r[0] = 0x8C02F654u;
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = ctx->r[14];
    ctx->r[6] += 0x4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D68Cu; ctx->r[4] = ctx->r[15]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06D68C:
    ctx->r[0] = 0x8C06D5F8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D692u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06D692:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D69Au;
}

void fn_8C06D6A8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D6A8u: goto L_8C06D6A8;
        case 0x8C06D6BAu: goto L_8C06D6BA;
        case 0x8C06D6E2u: goto L_8C06D6E2;
        case 0x8C06D70Cu: goto L_8C06D70C;
        case 0x8C06D724u: goto L_8C06D724;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D6A8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D6BAu; ctx->r[4] <<= 2; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06D6BA:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D6C2; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06D73A;
L_8C06D6C2:
    ctx->r[3] = ctx->r[13];
    ctx->r[1] = 0xFFFFFFFFu;
    ctx->r[3] += ctx->r[1];
    ctx->r[1] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[3] > ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06D73A; }
    ctx->r[4] = ctx->r[13];
    ctx->r[7] = ctx->r[13];
    ctx->r[4] += 0xffffffffu;
    ctx->r[3] = 0x00000002u;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[3]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += 0xfffffffdu; if (_c) { goto L_8C06D72C; } }
L_8C06D6DC:
    ctx->r[12] = ctx->r[1];
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x4u;
    ctx->insn_count += 3u;
L_8C06D6E2:
    ctx->r[4] = ctx->r[5];
    ctx->r[6] = ctx->r[0];
    ctx->r[4] += ctx->r[12];
    ctx->r[6] += ctx->r[12];
    sh4_op_fmov_load_inc(ctx, 4, 1);
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += ctx->r[12];
    sh4_op_fmov_load_inc(ctx, 3, 0);
    ctx->r[1] += 0x2u;
    ctx->r[12] += 0x8u;
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[6], 1);
    sh4_set_t(ctx, ctx->r[7] > ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    ctx->r[6] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fsub(ctx, 0, 1);
    ctx->insn_count += 19u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[6], 1); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06D6E2u; return; } goto L_8C06D6E2; } }
L_8C06D708:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06D72C;
L_8C06D70C:
    ctx->r[4] = ctx->r[5];
    ctx->r[3] = ctx->r[14];
    ctx->r[4] += ctx->r[7];
    ctx->r[3] += ctx->r[7];
    ctx->r[6] = ctx->r[0];
    ctx->r[6] += ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    ctx->r[7] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[1] += 0x1u;
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[6], 1);
    ctx->insn_count += 12u;
L_8C06D724:
    sh4_set_t(ctx, ctx->r[13] > ctx->r[1]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06D70Cu; return; } goto L_8C06D70C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06D73A;
L_8C06D72C:
    ctx->r[7] = ctx->r[1];
    ctx->r[5] = ctx->r[14];
    ctx->r[3] = 0xFFFFFFFFu;
    ctx->r[7] <<= 2;
    ctx->r[5] += 0x4u;
    ctx->r[13] += ctx->r[3];
    ctx->insn_count += 7u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06D724u; return; } goto L_8C06D724;
L_8C06D73A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D744u;
}

void fn_8C06D748(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D748u: goto L_8C06D748;
        case 0x8C06D76Eu: goto L_8C06D76E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D748:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[8] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[9] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[4] += ctx->r[0];
    ctx->r[13] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[13]);
    ctx->r[7] >>= 2;
    ctx->insn_count += 16u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[9] >>= 2; if (_c) { goto L_8C06D7A4; } }
L_8C06D768:
    ctx->r[12] = ctx->r[13];
    ctx->r[11] = ctx->r[13];
    ctx->r[10] = ctx->r[13];
    ctx->insn_count += 3u;
L_8C06D76E:
    ctx->r[13] += 0x1u;
    ctx->r[1] = ctx->r[13];
    ctx->macl = ctx->r[1] * ctx->r[7];
    ctx->r[1] = ctx->macl;
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[0] = ctx->r[12];
    ctx->r[14] = ctx->r[10];
    ctx->r[0] <<= 2;
    ctx->r[1] = ctx->r[6];
    ctx->r[1] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += ctx->r[11];
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[14] <<= 2;
    ctx->r[3] = ctx->r[8];
    ctx->r[3] += ctx->r[14];
    sh4_op_fdiv(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    sh4_set_t(ctx, ctx->r[4] > ctx->r[13]);
    ctx->r[12] += ctx->r[7];
    ctx->r[11] += 0x4u;
    ctx->insn_count += 27u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[10] += ctx->r[9]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06D76Eu; return; } goto L_8C06D76E; } }
L_8C06D7A4:
    ctx->macl = ctx->r[13] * ctx->r[9];
    ctx->r[13] = ctx->macl;
    ctx->r[13] <<= 2;
    ctx->fr[0] = 0.0f;
    ctx->r[13] += ctx->r[8];
    sh4_op_fmov_store(ctx, ctx->r[13], 0);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D7C0u;
}

void fn_8C06D7C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D7C0u: goto L_8C06D7C0;
        case 0x8C06D7F2u: goto L_8C06D7F2;
        case 0x8C06D832u: goto L_8C06D832;
        case 0x8C06D8CAu: goto L_8C06D8CA;
        case 0x8C06D974u: goto L_8C06D974;
        case 0x8C06D9B0u: goto L_8C06D9B0;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D7C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000040u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    ctx->r[8] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[0] = 0x00000044u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x00000048u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[1] = ctx->r[11];
    ctx->r[1] <<= 2;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D7F2u; ctx->r[4] = ctx->r[1]; ctx->insn_count += 25u; ctx->pc = _tgt; return; }
L_8C06D7F2:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C06D7FC; } }
L_8C06D7F8:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06D9B2;
L_8C06D7FC:
    ctx->r[2] = ctx->r[15];
    ctx->r[3] = 0xFFFFFFFFu;
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += ctx->r[3];
    ctx->r[2] += 0x10u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[14] >>= 2;
    ctx->macl = ctx->r[1] * ctx->r[14];
    ctx->fr[0] = 0.0f;
    sh4_op_fmov_store(ctx, ctx->r[13], 0);
    ctx->r[8] >>= 2;
    ctx->r[1] = ctx->macl;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[7] = 0x00000000u;
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += 0xffffffffu;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[7]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = ctx->r[13];
    ctx->r[1] <<= 2;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[3] += ctx->r[1];
    ctx->insn_count += 24u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[3], 0); if (_c) { goto L_8C06D86A; } }
L_8C06D82C:
    ctx->r[10] = ctx->r[7];
    ctx->r[9] = ctx->r[7];
    ctx->r[0] += 0x4u;
    ctx->insn_count += 3u;
L_8C06D832:
    ctx->r[7] += 0x1u;
    ctx->r[5] = ctx->r[7];
    ctx->macl = ctx->r[5] * ctx->r[8];
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x10u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[6] = ctx->r[0];
    ctx->r[6] += ctx->r[9];
    sh4_set_t(ctx, ctx->r[1] > ctx->r[7]);
    ctx->r[5] = ctx->macl;
    ctx->r[3] = ctx->r[10];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] <<= 2;
    ctx->r[5] <<= 2;
    ctx->r[1] += ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[10] += ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    ctx->r[1] = ctx->r[12];
    ctx->r[1] += ctx->r[9];
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[9] += 0x4u;
    sh4_op_fdiv(ctx, 0, 1);
    ctx->insn_count += 28u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[6], 1); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06D832u; return; } goto L_8C06D832; } }
L_8C06D86A:
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += 0x8u;
    ctx->r[0] = 0x00000014u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = ctx->r[14];
    ctx->r[1] <<= 2;
    ctx->r[3] = ctx->r[13];
    ctx->r[3] += ctx->r[1];
    ctx->r[2] += 0x14u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[10] = ctx->r[4];
    ctx->r[10] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[2] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[10], 0);
    ctx->r[2] += 0x18u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fsub(ctx, 0, 1);
    ctx->r[0] = 0x00000000u;
    ctx->r[1] += 0x8u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[0] |= 0xFFu;
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    ctx->r[0] <<= 8;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    ctx->r[0] |= 0xFFu;
    ctx->fr[4] = 1.0f;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] = ctx->r[15];
    ctx->r[0] <<= 8;
    sh4_op_fadd(ctx, 4, 4);
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmul(ctx, 4, 1);
    sh4_op_fmov_store(ctx, ctx->r[10], 1);
    ctx->r[0] |= 0xFEu;
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += ctx->r[0];
    ctx->r[2] += 0x1cu;
    ctx->r[3] = 0x00000001u;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[3]);
    ctx->insn_count += 46u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[2], ctx->r[1]); if (_c) { goto L_8C06D934; } }
L_8C06D8C6:
    ctx->r[0] = ctx->r[14];
    ctx->r[1] = 0x00000004u;
    ctx->insn_count += 2u;
L_8C06D8CA:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] += 0x1u;
    sh4_set_t(ctx, ctx->r[5] > ctx->r[3]);
    ctx->r[5] = ctx->r[3];
    ctx->macl = ctx->r[5] * ctx->r[14];
    ctx->r[5] = ctx->macl;
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x14u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[7] = ctx->r[0];
    ctx->r[9] = ctx->r[10];
    ctx->r[6] += ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    ctx->r[9] += ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[9], 0);
    ctx->r[8] = ctx->r[12];
    ctx->r[8] += ctx->r[1];
    ctx->r[7] <<= 2;
    ctx->r[6] = ctx->r[13];
    ctx->r[6] += ctx->r[7];
    sh4_op_fsub(ctx, 0, 2);
    ctx->r[7] = ctx->r[4];
    ctx->r[2] = ctx->r[15];
    ctx->r[5] <<= 2;
    sh4_op_fmov_load(ctx, ctx->r[8], 1);
    ctx->r[2] += 0x18u;
    sh4_op_fmov_load(ctx, ctx->r[6], 0);
    ctx->r[7] += ctx->r[1];
    ctx->r[5] += ctx->r[13];
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    ctx->r[0] += ctx->r[14];
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    sh4_op_fdiv(ctx, 0, 1);
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmov_store(ctx, ctx->r[5], 2);
    ctx->r[6] += ctx->r[1];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmov_load(ctx, ctx->r[8], 3);
    ctx->r[5] += ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[6], 2);
    sh4_op_fmul(ctx, 3, 3);
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    sh4_op_fmov_load(ctx, ctx->r[7], 0);
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fdiv(ctx, 0, 3);
    sh4_op_fsub(ctx, 3, 2);
    sh4_op_fmov_store(ctx, ctx->r[9], 2);
    ctx->insn_count += 53u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[1] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06D8CAu; return; } goto L_8C06D8CA; } }
L_8C06D934:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFEu;
    ctx->r[11] += ctx->r[0];
    ctx->r[0] = ctx->r[11];
    ctx->macl = ctx->r[0] * ctx->r[14];
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->r[0] = ctx->macl;
    ctx->r[3] = ctx->r[12];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += 0xfffffff8u;
    ctx->r[3] += ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[3], 1);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = ctx->r[13];
    ctx->r[3] += ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    ctx->r[1] = ctx->r[0];
    ctx->r[1] <<= 2;
    sh4_op_fmul(ctx, 0, 1);
    ctx->r[1] += ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    sh4_op_fsub(ctx, 1, 0);
    ctx->insn_count += 30u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[1], 0); if (_c) { goto L_8C06D9AA; } }
L_8C06D970:
    ctx->r[7] = ctx->r[11];
    ctx->r[7] <<= 2;
    ctx->insn_count += 2u;
L_8C06D974:
    ctx->r[3] = ctx->r[11];
    ctx->r[3] += 0x1u;
    ctx->macl = ctx->r[3] * ctx->r[14];
    ctx->r[3] = ctx->macl;
    ctx->r[5] = ctx->r[12];
    ctx->r[5] += ctx->r[7];
    ctx->r[3] <<= 2;
    ctx->r[6] = ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    ctx->r[3] += ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[3], 1);
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += ctx->r[7];
    ctx->r[6] <<= 2;
    ctx->r[5] = ctx->r[13];
    ctx->r[11] += 0xffffffffu;
    ctx->r[5] += ctx->r[6];
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fmov_load(ctx, ctx->r[5], 1);
    ctx->r[7] += 0xfffffffcu;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    sh4_op_fsub(ctx, 2, 1);
    ctx->r[0] -= ctx->r[14];
    sh4_op_fdiv(ctx, 0, 1);
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 27u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[5], 1); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06D974u; return; } goto L_8C06D974; } }
L_8C06D9AA:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D9B0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06D9B0:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06D9B2:
    ctx->r[15] += 0x20u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D9C6u;
}

void fn_8C06D9D0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D9D0u: goto L_8C06D9D0;
        case 0x8C06D9DCu: goto L_8C06D9DC;
        case 0x8C06D9E2u: goto L_8C06D9E2;
        case 0x8C06D9E8u: goto L_8C06D9E8;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D9D0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D9DCu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06D9DC:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D9E2u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 16u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06D9E2:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06D9E8u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06D9E8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06D9EEu;
}

void fn_8C06D9F4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06D9F4u: goto L_8C06D9F4;
        case 0x8C06DA10u: goto L_8C06DA10;
        case 0x8C06DA2Au: goto L_8C06DA2A;
        case 0x8C06DA48u: goto L_8C06DA48;
        case 0x8C06DA54u: goto L_8C06DA54;
        case 0x8C06DA66u: goto L_8C06DA66;
        case 0x8C06DA72u: goto L_8C06DA72;
        case 0x8C06DA78u: goto L_8C06DA78;
        case 0x8C06DAB8u: goto L_8C06DAB8;
        case 0x8C06DB0Cu: goto L_8C06DB0C;
        case 0x8C06DB18u: goto L_8C06DB18;
        case 0x8C06DB38u: goto L_8C06DB38;
        case 0x8C06DB50u: goto L_8C06DB50;
        case 0x8C06DB68u: goto L_8C06DB68;
        case 0x8C06DB80u: goto L_8C06DB80;
        case 0x8C06DB98u: goto L_8C06DB98;
        case 0x8C06DBB0u: goto L_8C06DBB0;
        case 0x8C06DBC8u: goto L_8C06DBC8;
        case 0x8C06DBF0u: goto L_8C06DBF0;
        case 0x8C06DBFCu: goto L_8C06DBFC;
        case 0x8C06DC02u: goto L_8C06DC02;
        case 0x8C06DC1Eu: goto L_8C06DC1E;
        case 0x8C06DC2Au: goto L_8C06DC2A;
        case 0x8C06DC30u: goto L_8C06DC30;
        case 0x8C06DC4Cu: goto L_8C06DC4C;
        case 0x8C06DC58u: goto L_8C06DC58;
        case 0x8C06DC5Eu: goto L_8C06DC5E;
        case 0x8C06DC7Au: goto L_8C06DC7A;
        case 0x8C06DC86u: goto L_8C06DC86;
        case 0x8C06DC8Cu: goto L_8C06DC8C;
        case 0x8C06DCA8u: goto L_8C06DCA8;
        case 0x8C06DCB4u: goto L_8C06DCB4;
        case 0x8C06DCBAu: goto L_8C06DCBA;
        case 0x8C06DCD6u: goto L_8C06DCD6;
        case 0x8C06DCE2u: goto L_8C06DCE2;
        case 0x8C06DCE8u: goto L_8C06DCE8;
        case 0x8C06DD02u: goto L_8C06DD02;
        case 0x8C06DD0Eu: goto L_8C06DD0E;
        case 0x8C06DD14u: goto L_8C06DD14;
        case 0x8C06DD1Au: goto L_8C06DD1A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06D9F4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[12] = 0x00000000u;
    ctx->r[0] = ctx->r[12];
    ctx->r[0] |= 0x80u;
    ctx->r[1] = ctx->r[0];
    ctx->insn_count += 14u;
L_8C06DA10:
    ctx->r[0] = ctx->r[12];
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[0] &= ctx->r[1];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06DA10u; return; } goto L_8C06DA10; } }
L_8C06DA22:
    ctx->r[0] = 0x8C043FB2u;
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DA2Au; ctx->r[4] <<= 2; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06DA2A:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06DA38; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06DD1C;
L_8C06DA38:
    ctx->r[4] = ctx->r[12];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] -= ctx->r[12];
    ctx->r[4] <<= 2;
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DA48u; sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06DA48:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06DA60; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DA54u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DA54:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06DD1C;
L_8C06DA60:
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DA66u; ctx->r[4] = 0x00000014u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DA66:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[0]); if (_c) { goto L_8C06DA84; } }
L_8C06DA6C:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DA72u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DA72:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DA78u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DA78:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06DD1C;
L_8C06DA84:
    sh4_w32(ctx, ctx->r[0], ctx->r[12]);
    ctx->r[6] = 0x00000001u;
    sh4_w32(ctx, ctx->r[0] + 8u, ctx->r[14]);
    ctx->fr[4] = 0.0f;
    sh4_w32(ctx, ctx->r[0] + 12u, ctx->r[11]);
    sh4_set_t(ctx, ctx->r[12] > ctx->r[6]);
    sh4_w32(ctx, ctx->r[0] + 16u, ctx->r[13]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[14], 4); if (_c) { goto L_8C06DAFE; } }
L_8C06DA96:
    ctx->r[7] = 0x00000020u;
    ctx->r[10] = 0x00000004u;
    ctx->r[1] = 0xFFFFFFE4u;
    ctx->r[0] = 0xFFFFFFE8u;
    ctx->r[9] = 0xFFFFFFECu;
    ctx->r[4] = ctx->r[11];
    ctx->r[4] += ctx->r[1];
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += ctx->r[0];
    ctx->r[5] = ctx->r[11];
    ctx->r[3] = ctx->r[11];
    ctx->r[0] = ctx->r[11];
    ctx->r[8] = ctx->r[11];
    ctx->r[5] += 0x4u;
    ctx->r[3] += 0x8u;
    ctx->r[0] += 0xcu;
    ctx->r[8] += ctx->r[9];
    ctx->insn_count += 17u;
L_8C06DAB8:
    ctx->r[9] = ctx->r[5];
    ctx->r[9] += ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[9], 3);
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, ctx->r[12] > ctx->r[6]);
    ctx->r[9] = ctx->r[4];
    ctx->r[9] += ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[9], 0);
    ctx->r[9] = ctx->r[3];
    sh4_op_fsub(ctx, 0, 3);
    ctx->r[9] += ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[9], 0);
    sh4_op_fmul(ctx, 3, 3);
    ctx->r[9] = ctx->r[1];
    ctx->r[9] += ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[9], 1);
    ctx->r[9] = ctx->r[0];
    ctx->r[9] += ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[9], 2);
    sh4_op_fsub(ctx, 1, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[0] + ctx->fr[3];
    ctx->r[9] = ctx->r[8];
    ctx->r[9] += ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[9], 1);
    ctx->r[7] += 0x20u;
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fmov_reg(ctx, 2, 0);
    ctx->fr[3] = ctx->fr[0] * ctx->fr[2] + ctx->fr[3];
    sh4_op_fsqrt(ctx, 3);
    ctx->r[9] = ctx->r[14];
    ctx->r[9] += ctx->r[10];
    sh4_op_fadd(ctx, 3, 4);
    sh4_op_fmov_store(ctx, ctx->r[9], 4);
    ctx->insn_count += 35u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[10] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06DAB8u; return; } goto L_8C06DAB8; } }
L_8C06DAFE:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = ctx->r[14];
    ctx->r[0] = 0x8C06D6A8u;
    ctx->r[1] += 0x4u;
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DB0Cu; sh4_op_fmov_store(ctx, ctx->r[1], 4); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06DB0C:
    ctx->r[8] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06DB24; }
    ctx->r[0] = 0x8C06D9D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DB18u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DB18:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06DD1C;
L_8C06DB24:
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x8C06D748u;
    ctx->r[6] = ctx->r[11];
    ctx->r[5] = ctx->r[8];
    ctx->r[4] = ctx->r[12];
    ctx->r[6] += 0x4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DB38u; ctx->r[7] = 0x00000020u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06DB38:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x8u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[6] = ctx->r[11];
    ctx->r[0] = 0x8C06D748u;
    ctx->r[7] = 0x00000020u;
    ctx->r[6] += 0x8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DB50u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06DB50:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x10u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[6] = ctx->r[11];
    ctx->r[0] = 0x8C06D748u;
    ctx->r[7] = 0x00000020u;
    ctx->r[6] += 0xcu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DB68u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06DB68:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x18u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[6] = ctx->r[11];
    ctx->r[0] = 0x8C06D748u;
    ctx->r[7] = 0x00000020u;
    ctx->r[6] += 0x10u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DB80u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06DB80:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x20u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[6] = ctx->r[11];
    ctx->r[0] = 0x8C06D748u;
    ctx->r[7] = 0x00000020u;
    ctx->r[6] += 0x14u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DB98u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06DB98:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x28u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[6] = ctx->r[11];
    ctx->r[0] = 0x8C06D748u;
    ctx->r[7] = 0x00000020u;
    ctx->r[6] += 0x18u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DBB0u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06DBB0:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x30u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[6] = ctx->r[11];
    ctx->r[0] = 0x8C06D748u;
    ctx->r[7] = 0x00000020u;
    ctx->r[6] += 0x1cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DBC8u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06DBC8:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0x00000002u;
    sh4_set_t(ctx, ctx->r[12] > ctx->r[0]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DBD4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06DD14;
L_8C06DBD4:
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x4u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x00000020u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C06D7C0u;
    ctx->r[7] = ctx->r[11];
    ctx->r[6] = ctx->r[8];
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DBF0u; ctx->r[7] += 0x4u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06DBF0:
    ctx->r[15] += 0xcu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DC02; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DBFCu; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DBFC:
    ctx->r[0] = 0x8C06D9D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DC02u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DC02:
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0xcu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x00000020u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C06D7C0u;
    ctx->r[7] = ctx->r[11];
    ctx->r[6] = ctx->r[8];
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DC1Eu; ctx->r[7] += 0x8u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06DC1E:
    ctx->r[15] += 0xcu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DC30; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DC2Au; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DC2A:
    ctx->r[0] = 0x8C06D9D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DC30u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DC30:
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x14u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x00000020u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C06D7C0u;
    ctx->r[7] = ctx->r[11];
    ctx->r[6] = ctx->r[8];
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DC4Cu; ctx->r[7] += 0xcu; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06DC4C:
    ctx->r[15] += 0xcu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DC5E; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DC58u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DC58:
    ctx->r[0] = 0x8C06D9D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DC5Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DC5E:
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x1cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x00000020u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C06D7C0u;
    ctx->r[7] = ctx->r[11];
    ctx->r[6] = ctx->r[8];
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DC7Au; ctx->r[7] += 0x10u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06DC7A:
    ctx->r[15] += 0xcu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DC8C; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DC86u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DC86:
    ctx->r[0] = 0x8C06D9D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DC8Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DC8C:
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x24u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x00000020u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C06D7C0u;
    ctx->r[7] = ctx->r[11];
    ctx->r[6] = ctx->r[8];
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DCA8u; ctx->r[7] += 0x14u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06DCA8:
    ctx->r[15] += 0xcu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DCBA; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DCB4u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DCB4:
    ctx->r[0] = 0x8C06D9D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DCBAu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DCBA:
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x2cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x00000020u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C06D7C0u;
    ctx->r[7] = ctx->r[11];
    ctx->r[6] = ctx->r[8];
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DCD6u; ctx->r[7] += 0x18u; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06DCD6:
    ctx->r[15] += 0xcu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DCE8; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DCE2u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DCE2:
    ctx->r[0] = 0x8C06D9D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DCE8u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DCE8:
    ctx->r[0] = 0x00000038u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[13] += 0x34u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x00000020u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[11] += 0x1cu;
    ctx->r[0] = 0x8C06D7C0u;
    ctx->r[7] = ctx->r[11];
    ctx->r[6] = ctx->r[8];
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DD02u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C06DD02:
    ctx->r[15] += 0xcu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DD14; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DD0Eu; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DD0E:
    ctx->r[0] = 0x8C06D9D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DD14u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DD14:
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06DD1Au; ctx->r[4] = ctx->r[8]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06DD1A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 1u;
L_8C06DD1C:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06DD30u;
}

void fn_8C06DD40(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06DD40u: goto L_8C06DD40;
        case 0x8C06DD52u: goto L_8C06DD52;
        default: sh4_interp_step(ctx); return;
    }
L_8C06DD40:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = 0x00000000u;
    ctx->r[12] += 0xffffffffu;
    sh4_set_t(ctx, ctx->r[12] > ctx->r[1]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06DD72; }
L_8C06DD52:
    ctx->r[11] = ctx->r[1];
    ctx->r[11] += ctx->r[12];
    sh4_set_t(ctx, ctx->r[11] & 1u); ctx->r[11] >>= 1;
    ctx->r[0] = ctx->r[11];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[0] <<= 2;
    ctx->r[3] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fcmp_gt(ctx, 0, 4);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06DD6C; }
    ctx->r[11] += 0x1u;
    ctx->r[1] = ctx->r[11];
    ctx->insn_count += 3u; goto L_8C06DD6E;
L_8C06DD6C:
    ctx->r[12] = ctx->r[11];
    ctx->insn_count += 1u;
L_8C06DD6E:
    sh4_set_t(ctx, ctx->r[12] > ctx->r[1]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06DD52u; return; } goto L_8C06DD52; }
L_8C06DD72:
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DD78; }
    ctx->r[1] += 0xffffffffu;
    ctx->insn_count += 1u;
L_8C06DD78:
    ctx->r[11] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[3] = ctx->r[1];
    ctx->r[3] <<= 2;
    ctx->r[0] = ctx->r[11];
    ctx->r[11] += 0x4u;
    ctx->r[0] += ctx->r[3];
    ctx->r[11] += ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    sh4_op_fmov_load(ctx, ctx->r[11], 1);
    sh4_op_fsub(ctx, 0, 4);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_op_fsub(ctx, 0, 1);
    ctx->insn_count += 15u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = sh4_r32(ctx, ctx->r[4] + 16u); if (_c) { goto L_8C06DD9A; } }
L_8C06DD96:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06DF44;
L_8C06DD9A:
    ctx->r[13] = ctx->r[1];
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    ctx->r[0] = ctx->r[13];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DE08; }
    ctx->r[11] = ctx->r[1];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[11] -= ctx->r[1];
    ctx->r[0] = ctx->r[14];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[0] += 0x4u;
    ctx->r[0] += ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[12] = ctx->r[3];
    ctx->r[12] += 0x4u;
    ctx->r[0] = ctx->r[14];
    ctx->r[0] += 0x3cu;
    ctx->r[0] += ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[12] += ctx->r[13];
    ctx->fr[3] = 1.0f;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x24u;
    ctx->r[0] += ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fmov_load(ctx, ctx->r[12], 7);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fadd(ctx, 6, 2);
    sh4_op_fsub(ctx, 7, 5);
    sh4_op_fsub(ctx, 0, 6);
    sh4_op_fmul(ctx, 4, 6);
    sh4_op_fdiv(ctx, 1, 5);
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fsub(ctx, 2, 5);
    ctx->r[0] = 0x8C06DE04u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fdiv(ctx, 1, 6);
    ctx->fr[6] = ctx->fr[0] * ctx->fr[2] + ctx->fr[6];
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->fr[5] = ctx->fr[0] * ctx->fr[4] + ctx->fr[5];
    sh4_op_fmul(ctx, 4, 5);
    sh4_op_fadd(ctx, 7, 5);
    sh4_op_fmov_store(ctx, ctx->r[5], 5);
    ctx->insn_count += 43u; goto L_8C06DE26;
L_8C06DE08:
    ctx->r[11] = ctx->r[1];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[11] -= ctx->r[1];
    ctx->r[11] <<= 2;
    ctx->r[0] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[11] += ctx->r[14];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[11], 2);
    ctx->r[0] += ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fadd(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[5], 2);
    ctx->insn_count += 15u;
L_8C06DE26:
    ctx->r[11] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DE90; }
    ctx->r[11] = ctx->r[1];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[11] -= ctx->r[1];
    ctx->r[0] = ctx->r[14];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[0] += 0xcu;
    ctx->r[0] += ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[12] = ctx->r[3];
    ctx->r[12] += 0x8u;
    ctx->r[0] = ctx->r[14];
    ctx->r[0] += 0x44u;
    ctx->r[0] += ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[12] += ctx->r[13];
    ctx->fr[3] = 1.0f;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x28u;
    ctx->r[0] += ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fmov_load(ctx, ctx->r[12], 7);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fadd(ctx, 6, 2);
    sh4_op_fsub(ctx, 7, 5);
    sh4_op_fsub(ctx, 0, 6);
    sh4_op_fmul(ctx, 4, 6);
    sh4_op_fdiv(ctx, 1, 5);
    sh4_op_fmul(ctx, 1, 2);
    ctx->r[11] = ctx->r[5];
    sh4_op_fsub(ctx, 2, 5);
    ctx->r[0] = 0x8C06DE8Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fdiv(ctx, 1, 6);
    ctx->r[11] += 0x4u;
    ctx->fr[6] = ctx->fr[0] * ctx->fr[2] + ctx->fr[6];
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->fr[5] = ctx->fr[0] * ctx->fr[4] + ctx->fr[5];
    sh4_op_fmul(ctx, 4, 5);
    sh4_op_fadd(ctx, 7, 5);
    sh4_op_fmov_store(ctx, ctx->r[11], 5);
    ctx->insn_count += 45u; goto L_8C06DEB6;
L_8C06DE90:
    ctx->r[11] = ctx->r[1];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[11] -= ctx->r[1];
    ctx->r[0] = ctx->r[14];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[0] += 0x8u;
    ctx->r[11] += ctx->r[0];
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[11], 2);
    ctx->r[0] += ctx->r[13];
    ctx->r[12] = ctx->r[5];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 4, 2);
    ctx->r[12] += 0x4u;
    sh4_op_fadd(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[12], 2);
    ctx->insn_count += 19u;
L_8C06DEB6:
    ctx->r[11] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[0] &= 0x04u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DF20; }
    ctx->r[11] = ctx->r[1];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[11] -= ctx->r[1];
    ctx->r[0] = ctx->r[14];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[0] += 0x14u;
    ctx->r[0] += ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[12] = ctx->r[3];
    ctx->r[12] += 0xcu;
    ctx->r[0] = ctx->r[14];
    ctx->r[0] += 0x4cu;
    ctx->r[0] += ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[12] += ctx->r[13];
    ctx->fr[3] = 1.0f;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x2cu;
    ctx->r[0] += ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fmov_load(ctx, ctx->r[12], 7);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fadd(ctx, 6, 2);
    sh4_op_fsub(ctx, 7, 5);
    sh4_op_fsub(ctx, 0, 6);
    sh4_op_fmul(ctx, 4, 6);
    sh4_op_fdiv(ctx, 1, 5);
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fsub(ctx, 2, 5);
    ctx->r[0] = 0x8C06DF1Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fdiv(ctx, 1, 6);
    ctx->r[5] += 0x8u;
    ctx->fr[6] = ctx->fr[0] * ctx->fr[2] + ctx->fr[6];
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->fr[5] = ctx->fr[0] * ctx->fr[4] + ctx->fr[5];
    sh4_op_fmul(ctx, 4, 5);
    sh4_op_fadd(ctx, 7, 5);
    sh4_op_fmov_store(ctx, ctx->r[5], 5);
    ctx->insn_count += 44u; goto L_8C06DF44;
L_8C06DF20:
    ctx->r[11] = ctx->r[1];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[11] -= ctx->r[1];
    ctx->r[0] = ctx->r[14];
    ctx->r[11] <<= 2;
    sh4_set_t(ctx, (ctx->r[11] >> 31) & 1u); ctx->r[11] <<= 1;
    ctx->r[0] += 0x10u;
    ctx->r[11] += ctx->r[0];
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0xcu;
    sh4_op_fmov_load(ctx, ctx->r[11], 2);
    ctx->r[0] += ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 4, 2);
    ctx->r[5] += 0x8u;
    sh4_op_fadd(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[5], 2);
    ctx->insn_count += 18u;
L_8C06DF44:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06DF4C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06E106;
L_8C06DF4C:
    ctx->r[5] = ctx->r[1];
    ctx->r[5] <<= 2;
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[11] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[0] &= 0x08u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06DFC0; }
    ctx->r[12] = ctx->r[1];
    ctx->r[12] <<= 2;
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[12] -= ctx->r[1];
    ctx->r[12] <<= 2;
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[0] += 0x54u;
    ctx->r[0] += ctx->r[12];
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[11] = ctx->r[14];
    ctx->r[11] += 0x1cu;
    ctx->r[13] = ctx->r[3];
    ctx->r[11] += ctx->r[12];
    ctx->r[0] = ctx->r[3];
    ctx->r[13] += 0x10u;
    sh4_op_fmov_load(ctx, ctx->r[11], 0);
    ctx->r[13] += ctx->r[5];
    ctx->r[0] += 0x30u;
    ctx->r[0] += ctx->r[5];
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->fr[3] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[13], 7);
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fadd(ctx, 6, 2);
    sh4_op_fsub(ctx, 7, 5);
    sh4_op_fsub(ctx, 0, 6);
    sh4_op_fmul(ctx, 4, 6);
    sh4_op_fdiv(ctx, 1, 5);
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fsub(ctx, 2, 5);
    ctx->r[0] = 0x8C06DFBCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fdiv(ctx, 1, 6);
    ctx->fr[6] = ctx->fr[0] * ctx->fr[2] + ctx->fr[6];
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->fr[5] = ctx->fr[0] * ctx->fr[4] + ctx->fr[5];
    sh4_op_fmul(ctx, 4, 5);
    sh4_op_fadd(ctx, 7, 5);
    sh4_op_ftrc(ctx, 5);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[6], ctx->r[0]);
    ctx->insn_count += 45u; goto L_8C06DFE6;
L_8C06DFC0:
    ctx->r[12] = ctx->r[1];
    ctx->r[12] <<= 2;
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[12] -= ctx->r[1];
    ctx->r[11] = ctx->r[14];
    ctx->r[12] <<= 2;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x10u;
    ctx->r[0] += ctx->r[5];
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[11] += 0x18u;
    ctx->r[12] += ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[12], 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fadd(ctx, 0, 2);
    sh4_op_ftrc(ctx, 2);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[6], ctx->r[0]);
    ctx->insn_count += 19u;
L_8C06DFE6:
    ctx->r[11] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[0] &= 0x10u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06E050; }
    ctx->r[12] = ctx->r[1];
    ctx->r[12] <<= 2;
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[12] -= ctx->r[1];
    ctx->r[12] <<= 2;
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[0] += 0x5cu;
    ctx->r[0] += ctx->r[12];
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[11] = ctx->r[14];
    ctx->r[11] += 0x24u;
    ctx->r[13] = ctx->r[3];
    ctx->r[11] += ctx->r[12];
    ctx->r[0] = ctx->r[3];
    ctx->r[13] += 0x14u;
    sh4_op_fmov_load(ctx, ctx->r[11], 0);
    ctx->r[13] += ctx->r[5];
    ctx->r[0] += 0x34u;
    ctx->r[0] += ctx->r[5];
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->fr[3] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[13], 7);
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fadd(ctx, 6, 2);
    sh4_op_fsub(ctx, 7, 5);
    sh4_op_fsub(ctx, 0, 6);
    sh4_op_fmul(ctx, 4, 6);
    sh4_op_fdiv(ctx, 1, 5);
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fsub(ctx, 2, 5);
    ctx->r[0] = 0x8C06E04Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fdiv(ctx, 1, 6);
    ctx->fr[6] = ctx->fr[0] * ctx->fr[2] + ctx->fr[6];
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->fr[5] = ctx->fr[0] * ctx->fr[4] + ctx->fr[5];
    sh4_op_fmul(ctx, 4, 5);
    sh4_op_fadd(ctx, 7, 5);
    sh4_op_ftrc(ctx, 5);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[0]);
    ctx->insn_count += 45u; goto L_8C06E076;
L_8C06E050:
    ctx->r[12] = ctx->r[1];
    ctx->r[12] <<= 2;
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[12] -= ctx->r[1];
    ctx->r[11] = ctx->r[14];
    ctx->r[12] <<= 2;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x14u;
    ctx->r[0] += ctx->r[5];
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[11] += 0x20u;
    ctx->r[12] += ctx->r[11];
    sh4_op_fmov_load(ctx, ctx->r[12], 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fadd(ctx, 0, 2);
    sh4_op_ftrc(ctx, 2);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[0]);
    ctx->insn_count += 19u;
L_8C06E076:
    ctx->r[11] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[0] &= 0x20u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06E0E0; }
    ctx->r[13] = ctx->r[1];
    ctx->r[13] <<= 2;
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    ctx->r[13] -= ctx->r[1];
    ctx->r[13] <<= 2;
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    ctx->r[0] += 0x64u;
    ctx->r[0] += ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[0], 6);
    ctx->r[12] = ctx->r[14];
    ctx->r[12] += 0x2cu;
    ctx->r[11] = ctx->r[3];
    ctx->r[12] += ctx->r[13];
    ctx->r[0] = ctx->r[3];
    ctx->r[11] += 0x18u;
    sh4_op_fmov_load(ctx, ctx->r[12], 0);
    ctx->r[11] += ctx->r[5];
    ctx->r[0] += 0x38u;
    ctx->r[0] += ctx->r[5];
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->fr[3] = 1.0f;
    sh4_op_fmov_load(ctx, ctx->r[11], 7);
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fadd(ctx, 6, 2);
    sh4_op_fsub(ctx, 7, 5);
    sh4_op_fsub(ctx, 0, 6);
    sh4_op_fmul(ctx, 4, 6);
    sh4_op_fdiv(ctx, 1, 5);
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fsub(ctx, 2, 5);
    ctx->r[0] = 0x8C06E0DCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fdiv(ctx, 1, 6);
    ctx->fr[6] = ctx->fr[0] * ctx->fr[2] + ctx->fr[6];
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->fr[5] = ctx->fr[0] * ctx->fr[4] + ctx->fr[5];
    sh4_op_fmul(ctx, 4, 5);
    sh4_op_fadd(ctx, 7, 5);
    sh4_op_ftrc(ctx, 5);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[0]);
    ctx->insn_count += 45u; goto L_8C06E106;
L_8C06E0E0:
    ctx->r[12] = ctx->r[1];
    ctx->r[12] <<= 2;
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[12] -= ctx->r[1];
    ctx->r[13] = ctx->r[14];
    ctx->r[12] <<= 2;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x18u;
    ctx->r[0] += ctx->r[5];
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->r[13] += 0x28u;
    ctx->r[12] += ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[12], 2);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_fadd(ctx, 0, 2);
    sh4_op_ftrc(ctx, 2);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[0]);
    ctx->insn_count += 19u;
L_8C06E106:
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06E19A; }
    ctx->r[5] = ctx->r[1];
    ctx->r[5] <<= 2;
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[0] = ctx->r[5];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] &= 0x40u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06E178; }
    ctx->r[4] = ctx->r[1];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] -= ctx->r[1];
    ctx->r[0] = ctx->r[14];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[0] += 0x34u;
    ctx->r[0] += ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[14] += 0x6cu;
    ctx->r[14] += ctx->r[4];
    ctx->r[0] = ctx->r[3];
    ctx->fr[3] = 1.0f;
    ctx->r[0] += 0x1cu;
    ctx->r[3] += 0x3cu;
    ctx->r[0] += ctx->r[5];
    ctx->r[3] += ctx->r[5];
    sh4_op_fmov_load(ctx, ctx->r[0], 7);
    sh4_op_fadd(ctx, 3, 3);
    sh4_op_fmov_reg(ctx, 0, 2);
    sh4_op_fmov_load(ctx, ctx->r[3], 5);
    sh4_op_fmul(ctx, 3, 2);
    sh4_op_fmov_load(ctx, ctx->r[14], 6);
    sh4_op_fsub(ctx, 7, 5);
    sh4_op_fdiv(ctx, 1, 5);
    sh4_op_fadd(ctx, 6, 2);
    sh4_op_fsub(ctx, 0, 6);
    sh4_op_fmul(ctx, 4, 6);
    sh4_op_fmul(ctx, 1, 2);
    sh4_op_fdiv(ctx, 1, 6);
    ctx->r[0] = 0x8C06E174u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fsub(ctx, 2, 5);
    ctx->fr[6] = ctx->fr[0] * ctx->fr[1] + ctx->fr[6];
    sh4_op_fmov_reg(ctx, 6, 0);
    ctx->fr[5] = ctx->fr[0] * ctx->fr[4] + ctx->fr[5];
    sh4_op_fmul(ctx, 4, 5);
    sh4_op_fadd(ctx, 7, 5);
    sh4_op_ftrc(ctx, 5);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[7], ctx->r[0]);
    ctx->insn_count += 43u; goto L_8C06E19A;
L_8C06E178:
    ctx->r[0] = ctx->r[1];
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] -= ctx->r[1];
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[14] += 0x30u;
    ctx->r[0] += ctx->r[14];
    ctx->r[3] += 0x1cu;
    ctx->r[3] += ctx->r[5];
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmul(ctx, 4, 1);
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_ftrc(ctx, 1);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[7], ctx->r[0]);
    ctx->insn_count += 17u;
L_8C06E19A:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E1A4u;
}

void fn_8C06E1A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E1A4u: goto L_8C06E1A4;
        case 0x8C06E1B6u: goto L_8C06E1B6;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E1A4:
    ctx->r[0] = 0x0000003Cu;
    ctx->r[0] <<= 8;
    ctx->r[4] = 0x8C1CD758u;
    ctx->r[0] |= 0x34u;
    ctx->r[0] += 0xfffffff0u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->r[4] += 0x10u;
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] = 0x00000000u; if (_c) { goto L_8C06E1C4; } }
L_8C06E1B6:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] += 0xffffffffu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[4] += 0x1u;
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[3] += ctx->r[1]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06E1B6u; return; } goto L_8C06E1B6; } }
L_8C06E1C4:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[3]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E1C8u;
}

void fn_8C06E1CC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E1CCu: goto L_8C06E1CC;
        case 0x8C06E1D4u: goto L_8C06E1D4;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E1CC:
    ctx->r[4] = 0x8C0D0488u;
    ctx->r[5] = 0x8C1CD758u;
    /* nop */
    ctx->insn_count += 4u; goto L_8C06E1DE;
L_8C06E1D4:
    ctx->r[0] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E1DE; }
    ctx->r[1] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06E1F0;
L_8C06E1DE:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[1] = ctx->r[3] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06E1D4u; return; } goto L_8C06E1D4; } }
L_8C06E1EE:
    ctx->r[1] -= ctx->r[0];
    ctx->insn_count += 1u;
L_8C06E1F0:
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E1F8; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06E1F8:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E1FCu;
}

void fn_8C06E204(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06E204:
    ctx->r[6] = 0x8C1CD758u;
    ctx->r[0] = 0x00000010u;
    ctx->r[5] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[4] = 0x00000000u;
    ctx->r[0] = 0x00000011u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[4]);
    ctx->r[3] = 0x00000003u;
    ctx->r[0] = 0x00000012u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[4]);
    ctx->r[1] = 0x00000002u;
    ctx->r[0] = 0x00000013u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x00000014u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x00000015u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[3]);
    ctx->r[0] = 0x00000016u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[3]);
    ctx->r[0] = 0x00000017u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x00000019u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[4]);
    ctx->r[0] = 0x00000018u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[4]);
    ctx->r[0] = 0x0000001Bu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x0000001Au;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x0000001Du;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x0000001Cu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x0000001Fu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x0000001Eu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x00000024u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x00000025u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x00000023u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[4]);
    ctx->r[0] = 0x00000022u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[4]);
    ctx->r[0] = 0x00000027u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[4]);
    ctx->r[0] = 0x0000002Au;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x00000029u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x00000028u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[5]);
    ctx->r[0] = 0x0000000Eu;
    ctx->r[0] <<= 8;
    sh4_w32(ctx, ctx->r[6] + 48u, ctx->r[4]);
    ctx->r[0] |= 0x10u;
    sh4_w32(ctx, ctx->r[6] + 44u, ctx->r[0]);
    ctx->r[0] = 0x00000026u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[3]);
    ctx->r[0] = 0x00000020u;
    { uint32_t _tgt = ctx->pr; sh4_w16(ctx, ctx->r[0] + ctx->r[6], (uint16_t)ctx->r[4]); ctx->insn_count += 63u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E282u;
}

void fn_8C06E288(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E288u: goto L_8C06E288;
        case 0x8C06E3B0u: goto L_8C06E3B0;
        case 0x8C06E440u: goto L_8C06E440;
        case 0x8C06E45Cu: goto L_8C06E45C;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E288:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[1] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x00000014u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] += 0xffffff80u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[1]);
    ctx->r[0] = 0x00000004u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[1]);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06E2A8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06E540;
L_8C06E2A8:
    ctx->r[0] = 0x00000003u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xE8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x40u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x86u;
    ctx->r[0] <<= 8;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[0] |= 0xA0u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->r[1];
    ctx->r[2] = ctx->r[15];
    ctx->r[0] |= 0xFFu;
    ctx->r[2] += 0x30u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] = 0x8C1CD758u;
    ctx->r[2] += 0x24u;
    ctx->r[0] = 0x0000000Fu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[0] <<= 8;
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x34u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x38u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x40u;
    ctx->r[2] += 0x28u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x14u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x2cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x34u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x41u;
    ctx->r[2] += 0x34u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x38u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x42u;
    ctx->r[2] += 0x38u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x43u;
    ctx->r[2] += 0x3cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x3cu;
    ctx->r[2] += 0x40u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x3eu;
    ctx->r[2] += 0x48u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x3fu;
    ctx->r[2] += 0x50u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[1] += 0x38u;
    ctx->r[2] += 0x58u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x14u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[3] += 0x39u;
    ctx->r[2] += 0x60u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[3] += 0x3au;
    ctx->r[2] += 0x68u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[3] += 0x3bu;
    ctx->r[2] += 0x70u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x24u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[3] += 0x34u;
    ctx->r[2] += 0x24u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[3] = ctx->r[1];
    ctx->r[2] += 0x20u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x78u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 132u;
L_8C06E3B0:
    ctx->r[0] = 0x0000001Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[0] = 0x00000014u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[3]);
    ctx->r[0] = 0x00000018u;
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]); if (_c) { goto L_8C06E3C2; } }
L_8C06E3BE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06E522;
L_8C06E3C2:
    ctx->r[0] = 0x00000010u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[11] = ctx->r[3];
    ctx->r[0] = 0x00000028u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x00000034u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x00000038u;
    ctx->r[8] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] += ctx->r[4];
    ctx->r[8] += ctx->r[4];
    ctx->r[0] = 0x0000003Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += ctx->r[6];
    ctx->r[0] = 0x0000007Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000040u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += ctx->r[6];
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000048u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += ctx->r[6];
    ctx->r[0] = 0x0000004Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000050u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += ctx->r[6];
    ctx->r[0] = 0x00000054u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000058u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += ctx->r[6];
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000060u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += ctx->r[6];
    ctx->r[0] = 0x00000064u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000068u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += ctx->r[6];
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000070u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += ctx->r[6];
    ctx->r[0] = 0x00000074u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000024u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x00000028u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] += ctx->r[4];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] += ctx->r[7];
    ctx->insn_count += 63u;
L_8C06E440:
    ctx->r[0] = 0x00000020u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[0] = 0x0000000Cu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[7]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E504; }
    ctx->r[0] = 0x00000010u;
    ctx->r[9] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[12] = 0x00000014u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000018u;
    ctx->r[14] = ctx->r[7];
    ctx->r[13] -= ctx->r[9];
    ctx->r[9] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[12] -= ctx->r[9];
    ctx->insn_count += 9u;
L_8C06E45C:
    ctx->r[9] = ctx->r[6];
    ctx->r[9] += ctx->r[14];
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[9], ctx->r[13]); if (_c) { goto L_8C06E46E; } }
L_8C06E468:
    ctx->r[0] = ctx->r[7];
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E47E; }
L_8C06E46E:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x2cu;
    ctx->r[10] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[9] = ctx->r[5];
    ctx->r[9] += ctx->r[14];
    ctx->r[0] = ctx->r[11];
    sh4_w8(ctx, ctx->r[0] + ctx->r[9], (uint8_t)ctx->r[10]);
    ctx->insn_count += 8u; goto L_8C06E48C;
L_8C06E47E:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x30u;
    ctx->r[10] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[9] = ctx->r[4];
    ctx->r[9] += ctx->r[14];
    ctx->r[0] = ctx->r[11];
    sh4_w8(ctx, ctx->r[0] + ctx->r[9], (uint8_t)ctx->r[10]);
    ctx->insn_count += 7u;
L_8C06E48C:
    ctx->r[9] = ctx->r[3];
    ctx->r[9] += ctx->r[14];
    ctx->r[0] = ctx->r[11];
    ctx->r[10] = 0x00000054u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[9], (uint8_t)ctx->r[10]);
    ctx->r[2] = ctx->r[15];
    ctx->r[9] = ctx->r[8];
    ctx->r[9] += ctx->r[14];
    ctx->r[10] = 0x00000052u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[9], (uint8_t)ctx->r[10]);
    ctx->r[2] += 0x7cu;
    ctx->r[9] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[10] = 0x00000045u;
    ctx->r[7] += 0x1u;
    ctx->r[9] += ctx->r[14];
    sh4_w8(ctx, ctx->r[0] + ctx->r[9], (uint8_t)ctx->r[10]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x44u;
    ctx->r[9] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[10] = 0x00000009u;
    ctx->r[9] += ctx->r[14];
    ctx->r[2] = ctx->r[15];
    sh4_w16(ctx, ctx->r[0] + ctx->r[9], (uint16_t)ctx->r[12]);
    ctx->r[2] += 0x4cu;
    ctx->r[9] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[9] += ctx->r[14];
    sh4_w8(ctx, ctx->r[0] + ctx->r[9], (uint8_t)ctx->r[10]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x54u;
    ctx->r[9] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[10] = 0x00000005u;
    ctx->r[9] += ctx->r[14];
    sh4_w8(ctx, ctx->r[0] + ctx->r[9], (uint8_t)ctx->r[10]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x5cu;
    ctx->r[9] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[10] = 0x00000003u;
    ctx->r[9] += ctx->r[14];
    ctx->r[2] = ctx->r[15];
    sh4_w8(ctx, ctx->r[0] + ctx->r[9], (uint8_t)ctx->r[1]);
    ctx->r[2] += 0x64u;
    ctx->r[9] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[9] += ctx->r[14];
    sh4_w8(ctx, ctx->r[0] + ctx->r[9], (uint8_t)ctx->r[10]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x6cu;
    ctx->r[9] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[10] = 0x00000002u;
    ctx->r[9] += ctx->r[14];
    ctx->r[2] = ctx->r[15];
    sh4_w8(ctx, ctx->r[0] + ctx->r[9], (uint8_t)ctx->r[10]);
    ctx->r[2] += 0x74u;
    ctx->r[9] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[9] += ctx->r[14];
    sh4_w8(ctx, ctx->r[0] + ctx->r[9], (uint8_t)ctx->r[1]);
    ctx->r[9] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = 0x0000000Cu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[7]);
    ctx->insn_count += 60u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] += ctx->r[9]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06E45Cu; return; } goto L_8C06E45C; } }
L_8C06E504:
    ctx->r[0] = 0x00000010u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[9] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000010u;
    ctx->r[7] += ctx->r[9];
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[7]);
    ctx->r[0] = 0x00000018u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[7] += 0x1u;
    ctx->r[0] = 0x00000018u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[7]);
    ctx->r[0] = 0x00000014u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[7]);
    ctx->insn_count += 15u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] += 0x10u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06E440u; return; } goto L_8C06E440; } }
L_8C06E522:
    ctx->r[0] = 0x00000078u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x00000014u;
    ctx->r[3] += ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[3] += 0x1u;
    ctx->r[0] = 0x00000014u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = 0x00000004u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[3]);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E540; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06E3B0u; return; } goto L_8C06E3B0;
L_8C06E540:
    ctx->r[15] += 0x7cu;
    ctx->r[15] += 0x4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E554u;
}

void fn_8C06E558(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E558u: goto L_8C06E558;
        case 0x8C06E564u: goto L_8C06E564;
        case 0x8C06E56Au: goto L_8C06E56A;
        case 0x8C06E570u: goto L_8C06E570;
        case 0x8C06E576u: goto L_8C06E576;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E558:
    ctx->r[5] = 0x8C0D0488u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = 0x8C1CD758u;
    ctx->r[0] = 0x8C0645D8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E564u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06E564:
    ctx->r[0] = 0x8C06E204u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E56Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E56A:
    ctx->r[0] = 0x8C06E288u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E570u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E570:
    ctx->r[0] = 0x8C06E1A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E576u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E576:
    ctx->r[1] = 0x8C1CD758u;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[0]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E580u;
}

void fn_8C06E598(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E598u: goto L_8C06E598;
        case 0x8C06E5A8u: goto L_8C06E5A8;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E598:
    ctx->r[0] = 0x8C1CB934u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06E5AE; }
    ctx->r[0] = 0x8C044080u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E5A8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E5A8:
    ctx->r[1] = 0x8C1CB934u;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 3u;
L_8C06E5AE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E5B4u;
}

void fn_8C06E5BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E5BCu: goto L_8C06E5BC;
        case 0x8C06E5CAu: goto L_8C06E5CA;
        case 0x8C06E5D4u: goto L_8C06E5D4;
        case 0x8C06E5E0u: goto L_8C06E5E0;
        case 0x8C06E5ECu: goto L_8C06E5EC;
        case 0x8C06E63Cu: goto L_8C06E63C;
        case 0x8C06E648u: goto L_8C06E648;
        case 0x8C06E656u: goto L_8C06E656;
        case 0x8C06E66Au: goto L_8C06E66A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E5BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[6] = 0x00000060u;
    ctx->r[4] = 0x8C1CB8D4u;
    ctx->r[0] = 0x8C061518u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E5CAu; ctx->r[5] = 0x00000000u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06E5CA:
    ctx->r[5] = 0x8C0D0AC4u;
    ctx->r[4] = 0x8C1CB8D4u;
    ctx->r[0] = 0x8C0645D8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E5D4u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06E5D4:
    ctx->r[5] = 0x8C0D0AC4u;
    ctx->r[4] = 0x8C1CB8D4u;
    ctx->r[5] += 0x10u;
    ctx->r[0] = 0x8C0645D8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E5E0u; ctx->r[4] += 0x12u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06E5E0:
    ctx->r[4] = 0x8C1CB8D4u;
    ctx->r[6] = 0x00000010u;
    ctx->r[5] = 0x8C0D0AB4u;
    ctx->r[0] = 0x8C061458u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E5ECu; ctx->r[4] += 0x34u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06E5EC:
    ctx->r[1] = 0x8C1CB8D4u;
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = 0x8C0D0A94u;
    ctx->r[4] = 0x00000000u;
    ctx->r[5] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[3] = 0x8C0D0494u;
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[3] = 0x00000003u;
    ctx->r[0] = 0x0000004Cu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[1], (uint16_t)ctx->r[3]);
    ctx->r[3] = 0x00000001u;
    ctx->r[0] = 0x0000004Eu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[1], (uint16_t)ctx->r[3]);
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[4]);
    ctx->r[3] = 0x8C1CD758u;
    ctx->r[0] = 0x00000054u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[1], (uint16_t)ctx->r[4]);
    ctx->r[0] = 0x00000058u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[0] = 0x0000003Cu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x34u;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = ctx->r[5];
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[4]);
    ctx->r[3] = ctx->r[1];
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x54u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0]);
    ctx->r[1] += 0x4cu;
    ctx->r[3] += 0x5cu;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1]);
    ctx->r[5] = ctx->r[0] & 0xFFFFu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x8C060E98u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E63Cu; ctx->r[4] = ctx->r[1] & 0xFFFFu; ctx->insn_count += 40u; ctx->pc = _tgt; return; }
L_8C06E63C:
    ctx->r[14] = ctx->r[0];
    ctx->r[14] <<= 8;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E648u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06E648:
    ctx->r[1] = 0x8C1CB934u;
    ctx->r[4] = ctx->r[0];
    ctx->r[6] = ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E656u; ctx->r[5] = 0x00000000u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06E656:
    ctx->r[0] = 0x8C1CB934u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E662; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06E670;
L_8C06E662:
    ctx->r[5] = 0x8C1CB8D4u;
    ctx->r[0] = 0x8C060B34u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E66Au; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06E66A:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06E670; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C06E670:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E676u;
}

void fn_8C06E6AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E6ACu: goto L_8C06E6AC;
        case 0x8C06E6B6u: goto L_8C06E6B6;
        case 0x8C06E6C4u: goto L_8C06E6C4;
        case 0x8C06E6D2u: goto L_8C06E6D2;
        case 0x8C06E6D8u: goto L_8C06E6D8;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E6AC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x8C05842Eu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E6B6u; ctx->r[4] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06E6B6:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E6C8; }
    ctx->r[0] = 0x8C06D2E8u;
    ctx->r[14] = 0x00000000u;
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E6C4u; ctx->r[5] = 0x00000004u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06E6C4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06E6D2;
L_8C06E6C8:
    ctx->r[0] = 0x8C06D2E8u;
    ctx->r[5] = 0x00000005u;
    ctx->r[4] = 0x00000000u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E6D2u; ctx->r[14] = 0xFFFFFFFFu; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06E6D2:
    ctx->r[0] = 0x8C06E598u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E6D8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E6D8:
    ctx->r[1] = 0x8C1520C4u;
    ctx->r[0] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = ctx->r[14];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E6E6u;
}

void fn_8C06E6F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E6F8u: goto L_8C06E6F8;
        case 0x8C06E708u: goto L_8C06E708;
        case 0x8C06E718u: goto L_8C06E718;
        case 0x8C06E732u: goto L_8C06E732;
        case 0x8C06E748u: goto L_8C06E748;
        case 0x8C06E754u: goto L_8C06E754;
        case 0x8C06E764u: goto L_8C06E764;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E6F8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[13] = ctx->r[4];
    ctx->r[0] = 0x8C06E5BCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E708u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06E708:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[0]; if (_c) { goto L_8C06E712; } }
L_8C06E70E:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06E766;
L_8C06E712:
    ctx->r[0] = 0x8C06E1A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E718u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E718:
    ctx->r[3] = 0x8C1CD758u;
    ctx->r[1] = ctx->r[13] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E72A; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E72A; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06E766;
L_8C06E72A:
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[0]);
    ctx->r[0] = 0x8C04466Eu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E732u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06E732:
    ctx->r[4] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[0] = ctx->r[15];
    ctx->r[0] += 0x4u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C1CB934u;
    ctx->r[5] = 0x8C0D0478u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C0585F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E748u; ctx->r[7] = ctx->r[14]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06E748:
    ctx->r[15] += 0x8u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06E758; }
    ctx->r[0] = 0x8C06E598u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E754u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E754:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06E766;
L_8C06E758:
    ctx->r[0] = 0x8C1520C4u;
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[0], ctx->r[4]);
    ctx->r[0] = 0x8C06D2E8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E764u; ctx->r[5] = 0x00000002u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06E764:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C06E766:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E770u;
}

void fn_8C06E798(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E798u: goto L_8C06E798;
        case 0x8C06E7A6u: goto L_8C06E7A6;
        case 0x8C06E7B4u: goto L_8C06E7B4;
        case 0x8C06E7C2u: goto L_8C06E7C2;
        case 0x8C06E7F2u: goto L_8C06E7F2;
        case 0x8C06E800u: goto L_8C06E800;
        case 0x8C06E80Cu: goto L_8C06E80C;
        case 0x8C06E812u: goto L_8C06E812;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E798:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[4] = 0x00000000u;
    ctx->r[0] = 0x8C05842Eu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffa0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E7A6u; ctx->r[14] = 0xFFFFFFFFu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06E7A6:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E7F4; }
    ctx->r[0] = 0x8C1CB934u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C060F1Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E7B4u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06E7B4:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E7F4; }
    ctx->r[0] = 0x00000058u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[6] = 0x8C0D0488u;
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 5u; goto L_8C06E7CC;
L_8C06E7C2:
    ctx->r[0] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E7CC; }
    ctx->r[1] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06E7DE;
L_8C06E7CC:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[1] = ctx->r[3] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06E7C2u; return; } goto L_8C06E7C2; } }
L_8C06E7DC:
    ctx->r[1] -= ctx->r[0];
    ctx->insn_count += 1u;
L_8C06E7DE:
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E7F4; }
    ctx->r[0] = 0x0000003Cu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x34u;
    ctx->r[6] = ctx->r[0];
    ctx->r[4] = 0x8C1CD758u;
    ctx->r[0] = 0x8C04E9B8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E7F2u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06E7F2:
    ctx->r[14] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06E7F4:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E804; }
    ctx->r[0] = 0x8C06D2E8u;
    ctx->r[5] = 0x00000004u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E800u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06E800:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06E80C;
L_8C06E804:
    ctx->r[0] = 0x8C06D2E8u;
    ctx->r[5] = 0x00000005u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E80Cu; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06E80C:
    ctx->r[0] = 0x8C06E598u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E812u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E812:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x60u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E81Cu;
}

void fn_8C06E83C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E83Cu: goto L_8C06E83C;
        case 0x8C06E848u: goto L_8C06E848;
        case 0x8C06E85Au: goto L_8C06E85A;
        case 0x8C06E86Eu: goto L_8C06E86E;
        case 0x8C06E886u: goto L_8C06E886;
        case 0x8C06E890u: goto L_8C06E890;
        case 0x8C06E89Cu: goto L_8C06E89C;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E83C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x8C057C24u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E848u; ctx->r[4] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06E848:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E850; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06E89E;
L_8C06E850:
    ctx->r[13] = 0x8C0D0478u;
    ctx->r[4] = 0x00000000u;
    ctx->r[0] = 0x8C0584D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E85Au; ctx->r[5] = ctx->r[13]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06E85A:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[14] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06E864; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06E89E;
L_8C06E864:
    ctx->r[4] = ctx->r[14];
    ctx->r[4] <<= 8;
    ctx->r[0] = 0x8C043FB2u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E86Eu; sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06E86E:
    ctx->r[1] = 0x8C1CB934u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[1], ctx->r[0]); if (_c) { goto L_8C06E87A; } }
L_8C06E876:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06E89E;
L_8C06E87A:
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = 0x8C05857Cu;
    ctx->r[7] = ctx->r[14];
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E886u; ctx->r[4] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06E886:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06E894; }
    ctx->r[0] = 0x8C06E598u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E890u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E890:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C06E89E;
L_8C06E894:
    ctx->r[0] = 0x8C06D2E8u;
    ctx->r[5] = 0x00000003u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E89Cu; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06E89C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06E89E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E8A6u;
}

void fn_8C06E8C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06E8C8:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E8CCu;
}

void fn_8C06E8CC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06E8CC:
    ctx->r[7] = 0x8C06E8C8u;
    ctx->r[5] = 0x00000001u;
    ctx->r[6] = 0x8C1CB938u;
    ctx->r[0] = 0x8C05782Au;
    { uint32_t _tgt = ctx->r[0]; ctx->r[4] = 0x0000000Fu; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E8D8u;
}

void fn_8C06E8E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E8E4u: goto L_8C06E8E4;
        case 0x8C06E8F2u: goto L_8C06E8F2;
        case 0x8C06E8FEu: goto L_8C06E8FE;
        case 0x8C06E908u: goto L_8C06E908;
        case 0x8C06E90Eu: goto L_8C06E90E;
        case 0x8C06E918u: goto L_8C06E918;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E8E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = 0x8C04C076u;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E8F2u; ctx->r[14] = 0x00000000u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06E8F2:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E902; }
    ctx->r[0] = 0x8C06BBBCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E8FEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E8FE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06E908;
L_8C06E902:
    ctx->r[0] = 0x8C06BC3Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E908u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E908:
    ctx->r[0] = 0x8C06E1CCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E90Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E90E:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06E91A; }
    ctx->r[0] = 0x8C06E558u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E918u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06E918:
    ctx->r[14] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C06E91A:
    ctx->r[0] = 0x8C1CD758u;
    ctx->r[0] += 0x15u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E934; }
    ctx->r[0] = 0x8C15C538u;
    ctx->r[1] = 0x8C15C53Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 6u; goto L_8C06E938;
L_8C06E934:
    ctx->r[0] = 0x8C15C53Cu;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[1]);
    ctx->insn_count += 2u;
L_8C06E938:
    ctx->r[4] = 0x8C1CD758u;
    ctx->r[5] = 0x8C15C540u;
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x16u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += 0x17u;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->r[0] = ctx->r[4];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] += 0x10u;
    ctx->r[3] = 0x8C15C534u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[4] += 0x13u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C1CB150u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[3] = 0x8C1CB14Cu;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = ctx->r[14];
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 29u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06E972u;
}

void fn_8C06E9A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06E9A4u: goto L_8C06E9A4;
        case 0x8C06E9C0u: goto L_8C06E9C0;
        default: sh4_interp_step(ctx); return;
    }
L_8C06E9A4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x8C15C520u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C06E9B6; } }
L_8C06E9B2:
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C06EAC0;
L_8C06E9B6:
    ctx->r[0] = 0x8C15C51Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C064688u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06E9C0u; ctx->r[5] = 0x0000003Cu; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06E9C0:
    ctx->r[3] = 0x8C1CD758u;
    ctx->r[4] = 0xFFFFFFFFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 48u);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[4]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[0]; if (_c) { goto L_8C06EAB8; } }
L_8C06E9CC:
    ctx->r[0] = 0x00000036u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xEEu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x80u;
    ctx->r[0] -= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06E9E2; }
    ctx->r[1] += ctx->r[5];
    sh4_w32(ctx, ctx->r[3] + 48u, ctx->r[1]);
    ctx->insn_count += 3u; goto L_8C06E9E4;
L_8C06E9E2:
    sh4_w32(ctx, ctx->r[3] + 48u, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C06E9E4:
    ctx->r[5] = 0x8C1CD758u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[5] + 44u);
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EA28; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[5] + 48u);
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06EA28; }
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x26u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000009u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06EA18; }
    ctx->r[0] = 0x0000000Eu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x10u;
    ctx->r[4] += ctx->r[0];
    sh4_w32(ctx, ctx->r[5] + 44u, ctx->r[4]);
    ctx->r[0] = 0x00000026u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += 0x1u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[1]);
    ctx->insn_count += 11u; goto L_8C06EA26;
L_8C06EA18:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x00000026u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[5], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[5] + 44u, ctx->r[0]);
    ctx->insn_count += 7u;
L_8C06EA26:
    ctx->r[14] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C06EA28:
    ctx->r[4] = 0x8C1CD758u;
    ctx->r[0] = 0x00000046u;
    ctx->r[0] <<= 8;
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += 0x20u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 48u);
    ctx->r[0] |= 0x50u;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[0]);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1]); if (_c) { goto L_8C06EA46; } }
L_8C06EA3C:
    ctx->r[0] = ctx->r[1];
    ctx->r[0] |= 0x02u;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = 0x00000020u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[3]);
    ctx->insn_count += 5u;
L_8C06EA46:
    ctx->r[5] = 0x8C1CD758u;
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0x8Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 48u);
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xA0u;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[0]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06EA66; }
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x20u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0]);
    ctx->r[4] = 0x00000020u;
    ctx->r[0] |= 0x01u;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = ctx->r[4];
    sh4_w16(ctx, ctx->r[0] + ctx->r[5], (uint16_t)ctx->r[3]);
    ctx->insn_count += 8u;
L_8C06EA66:
    ctx->r[5] = 0x8C1CD758u;
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xD2u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 48u);
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xF0u;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[0]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06EA86; }
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x20u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0]);
    ctx->r[4] = 0x00000020u;
    ctx->r[0] |= 0x04u;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = ctx->r[4];
    sh4_w16(ctx, ctx->r[0] + ctx->r[5], (uint16_t)ctx->r[3]);
    ctx->insn_count += 8u;
L_8C06EA86:
    ctx->r[5] = 0x8C1CD758u;
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x19u;
    ctx->r[0] <<= 8;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 48u);
    ctx->r[0] |= 0x40u;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[0]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06EAA8; }
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x20u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0]);
    ctx->r[4] = 0x00000020u;
    ctx->r[0] |= 0x08u;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = ctx->r[4];
    sh4_w16(ctx, ctx->r[0] + ctx->r[5], (uint16_t)ctx->r[3]);
    ctx->insn_count += 8u;
L_8C06EAA8:
    ctx->r[0] = 0x8C1CD758u;
    ctx->r[1] = ctx->r[1] & 0xFFFFu;
    ctx->r[0] += 0x20u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EAB8; }
    ctx->r[14] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C06EAB8:
    ctx->r[1] = 0x8C15C520u;
    ctx->r[0] = 0xFFFFFFFFu;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 4u;
L_8C06EAC0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06EAC6u;
}

void fn_8C06EAD8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06EAD8:
    ctx->r[0] = 0x8C15C518u;
    ctx->r[3] = ctx->r[4] & 0xFFu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= 0);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06EAE6; }
    ctx->r[1] = 0xFFFFFFFFu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 2u;
L_8C06EAE6:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06EAEAu;
}

void fn_8C06EAF0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06EAF0u: goto L_8C06EAF0;
        case 0x8C06EAF8u: goto L_8C06EAF8;
        case 0x8C06EAFEu: goto L_8C06EAFE;
        case 0x8C06EB20u: goto L_8C06EB20;
        case 0x8C06EB26u: goto L_8C06EB26;
        default: sh4_interp_step(ctx); return;
    }
L_8C06EAF0:
    ctx->r[0] = 0x8C011344u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EAF8u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06EAF8:
    ctx->r[0] = 0x8C068208u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EAFEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EAFE:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[7] = 0x00000000u;
    ctx->r[5] = 0x8C0D0B00u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x00000004u;
    ctx->r[6] = ctx->r[1];
    ctx->r[0] <<= 16;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[6] += ctx->r[1];
    ctx->r[0] <<= 8;
    ctx->r[4] = ctx->r[0];
    ctx->r[1] = 0x8C0D0AE8u;
    ctx->r[6] <<= 2;
    ctx->r[0] = 0x8C06A7A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EB20u; ctx->r[6] += ctx->r[1]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C06EB20:
    ctx->r[0] = 0x8C011484u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EB26u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EB26:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06EB2Cu;
}

void fn_8C06EB48(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06EB48u: goto L_8C06EB48;
        case 0x8C06EB56u: goto L_8C06EB56;
        case 0x8C06EB5Cu: goto L_8C06EB5C;
        case 0x8C06EB94u: goto L_8C06EB94;
        case 0x8C06EBA2u: goto L_8C06EBA2;
        case 0x8C06EBBEu: goto L_8C06EBBE;
        case 0x8C06EBCCu: goto L_8C06EBCC;
        case 0x8C06EBE8u: goto L_8C06EBE8;
        case 0x8C06EBF6u: goto L_8C06EBF6;
        case 0x8C06EC1Au: goto L_8C06EC1A;
        case 0x8C06EC20u: goto L_8C06EC20;
        case 0x8C06EC26u: goto L_8C06EC26;
        case 0x8C06EC2Cu: goto L_8C06EC2C;
        case 0x8C06EC32u: goto L_8C06EC32;
        case 0x8C06EC38u: goto L_8C06EC38;
        case 0x8C06EC3Eu: goto L_8C06EC3E;
        case 0x8C06EC44u: goto L_8C06EC44;
        case 0x8C06EC4Au: goto L_8C06EC4A;
        case 0x8C06EC50u: goto L_8C06EC50;
        default: sh4_interp_step(ctx); return;
    }
L_8C06EB48:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[0] = 0x8C011344u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EB56u; ctx->r[15] += 0xffffffecu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06EB56:
    ctx->r[0] = 0x8C068208u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EB5Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EB5C:
    ctx->r[0] = 0x8C06EC64u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000000u;
    ctx->r[5] = sh4_r32(ctx, 0x8C06EC68u);
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x8C06EC6Cu;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[5] += 0xdu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, 0x8C06EC70u);
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x8C06EC74u;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[4] = 0x0000000Au;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000008u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] = 0x8C06EC78u;
    ctx->r[2] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[2] = 0x0000000Cu;
    ctx->r[2] += ctx->r[15];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06EB94u; sh4_op_fmov_store(ctx, ctx->r[2], 0); ctx->insn_count += 28u; ctx->pc = _tgt; return; }
L_8C06EB94:
    ctx->r[12] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC7Cu);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = ctx->r[12];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EBA2u; ctx->r[4] = 0x0000000Eu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06EBA2:
    ctx->r[2] = 0x00000004u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->r[0] = 0x8C06EC80u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000004u;
    ctx->r[5] = sh4_r32(ctx, 0x8C06EC68u);
    sh4_op_fadd(ctx, 0, 1);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[5] += 0x2au;
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC70u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EBBEu; ctx->r[4] = 0x0000000Au; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06EBBE:
    ctx->r[13] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC7Cu);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EBCCu; ctx->r[4] = 0x0000000Eu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06EBCC:
    ctx->r[2] = 0x00000004u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->r[0] = 0x8C06EC80u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000004u;
    ctx->r[5] = sh4_r32(ctx, 0x8C06EC68u);
    sh4_op_fadd(ctx, 0, 1);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[5] += 0x57u;
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC70u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EBE8u; ctx->r[4] = 0x0000000Au; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06EBE8:
    ctx->r[14] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC7Cu);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EBF6u; ctx->r[4] = 0x0000000Eu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06EBF6:
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC84u);
    ctx->r[7] = 0x00000000u;
    ctx->r[5] = sh4_r32(ctx, 0x8C06EC68u);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[6] = ctx->r[1];
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[6] += ctx->r[1];
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC88u);
    ctx->r[6] <<= 2;
    ctx->r[6] += ctx->r[0];
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC8Cu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EC1Au; ctx->r[5] += 0x76u; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C06EC1A:
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC90u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EC20u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EC20:
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC94u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EC26u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EC26:
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC94u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EC2Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EC2C:
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC94u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EC32u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EC32:
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC94u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EC38u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EC38:
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC94u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EC3Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EC3E:
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC98u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EC44u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EC44:
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC98u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EC4Au; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EC4A:
    ctx->r[0] = sh4_r32(ctx, 0x8C06EC98u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EC50u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EC50:
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06EC5Cu;
}

void fn_8C06EC9C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06EC9Cu: goto L_8C06EC9C;
        case 0x8C06ECC6u: goto L_8C06ECC6;
        default: sh4_interp_step(ctx); return;
    }
L_8C06EC9C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[12] = ctx->r[4];
    ctx->r[5] = 0x0000000Bu;
    ctx->macl = ctx->r[4] * ctx->r[5];
    ctx->r[0] = 0x8C15C4FCu;
    ctx->r[12] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    ctx->r[4] = ctx->macl;
    ctx->r[7] = 0x00000000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 8u);
    ctx->r[6] = ctx->r[7];
    ctx->r[14] = ctx->r[7];
    ctx->r[13] = ctx->r[0] & 0xFFFFu;
    ctx->r[0] = 0x8C1D1394u;
    ctx->r[11] = ctx->r[7];
    ctx->r[3] = 0x8C0D0B8Cu;
    ctx->r[4] += ctx->r[0];
    ctx->insn_count += 21u;
L_8C06ECC6:
    ctx->r[0] = ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] &= ctx->r[1];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06ED0E; }
    ctx->r[0] = ctx->r[6];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06ECEC; }
    ctx->r[10] = ctx->r[4];
    ctx->r[10] += ctx->r[6];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10]);
    ctx->r[7] |= ctx->r[1];
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[10], (uint8_t)ctx->r[0]);
    ctx->insn_count += 8u; goto L_8C06ED12;
L_8C06ECEC:
    sh4_set_t(ctx, ctx->r[0] == 0xfu);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06ED00; }
    ctx->r[10] = ctx->r[4];
    ctx->r[10] += ctx->r[6];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[10]);
    ctx->r[7] |= ctx->r[1];
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0xffffffffu;
    sh4_w8(ctx, ctx->r[10], (uint8_t)ctx->r[0]);
    ctx->insn_count += 8u; goto L_8C06ED12;
L_8C06ED00:
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += ctx->r[6];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 7u; goto L_8C06ED12;
L_8C06ED0E:
    ctx->r[0] = ctx->r[6];
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[11]);
    ctx->insn_count += 2u;
L_8C06ED12:
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, ctx->r[5] > ctx->r[6]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06ECC6u; return; } goto L_8C06ECC6; } }
L_8C06ED1A:
    ctx->r[0] = 0x8C1D13D4u;
    ctx->r[1] = ctx->r[7] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[12], ctx->r[1]);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06ED2Cu;
}

void fn_8C06ED3C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06ED3Cu: goto L_8C06ED3C;
        case 0x8C06ED44u: goto L_8C06ED44;
        case 0x8C06ED4Au: goto L_8C06ED4A;
        default: sh4_interp_step(ctx); return;
    }
L_8C06ED3C:
    ctx->r[0] = 0x8C06EC9Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06ED44u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06ED44:
    ctx->r[0] = 0x8C06EC9Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06ED4Au; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06ED4A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06ED50u;
}

void fn_8C06ED54(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06ED54u: goto L_8C06ED54;
        case 0x8C06ED64u: goto L_8C06ED64;
        default: sh4_interp_step(ctx); return;
    }
L_8C06ED54:
    ctx->r[0] = 0x8C1D1390u;
    ctx->r[6] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[4]);
    ctx->r[5] = 0x8C1D1394u;
    ctx->r[4] = ctx->r[6];
    ctx->r[1] = 0x0000000Bu;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0xbu;
    ctx->insn_count += 8u;
L_8C06ED64:
    ctx->r[0] = ctx->r[5];
    sh4_w8(ctx, ctx->r[0] + ctx->r[6], (uint8_t)ctx->r[4]);
    ctx->r[0] = ctx->r[6];
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[6]);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[4]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06ED64u; return; } goto L_8C06ED64; } }
L_8C06ED72:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06ED76u;
}

void fn_8C06ED80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06ED80u: goto L_8C06ED80;
        case 0x8C06EDEEu: goto L_8C06EDEE;
        case 0x8C06EDF8u: goto L_8C06EDF8;
        default: sh4_interp_step(ctx); return;
    }
L_8C06ED80:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06ED96; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EDB8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06EE1E;
L_8C06ED96:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EDA8; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06EE1E; }
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C06EDA8:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[1]);
    sh4_w16(ctx, ctx->r[14] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 8u;
L_8C06EDB8:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 2u);
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 4u);
    ctx->r[0] += ctx->r[1];
    sh4_w16(ctx, ctx->r[14] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 2u);
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EDF2; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[0] |= 0x80u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06EDE8; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EDE8; }
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C06EDE8:
    ctx->r[0] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EDEEu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EDEE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06EE1E;
L_8C06EDF2:
    ctx->r[0] = 0x8C015730u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EDF8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EDF8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[0] = 0x8C06EE2Cu;
    ctx->fr[4] = 1.0f;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_op_fadd(ctx, 4, 0);
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->fpul = ctx->r[3];
    sh4_op_float(ctx, 2);
    ctx->fpul = ctx->r[1];
    sh4_op_fmul(ctx, 3, 0);
    sh4_op_fmul(ctx, 0, 2);
    sh4_op_fsub(ctx, 0, 4);
    sh4_op_float(ctx, 1);
    sh4_op_fmov_reg(ctx, 1, 0);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[4] + ctx->fr[2];
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_op_ftrc(ctx, 2);
    ctx->r[0] = ctx->fpul;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 19u;
L_8C06EE1E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06EE24u;
}

void fn_8C06EE40(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06EE40u: goto L_8C06EE40;
        case 0x8C06EE60u: goto L_8C06EE60;
        case 0x8C06EE92u: goto L_8C06EE92;
        default: sh4_interp_step(ctx); return;
    }
L_8C06EE40:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[10] = ctx->r[4];
    ctx->r[4] = 0x8C06ED80u;
    ctx->r[7] = 0x00000005u;
    ctx->r[0] = 0x8C066D6Cu;
    ctx->r[6] = 0x00000018u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EE60u; ctx->r[5] = 0x00000000u; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C06EE60:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EE94; }
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = ctx->r[10] & 0xFFu;
    ctx->r[0] |= 0x80u;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EE7A; }
    ctx->r[0] = 0x8C06EE30u;
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0xffffffe8u;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[0]);
    ctx->insn_count += 4u;
L_8C06EE7A:
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[10]);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[1] = 0x8C064688u;
    ctx->r[0] |= 0x80u;
    ctx->r[0] <<= 8;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[11]);
    ctx->r[4] = ctx->r[0];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[12]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[13]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06EE92u; ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 24u); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C06EE92:
    sh4_w16(ctx, ctx->r[14] + 4u, (uint16_t)ctx->r[0]);
    ctx->insn_count += 1u;
L_8C06EE94:
    ctx->r[0] = ctx->r[14];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06EEA4u;
}

void fn_8C06EEB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06EEB4u: goto L_8C06EEB4;
        case 0x8C06EF2Au: goto L_8C06EF2A;
        case 0x8C06EF42u: goto L_8C06EF42;
        default: sh4_interp_step(ctx); return;
    }
L_8C06EEB4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EECA; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EEF0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06EF62;
L_8C06EECA:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EEDC; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06EF62; }
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C06EEDC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->r[0] = 0x00000000u;
    sh4_w16(ctx, ctx->r[14] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 10u;
L_8C06EEF0:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 2u);
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 4u);
    ctx->r[0] += ctx->r[1];
    sh4_w16(ctx, ctx->r[14] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 2u);
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EF2E; }
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0xcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[0] = 0x00000000u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[0] |= 0x80u;
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06EF24; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EF24; }
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C06EF24:
    ctx->r[0] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EF2Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EF2A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06EF62;
L_8C06EF2E:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[0] = ctx->r[14];
    ctx->r[0] += 0xcu;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fcmp_eq(ctx, 0, 1);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EF62; }
    ctx->r[0] = 0x8C015730u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EF42u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06EF42:
    ctx->r[0] = 0x8C06EF70u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[1] = ctx->r[14];
    ctx->fr[3] = 1.0f;
    ctx->r[1] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fadd(ctx, 3, 0);
    ctx->r[14] += 0xcu;
    sh4_op_fmul(ctx, 1, 0);
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    sh4_op_fsub(ctx, 0, 3);
    sh4_op_fmov_load(ctx, ctx->r[14], 1);
    sh4_op_fmul(ctx, 0, 2);
    sh4_op_fmov_reg(ctx, 1, 0);
    ctx->fr[2] = ctx->fr[0] * ctx->fr[3] + ctx->fr[2];
    sh4_op_fmov_store(ctx, ctx->r[3], 2);
    ctx->insn_count += 16u;
L_8C06EF62:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06EF68u;
}

void fn_8C06EF84(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06EF84u: goto L_8C06EF84;
        case 0x8C06EFA8u: goto L_8C06EFA8;
        case 0x8C06EFDEu: goto L_8C06EFDE;
        default: sh4_interp_step(ctx); return;
    }
L_8C06EF84:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_op_fmov_reg(ctx, 4, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[10] = ctx->r[4];
    ctx->r[4] = 0x8C06EEB4u;
    ctx->r[7] = 0x00000005u;
    ctx->r[0] = 0x8C066D6Cu;
    ctx->r[6] = 0x00000018u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EFA8u; ctx->r[5] = 0x00000000u; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C06EFA8:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EFE0; }
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = ctx->r[10] & 0xFFu;
    ctx->r[0] |= 0x80u;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06EFC2; }
    ctx->r[0] = 0x8C06EF74u;
    ctx->r[1] = ctx->r[14];
    ctx->r[1] += 0xffffffe8u;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[0]);
    ctx->insn_count += 4u;
L_8C06EFC2:
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[10]);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[1] = ctx->r[14];
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[11]);
    ctx->r[0] |= 0x80u;
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[12]);
    ctx->r[1] += 0xcu;
    ctx->r[0] <<= 8;
    sh4_op_fmov_store(ctx, ctx->r[1], 15);
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C064688u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06EFDEu; ctx->r[5] = ctx->r[13]; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06EFDE:
    sh4_w16(ctx, ctx->r[14] + 4u, (uint16_t)ctx->r[0]);
    ctx->insn_count += 1u;
L_8C06EFE0:
    ctx->r[0] = ctx->r[14];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06EFF2u;
}

void fn_8C06F004(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06F004:
    ctx->r[3] = 0x8C15C50Cu;
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F016; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06F016:
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F026; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000001u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += 0xffffffffu;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06F026:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F02Au;
}

void fn_8C06F030(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F030u: goto L_8C06F030;
        case 0x8C06F148u: goto L_8C06F148;
        case 0x8C06F15Cu: goto L_8C06F15C;
        case 0x8C06F18Eu: goto L_8C06F18E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F030:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[0] = 0x8C15C584u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] += 0xfffffff4u; if (_c) { goto L_8C06F046; } }
L_8C06F042:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F18E;
L_8C06F046:
    ctx->r[4] = 0x8C15C4FCu;
    ctx->r[0] = 0x00000006u;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 8u);
    ctx->r[1] = ctx->r[0];
    ctx->r[1] &= ctx->r[3];
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C06F064; } }
L_8C06F05A:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 8u);
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F076; }
L_8C06F064:
    ctx->r[0] = 0x8C15C578u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F076; }
    ctx->r[1] = 0x8C15C554u;
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C06F0B8;
L_8C06F076:
    ctx->r[0] = 0x8C15C578u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F08A; }
    ctx->r[0] = 0x8C15C560u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0xbu);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F094; }
L_8C06F08A:
    ctx->r[0] = 0x8C15C560u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F09E; }
L_8C06F094:
    ctx->r[1] = 0x8C15C554u;
    ctx->r[0] = 0x0000001Fu;
    ctx->r[14] = 0x00000002u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 5u; goto L_8C06F0B8;
L_8C06F09E:
    ctx->r[3] = 0x8C15C554u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F0B8; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += 0xffffffffu;
    ctx->r[0] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]); if (_c) { goto L_8C06F0B8; } }
L_8C06F0B6:
    ctx->r[14] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C06F0B8:
    ctx->r[0] = ctx->r[14] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F18E; }
    ctx->r[1] = 0x8C1CB150u;
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    ctx->r[0] |= 0x01u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] <<= 8;
    ctx->r[13] = ctx->r[0];
    ctx->r[4] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x8C06F1B0u;
    ctx->r[3] = ctx->r[4];
    ctx->r[3] <<= 2;
    ctx->r[2] = 0x00000008u;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] += ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, 0x8C06F1B4u);
    ctx->r[0] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] += ctx->r[1];
    ctx->r[2] = 0x00000000u;
    ctx->r[1] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] += ctx->r[15];
    ctx->r[1] += ctx->r[3];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[2] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] += ctx->r[15];
    ctx->insn_count += 31u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[2], 0); if (_c) { goto L_8C06F116; } }
L_8C06F0FC:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F1B8u);
    ctx->r[2] = 0x00000004u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] += 0x23u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->fpul = ctx->r[0];
    ctx->r[2] = 0x00000004u;
    ctx->r[2] += ctx->r[15];
    sh4_op_float(ctx, 0);
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->insn_count += 13u; goto L_8C06F12E;
L_8C06F116:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F1B8u);
    ctx->r[2] = 0x00000000u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] += 0x23u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->fpul = ctx->r[0];
    ctx->r[2] = 0x00000000u;
    ctx->r[2] += ctx->r[15];
    sh4_op_float(ctx, 0);
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->insn_count += 12u;
L_8C06F12E:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F1BCu);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F14C; }
    ctx->r[0] = sh4_r32(ctx, 0x8C06F1C0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[4] = sh4_r32(ctx, 0x8C06F1C4u);
    ctx->r[0] = sh4_r32(ctx, 0x8C06F1C8u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F148u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06F148:
    ctx->r[15] += 0x4u;
    ctx->insn_count += 2u; goto L_8C06F15E;
L_8C06F14C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, 0x8C06F1C0u);
    ctx->r[0] += 0xau;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[4] = sh4_r32(ctx, 0x8C06F1C4u);
    ctx->r[0] = sh4_r32(ctx, 0x8C06F1C8u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F15Cu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06F15C:
    ctx->r[15] += 0x8u;
    ctx->insn_count += 1u;
L_8C06F15E:
    ctx->r[0] = ctx->r[14] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F182; }
    ctx->r[0] = 0x8C15C554u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x0000001Fu;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F182; }
    ctx->r[0] = 0x00000020u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[1] <<= 2;
    ctx->r[13] |= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[0] = ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, 0x8C06F1CCu);
    sh4_w8(ctx, ctx->r[1] + 3u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 9u;
L_8C06F182:
    ctx->r[5] = sh4_r32(ctx, 0x8C06F1C4u);
    ctx->r[4] = ctx->r[13];
    ctx->r[0] = 0x8C06A7A4u;
    ctx->r[6] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F18Eu; ctx->r[7] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06F18E:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F198u;
}

void fn_8C06F1D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F1D4u: goto L_8C06F1D4;
        case 0x8C06F3F2u: goto L_8C06F3F2;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F1D4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[3] = 0x00000001u;
    sh4_op_shld(ctx, 4, 3);
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x29u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= ctx->r[3];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F1F4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F3F2;
L_8C06F1F4:
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x2au;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= ctx->r[3];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F206; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F3F2;
L_8C06F206:
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x2bu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F216; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F3F2;
L_8C06F216:
    ctx->r[0] = 0x8C15C564u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F224; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F3F2;
L_8C06F224:
    ctx->r[0] = ctx->r[4] & 0xFFu;
    ctx->r[5] = 0x00000002u;
    sh4_set_t(ctx, ctx->r[5] > ctx->r[0]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F240; }
    ctx->r[1] += 0x26u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[5] = ctx->r[5] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F240; }
    ctx->r[1] += ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0xffffffffu;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 5u;
L_8C06F240:
    ctx->r[0] = 0x8C15C524u;
    ctx->r[1] = 0x00000020u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] &= 0x3Fu;
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F250; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F3F2;
L_8C06F250:
    ctx->r[0] = 0x8C06F408u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000008u;
    ctx->r[2] += ctx->r[15];
    ctx->r[5] = ctx->r[4] & 0xFFu;
    ctx->r[0] = 0x00000002u;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[5]);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[2], 0); if (_c) { goto L_8C06F266; } }
L_8C06F262:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F382;
L_8C06F266:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->r[13] = ctx->sr & SH4_SR_T;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F276; }
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->insn_count += 4u; goto L_8C06F27E;
L_8C06F276:
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    ctx->r[0] |= 0x02u;
    ctx->r[0] <<= 8;
    ctx->insn_count += 4u;
L_8C06F27E:
    ctx->r[5] = sh4_r32(ctx, 0x8C06F40Cu);
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = ctx->r[4] & 0xFFu;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[14] = ctx->r[0];
    ctx->r[14] <<= 2;
    ctx->r[7] = ctx->r[5] & 0xFFu;
    ctx->r[5] = sh4_r32(ctx, 0x8C06F410u);
    ctx->r[6] = ctx->r[7];
    ctx->r[14] <<= 2;
    ctx->r[6] <<= 2;
    ctx->r[4] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[4] += ctx->r[5];
    ctx->r[4] += ctx->r[6];
    ctx->r[2] = 0x00000000u;
    ctx->r[5] += 0x4u;
    ctx->r[5] += ctx->r[14];
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    ctx->r[2] += ctx->r[15];
    ctx->r[5] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->r[2] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[5], 0);
    ctx->r[2] += ctx->r[15];
    ctx->insn_count += 28u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[2], 0); if (_c) { goto L_8C06F2F6; } }
L_8C06F2B6:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F2C2; }
    ctx->r[4] = sh4_r32(ctx, 0x8C06F414u);
    ctx->r[4] += 0x22u;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->insn_count += 4u; goto L_8C06F2CA;
L_8C06F2C2:
    ctx->r[4] = sh4_r32(ctx, 0x8C06F414u);
    ctx->r[4] += 0x22u;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[4] = 0u - ctx->r[4];
    ctx->insn_count += 4u;
L_8C06F2CA:
    ctx->r[2] = 0x00000000u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->fpul = ctx->r[4];
    ctx->r[2] = 0x00000000u;
    ctx->r[2] += ctx->r[15];
    ctx->r[4] = sh4_r32(ctx, 0x8C06F414u);
    sh4_op_float(ctx, 0);
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[4] += 0x23u;
    ctx->r[2] = 0x00000004u;
    ctx->r[2] += ctx->r[15];
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->fpul = ctx->r[4];
    ctx->r[2] = 0x00000004u;
    ctx->r[2] += ctx->r[15];
    sh4_op_float(ctx, 0);
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->insn_count += 22u; goto L_8C06F334;
L_8C06F2F6:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F302; }
    ctx->r[4] = sh4_r32(ctx, 0x8C06F414u);
    ctx->r[4] += 0x22u;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->insn_count += 4u; goto L_8C06F30A;
L_8C06F302:
    ctx->r[4] = sh4_r32(ctx, 0x8C06F414u);
    ctx->r[4] += 0x22u;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[4] = 0u - ctx->r[4];
    ctx->insn_count += 4u;
L_8C06F30A:
    ctx->r[2] = 0x00000004u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->fpul = ctx->r[4];
    ctx->r[2] = 0x00000004u;
    ctx->r[2] += ctx->r[15];
    ctx->r[4] = sh4_r32(ctx, 0x8C06F414u);
    sh4_op_float(ctx, 0);
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[4] += 0x23u;
    ctx->r[2] = 0x00000000u;
    ctx->r[2] += ctx->r[15];
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->fpul = ctx->r[4];
    ctx->r[2] = 0x00000000u;
    ctx->r[2] += ctx->r[15];
    sh4_op_float(ctx, 0);
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->insn_count += 21u;
L_8C06F334:
    ctx->r[4] = sh4_r32(ctx, 0x8C06F418u);
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[4] = ctx->r[4] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F34C; }
    ctx->r[5] = 0x8C1D13E8u;
    ctx->r[4] = ctx->r[5];
    ctx->r[4] += 0x26u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F354; }
L_8C06F34C:
    ctx->r[3] = sh4_r32(ctx, 0x8C06F41Cu);
    ctx->r[0] = sh4_r32(ctx, 0x8C06F420u);
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C06F3E4;
L_8C06F354:
    ctx->r[5] += 0x2au;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F372; }
    ctx->r[4] = sh4_r32(ctx, 0x8C06F424u);
    ctx->r[0] = 0x8C15C58Cu;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[4] |= ctx->r[0];
    ctx->r[4] &= ctx->r[3];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F37A; }
L_8C06F372:
    ctx->r[3] = sh4_r32(ctx, 0x8C06F41Cu);
    ctx->r[0] = 0x8C0D0BE8u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C06F3E4;
L_8C06F37A:
    ctx->r[3] = sh4_r32(ctx, 0x8C06F41Cu);
    ctx->r[0] = 0x8C0D0BDCu;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C06F3E4;
L_8C06F382:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F40Cu);
    ctx->r[5] <<= 2;
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[5] <<= 2;
    ctx->r[1] = sh4_r32(ctx, 0x8C06F410u);
    ctx->r[4] = ctx->r[0] & 0xFFu;
    ctx->r[4] <<= 2;
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += ctx->r[1];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[0] += ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[1] += 0x4u;
    ctx->r[1] += ctx->r[5];
    ctx->r[0] = 0x8C15C584u;
    ctx->r[2] += ctx->r[15];
    ctx->r[1] += ctx->r[4];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    ctx->r[0] |= 0x05u;
    ctx->r[2] = 0x00000004u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] += ctx->r[15];
    ctx->r[0] <<= 8;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 32u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[2], 0); if (_c) { goto L_8C06F3DE; } }
L_8C06F3C2:
    ctx->r[0] = 0x8C15C560u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0xbu);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F3DE; }
    ctx->r[0] = 0x8C15C57Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F3F2; }
    ctx->r[3] = sh4_r32(ctx, 0x8C06F41Cu);
    ctx->r[0] = 0x8C0D0C00u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C06F3E4;
L_8C06F3DE:
    ctx->r[3] = sh4_r32(ctx, 0x8C06F41Cu);
    ctx->r[0] = 0x8C0D0BC8u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 3u;
L_8C06F3E4:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F41Cu);
    ctx->r[4] = ctx->r[1];
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C06A7A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F3F2u; ctx->r[7] = 0x00000000u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06F3F2:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F3FCu;
}

void fn_8C06F44C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F44Cu: goto L_8C06F44C;
        case 0x8C06F48Cu: goto L_8C06F48C;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F44C:
    ctx->r[0] = 0x8C15C584u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F45C; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06F498;
L_8C06F45C:
    ctx->r[0] = 0x8C15C564u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F46A; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C06F498;
L_8C06F46A:
    ctx->r[0] = 0x8C15C560u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F496; }
    ctx->r[1] = 0x8C15C4FCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 16u);
    ctx->r[0] |= ctx->r[1];
    ctx->r[0] &= 0x08u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F496; }
    ctx->r[0] = 0x8C06CAE4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F48Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F48C:
    ctx->r[1] = 0x8C15C564u;
    ctx->r[0] = 0x00000004u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 5u; goto L_8C06F498;
L_8C06F496:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06F498:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F49Eu;
}

void fn_8C06F4B4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06F4B4:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F4CA; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F4CE; }
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F4D2; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F4D6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F4DA;
L_8C06F4CA:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06F4CE:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06F4D2:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000002u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06F4D6:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000003u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C06F4DA:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F4DEu;
}

void fn_8C06F4E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F4E0u: goto L_8C06F4E0;
        case 0x8C06F506u: goto L_8C06F506;
        case 0x8C06F514u: goto L_8C06F514;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F4E0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = ctx->r[4] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->r[0] = ctx->sr & SH4_SR_T;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F4F4; }
    ctx->r[14] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C06F4F6;
L_8C06F4F4:
    ctx->r[14] = 0x00000007u;
    ctx->insn_count += 1u;
L_8C06F4F6:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F4FE; }
    ctx->r[13] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C06F500;
L_8C06F4FE:
    ctx->r[13] = 0x00000008u;
    ctx->insn_count += 1u;
L_8C06F500:
    ctx->r[0] = 0x8C04CD84u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F506u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F506:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F50E; }
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C06F520;
L_8C06F50E:
    ctx->r[0] = 0x8C04CD84u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F514u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F514:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F51C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F51E;
L_8C06F51C:
    ctx->r[13] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C06F51E:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C06F520:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F528u;
}

void fn_8C06F52C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F52Cu: goto L_8C06F52C;
        case 0x8C06F53Eu: goto L_8C06F53E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F52C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0x8C15C578u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F53E; }
    ctx->r[0] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F53Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F53E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F544u;
}

void fn_8C06F54C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F54Cu: goto L_8C06F54C;
        case 0x8C06F558u: goto L_8C06F558;
        case 0x8C06F562u: goto L_8C06F562;
        case 0x8C06F57Eu: goto L_8C06F57E;
        case 0x8C06F59Au: goto L_8C06F59A;
        case 0x8C06F5B0u: goto L_8C06F5B0;
        case 0x8C06F5BAu: goto L_8C06F5BA;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F54C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = 0x8C04CD84u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F558u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06F558:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F566; }
    ctx->r[0] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F562u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F562:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F5BA;
L_8C06F566:
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[0] = 0x8C1D13D0u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F582; }
    ctx->r[0] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F57Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F57E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F5BA;
L_8C06F582:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F592; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F5A6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F5BA;
L_8C06F592:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[0] = 0x8C04CD8Au;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F59Au; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06F59A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F5BA; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C06F5BA;
L_8C06F5A6:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[5] = ctx->r[14];
    ctx->r[0] = 0x8C04CDEEu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F5B0u; ctx->r[5] += 0xcu; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06F5B0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F5BA; }
    ctx->r[0] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F5BAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F5BA:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F5C0u;
}

void fn_8C06F5D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F5D4u: goto L_8C06F5D4;
        case 0x8C06F5F2u: goto L_8C06F5F2;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F5D4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[4];
    ctx->r[5] = 0x8C06F52Cu;
    ctx->r[7] = 0x00000005u;
    ctx->r[4] = 0x8C06F54Cu;
    ctx->r[0] = 0x8C066D6Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F5F2u; ctx->r[6] = 0x00000014u; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C06F5F2:
    ctx->r[3] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F638; }
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xC8u;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0xFFFFFFE8u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[1] = ctx->r[12] & 0xFFu;
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[11]);
    ctx->r[0] = 0x8C1D13D0u;
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[13]);
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[12]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_w8(ctx, ctx->r[3] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->r[3] += 0xcu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    sh4_w8(ctx, ctx->r[3] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    sh4_w8(ctx, ctx->r[3] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 3u);
    sh4_w8(ctx, ctx->r[3] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 4u);
    sh4_w8(ctx, ctx->r[3] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 5u);
    sh4_w8(ctx, ctx->r[3] + 5u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 6u);
    sh4_w8(ctx, ctx->r[3] + 6u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 7u);
    sh4_w8(ctx, ctx->r[3] + 7u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 32u;
L_8C06F638:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F644u;
}

void fn_8C06F654(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F654u: goto L_8C06F654;
        case 0x8C06F6A2u: goto L_8C06F6A2;
        case 0x8C06F6C0u: goto L_8C06F6C0;
        case 0x8C06F6DAu: goto L_8C06F6DA;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F654:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = ctx->r[5];
    ctx->r[1] = 0x8C1CD758u;
    ctx->r[0] = ctx->r[4] & 0xFFu;
    ctx->r[1] += 0x24u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F680; }
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFEu;
    ctx->insn_count += 9u; goto L_8C06F6DC;
L_8C06F680:
    ctx->r[0] = 0x8C15C584u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F69C; }
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFEu;
    ctx->insn_count += 9u; goto L_8C06F6DC;
L_8C06F69C:
    ctx->r[0] = 0x8C06F4E0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F6A2u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F6A2:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[0]; if (_c) { goto L_8C06F6BA; } }
L_8C06F6A8:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xFEu;
    ctx->insn_count += 9u; goto L_8C06F6DC;
L_8C06F6BA:
    ctx->r[0] = 0x8C06F4B4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F6C0u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F6C0:
    ctx->r[1] = 0x8C1D13D0u;
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[5] = ctx->r[0];
    ctx->r[3] += ctx->r[1];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[7] = ctx->r[12];
    ctx->r[6] = ctx->r[13];
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += 0x1u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C06F5D4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F6DAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C06F6DA:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C06F6DC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F6E6u;
}

void fn_8C06F700(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06F700:
    ctx->r[1] = 0x8C1D13D0u;
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1] + 3u, (uint8_t)ctx->r[0]);
    sh4_w8(ctx, ctx->r[1] + 2u, (uint8_t)ctx->r[0]);
    sh4_w8(ctx, ctx->r[1] + 1u, (uint8_t)ctx->r[0]);
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F70Eu;
}

void fn_8C06F714(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F714u: goto L_8C06F714;
        case 0x8C06F71Cu: goto L_8C06F71C;
        case 0x8C06F722u: goto L_8C06F722;
        case 0x8C06F728u: goto L_8C06F728;
        case 0x8C06F72Eu: goto L_8C06F72E;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F714:
    ctx->r[0] = 0x8C04CE1Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F71Cu; ctx->r[4] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06F71C:
    ctx->r[0] = 0x8C04CE1Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F722u; ctx->r[4] = 0x00000002u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F722:
    ctx->r[0] = 0x8C04CE1Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F728u; ctx->r[4] = 0x00000007u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F728:
    ctx->r[0] = 0x8C04CE1Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F72Eu; ctx->r[4] = 0x00000008u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F72E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F734u;
}

void fn_8C06F738(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F738u: goto L_8C06F738;
        case 0x8C06F744u: goto L_8C06F744;
        case 0x8C06F74Au: goto L_8C06F74A;
        case 0x8C06F750u: goto L_8C06F750;
        case 0x8C06F786u: goto L_8C06F786;
        case 0x8C06F794u: goto L_8C06F794;
        case 0x8C06F7B0u: goto L_8C06F7B0;
        case 0x8C06F7BEu: goto L_8C06F7BE;
        case 0x8C06F7D0u: goto L_8C06F7D0;
        case 0x8C06F7D8u: goto L_8C06F7D8;
        case 0x8C06F7DEu: goto L_8C06F7DE;
        case 0x8C06F7E4u: goto L_8C06F7E4;
        case 0x8C06F7EAu: goto L_8C06F7EA;
        case 0x8C06F7F0u: goto L_8C06F7F0;
        case 0x8C06F7F6u: goto L_8C06F7F6;
        case 0x8C06F7FCu: goto L_8C06F7FC;
        case 0x8C06F802u: goto L_8C06F802;
        case 0x8C06F808u: goto L_8C06F808;
        case 0x8C06F812u: goto L_8C06F812;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F738:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[12] = ctx->r[4];
    ctx->insn_count += 6u;
L_8C06F744:
    ctx->r[0] = 0x8C011344u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F74Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F74A:
    ctx->r[0] = 0x8C068208u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F750u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F750:
    ctx->r[0] = 0x8C06F820u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000000u;
    ctx->r[5] = sh4_r32(ctx, 0x8C06F824u);
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x8C06F828u;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[4] = 0x0000000Au;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, 0x8C06F82Cu);
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x8C06F830u;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000008u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] = 0x8C06F834u;
    ctx->r[2] = 0x00000010u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[2] = 0x0000000Cu;
    ctx->r[2] += ctx->r[15];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C06F786u; sh4_op_fmov_store(ctx, ctx->r[2], 0); ctx->insn_count += 27u; ctx->pc = _tgt; return; }
L_8C06F786:
    ctx->r[13] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C06F838u);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F794u; ctx->r[4] = 0x0000000Eu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06F794:
    ctx->r[2] = 0x00000004u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->r[0] = 0x8C06F83Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000004u;
    ctx->r[5] = sh4_r32(ctx, 0x8C06F824u);
    sh4_op_fadd(ctx, 0, 1);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[5] += 0x23u;
    ctx->r[0] = sh4_r32(ctx, 0x8C06F82Cu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F7B0u; ctx->r[4] = 0x0000000Au; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C06F7B0:
    ctx->r[14] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C06F838u);
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F7BEu; ctx->r[4] = 0x0000000Eu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06F7BE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[0] = sh4_r32(ctx, 0x8C06F824u);
    ctx->r[0] += 0x4au;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C06F840u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[0] = sh4_r32(ctx, 0x8C06F844u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F7D0u; ctx->fr[4] = 1.0f; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06F7D0:
    ctx->r[15] += 0x8u;
    ctx->r[0] = sh4_r32(ctx, 0x8C06F848u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F7D8u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C06F7D8:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F84Cu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F7DEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F7DE:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F84Cu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F7E4u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F7E4:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F84Cu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F7EAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F7EA:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F84Cu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F7F0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F7F0:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F84Cu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F7F6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F7F6:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F850u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F7FCu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F7FC:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F850u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F802u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F802:
    ctx->r[0] = sh4_r32(ctx, 0x8C06F854u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F808u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F808:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06F744u; return; } goto L_8C06F744; }
    ctx->r[0] = sh4_r32(ctx, 0x8C06F858u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F812u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F812:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06F744u; return; } goto L_8C06F744;
    ctx->pc = 0x8C06F816u;
}

void fn_8C06F85C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F85Cu: goto L_8C06F85C;
        case 0x8C06F8C0u: goto L_8C06F8C0;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F85C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x2bu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F92C; }
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x2cu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000001u;
    sh4_op_shld(ctx, 4, 0);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[3] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F92C; }
    ctx->r[7] = ctx->r[1];
    ctx->r[13] = ctx->r[4] & 0xFFu;
    ctx->r[14] = ctx->r[13];
    ctx->r[7] += 0x64u;
    ctx->r[14] <<= 2;
    ctx->r[6] = ctx->r[7];
    ctx->r[6] += ctx->r[14];
    ctx->r[4] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[1];
    ctx->r[0] = ctx->r[14];
    ctx->r[4] += ctx->r[5];
    sh4_w32(ctx, ctx->r[6], ctx->r[4]);
    ctx->r[3] += 0x6cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] = ctx->r[3];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 17u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F92C; }
    ctx->r[0] = ctx->r[14];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[7]);
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F92C; }
    ctx->r[1] += 0x4u;
    ctx->r[1] += ctx->r[13];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[5] = 0x00000015u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x8C06C3D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F8C0u; ctx->r[4] = 0x00000000u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C06F8C0:
    ctx->r[0] = 0x8C15C534u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F92C; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F8DA; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F8F2; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F90A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06F92C;
L_8C06F8DA:
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[0] = 0x0000001Eu;
    ctx->r[0] <<= 8;
    ctx->r[3] += 0x6cu;
    ctx->r[3] += ctx->r[14];
    ctx->r[0] |= 0x84u;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x80u;
    ctx->r[1] += ctx->r[0];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->insn_count += 12u; goto L_8C06F92C;
L_8C06F8F2:
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[0] = 0x0000004Cu;
    ctx->r[0] <<= 8;
    ctx->r[3] += 0x6cu;
    ctx->r[3] += ctx->r[14];
    ctx->r[0] |= 0x4Bu;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x40u;
    ctx->r[1] += ctx->r[0];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->insn_count += 12u; goto L_8C06F92C;
L_8C06F90A:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xE4u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xE1u;
    ctx->r[0] <<= 8;
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[0] |= 0xC0u;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = ctx->r[14];
    ctx->r[3] += 0x6cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, ctx->r[4] > ctx->r[1]);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F928; }
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C06F92C;
L_8C06F928:
    ctx->r[1] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->insn_count += 2u;
L_8C06F92C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F934u;
}

void fn_8C06F940(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06F940:
    ctx->r[5] = 0x8C1D13E8u;
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->r[0] = ctx->r[4];
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x8u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] |= 0xFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F968; }
    ctx->r[3] += ctx->r[4];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[4];
    ctx->r[5] += 0xau;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += ctx->r[1];
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->insn_count += 9u;
L_8C06F968:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F96Cu;
}

void fn_8C06F970(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06F970:
    ctx->r[0] = 0x8C15C53Cu;
    ctx->r[1] = 0x8C15C560u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[4] = 0x8C1CD758u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[4] += 0x28u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[5] = ctx->r[5] & 0xFFu;
    ctx->r[5] += 0xfffffffbu;
    ctx->r[3] = ctx->r[1] & 0xFFu;
    ctx->r[1] = ctx->r[5] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[3]);
    ctx->insn_count += 14u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F98E; }
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[5]);
    ctx->insn_count += 1u;
L_8C06F98E:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06F992u;
}

void fn_8C06F9A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06F9A0u: goto L_8C06F9A0;
        case 0x8C06F9DAu: goto L_8C06F9DA;
        case 0x8C06F9F8u: goto L_8C06F9F8;
        case 0x8C06FA14u: goto L_8C06FA14;
        default: sh4_interp_step(ctx); return;
    }
L_8C06F9A0:
    ctx->r[0] = 0x8C15C55Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FA14; }
    ctx->r[0] = 0x8C15C584u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FA14; }
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x1au;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F9DE; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FA14; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 9u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FA14; }
    ctx->r[0] = 0x8C06F970u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F9DAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F9DA:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06FA14;
L_8C06F9DE:
    ctx->r[0] = 0x8C15C588u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06F9F8; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06F9F8; }
    ctx->r[0] = 0x8C06F970u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06F9F8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06F9F8:
    ctx->r[0] = 0x8C15C588u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06FA14; }
    ctx->r[0] = 0x8C1D13E8u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 9u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FA14; }
    ctx->r[0] = 0x8C06F970u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FA14u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06FA14:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06FA1Au;
}

void fn_8C06FA30(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06FA30:
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x28u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x00000028u;
    ctx->r[1] += 0xffffffffu;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06FA42u;
}

void fn_8C06FA48(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C06FA48:
    ctx->r[5] = 0x8C15C588u;
    ctx->r[4] = 0x00000000u;
    ctx->r[1] = 0x8C15C558u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[4]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[5] = 0x8C1D13DCu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[4]);
    ctx->r[1] = 0x8C1D13E0u;
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x8C08422Cu;
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06FA68u;
}

void fn_8C06FA7C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06FA7Cu: goto L_8C06FA7C;
        case 0x8C06FA96u: goto L_8C06FA96;
        case 0x8C06FAA8u: goto L_8C06FAA8;
        case 0x8C06FADEu: goto L_8C06FADE;
        default: sh4_interp_step(ctx); return;
    }
L_8C06FA7C:
    ctx->r[0] = 0x8C1D13DCu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C1D13E0u;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C15C588u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[3]);
    ctx->r[3] = 0x8C15C558u;
    ctx->r[0] = 0x8C06E8E4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FA96u; sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C06FA96:
    ctx->r[0] = 0x8C15C588u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06FACC; }
    ctx->r[0] = 0x8C08422Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FAA8u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06FAA8:
    ctx->r[0] = 0x8C15C558u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06FACC; }
    ctx->r[0] = 0x8C15C53Cu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xC8u;
    ctx->r[3] = ctx->r[1] & 0xFFu;
    ctx->macl = ctx->r[3] * ctx->r[0];
    ctx->r[3] = ctx->macl;
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xF4u;
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[0] -= ctx->r[3];
    sh4_w16(ctx, ctx->r[1], (uint16_t)ctx->r[0]);
    ctx->insn_count += 13u;
L_8C06FACC:
    ctx->r[0] = 0x8C15C588u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06FB02; }
    ctx->r[0] = 0x8C08422Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FADEu; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06FADE:
    ctx->r[0] = 0x8C15C558u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06FB02; }
    ctx->r[0] = 0x8C15C53Cu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xC8u;
    ctx->r[3] = ctx->r[1] & 0xFFu;
    ctx->macl = ctx->r[3] * ctx->r[0];
    ctx->r[3] = ctx->macl;
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xF4u;
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[0] -= ctx->r[3];
    sh4_w16(ctx, ctx->r[1] + 2u, (uint16_t)ctx->r[0]);
    ctx->insn_count += 13u;
L_8C06FB02:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06FB08u;
}

void fn_8C06FB28(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06FB28u: goto L_8C06FB28;
        case 0x8C06FB54u: goto L_8C06FB54;
        case 0x8C06FB74u: goto L_8C06FB74;
        case 0x8C06FB7Eu: goto L_8C06FB7E;
        case 0x8C06FB8Cu: goto L_8C06FB8C;
        case 0x8C06FB92u: goto L_8C06FB92;
        case 0x8C06FD5Cu: goto L_8C06FD5C;
        case 0x8C06FD92u: goto L_8C06FD92;
        case 0x8C06FDB0u: goto L_8C06FDB0;
        case 0x8C06FE04u: goto L_8C06FE04;
        case 0x8C06FE2Cu: goto L_8C06FE2C;
        case 0x8C06FE50u: goto L_8C06FE50;
        case 0x8C06FEE0u: goto L_8C06FEE0;
        case 0x8C06FEF6u: goto L_8C06FEF6;
        default: sh4_interp_step(ctx); return;
    }
L_8C06FB28:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc8u;
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x17u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06FB4E; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FB4A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06FC70;
L_8C06FB4A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06FF18;
L_8C06FB4E:
    ctx->r[0] = 0x8C01429Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FB54u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06FB54:
    ctx->r[0] = 0x8C1D1550u;
    ctx->r[3] = ctx->r[11];
    ctx->r[3] += 0x8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    sh4_op_fmov_load(ctx, ctx->r[3], 6);
    ctx->r[0] = ctx->r[11];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 8u);
    ctx->r[0] += 0x4u;
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[4] = 0x00000000u;
    sh4_op_fmov_load(ctx, ctx->r[11], 4);
    sh4_op_float(ctx, 0);
    ctx->r[0] = 0x8C0155F0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FB74u; sh4_op_fsub(ctx, 0, 6); ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C06FB74:
    ctx->r[0] = 0x8C014740u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x2cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FB7Eu; ctx->r[4] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C06FB7E:
    ctx->r[0] = 0x8C02F654u;
    ctx->r[6] = ctx->r[11];
    ctx->r[4] = ctx->r[15];
    ctx->r[6] += 0x4u;
    ctx->r[5] = ctx->r[11];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FB8Cu; ctx->r[4] += 0x2cu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C06FB8C:
    ctx->r[0] = 0x8C01426Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FB92u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06FB92:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FBE8; }
    ctx->r[0] = 0x8C06FBD4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->r[1] = sh4_r32(ctx, ctx->r[11] + 28u);
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x13u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x0Fu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FBDC; }
    ctx->r[0] = 0x8C06FBD8u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->insn_count += 3u; goto L_8C06FC10;
L_8C06FBDC:
    ctx->r[0] = 0x8C06FBE4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->insn_count += 3u; goto L_8C06FC10;
L_8C06FBE8:
    ctx->r[0] = 0x8C06FC04u;
    sh4_op_fmov_load(ctx, ctx->r[0], 3);
    ctx->r[1] = sh4_r32(ctx, ctx->r[11] + 28u);
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x13u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x0Fu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FC0C; }
    ctx->r[0] = 0x8C06FC08u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->insn_count += 3u; goto L_8C06FC10;
L_8C06FC0C:
    ctx->r[0] = 0x8C06FC1Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->insn_count += 2u;
L_8C06FC10:
    sh4_op_fmov_load(ctx, ctx->r[11], 1);
    sh4_op_fcmp_gt(ctx, 1, 2);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FC20; }
    sh4_op_fmov_store(ctx, ctx->r[11], 2);
    ctx->insn_count += 2u; goto L_8C06FC2C;
L_8C06FC20:
    ctx->r[0] = 0x8C06FC3Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fsub(ctx, 2, 0);
    sh4_op_fcmp_gt(ctx, 0, 1);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FC2C; }
    sh4_op_fmov_store(ctx, ctx->r[11], 0);
    ctx->insn_count += 1u;
L_8C06FC2C:
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fcmp_gt(ctx, 1, 3);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FC40; }
    sh4_op_fmov_store(ctx, ctx->r[1], 3);
    ctx->insn_count += 2u; goto L_8C06FC4C;
L_8C06FC40:
    ctx->r[0] = 0x8C06FC68u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fsub(ctx, 3, 0);
    sh4_op_fcmp_gt(ctx, 0, 1);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FC4C; }
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->insn_count += 1u;
L_8C06FC4C:
    ctx->r[0] = 0x8C06FC6Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += 0x8u;
    ctx->r[0] = ctx->r[11];
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->r[0] += 0x17u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x00000017u;
    ctx->r[1] += 0x1u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[11], (uint8_t)ctx->r[1]);
    ctx->insn_count += 13u; goto L_8C06FF18;
L_8C06FC70:
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x15u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C0CF9A4u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] = 0x8C1CB150u;
    sh4_w8(ctx, ctx->r[3] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FCB8; }
    ctx->r[0] = 0x8C06FCB0u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[0] = 0x8C06FCB4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fsub(ctx, 2, 0);
    sh4_op_fadd(ctx, 1, 0);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    sh4_op_fmov_load(ctx, ctx->r[11], 0);
    ctx->r[0] = 0x00000024u;
    sh4_op_fsub(ctx, 1, 0);
    sh4_op_fsub(ctx, 0, 2);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->insn_count += 17u; goto L_8C06FCCC;
L_8C06FCB8:
    sh4_op_fmov_load(ctx, ctx->r[11], 0);
    ctx->r[2] = 0x00000020u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = ctx->r[11];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] += 0x4u;
    ctx->r[2] = 0x00000024u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->insn_count += 10u;
L_8C06FCCC:
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += 0x20u;
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->r[2] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x8C06FD98u;
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[2] = 0x00000024u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000024u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[0] = 0x8C06FD9Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000028u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x00000020u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x82u;
    ctx->r[0] <<= 16;
    ctx->r[0] |= 0x0Cu;
    ctx->r[14] = ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x13u;
    ctx->r[0] <<= 8;
    ctx->r[5] = sh4_r32(ctx, ctx->r[11] + 28u);
    ctx->r[0] |= 0x0Fu;
    sh4_set_t(ctx, ctx->r[5] == ctx->r[0]);
    ctx->insn_count += 37u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FDA4; }
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[2] = 0x00000028u;
    ctx->r[1] = ctx->r[11];
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->r[2] += ctx->r[15];
    ctx->r[1] += 0x38u;
    ctx->r[0] = 0x00000000u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[6] = ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 0);
    ctx->r[0] = 0x00000020u;
    ctx->r[0] <<= 8;
    ctx->r[2] = 0x00000004u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[0] |= 0x82u;
    ctx->r[2] = 0x00000008u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] <<= 16;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] = 0x00000010u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] |= 0x0Eu;
    ctx->r[2] = 0x0000000Cu;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[4] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[11] + 28u);
    ctx->r[0] = sh4_r32(ctx, 0x8C06FDA0u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FD5Cu; ctx->r[7] = 0x00000000u; ctx->insn_count += 35u; ctx->pc = _tgt; return; }
L_8C06FD5C:
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += 0x16u;
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[14] |= ctx->r[0];
    ctx->r[0] = ctx->r[1] & 0xFFu;
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FE5C; }
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x15u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xFFu;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FE5C; }
    ctx->r[0] = ctx->r[14];
    ctx->r[0] |= 0x02u;
    ctx->r[4] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[11] + 28u);
    ctx->r[6] = ctx->r[15];
    ctx->r[0] = sh4_r32(ctx, 0x8C06FDA0u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FD92u; ctx->r[7] = 0x00000000u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C06FD92:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06FE5C;
L_8C06FDA4:
    ctx->r[0] = 0x8C06A488u;
    ctx->r[6] = ctx->r[15];
    ctx->r[4] = ctx->r[14];
    ctx->r[6] += 0x20u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FDB0u; ctx->r[7] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C06FDB0:
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[2] = 0x00000018u;
    ctx->r[3] = ctx->r[11];
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->r[1] = ctx->r[11];
    ctx->r[6] = ctx->r[15];
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] = 0x8C06FE84u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x0000001Cu;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x13u;
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[0] <<= 8;
    ctx->r[3] += 0x24u;
    ctx->r[1] += 0x20u;
    ctx->r[0] |= 0x0Au;
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = 0x00000020u;
    ctx->r[0] <<= 8;
    ctx->r[2] = 0x00000020u;
    ctx->r[0] |= 0x82u;
    ctx->r[0] <<= 16;
    ctx->r[0] |= 0x0Cu;
    sh4_op_fmov_load(ctx, ctx->r[3], 1);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[7] = 0x00000000u;
    ctx->r[4] = ctx->r[0];
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fadd(ctx, 2, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[0] = 0x8C06A488u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FE04u; ctx->r[6] += 0x20u; ctx->insn_count += 42u; ctx->pc = _tgt; return; }
L_8C06FE04:
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[14] |= ctx->r[0];
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x14u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06FE5C; }
    ctx->r[1] = sh4_r32(ctx, 0x8C06FE88u);
    ctx->r[6] = ctx->r[15];
    ctx->r[4] = ctx->r[14];
    sh4_w8(ctx, ctx->r[1] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[6] += 0x14u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[11] + 28u);
    ctx->r[0] = 0x8C06A488u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FE2Cu; ctx->r[7] = 0x00000000u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C06FE2C:
    ctx->r[2] = 0x00000020u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_load(ctx, ctx->r[2], 0);
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[2] = 0x00000014u;
    ctx->r[0] |= 0x13u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x0Au;
    ctx->r[6] = ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 0);
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = 0x8C06A488u;
    ctx->r[4] = ctx->r[14];
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FE50u; ctx->r[6] += 0x14u; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C06FE50:
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x15u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, 0x8C06FE88u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_w8(ctx, ctx->r[1] + 3u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 6u;
L_8C06FE5C:
    ctx->r[0] = sh4_r32(ctx, 0x8C06FE8Cu);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FE98; }
    ctx->r[0] = 0x8C06FE90u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    ctx->r[0] = 0x8C06FE94u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fsub(ctx, 1, 2);
    sh4_op_fadd(ctx, 0, 2);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 2);
    ctx->insn_count += 12u; goto L_8C06FE9E;
L_8C06FE98:
    sh4_op_fmov_load(ctx, ctx->r[11], 0);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[15], 0);
    ctx->insn_count += 3u;
L_8C06FE9E:
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += 0x28u;
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[15], 1);
    ctx->r[2] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x8C06FEDCu;
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[14] = 0x00000000u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000024u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x00000001u;
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x12u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xD0u;
    ctx->r[13] = ctx->r[0];
    ctx->r[0] = 0x00000020u;
    ctx->r[0] <<= 16;
    ctx->r[2] = 0x00000024u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x0Cu;
    sh4_op_fadd(ctx, 0, 1);
    ctx->r[2] += ctx->r[15];
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->r[12] = ctx->r[0];
    ctx->insn_count += 31u; goto L_8C06FF0A;
L_8C06FEE0:
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += 0x2cu;
    ctx->r[0] = ctx->r[14] & 0xFFu;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[6] = ctx->r[15];
    ctx->r[4] = ctx->r[12];
    ctx->r[0] = 0x8C06A488u;
    ctx->r[6] += 0x20u;
    ctx->r[5] += ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FEF6u; ctx->r[7] = 0x00000000u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C06FEF6:
    ctx->r[2] = 0x00000020u;
    ctx->r[2] += ctx->r[15];
    ctx->r[0] = 0x8C06FF2Cu;
    sh4_op_fmov_load(ctx, ctx->r[2], 1);
    ctx->r[14] += 0x1u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[2] = 0x00000020u;
    ctx->r[2] += ctx->r[15];
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[2], 1);
    ctx->insn_count += 10u;
L_8C06FF0A:
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0x18u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[14] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[1]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C06FEE0u; return; } goto L_8C06FEE0; }
L_8C06FF18:
    ctx->r[15] += 0x38u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06FF26u;
}

void fn_8C06FF30(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C06FF30u: goto L_8C06FF30;
        case 0x8C06FFE6u: goto L_8C06FFE6;
        default: sh4_interp_step(ctx); return;
    }
L_8C06FF30:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x17u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06FF42; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C06FFF8;
L_8C06FF42:
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += 0x14u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000010u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FF5C; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000014u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += 0xfffffff0u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->insn_count += 6u; goto L_8C06FF62;
L_8C06FF5C:
    ctx->r[0] = 0x00000014u;
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C06FF62:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C06FF7C; }
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += 0x4u;
    ctx->r[0] = 0x8C070004u;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    ctx->insn_count += 8u; goto L_8C06FF86;
L_8C06FF7C:
    ctx->r[0] = 0x8C070004u;
    sh4_op_fmov_load(ctx, ctx->r[4], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[4], 1);
    ctx->insn_count += 5u;
L_8C06FF86:
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x13u;
    ctx->r[0] <<= 8;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 28u);
    ctx->r[0] |= 0x0Fu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FFBA; }
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += 0x38u;
    ctx->r[0] = 0x8C070008u;
    sh4_op_fmov_load(ctx, ctx->r[3], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fcmp_gt(ctx, 0, 1);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FFBA; }
    ctx->r[0] = 0x8C07000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += 0x20u;
    sh4_op_fsub(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[3], 1);
    ctx->r[0] = 0x8C070010u;
    sh4_op_fmov_load(ctx, ctx->r[1], 1);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fadd(ctx, 0, 1);
    sh4_op_fmov_store(ctx, ctx->r[1], 1);
    ctx->insn_count += 11u;
L_8C06FFBA:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x16u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = 0x00000020u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[3]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FFEA; }
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += 0x15u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[3]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C06FFE0; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = 0x00000015u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += 0xffffffe0u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->insn_count += 6u; goto L_8C06FFEA;
L_8C06FFE0:
    ctx->r[0] = sh4_r32(ctx, 0x8C070014u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C06FFE6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C06FFE6:
    /* nop */
    ctx->insn_count += 2u; goto L_8C06FFF8;
L_8C06FFEA:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x16u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x00000016u;
    ctx->r[1] += 0x1u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    ctx->insn_count += 7u;
L_8C06FFF8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C06FFFEu;
}

void fn_8C070018(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070018u: goto L_8C070018;
        case 0x8C070034u: goto L_8C070034;
        case 0x8C070104u: goto L_8C070104;
        case 0x8C070112u: goto L_8C070112;
        case 0x8C07011Cu: goto L_8C07011C;
        case 0x8C07014Eu: goto L_8C07014E;
        case 0x8C070156u: goto L_8C070156;
        case 0x8C070160u: goto L_8C070160;
        case 0x8C07016Eu: goto L_8C07016E;
        default: sh4_interp_step(ctx); return;
    }
L_8C070018:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[10] = ctx->r[4];
    ctx->r[5] = 0x8C06FB28u;
    ctx->r[7] = 0x00000005u;
    ctx->r[4] = 0x8C06FF30u;
    ctx->r[0] = 0x8C066D6Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070034u; ctx->r[6] = 0x0000003Cu; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C070034:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07003E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C07016E;
L_8C07003E:
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0x81u;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0xFFFFFFE8u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[1]);
    ctx->r[3] = ctx->r[13];
    sh4_op_fmov_load(ctx, ctx->r[11], 0);
    ctx->r[1] = ctx->r[11];
    ctx->r[0] = ctx->r[13];
    sh4_op_fmov_store(ctx, ctx->r[13], 0);
    ctx->r[1] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[1], 0);
    ctx->r[3] += 0x4u;
    ctx->r[4] = ctx->r[13];
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[11] += 0x8u;
    sh4_op_fmov_load(ctx, ctx->r[11], 0);
    ctx->r[1] = ctx->r[13];
    ctx->r[0] += 0x8u;
    sh4_op_fmov_store(ctx, ctx->r[0], 0);
    ctx->r[3] = ctx->r[13];
    ctx->r[0] = 0x8C070188u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[4] += 0x10u;
    ctx->r[1] += 0xcu;
    sh4_op_fmov_store(ctx, ctx->r[4], 0);
    ctx->r[0] = 0x00000000u;
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->r[0] |= 0xFFu;
    ctx->r[1] = 0x00000014u;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = ctx->r[1];
    sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[4]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x00000015u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[4]);
    ctx->r[3] += 0x38u;
    ctx->r[0] = 0x00000016u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[1]);
    ctx->fr[0] = 1.0f;
    ctx->r[0] = 0x00000017u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[1]);
    ctx->r[12] = 0x00000009u;
    ctx->r[1] = sh4_r32(ctx, 0x8C07018Cu);
    ctx->r[0] = ctx->r[10] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[1] += 0x3cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    ctx->r[1] = ctx->r[3] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[12]);
    ctx->insn_count += 53u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0700CA; }
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x13u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x0Fu;
    sh4_w32(ctx, ctx->r[13] + 28u, ctx->r[0]);
    ctx->r[3] = ctx->r[13];
    ctx->r[0] = 0x8C070190u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[3] += 0x20u;
    ctx->r[1] = ctx->r[13];
    sh4_op_fmov_store(ctx, ctx->r[3], 0);
    ctx->r[0] = 0x8C070194u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[1] += 0x24u;
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->insn_count += 17u; goto L_8C0700EC;
L_8C0700CA:
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0x13u;
    ctx->r[0] <<= 8;
    ctx->r[1] += ctx->r[0];
    sh4_w32(ctx, ctx->r[13] + 28u, ctx->r[1]);
    ctx->r[0] = 0x8C070198u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[12] = ctx->r[3];
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x20u;
    sh4_op_fmov_store(ctx, ctx->r[0], 0);
    ctx->r[0] = 0x8C07019Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x24u;
    sh4_op_fmov_store(ctx, ctx->r[0], 0);
    ctx->insn_count += 17u;
L_8C0700EC:
    ctx->r[11] = ctx->r[12] & 0xFFFFu;
    ctx->r[0] = ctx->r[11];
    ctx->r[0] += 0xffffffffu;
    ctx->r[14] = 0x00000001u;
    sh4_op_shld(ctx, 0, 14);
    ctx->r[0] = 0x00000064u;
    ctx->macl = ctx->r[14] * ctx->r[0];
    ctx->r[14] = ctx->macl;
    ctx->r[0] = sh4_r32(ctx, 0x8C0701A0u);
    ctx->r[4] = ctx->r[10];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070104u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C070104:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = sh4_r32(ctx, 0x8C0701A4u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, 0x8C0701A8u);
    ctx->r[4] = ctx->r[13];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070112u; ctx->r[4] += 0x2cu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C070112:
    ctx->r[15] += 0x8u;
    ctx->r[4] = ctx->r[13];
    ctx->r[0] = sh4_r32(ctx, 0x8C0701ACu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C07011Cu; ctx->r[4] += 0x2cu; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C07011C:
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x00000018u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[13], (uint8_t)ctx->r[1]);
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x18u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[13] += 0x28u;
    ctx->r[0] = 0x0000000Bu;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->macl = ctx->r[1] * ctx->r[0];
    ctx->r[1] = ctx->macl;
    ctx->r[0] = 0x8C0701B0u;
    ctx->fpul = ctx->r[1];
    sh4_op_float(ctx, 0);
    sh4_op_fmov_store(ctx, ctx->r[13], 0);
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    sh4_op_fmov_load(ctx, ctx->r[13], 1);
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    sh4_op_fmul(ctx, 0, 1);
    ctx->insn_count += 22u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_op_fmov_store(ctx, ctx->r[13], 1); if (_c) { goto L_8C070164; } }
L_8C070148:
    ctx->r[0] = sh4_r32(ctx, 0x8C0701B4u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C07014Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C07014E:
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C0701B8u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070156u; ctx->r[5] = 0x00000003u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C070156:
    ctx->r[0] += 0x25u;
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, 0x8C0701BCu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070160u; ctx->r[4] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C070160:
    /* nop */
    ctx->insn_count += 2u; goto L_8C07016E;
L_8C070164:
    ctx->r[0] = sh4_r32(ctx, 0x8C0701BCu);
    ctx->r[11] += 0x1bu;
    ctx->r[5] = ctx->r[11];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C07016Eu; ctx->r[4] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C07016E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07017Cu;
}

void fn_8C0701C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0701C0u: goto L_8C0701C0;
        case 0x8C070240u: goto L_8C070240;
        case 0x8C070248u: goto L_8C070248;
        case 0x8C070262u: goto L_8C070262;
        default: sh4_interp_step(ctx); return;
    }
L_8C0701C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = ctx->r[5] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0701D6; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070272; }
L_8C0701D6:
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[12] = ctx->r[11] & 0xFFu;
    ctx->r[0] = ctx->r[12];
    ctx->r[1] += 0xcu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, ctx->r[13] & 1u); ctx->r[13] = (uint32_t)((int32_t)ctx->r[13] >> 1);
    ctx->r[0] &= 0x0Fu;
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, ctx->r[13] & 1u); ctx->r[13] = (uint32_t)((int32_t)ctx->r[13] >> 1);
    sh4_set_t(ctx, ctx->r[13] & 1u); ctx->r[13] = (uint32_t)((int32_t)ctx->r[13] >> 1);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[13] & 1u); ctx->r[13] = (uint32_t)((int32_t)ctx->r[13] >> 1);
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 16u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0701F8; }
    ctx->r[13] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0701F8:
    ctx->r[1] = ctx->r[13] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070204; }
    ctx->r[13] = ctx->r[5];
    ctx->r[14] = 0x00000001u;
    ctx->insn_count += 3u; goto L_8C070262;
L_8C070204:
    ctx->r[0] = ctx->r[5] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07024C; }
    ctx->r[14] += 0x1u;
    ctx->r[0] = ctx->r[14] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070262; }
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[5] = ctx->r[1];
    ctx->r[5] += 0x3cu;
    ctx->r[4] = ctx->r[5];
    ctx->r[4] += ctx->r[0];
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[1] += 0x60u;
    ctx->r[3] += 0x1u;
    sh4_w16(ctx, ctx->r[4], (uint16_t)ctx->r[3]);
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[5] = ctx->r[5] & 0xFFFFu;
    ctx->r[3] = ctx->r[5] & 0xFFFFu;
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[3] > ctx->r[4]);
    ctx->insn_count += 18u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070238; }
    sh4_w16(ctx, ctx->r[0] + ctx->r[1], (uint16_t)ctx->r[5]);
    ctx->insn_count += 1u;
L_8C070238:
    ctx->r[0] = 0x8C070018u;
    ctx->r[5] = ctx->r[6];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070240u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C070240:
    ctx->r[0] = 0x8C06D2E8u;
    ctx->r[4] = ctx->r[11];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070248u; ctx->r[5] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C070248:
    /* nop */
    ctx->insn_count += 2u; goto L_8C070262;
L_8C07024C:
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[13] = ctx->r[5];
    ctx->r[0] = ctx->r[12];
    ctx->r[1] += 0x3cu;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[5] = 0x00000000u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[1], (uint16_t)ctx->r[5]);
    ctx->r[4] = ctx->r[11];
    ctx->r[0] = 0x8C06D2E8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070262u; ctx->r[14] = 0x00000001u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C070262:
    ctx->r[1] = ctx->r[13] & 0xFFu;
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[0] = ctx->r[12];
    ctx->r[3] += 0xcu;
    ctx->r[1] |= ctx->r[14];
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 8u;
L_8C070272:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07027Eu;
}

void fn_8C07028C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C07028C:
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[0] = ctx->r[4] & 0xFFu;
    ctx->r[5] = 0x00000000u;
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0xcu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[5]);
    ctx->r[3] += 0x3cu;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[5]);
    ctx->r[0] = 0x8C06D2E8u;
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0702A4u;
}

void fn_8C0702AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0702ACu: goto L_8C0702AC;
        case 0x8C0702CCu: goto L_8C0702CC;
        case 0x8C0702DEu: goto L_8C0702DE;
        case 0x8C070328u: goto L_8C070328;
        case 0x8C07037Cu: goto L_8C07037C;
        case 0x8C07038Cu: goto L_8C07038C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0702AC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[10] = ctx->r[4];
    ctx->r[12] = ctx->r[11] & 0xFFu;
    ctx->r[5] = ctx->r[12];
    ctx->r[0] = 0x00000064u;
    ctx->macl = ctx->r[5] * ctx->r[0];
    ctx->r[5] = ctx->macl;
    ctx->r[0] = 0x8C06F85Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0702CCu; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C0702CC:
    ctx->r[13] = ctx->r[10] & 0xFFu;
    ctx->r[1] = ctx->r[13];
    ctx->r[0] = 0x8C1D1548u;
    ctx->r[1] <<= 2;
    ctx->r[5] = 0x00000005u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x8C06C844u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0702DEu; ctx->r[4] += 0x60u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0702DE:
    ctx->r[0] = 0x8C1D13E8u;
    ctx->r[1] = ctx->r[0];
    ctx->r[1] += 0x2fu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07038C; }
    ctx->r[1] = 0x8C15C558u;
    ctx->r[14] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[14] = ctx->r[14] & 0xFFu;
    ctx->r[1] = ctx->r[14] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C07030E; }
    ctx->r[1] = ctx->r[13];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x00000003u;
    ctx->r[0] <<= 8;
    ctx->r[1] = ctx->r[1] & 0xFFFFu;
    ctx->r[0] |= 0xE7u;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[0]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07031A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C07038C;
L_8C07030E:
    ctx->r[1] = ctx->r[13];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x78u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C07038C; }
L_8C07031A:
    ctx->r[0] = 0x8C1D13E8u;
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    ctx->r[5] = 0x0000000Au;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = 0x8C064720u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070328u; ctx->r[4] = ctx->r[1] & 0xFFFFu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C070328:
    ctx->r[1] = ctx->r[14] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[0]; if (_c) { goto L_8C07035A; } }
L_8C070330:
    ctx->r[6] = 0x8C1D13E8u;
    ctx->r[5] = ctx->r[13];
    ctx->r[3] = ctx->r[12];
    ctx->r[5] += ctx->r[6];
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5]);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[0] = 0x00000003u;
    ctx->r[0] <<= 8;
    ctx->r[3] += ctx->r[12];
    ctx->r[0] |= 0xE7u;
    ctx->r[3] += ctx->r[1];
    ctx->r[4] = ctx->r[0];
    sh4_w16(ctx, ctx->r[5], (uint16_t)ctx->r[3]);
    ctx->r[0] = ctx->r[6];
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[1] = ctx->r[4] & 0xFFFFu;
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[1]);
    ctx->insn_count += 19u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07037C; }
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C07037C;
L_8C07035A:
    ctx->r[0] = 0x8C1D13E8u;
    ctx->r[5] = ctx->r[13];
    ctx->r[3] = ctx->r[11] & 0xFFu;
    ctx->r[5] += ctx->r[0];
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5]);
    ctx->r[1] = 0x00000078u;
    ctx->r[4] += ctx->r[3];
    sh4_w16(ctx, ctx->r[5], (uint16_t)ctx->r[4]);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[1]);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07037C; }
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[1]);
    ctx->r[5] = 0x0000002Bu;
    ctx->r[0] = 0x8C06C3D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C07037Cu; ctx->r[4] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C07037C:
    ctx->r[1] = ctx->r[14] & 0xFFu;
    ctx->r[1] += ctx->r[12];
    ctx->r[0] = 0x0000000Au;
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07038C; }
    ctx->r[0] = 0x8C0788C8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C07038Cu; ctx->r[4] = ctx->r[10]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C07038C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07039Au;
}

void fn_8C0703BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0703BC:
    ctx->r[0] = 0x8C1D13E8u;
    ctx->r[4] = ctx->r[4] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[1] = ctx->r[5] & 0xFFu;
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[1]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0703D6; }
    ctx->r[4] += ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[0] -= ctx->r[1];
    { uint32_t _tgt = ctx->pr; sh4_w16(ctx, ctx->r[4], (uint16_t)ctx->r[0]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0703D6:
    ctx->r[1] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[1]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0703DCu;
}

void fn_8C0703E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0703E0:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0703E4u;
}

void fn_8C0703E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0703E4u: goto L_8C0703E4;
        case 0x8C0703F6u: goto L_8C0703F6;
        case 0x8C0703FEu: goto L_8C0703FE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0703E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0703F6; }
    ctx->r[0] = 0x8C06D9D0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0703F6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0703F6:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[0] = 0x8C06D9F4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0703FEu; ctx->r[4] = sh4_r32(ctx, ctx->r[1] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0703FE:
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[0]);
    ctx->r[0] = 0x00000002u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070408u;
}

void fn_8C070410(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C070410:
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x28u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x00000028u;
    ctx->r[1] += 0x1u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070424u;
}

void fn_8C070428(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C070428:
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x28u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C07043A; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C07043A:
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x18u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x00000018u;
    ctx->r[1] += 0x1u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07044Cu;
}

void fn_8C070450(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C070450:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[1] += 0x28u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070464; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C070464:
    ctx->r[0] = 0x00000002u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07046Au;
}

void fn_8C070470(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C070470:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C070494u;
    ctx->r[3] = sh4_r32(ctx, 0x8C070498u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[3] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[3], 2);
    sh4_op_float(ctx, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07048C; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C07048C:
    ctx->r[0] = 0x00000002u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070492u;
}

void fn_8C07049C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C07049C:
    ctx->r[4] = 0x8C1D13E8u;
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x17u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[0] = 0x00000017u;
    ctx->r[3] += 0x1u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[3]);
    ctx->r[0] = 0x00000018u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[4], (uint8_t)ctx->r[1]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0704B6u;
}

void fn_8C0704BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0704BCu: goto L_8C0704BC;
        case 0x8C0704CEu: goto L_8C0704CE;
        case 0x8C0704DEu: goto L_8C0704DE;
        case 0x8C0704E4u: goto L_8C0704E4;
        case 0x8C0704EAu: goto L_8C0704EA;
        case 0x8C070508u: goto L_8C070508;
        default: sh4_interp_step(ctx); return;
    }
L_8C0704BC:
    ctx->r[0] = 0x8C15C55Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0704F8; }
    ctx->r[0] = 0x8C06E9A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0704CEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0704CE:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0704D8; }
    ctx->r[1] = 0x8C1D138Cu;
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C0704D8:
    ctx->r[0] = 0x8C06EAD8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0704DEu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0704DE:
    ctx->r[0] = 0x8C06EAD8u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0704E4u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0704E4:
    ctx->r[0] = 0x8C06CAE4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0704EAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0704EA:
    ctx->r[4] = 0x8C15C588u;
    ctx->r[3] = 0x00000000u;
    ctx->r[1] = 0x8C15C564u;
    ctx->r[0] = 0x00000004u;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[3]);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 7u; goto L_8C070514;
L_8C0704F8:
    ctx->r[0] = 0x8C15C560u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0xbu);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070508; }
    ctx->r[0] = 0x8C06FA7Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070508u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070508:
    ctx->r[0] = 0x8C1D13E8u;
    ctx->r[1] = 0x8C15C564u;
    ctx->r[0] += 0x16u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 6u;
L_8C070514:
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[0] = 0x00000017u;
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x00000001u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070524u;
}

void fn_8C07054C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C07054Cu: goto L_8C07054C;
        case 0x8C070556u: goto L_8C070556;
        default: sh4_interp_step(ctx); return;
    }
L_8C07054C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070556u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C070556:
    ctx->r[0] = 0x00000002u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07055Eu;
}

void fn_8C070560(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070560u: goto L_8C070560;
        case 0x8C07056Au: goto L_8C07056A;
        default: sh4_interp_step(ctx); return;
    }
L_8C070560:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C07056Au; ctx->r[4] = sh4_r32(ctx, ctx->r[1] + 8u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C07056A:
    ctx->r[0] = 0x00000003u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070572u;
}

void fn_8C070574(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070574u: goto L_8C070574;
        case 0x8C070580u: goto L_8C070580;
        default: sh4_interp_step(ctx); return;
    }
L_8C070574:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[1] + 12u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070580u; ctx->r[4] = sh4_r32(ctx, ctx->r[1] + 8u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C070580:
    ctx->r[0] = 0x00000004u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070588u;
}

void fn_8C070588(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070588u: goto L_8C070588;
        case 0x8C070596u: goto L_8C070596;
        default: sh4_interp_step(ctx); return;
    }
L_8C070588:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[1] + 16u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[1] + 12u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070596u; ctx->r[4] = sh4_r32(ctx, ctx->r[1] + 8u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C070596:
    ctx->r[0] = 0x00000005u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07059Eu;
}

void fn_8C0705A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0705A0u: goto L_8C0705A0;
        case 0x8C0705B0u: goto L_8C0705B0;
        default: sh4_interp_step(ctx); return;
    }
L_8C0705A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[1] + 20u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[1] + 16u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[1] + 12u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0705B0u; ctx->r[4] = sh4_r32(ctx, ctx->r[1] + 8u); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0705B0:
    ctx->r[0] = 0x00000006u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0705B8u;
}

void fn_8C0705B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0705B8u: goto L_8C0705B8;
        case 0x8C0705E0u: goto L_8C0705E0;
        default: sh4_interp_step(ctx); return;
    }
L_8C0705B8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C0705E8u;
    ctx->r[5] = sh4_r32(ctx, 0x8C0705ECu);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_float(ctx, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0705D6; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C0705E0;
L_8C0705D6:
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, 0x8C0705F0u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0705E0u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0705E0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0705E6u;
}

void fn_8C0705F4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0705F4u: goto L_8C0705F4;
        case 0x8C07061Cu: goto L_8C07061C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0705F4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C070624u;
    ctx->r[5] = sh4_r32(ctx, 0x8C070628u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_float(ctx, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070612; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C07061C;
L_8C070612:
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, 0x8C07062Cu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C07061Cu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C07061C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070622u;
}

void fn_8C070630(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070630u: goto L_8C070630;
        case 0x8C070658u: goto L_8C070658;
        default: sh4_interp_step(ctx); return;
    }
L_8C070630:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C070660u;
    ctx->r[5] = sh4_r32(ctx, 0x8C070664u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_float(ctx, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07064E; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C070658;
L_8C07064E:
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, 0x8C070668u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070658u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C070658:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07065Eu;
}

void fn_8C07066C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C07066Cu: goto L_8C07066C;
        case 0x8C070694u: goto L_8C070694;
        default: sh4_interp_step(ctx); return;
    }
L_8C07066C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C07069Cu;
    ctx->r[5] = sh4_r32(ctx, 0x8C0706A0u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_float(ctx, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07068A; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C070694;
L_8C07068A:
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, 0x8C0706A4u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070694u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C070694:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07069Au;
}

void fn_8C0706A8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0706A8u: goto L_8C0706A8;
        case 0x8C0706D0u: goto L_8C0706D0;
        default: sh4_interp_step(ctx); return;
    }
L_8C0706A8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C0706D8u;
    ctx->r[5] = sh4_r32(ctx, 0x8C0706DCu);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_float(ctx, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0706C6; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C0706D0;
L_8C0706C6:
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, 0x8C0706E0u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0706D0u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0706D0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0706D6u;
}

void fn_8C0706E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0706E4:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C0706FCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[0] = 0x00000003u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->fpul = ctx->r[1];
    sh4_op_float(ctx, 1);
    sh4_op_fmul(ctx, 0, 1);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_store(ctx, ctx->r[3], 1); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0706FAu;
}

void fn_8C070700(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070700u: goto L_8C070700;
        case 0x8C070728u: goto L_8C070728;
        default: sh4_interp_step(ctx); return;
    }
L_8C070700:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C070730u;
    ctx->r[5] = sh4_r32(ctx, 0x8C070734u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_float(ctx, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07071E; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C070728;
L_8C07071E:
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, 0x8C070738u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070728u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C070728:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07072Eu;
}

void fn_8C07073C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C07073Cu: goto L_8C07073C;
        case 0x8C070762u: goto L_8C070762;
        default: sh4_interp_step(ctx); return;
    }
L_8C07073C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C070774u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 12u);
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = sh4_r32(ctx, 0x8C070778u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[6] + 4u);
    ctx->fpul = ctx->r[3];
    ctx->r[7] = sh4_r32(ctx, ctx->r[6] + 16u);
    ctx->r[0] |= 0x80u;
    ctx->r[4] = ctx->r[0];
    sh4_op_float(ctx, 4);
    ctx->r[5] += ctx->r[1];
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_op_fmul(ctx, 0, 4);
    ctx->r[0] = sh4_r32(ctx, 0x8C07077Cu);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070762u; ctx->r[5] += 0x28u; ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C070762:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C07076A; }
    ctx->r[0] = 0x00000005u;
    ctx->insn_count += 2u; goto L_8C07076C;
L_8C07076A:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C07076C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070772u;
}

void fn_8C070780(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070780u: goto L_8C070780;
        case 0x8C0707A8u: goto L_8C0707A8;
        default: sh4_interp_step(ctx); return;
    }
L_8C070780:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C0707B0u;
    ctx->r[5] = sh4_r32(ctx, 0x8C0707B4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_float(ctx, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07079E; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C0707A8;
L_8C07079E:
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, 0x8C0707B8u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0707A8u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0707A8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0707AEu;
}

void fn_8C0707BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0707BC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x00000003u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 8u);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[3], ctx->r[1]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0707C8u;
}

void fn_8C0707C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0707C8u: goto L_8C0707C8;
        case 0x8C0707F0u: goto L_8C0707F0;
        default: sh4_interp_step(ctx); return;
    }
L_8C0707C8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C0707F8u;
    ctx->r[5] = sh4_r32(ctx, 0x8C0707FCu);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_float(ctx, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0707E6; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C0707F0;
L_8C0707E6:
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, 0x8C070800u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0707F0u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0707F0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0707F6u;
}

void fn_8C070804(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070804u: goto L_8C070804;
        case 0x8C070822u: goto L_8C070822;
        default: sh4_interp_step(ctx); return;
    }
L_8C070804:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 16u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0x80u;
    ctx->r[4] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[5] += ctx->r[1];
    ctx->r[6] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[0] = 0x8C06EE40u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070822u; ctx->r[5] += 0x28u; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C070822:
    ctx->r[15] += 0x4u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C07082C; }
    ctx->r[0] = 0x00000005u;
    ctx->insn_count += 2u; goto L_8C07082E;
L_8C07082C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C07082E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070834u;
}

void fn_8C07083C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C07083Cu: goto L_8C07083C;
        case 0x8C070864u: goto L_8C070864;
        default: sh4_interp_step(ctx); return;
    }
L_8C07083C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C07086Cu;
    ctx->r[5] = sh4_r32(ctx, 0x8C070870u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[5], 2);
    sh4_op_float(ctx, 1);
    sh4_op_fmul(ctx, 0, 1);
    sh4_op_fcmp_gt(ctx, 2, 1);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C07085A; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C070864;
L_8C07085A:
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, 0x8C070874u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070864u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C070864:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07086Au;
}

void fn_8C070878(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070878u: goto L_8C070878;
        case 0x8C07089Eu: goto L_8C07089E;
        default: sh4_interp_step(ctx); return;
    }
L_8C070878:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C1D13E8u;
    sh4_op_fmov_load(ctx, ctx->r[4], 0);
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x40u;
    sh4_op_fmov_load(ctx, ctx->r[0], 1);
    sh4_op_fcmp_gt(ctx, 1, 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C07089E; }
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0x48u;
    ctx->fr[0] = 0.0f;
    ctx->r[0] = ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[1], 0);
    ctx->r[0] += 0x4u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[3] += 0x4cu;
    ctx->r[0] = 0x8C066ECCu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C07089Eu; sh4_op_fmov_store(ctx, ctx->r[3], 0); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C07089E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0708A4u;
}

void fn_8C0708AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0708ACu: goto L_8C0708AC;
        case 0x8C0708C2u: goto L_8C0708C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C0708AC:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_reg(ctx, 5, 15);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_op_fmov_reg(ctx, 4, 14);
    ctx->r[4] = 0x8C070878u;
    ctx->r[7] = 0x00000005u;
    ctx->r[0] = 0x8C066D6Cu;
    ctx->r[6] = 0x0000000Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0708C2u; ctx->r[5] = 0x00000000u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C0708C2:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0708EE; }
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[3] = ctx->r[0];
    ctx->fr[1] = 1.0f;
    ctx->r[1] += 0x48u;
    sh4_op_fmov_load(ctx, ctx->r[1], 3);
    sh4_op_fadd(ctx, 1, 1);
    ctx->r[3] += 0x8u;
    ctx->r[1] = ctx->r[0];
    sh4_op_fmov_store(ctx, ctx->r[3], 14);
    ctx->r[1] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[1], 15);
    sh4_op_fmul(ctx, 3, 3);
    sh4_op_fmov_load(ctx, ctx->r[1], 2);
    sh4_op_fmov_load(ctx, ctx->r[3], 0);
    sh4_op_fmul(ctx, 1, 2);
    ctx->fr[1] = 1.0f;
    sh4_op_fdiv(ctx, 2, 1);
    sh4_op_fmul(ctx, 1, 3);
    sh4_op_fsub(ctx, 3, 0);
    sh4_op_fmov_store(ctx, ctx->r[0], 0);
    ctx->insn_count += 20u;
L_8C0708EE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    sh4_op_fmov_load_inc(ctx, 15, 14);
    { uint32_t _tgt = ctx->pr; sh4_op_fmov_load_inc(ctx, 15, 15); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0708F6u;
}

void fn_8C070904(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070904u: goto L_8C070904;
        case 0x8C070920u: goto L_8C070920;
        default: sh4_interp_step(ctx); return;
    }
L_8C070904:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] = 0x8C070930u;
    sh4_op_fmov_load(ctx, ctx->r[0], 0);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 8u);
    ctx->r[0] = sh4_r32(ctx, 0x8C070934u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->fpul = ctx->r[3];
    sh4_op_float(ctx, 5);
    sh4_op_fmul(ctx, 0, 5);
    ctx->fpul = ctx->r[1];
    sh4_op_float(ctx, 4);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070920u; sh4_op_fmul(ctx, 0, 4); ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C070920:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070928; }
    ctx->r[0] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C07092A;
L_8C070928:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C07092A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070930u;
}

void fn_8C070938(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070938u: goto L_8C070938;
        case 0x8C070942u: goto L_8C070942;
        case 0x8C070958u: goto L_8C070958;
        case 0x8C070986u: goto L_8C070986;
        default: sh4_interp_step(ctx); return;
    }
L_8C070938:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    /* nop */
    ctx->insn_count += 5u; goto L_8C07094A;
L_8C070942:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[0] <<= 2;
    ctx->r[1] += ctx->r[0];
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C07094A:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[0] = 0x8C0D0CE8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070958u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C070958:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C070942u; return; } goto L_8C070942; }
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[7] = ctx->r[1];
    ctx->r[0] |= 0x4Cu;
    ctx->r[7] += ctx->r[0];
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[6] = ctx->r[1];
    ctx->r[0] |= 0x40u;
    ctx->r[6] += ctx->r[0];
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[5] = ctx->r[1];
    ctx->r[0] |= 0x50u;
    ctx->r[1] += 0x40u;
    ctx->r[5] += ctx->r[0];
    sh4_op_fmov_load(ctx, ctx->r[1], 4);
    ctx->r[0] = 0x8C06DD40u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070986u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u); ctx->insn_count += 21u; ctx->pc = _tgt; return; }
L_8C070986:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C07098Cu;
}

void fn_8C070998(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070998u: goto L_8C070998;
        case 0x8C0709F0u: goto L_8C0709F0;
        case 0x8C0709FAu: goto L_8C0709FA;
        case 0x8C070A00u: goto L_8C070A00;
        case 0x8C070A38u: goto L_8C070A38;
        default: sh4_interp_step(ctx); return;
    }
L_8C070998:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = ctx->r[4];
    ctx->r[0] = 0x8C15C588u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000001u;
    sh4_op_shld(ctx, 13, 0);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0709B4; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C070A50;
L_8C0709B4:
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[1] += 0x2au;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0709C4; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C070A50;
L_8C0709C4:
    ctx->r[3] = 0x8C15C590u;
    ctx->r[1] = 0x8C15C58Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[3] |= ctx->r[1];
    ctx->r[3] &= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070A4E; }
    ctx->r[14] = ctx->r[13] & 0xFFu;
    ctx->r[1] = ctx->r[14];
    ctx->r[0] = 0x8C15C4FCu;
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 16u);
    ctx->r[0] &= 0x08u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070A4E; }
    ctx->r[0] = 0x8C06F004u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0709F0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0709F0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070A4E; }
    ctx->r[0] = 0x8C06F940u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0709FAu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0709FA:
    ctx->r[0] = 0x8C083800u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070A00u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070A00:
    ctx->r[0] = 0x8C15C558u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070A2A; }
    ctx->r[0] = 0x8C15C53Cu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[0] |= 0xC8u;
    ctx->r[4] = ctx->r[1] & 0xFFu;
    ctx->macl = ctx->r[4] * ctx->r[0];
    ctx->r[4] = ctx->macl;
    ctx->r[0] = 0x00000001u;
    ctx->r[0] <<= 8;
    ctx->r[0] |= 0xF4u;
    ctx->r[1] = ctx->r[0];
    ctx->r[3] = 0x8C1D13E8u;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[1] -= ctx->r[4];
    ctx->r[0] = ctx->r[3];
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[1]);
    ctx->insn_count += 16u;
L_8C070A2A:
    ctx->r[3] = 0x8C15C554u;
    ctx->r[1] = 0x0000007Fu;
    ctx->r[0] = 0x8C06C3D0u;
    ctx->r[5] = 0x00000043u;
    ctx->r[4] = 0x00000000u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070A38u; sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C070A38:
    ctx->r[0] = 0x8C15C588u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070A4A; }
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[0] = 0x0000001Au;
    ctx->r[1] = 0x00000001u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 4u;
L_8C070A4A:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C070A50;
L_8C070A4E:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C070A50:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070A58u;
}

void fn_8C070A88(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C070A88:
    ctx->r[0] = 0x8C070998u;
    ctx->insn_count += 1u; ctx->pc = 0x8C070A8Au; return;
    ctx->pc = 0x8C070A8Au;
}

void fn_8C070A8A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070A8Au: goto L_8C070A8A;
        case 0x8C070A90u: goto L_8C070A90;
        case 0x8C070A96u: goto L_8C070A96;
        default: sh4_interp_step(ctx); return;
    }
L_8C070A8A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070A90u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070A90:
    ctx->r[0] = 0x8C070998u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070A96u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070A96:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070A9Cu;
}

void fn_8C070AA0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070AA0u: goto L_8C070AA0;
        case 0x8C070AE6u: goto L_8C070AE6;
        default: sh4_interp_step(ctx); return;
    }
L_8C070AA0:
    ctx->r[5] = 0x8C0D0D54u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[15] += 0xffffffecu;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5]);
    ctx->r[6] = ctx->r[15];
    ctx->r[3] += 0x24u;
    sh4_w16(ctx, ctx->r[6], (uint16_t)ctx->r[0]);
    ctx->r[4] = 0x00000000u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 2u);
    ctx->r[1] = 0x8C06C3D0u;
    sh4_w16(ctx, ctx->r[6] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 4u);
    sh4_w16(ctx, ctx->r[6] + 4u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 6u);
    sh4_w16(ctx, ctx->r[6] + 6u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 8u);
    sh4_w16(ctx, ctx->r[6] + 8u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 10u);
    sh4_w16(ctx, ctx->r[6] + 10u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 12u);
    sh4_w16(ctx, ctx->r[6] + 12u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 14u);
    sh4_w16(ctx, ctx->r[6] + 14u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 16u);
    sh4_w16(ctx, ctx->r[6] + 16u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5] + 18u);
    sh4_w16(ctx, ctx->r[6] + 18u, (uint16_t)ctx->r[0]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[6];
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C070AE6u; ctx->r[5] = ctx->r[5] & 0xFFFFu; ctx->insn_count += 35u; ctx->pc = _tgt; return; }
L_8C070AE6:
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070AEEu;
}

void fn_8C070AFC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C070AFCu: goto L_8C070AFC;
        case 0x8C070B80u: goto L_8C070B80;
        case 0x8C070B86u: goto L_8C070B86;
        case 0x8C070B96u: goto L_8C070B96;
        case 0x8C070B9Eu: goto L_8C070B9E;
        case 0x8C070BB2u: goto L_8C070BB2;
        case 0x8C070C12u: goto L_8C070C12;
        case 0x8C070C7Eu: goto L_8C070C7E;
        case 0x8C070CA4u: goto L_8C070CA4;
        case 0x8C070CAAu: goto L_8C070CAA;
        case 0x8C070CC4u: goto L_8C070CC4;
        case 0x8C070CCCu: goto L_8C070CCC;
        case 0x8C070CD4u: goto L_8C070CD4;
        case 0x8C070CDAu: goto L_8C070CDA;
        case 0x8C070CE0u: goto L_8C070CE0;
        case 0x8C070D06u: goto L_8C070D06;
        default: sh4_interp_step(ctx); return;
    }
L_8C070AFC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x8C15C560u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0xbu);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[15] += 0xffffffb4u; if (_c) { goto L_8C070BB6; } }
L_8C070B0C:
    ctx->r[0] = 0x8C15C584u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070BB6; }
    ctx->r[0] = 0x8C15C57Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[1] = 0x00000000u; if (_c) { goto L_8C070B40; } }
L_8C070B22:
    ctx->r[0] = 0x8C15C4FCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 16u);
    ctx->r[0] &= 0x0Au;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070B30; }
    ctx->r[1] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C070B30:
    ctx->r[0] = 0x8C15C4FCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 16u);
    ctx->r[0] &= 0x0Au;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070B6A; }
    ctx->r[1] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C070B6A;
L_8C070B40:
    ctx->r[0] = 0x8C1D13DCu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070B58; }
    ctx->r[0] = 0x8C15C4FCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 16u);
    ctx->r[0] &= 0x08u;
    ctx->r[1] |= ctx->r[0];
    ctx->insn_count += 5u;
L_8C070B58:
    ctx->r[0] = ctx->r[3];
    ctx->r[0] &= 0x02u;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070B6A; }
    ctx->r[0] = 0x8C15C4FCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 16u);
    ctx->r[0] &= 0x08u;
    ctx->r[1] |= ctx->r[0];
    ctx->insn_count += 5u;
L_8C070B6A:
    ctx->r[0] = ctx->r[1] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070BAC; }
    ctx->r[7] = 0x00000000u;
    ctx->r[0] = ctx->r[7];
    ctx->r[0] |= 0xFFu;
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x8C068280u;
    ctx->r[6] = ctx->r[7];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070B80u; ctx->r[5] = ctx->r[7]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C070B80:
    ctx->r[0] = 0x8C06FA7Cu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070B86u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070B86:
    ctx->r[0] = 0x8C15C57Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070B9E; }
    ctx->r[0] = 0x8C06CAE4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070B96u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070B96:
    ctx->r[0] = 0x8C06C844u;
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070B9Eu; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C070B9E:
    ctx->r[0] = 0x8C1D13E8u;
    ctx->r[1] = 0x8C15C564u;
    ctx->r[0] += 0x16u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 7u; goto L_8C070D26;
L_8C070BAC:
    ctx->r[0] = 0x8C06F1D4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070BB2u; ctx->r[4] = 0x00000002u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070BB2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C070D26;
L_8C070BB6:
    ctx->r[0] = 0x8C15C584u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070BC4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C070D26;
L_8C070BC4:
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x2au;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070C22; }
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x29u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070C22; }
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x25u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070C08; }
    ctx->r[3] = ctx->r[1];
    ctx->r[3] += 0x24u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070C22; }
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000024u;
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->r[4] += 0xffffffffu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[4]);
    ctx->r[3] = 0x0000007Fu;
    ctx->r[0] = 0x00000025u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->insn_count += 9u; goto L_8C070C22;
L_8C070C08:
    sh4_set_t(ctx, ctx->r[0] == 0x78u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070C12; }
    ctx->r[0] = 0x8C070AA0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070C12u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070C12:
    ctx->r[3] = 0x8C1D13E8u;
    ctx->r[0] = ctx->r[3];
    ctx->r[0] += 0x25u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] = 0x00000025u;
    ctx->r[1] += 0xffffffffu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 8u;
L_8C070C22:
    ctx->r[0] = 0x8C15C588u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070CDA; }
    ctx->r[1] = 0x8C1D13E8u;
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x2bu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070CDA; }
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x29u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070CDA; }
    ctx->r[3] = 0x8C1D1548u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070CDA; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070CDA; }
    ctx->r[0] = ctx->r[1];
    ctx->r[0] += 0x2au;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070CDA; }
    ctx->r[1] += 0x24u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C0D1048u;
    ctx->r[0] += 0x3u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C061204u;
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070C7Eu; ctx->r[4] += 0x48u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C070C7E:
    ctx->r[15] += 0x8u;
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[5] = ctx->r[15];
    ctx->r[7] = 0x00000000u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000005u;
    ctx->r[0] <<= 8;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] |= 0x02u;
    ctx->r[6] = ctx->r[1];
    ctx->r[4] = ctx->r[0];
    ctx->r[6] <<= 2;
    ctx->r[6] += ctx->r[1];
    ctx->r[0] = 0x8C0D0DA8u;
    ctx->r[6] <<= 2;
    ctx->r[6] += ctx->r[0];
    ctx->r[0] = 0x8C06A7A4u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070CA4u; ctx->r[5] += 0x40u; ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C070CA4:
    ctx->r[0] = 0x8C068E38u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070CAAu; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070CAA:
    ctx->r[0] = 0x8C1CB150u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070CBA; }
    ctx->r[14] = 0x8C0D0D68u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C070CC6;
L_8C070CBA:
    ctx->r[4] = 0x8C0D0D68u;
    ctx->r[5] = ctx->r[15];
    ctx->r[0] = 0x8C06AF94u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070CC4u; ctx->r[6] = 0x00000004u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C070CC4:
    ctx->r[14] = ctx->r[15];
    ctx->insn_count += 1u;
L_8C070CC6:
    ctx->r[0] = 0x8C02FCC0u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070CCCu; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070CCC:
    ctx->r[0] = 0x8C02FD14u;
    ctx->r[4] = ctx->r[14];
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070CD4u; ctx->r[5] = 0x00000004u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C070CD4:
    ctx->r[0] = 0x8C02FCEEu;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070CDAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070CDA:
    ctx->r[0] = 0x8C070998u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070CE0u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070CE0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070D00; }
    ctx->r[0] = 0x8C15C574u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070CF4; }
    ctx->r[1] = 0x8C15C56Cu;
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C070CF4:
    ctx->r[1] = 0x8C15C570u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] & 1u); ctx->r[0] >>= 1;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 6u;
L_8C070D00:
    ctx->r[0] = 0x8C070998u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C070D06u; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C070D06:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C070D26; }
    ctx->r[0] = 0x8C15C574u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C070D1A; }
    ctx->r[1] = 0x8C15C56Cu;
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C070D1A:
    ctx->r[3] = 0x8C15C570u;
    ctx->r[0] = 0xFFFFFFFDu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] &= ctx->r[0];
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->insn_count += 6u;
L_8C070D26:
    ctx->r[15] += 0x4cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C070D2Eu;
}
