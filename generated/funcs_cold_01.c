#include "sh4_ops.h"
#include "sh4_interp.h"
#include "recomp_funcs.h"

void fn_8C03F02E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F02Eu: goto L_8C03F02E;
        case 0x8C03F03Au: goto L_8C03F03A;
        case 0x8C03F040u: goto L_8C03F040;
        case 0x8C03F046u: goto L_8C03F046;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F02E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[14] = ctx->r[4];
    ctx->pr = 0x8C03F03Au;
    { uint32_t _a = ctx->r[14]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[14] = _a + 1u; ctx->r[4] = _v; }
    ctx->insn_count += 6u; ctx->pc = 0x8C03F014u; return;
L_8C03F03A:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->pr = 0x8C03F040u;
    { uint32_t _a = ctx->r[14]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[14] = _a + 1u; ctx->r[4] = _v; }
    ctx->insn_count += 3u; ctx->pc = 0x8C03F014u; return;
L_8C03F040:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->pr = 0x8C03F046u;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    ctx->insn_count += 3u; ctx->pc = 0x8C03F014u; return;
L_8C03F046:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x0000003Cu;
    ctx->r[4] = ctx->r[0];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = 0x0000004Bu;
    ctx->r[0] = ctx->macl;
    ctx->r[0] += ctx->r[1];
    ctx->macl = ctx->r[0] * ctx->r[3];
    ctx->r[0] = ctx->macl;
    ctx->r[0] += ctx->r[4];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F064u;
}

void fn_8C03F064(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F064u: goto L_8C03F064;
        case 0x8C03F0AAu: goto L_8C03F0AA;
        case 0x8C03F0BAu: goto L_8C03F0BA;
        case 0x8C03F122u: goto L_8C03F122;
        case 0x8C03F130u: goto L_8C03F130;
        case 0x8C03F138u: goto L_8C03F138;
        case 0x8C03F140u: goto L_8C03F140;
        case 0x8C03F148u: goto L_8C03F148;
        case 0x8C03F15Eu: goto L_8C03F15E;
        case 0x8C03F16Au: goto L_8C03F16A;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F064:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] = ctx->r[5]; if (_c) { goto L_8C03F082; } }
L_8C03F07E:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C03F16E;
L_8C03F082:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 2u);
    ctx->r[0] <<= 8;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 3u);
    ctx->r[0] += ctx->r[3];
    sh4_set_t(ctx, ctx->r[0] == 0x64u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F094; }
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->insn_count += 2u; goto L_8C03F16E;
L_8C03F094:
    ctx->r[14] = ctx->r[15];
    ctx->r[12] = ctx->r[4];
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = 0x00000040u;
    ctx->r[14] += 0x4u;
    ctx->r[8] = 0x00000007u;
    ctx->r[12] += 0x4u;
    ctx->r[10] = 0x00000006u;
    ctx->r[9] = 0x0000000Fu;
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 11u; goto L_8C03F106;
L_8C03F0AA:
    ctx->r[3] = ctx->r[14];
    ctx->r[2] = ctx->r[14];
    ctx->r[3] += 0xcu;
    ctx->r[4] = ctx->r[8];
    ctx->r[3] += ctx->r[5];
    ctx->r[2] += ctx->r[5];
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[7]);
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[7]);
    ctx->insn_count += 8u;
L_8C03F0BA:
    ctx->r[0] = ctx->r[4];
    ctx->r[13] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    ctx->r[13] += 0xcu;
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += ctx->r[5]; if (_c) { goto L_8C03F0E0; } }
L_8C03F0C6:
    { uint32_t _a = ctx->r[12]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[12] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[3] &= ctx->r[6];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[2] |= ctx->r[3];
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[2]);
    ctx->insn_count += 7u; goto L_8C03F0F2;
L_8C03F0E0:
    ctx->r[2] = ctx->r[10];
    { uint32_t _a = ctx->r[12]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[12] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[2] -= ctx->r[4];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[2] = 0u - ctx->r[2];
    ctx->r[3] &= ctx->r[6];
    sh4_op_shad(ctx, 2, 3);
    ctx->r[1] |= ctx->r[3];
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[1]);
    ctx->insn_count += 9u;
L_8C03F0F2:
    ctx->r[4] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03F0BAu; return; } goto L_8C03F0BA; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 12u);
    ctx->r[0] &= ctx->r[9];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F104; }
    ctx->r[0] = 0xFFFFFFFBu;
    ctx->insn_count += 2u; goto L_8C03F16E;
L_8C03F104:
    ctx->r[5] += 0x1u;
    ctx->insn_count += 1u;
L_8C03F106:
    ctx->r[2] = 0x0000000Cu;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03F0AAu; return; } goto L_8C03F0AA; }
    ctx->r[13] = ctx->r[14];
    ctx->r[13] += 0xcu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 10u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 11u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[5] |= ctx->r[0];
    ctx->pr = 0x8C03F122u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 11u; ctx->pc = 0x8C03EFE6u; return;
L_8C03F122:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F12A; }
    ctx->r[0] = 0xFFFFFFFDu;
    ctx->insn_count += 2u; goto L_8C03F16E;
L_8C03F12A:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 13u);
    ctx->pr = 0x8C03F130u;
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 3u; ctx->pc = 0x8C03F014u; return;
L_8C03F130:
    sh4_w32(ctx, ctx->r[11], ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 15u);
    ctx->pr = 0x8C03F138u;
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 4u; ctx->pc = 0x8C03F014u; return;
L_8C03F138:
    sh4_w32(ctx, ctx->r[11] + 4u, ctx->r[0]);
    ctx->r[0] = 0x00000010u;
    ctx->pr = 0x8C03F140u;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->insn_count += 4u; ctx->pc = 0x8C03F014u; return;
L_8C03F140:
    sh4_w32(ctx, ctx->r[11] + 8u, ctx->r[0]);
    ctx->r[0] = 0x00000011u;
    ctx->pr = 0x8C03F148u;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->insn_count += 4u; ctx->pc = 0x8C03F014u; return;
L_8C03F148:
    ctx->r[2] = ctx->r[14];
    ctx->r[2] += 0xcu;
    sh4_w32(ctx, ctx->r[11] + 12u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[3] <<= 16;
    ctx->r[3] <<= 8;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C03F15Eu;
    ctx->r[4] += 0x7u;
    ctx->insn_count += 11u; ctx->pc = 0x8C03F02Eu; return;
L_8C03F15E:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[0] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[11] + 16u, ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 14u);
    ctx->pr = 0x8C03F16Au;
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 6u; ctx->pc = 0x8C03F014u; return;
L_8C03F16A:
    sh4_w32(ctx, ctx->r[11] + 20u, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u;
L_8C03F16E:
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F182u;
}

void fn_8C03F184(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F184u: goto L_8C03F184;
        case 0x8C03F18Cu: goto L_8C03F18C;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F184:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C04B634u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F18Cu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03F18C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F192u;
}

void fn_8C03F192(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F192u: goto L_8C03F192;
        case 0x8C03F1D6u: goto L_8C03F1D6;
        case 0x8C03F1FCu: goto L_8C03F1FC;
        case 0x8C03F206u: goto L_8C03F206;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F192:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[13] = ctx->r[6];
    ctx->r[2] = 0x00000000u;
    ctx->r[6] = 0x1FFFFFFFu;
    ctx->r[5] = ctx->r[14];
    ctx->r[0] = ctx->r[7];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->r[5] += 0x8u;
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[2]);
    ctx->insn_count += 20u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] &= ctx->r[13]; if (_c) { goto L_8C03F1BE; } }
L_8C03F1BA:
    ctx->r[4] = 0x00000011u;
    ctx->insn_count += 2u; goto L_8C03F1C8;
L_8C03F1BE:
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F1CC; }
    ctx->r[2] = 0xA0000000u;
    ctx->r[4] = 0x00000010u;
    ctx->r[6] |= ctx->r[2];
    ctx->insn_count += 3u;
L_8C03F1C8:
    sh4_w32(ctx, ctx->r[5], ctx->r[6]);
    ctx->insn_count += 2u; goto L_8C03F1D0;
L_8C03F1CC:
    ctx->r[0] = 0xFFFFFFEEu;
    ctx->insn_count += 2u; goto L_8C03F208;
L_8C03F1D0:
    ctx->r[2] = 0x8C04B5F8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03F1D6u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03F1D6:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F206; }
    ctx->r[3] = 0xFFFFFFE4u;
    ctx->r[0] = ctx->r[13];
    sh4_op_shad(ctx, 3, 0);
    ctx->r[0] &= 0x0Eu;
    sh4_set_t(ctx, ctx->r[0] == 0xau);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F206; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x0000001Fu;
    ctx->r[5] <<= 8;
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F200; }
    ctx->r[3] = 0x8C04241Eu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F1FCu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03F1FC:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F206;
L_8C03F200:
    ctx->r[3] = 0x8C04267Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F206u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03F206:
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 1u;
L_8C03F208:
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F212u;
}

void fn_8C03F212(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F212u: goto L_8C03F212;
        case 0x8C03F226u: goto L_8C03F226;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F212:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[14] = ctx->r[15];
    ctx->r[3] = 0x8C04B5F8u;
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[5]);
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F226u; ctx->r[4] = 0x0000001Cu; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C03F226:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F22Eu;
}

void fn_8C03F22E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F22Eu: goto L_8C03F22E;
        case 0x8C03F248u: goto L_8C03F248;
        case 0x8C03F26Cu: goto L_8C03F26C;
        case 0x8C03F278u: goto L_8C03F278;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F22E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[12] = ctx->r[15];
    ctx->r[3] = 0x8C04B670u;
    ctx->r[13] = ctx->r[6];
    ctx->r[14] = ctx->r[5];
    sh4_w32(ctx, ctx->r[12], ctx->r[5]);
    sh4_w32(ctx, ctx->r[12] + 4u, ctx->r[13]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F248u; ctx->r[5] = ctx->r[12]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C03F248:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F278; }
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F278; }
    ctx->r[3] = 0xFFFFFFE4u;
    ctx->r[0] = ctx->r[14];
    sh4_op_shad(ctx, 3, 0);
    ctx->r[0] &= 0x0Fu;
    sh4_set_t(ctx, ctx->r[0] == 0xau);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F278; }
    ctx->r[3] = 0x0000001Fu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F270; }
    ctx->r[3] = 0x8C04241Eu;
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F26Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03F26C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F278;
L_8C03F270:
    ctx->r[3] = 0x8C04267Au;
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F278u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03F278:
    ctx->r[0] = ctx->r[12];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F286u;
}

void fn_8C03F286(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F286u: goto L_8C03F286;
        case 0x8C03F294u: goto L_8C03F294;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F286:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = 0x8C04B60Cu;
    ctx->r[14] = ctx->r[5];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F294u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03F294:
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = ctx->r[4];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F2B6; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F2BA; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F2C4; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F2CA; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F2CE; }
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F2D2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F33E;
L_8C03F2B6:
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C03F33E;
L_8C03F2BA:
    sh4_w32(ctx, ctx->r[14], ctx->r[5]);
    ctx->r[4] = 0x00000004u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->insn_count += 5u; goto L_8C03F33E;
L_8C03F2C4:
    ctx->r[4] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14], ctx->r[5]);
    ctx->insn_count += 3u; goto L_8C03F33E;
L_8C03F2CA:
    ctx->r[4] = 0x00000041u;
    ctx->insn_count += 2u; goto L_8C03F33E;
L_8C03F2CE:
    ctx->r[4] = 0x00000043u;
    ctx->insn_count += 2u; goto L_8C03F33E;
L_8C03F2D2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = 0x00000005u; if (_c) { goto L_8C03F30A; } }
L_8C03F2DE:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F310; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F314; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F318; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F31C; }
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F320; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F324; }
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F328; }
    sh4_set_t(ctx, ctx->r[0] == 0xbu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F32C; }
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F330; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F334; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F33A;
L_8C03F30A:
    ctx->r[3] = 0xFFFFFFE5u;
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C03F33E;
L_8C03F310:
    ctx->r[1] = 0xFFFFFFE4u;
    ctx->insn_count += 2u; goto L_8C03F33C;
L_8C03F314:
    ctx->r[2] = 0xFFFFFFE3u;
    ctx->insn_count += 2u; goto L_8C03F336;
L_8C03F318:
    ctx->r[1] = 0xFFFFFFE2u;
    ctx->insn_count += 2u; goto L_8C03F33C;
L_8C03F31C:
    ctx->r[2] = 0xFFFFFFE1u;
    ctx->insn_count += 2u; goto L_8C03F336;
L_8C03F320:
    ctx->r[1] = 0xFFFFFFE0u;
    ctx->insn_count += 2u; goto L_8C03F33C;
L_8C03F324:
    ctx->r[2] = 0xFFFFFFDFu;
    ctx->insn_count += 2u; goto L_8C03F336;
L_8C03F328:
    ctx->r[1] = 0xFFFFFFDEu;
    ctx->insn_count += 2u; goto L_8C03F33C;
L_8C03F32C:
    ctx->r[2] = 0xFFFFFFDDu;
    ctx->insn_count += 2u; goto L_8C03F336;
L_8C03F330:
    ctx->r[1] = 0xFFFFFFDCu;
    ctx->insn_count += 2u; goto L_8C03F33C;
L_8C03F334:
    ctx->r[2] = 0xFFFFFFDAu;
    ctx->insn_count += 1u;
L_8C03F336:
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 2u; goto L_8C03F33E;
L_8C03F33A:
    ctx->r[1] = 0xFFFFFFE6u;
    ctx->insn_count += 1u;
L_8C03F33C:
    sh4_w32(ctx, ctx->r[14], ctx->r[1]);
    ctx->insn_count += 1u;
L_8C03F33E:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F348u;
}

void fn_8C03F348(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03F348:
    ctx->r[3] = 0x8C04B698u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F34Eu;
}

void fn_8C03F34E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F34Eu: goto L_8C03F34E;
        case 0x8C03F364u: goto L_8C03F364;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F34E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = 0x8C04B5F8u;
    ctx->r[14] = ctx->r[15];
    ctx->r[5] = ctx->r[14];
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03F364u; ctx->r[4] = 0x0000001Bu; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03F364:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F36Cu;
}

void fn_8C03F390(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F390u: goto L_8C03F390;
        case 0x8C03F39Au: goto L_8C03F39A;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F390:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C04B5F8u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F39Au; ctx->r[4] = 0x00000018u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03F39A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F3A0u;
}

void fn_8C03F3A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F3A0u: goto L_8C03F3A0;
        case 0x8C03F3A8u: goto L_8C03F3A8;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F3A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C04B648u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F3A8u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03F3A8:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C03F3B4; } }
L_8C03F3AE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03F3B4:
    ctx->r[0] = 0x00000001u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F3BCu;
}

void fn_8C03F3BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F3BCu: goto L_8C03F3BC;
        case 0x8C03F3C4u: goto L_8C03F3C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F3BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C04B684u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F3C4u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03F3C4:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F3CAu;
}

void fn_8C03F3CA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F3CAu: goto L_8C03F3CA;
        case 0x8C03F3E4u: goto L_8C03F3E4;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F3CA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[14] = ctx->r[15];
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = 0x8C04B5F8u;
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[5]);
    ctx->r[5] = ctx->r[14];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03F3E4u; ctx->r[4] = 0x00000014u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C03F3E4:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F3ECu;
}

void fn_8C03F3EC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F3ECu: goto L_8C03F3EC;
        case 0x8C03F406u: goto L_8C03F406;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F3EC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[14] = ctx->r[15];
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = 0x8C04B5F8u;
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[5]);
    ctx->r[5] = ctx->r[14];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03F406u; ctx->r[4] = 0x00000015u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C03F406:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F40Eu;
}

void fn_8C03F40E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F40Eu: goto L_8C03F40E;
        case 0x8C03F418u: goto L_8C03F418;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F40E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C04B5F8u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F418u; ctx->r[4] = 0x00000016u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03F418:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F41Eu;
}

void fn_8C03F41E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F41Eu: goto L_8C03F41E;
        case 0x8C03F434u: goto L_8C03F434;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F41E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = 0x8C04B5F8u;
    ctx->r[14] = ctx->r[15];
    ctx->r[5] = ctx->r[14];
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03F434u; ctx->r[4] = 0x00000017u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03F434:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F43Cu;
}

void fn_8C03F43C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F43Cu: goto L_8C03F43C;
        case 0x8C03F450u: goto L_8C03F450;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F43C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[14] = ctx->r[15];
    ctx->r[3] = 0x8C04B5F8u;
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[5]);
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F450u; ctx->r[4] = 0x00000013u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C03F450:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F458u;
}

void fn_8C03F458(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F458u: goto L_8C03F458;
        case 0x8C03F472u: goto L_8C03F472;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F458:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[14] = ctx->r[15];
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = 0x8C04B5F8u;
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[5]);
    ctx->r[5] = ctx->r[14];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03F472u; ctx->r[4] = 0x00000022u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C03F472:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F47Au;
}

void fn_8C03F47A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F47Au: goto L_8C03F47A;
        case 0x8C03F482u: goto L_8C03F482;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F47A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C04B620u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F482u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03F482:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F488u;
}

void fn_8C03F488(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03F488:
    ctx->r[3] = 0x8C04B6ACu;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F48Eu;
}

void fn_8C03F48E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F48Eu: goto L_8C03F48E;
        case 0x8C03F4A6u: goto L_8C03F4A6;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F48E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[14] = ctx->r[15];
    ctx->r[3] = 0x8C04B5F8u;
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[5]);
    ctx->r[5] = ctx->r[14];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[7]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F4A6u; ctx->r[4] = 0x00000024u; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C03F4A6:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F4AEu;
}

void fn_8C03F4AE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F4AEu: goto L_8C03F4AE;
        case 0x8C03F4C4u: goto L_8C03F4C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F4AE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = 0x8C04B5F8u;
    ctx->r[14] = ctx->r[15];
    ctx->r[5] = ctx->r[14];
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03F4C4u; ctx->r[4] = 0x00000028u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03F4C4:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F4CCu;
}

void fn_8C03F4CC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03F4CC:
    ctx->r[0] = 0x8C0CAD2Cu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F4D2u;
}

void fn_8C03F4EC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03F4EC:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 1u);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 2u);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[3] |= ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[3] |= ctx->r[0];
    ctx->r[4] = ctx->r[3];
    ctx->r[4] |= ctx->r[2];
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 19u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F512u;
}

void fn_8C03F512(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F512u: goto L_8C03F512;
        case 0x8C03F51Cu: goto L_8C03F51C;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F512:
    ctx->r[6] = ctx->r[4];
    ctx->r[7] = 0x8C0CAE08u;
    ctx->r[5] = 0x00000005u;
    ctx->r[4] = 0x00000000u;
    ctx->r[6] += 0x1u;
    ctx->insn_count += 5u;
L_8C03F51C:
    { uint32_t _a = ctx->r[6]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[6] = _a + 1u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[7]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[7] = _a + 1u; ctx->r[3] = _v; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F528; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03F528:
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03F51Cu; return; } goto L_8C03F51C; }
    ctx->r[0] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F534u;
}

void fn_8C03F534(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F534u: goto L_8C03F534;
        case 0x8C03F53Eu: goto L_8C03F53E;
        case 0x8C03F574u: goto L_8C03F574;
        case 0x8C03F606u: goto L_8C03F606;
        case 0x8C03F63Eu: goto L_8C03F63E;
        case 0x8C03F696u: goto L_8C03F696;
        case 0x8C03F6D2u: goto L_8C03F6D2;
        case 0x8C03F756u: goto L_8C03F756;
        case 0x8C03F7A4u: goto L_8C03F7A4;
        case 0x8C03F7B4u: goto L_8C03F7B4;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F534:
    ctx->r[2] = 0x8C0CF2D0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[3] + 48u, ctx->r[4]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03F53E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd8u;
    ctx->r[13] = 0x8C0CF2D0u;
    ctx->r[2] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    sh4_w32(ctx, ctx->r[3] + 32u, ctx->r[2]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 17u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = 0x00000000u; if (_c) { goto L_8C03F564; } }
L_8C03F560:
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C03F566;
L_8C03F564:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 60u);
    ctx->insn_count += 1u;
L_8C03F566:
    ctx->r[11] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[10] = ctx->r[15];
    ctx->r[10] += 0x1cu;
    ctx->r[11] = sh4_r32(ctx, ctx->r[11] + 12u);
    ctx->r[11] = sh4_r32(ctx, ctx->r[11] + 16u);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03F574u; ctx->r[5] = ctx->r[10]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03F574:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[11] = ctx->r[0]; if (_c) { goto L_8C03F57E; } }
L_8C03F57A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F7C4;
L_8C03F57E:
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[9] = 0x00000002u; if (_c) { goto L_8C03F5B6; } }
L_8C03F586:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F5B6; }
    sh4_set_t(ctx, ctx->r[0] == 0x41u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F592; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F6C6;
L_8C03F592:
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F59A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F6FA;
L_8C03F59A:
    sh4_set_t(ctx, ctx->r[0] == 0x43u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F5A2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F7C4;
L_8C03F5A2:
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F5AA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F72C;
L_8C03F5AA:
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F5B2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F72C;
L_8C03F5B2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F7B8;
L_8C03F5B6:
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[12]);
    ctx->r[0] = 0x00000050u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[12]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[12]);
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F5D2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F7C4;
L_8C03F5D2:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F60A; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[0] = 0x0000004Au;
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[3]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[9]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] <<= 8;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F644; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 36u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F600; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F7C4;
L_8C03F600:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 36u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03F606u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 40u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03F606:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F7C4;
L_8C03F60A:
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F628; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F62E; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[10]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F644; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[2]);
    ctx->insn_count += 6u;
L_8C03F628:
    ctx->r[0] = 0x0000004Au;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[9]);
    ctx->insn_count += 3u; goto L_8C03F7C4;
L_8C03F62E:
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F67A; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = 0x8C03F064u;
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F63Eu; ctx->r[4] += 0x40u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03F63E:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F656; }
L_8C03F644:
    ctx->r[0] = 0x00000050u;
    ctx->r[3] = 0x00000005u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[0] = 0x00000052u;
    ctx->r[2] = 0xFFFFFFEDu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[12]);
    ctx->insn_count += 9u; goto L_8C03F778;
L_8C03F656:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x00FFFFFFu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[1] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[1]);
    ctx->insn_count += 18u; goto L_8C03F7C4;
L_8C03F67A:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F684; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F7C4;
L_8C03F684:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[0] = 0x00000048u;
    ctx->r[5] = 0x8C10EE54u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[4] = 0x8C10EE50u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[7] = 0x8C10EE58u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03F696u; ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C03F696:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F6B0; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[4]);
    ctx->r[2] = 0x00000004u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x00000006u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[14]);
    ctx->insn_count += 10u; goto L_8C03F7C4;
L_8C03F6B0:
    ctx->r[0] = 0x00000050u;
    ctx->r[2] = 0x00000005u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x00000052u;
    ctx->r[3] = 0xFFFFFFE4u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[12]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_w32(ctx, ctx->r[3], ctx->r[12]);
    ctx->insn_count += 11u; goto L_8C03F778;
L_8C03F6C6:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 36u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03F6D2u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 60u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03F6D2:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F6EE; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F6E4; }
    ctx->r[0] = 0x0000004Au;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[12]);
    ctx->insn_count += 3u; goto L_8C03F6E8;
L_8C03F6E4:
    ctx->r[0] = 0x0000004Au;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[9]);
    ctx->insn_count += 2u;
L_8C03F6E8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C03F7C4;
L_8C03F6EE:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F7C4; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C03F7C4;
L_8C03F6FA:
    ctx->r[1] = sh4_r32(ctx, ctx->r[10] + 8u);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[1]);
    ctx->r[0] = 0x00000048u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F7C4; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[10]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C03F7C4;
L_8C03F72C:
    ctx->r[0] = 0x00000050u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    ctx->r[0] = 0x00000052u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[10]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[10] + 4u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[12]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[12]);
    ctx->r[0] = 0x00000052u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffe3u);
    ctx->insn_count += 15u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F778; }
    ctx->r[0] = 0x00000044u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0x3au);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F768; }
    ctx->pr = 0x8C03F756u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C040234u; return;
L_8C03F756:
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C03F760; } }
L_8C03F75C:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F778; }
L_8C03F760:
    ctx->r[0] = 0x00000052u;
    ctx->r[3] = 0xFFFFFFE9u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C03F778;
L_8C03F768:
    ctx->r[0] = 0x00000044u;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, 0x8C03F842u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[1]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F778; }
    ctx->r[0] = 0x00000052u;
    ctx->r[3] = 0xFFFFFFDBu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->insn_count += 3u;
L_8C03F778:
    ctx->r[0] = 0x00000052u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffe9u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C03F788; } }
L_8C03F782:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffdfu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F78E; }
L_8C03F788:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[3] + 52u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C03F78E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 36u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F7A4; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[0] = 0x00000052u;
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 36u);
    ctx->r[4] = ctx->r[2];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F7A4u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 40u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03F7A4:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 52u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F7C4; }
    ctx->r[0] = 0x00000052u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 52u);
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F7B4u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 56u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03F7B4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03F7C4;
L_8C03F7B8:
    ctx->r[0] = 0x00000050u;
    ctx->r[2] = ctx->r[11] & 0xFFu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[12]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[12]);
    ctx->insn_count += 6u;
L_8C03F7C4:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    sh4_w32(ctx, ctx->r[3] + 32u, ctx->r[12]);
    ctx->r[0] = ctx->r[11];
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F7DCu;
}

void fn_8C03F7DC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F7DCu: goto L_8C03F7DC;
        case 0x8C03F7FCu: goto L_8C03F7FC;
        case 0x8C03F812u: goto L_8C03F812;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F7DC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C0CF2D0u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->r[2] = 0x8C040E7Eu;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[7] <<= 8;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[7] <<= 2;
    sh4_set_t(ctx, (ctx->r[7] >> 31) & 1u); ctx->r[7] <<= 1;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03F7FCu; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u); ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C03F7FC:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F80A; }
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFF3u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03F80A:
    ctx->r[3] = 0x8C04101Au;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F812u; ctx->r[5] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03F812:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F81Au;
}

void fn_8C03F81A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03F81A:
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 28u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->r[5] = 0x00000000u;
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[5]; if (_c) { goto L_8C03F82E; } }
L_8C03F824:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 44u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F82E; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[6] + 48u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[6] + 44u);
    ctx->insn_count += 2u;
L_8C03F82E:
    ctx->r[3] = 0x8C04B65Cu;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F834u;
}

void fn_8C03F834(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03F834:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 32u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F83E; }
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04016Eu; return;
L_8C03F83E:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F842u;
}

void fn_8C03F854(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03F854u: goto L_8C03F854;
        case 0x8C03F86Au: goto L_8C03F86A;
        case 0x8C03F8BEu: goto L_8C03F8BE;
        case 0x8C03F8CEu: goto L_8C03F8CE;
        case 0x8C03F8E6u: goto L_8C03F8E6;
        case 0x8C03F8F4u: goto L_8C03F8F4;
        case 0x8C03F930u: goto L_8C03F930;
        case 0x8C03F960u: goto L_8C03F960;
        case 0x8C03F976u: goto L_8C03F976;
        case 0x8C03F9B2u: goto L_8C03F9B2;
        case 0x8C03F9D2u: goto L_8C03F9D2;
        case 0x8C03F9E2u: goto L_8C03F9E2;
        case 0x8C03F9FCu: goto L_8C03F9FC;
        case 0x8C03FA1Cu: goto L_8C03FA1C;
        case 0x8C03FA46u: goto L_8C03FA46;
        case 0x8C03FA66u: goto L_8C03FA66;
        case 0x8C03FA76u: goto L_8C03FA76;
        case 0x8C03FABAu: goto L_8C03FABA;
        case 0x8C03FAE0u: goto L_8C03FAE0;
        case 0x8C03FAF8u: goto L_8C03FAF8;
        case 0x8C03FB20u: goto L_8C03FB20;
        default: sh4_interp_step(ctx); return;
    }
L_8C03F854:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F866; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = 0x00000002u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F866; }
    ctx->r[4] += 0x10u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[4] + 44u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C03F866:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03F86A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffdcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = ctx->r[15];
    ctx->r[9] = 0x8C10EE14u;
    ctx->r[3] += 0x20u;
    ctx->r[0] >>= 2;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[0] >>= 2;
    ctx->r[3] = ctx->r[9];
    ctx->r[0] &= 0x0Fu;
    ctx->r[4] = ctx->r[9];
    ctx->r[3] += 0xcu;
    ctx->r[2] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[2] += 0xeu;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[13] = 0x00000000u;
    ctx->r[4] += 0xfu;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->r[10] = ctx->r[13];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = 0x8C0CF2D0u;
    ctx->r[5] = ctx->r[10];
    ctx->r[3] = 0x8C040E7Eu;
    ctx->r[7] = ctx->r[10];
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = ctx->r[10];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F8BEu; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u); ctx->insn_count += 42u; ctx->pc = _tgt; return; }
L_8C03F8BE:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F936; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 28u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03F8CEu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03F8CE:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F936; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[12] + 60u, ctx->r[4]);
    ctx->r[8] = 0x00000004u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[12], (uint16_t)ctx->r[8]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[12]);
    ctx->r[2] = 0x8C040DECu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03F8E6u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C03F8E6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = ctx->r[15];
    ctx->r[11] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 32u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03F8F4u; ctx->r[4] += 0x1cu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03F8F4:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F936; }
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F914; }
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffe3u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F906; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03FAFE;
L_8C03F906:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 28u);
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F910; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03FAFE;
L_8C03F910:
    ctx->r[5] = 0xFFFFFFE9u;
    ctx->insn_count += 2u; goto L_8C03FB16;
L_8C03F914:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = 0x00000080u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[4]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F922; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03FB14;
L_8C03F922:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = 0x8C040E7Eu;
    ctx->r[6] = ctx->r[7];
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03F930u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03F930:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F950; }
L_8C03F936:
    ctx->r[5] = 0xFFFFFFFEu;
    ctx->insn_count += 2u; goto L_8C03FB16;
L_8C03F950:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x0000004Cu;
    sh4_w32(ctx, ctx->r[2] + 44u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03F960u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03F960:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F9AA; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[12] + 60u, ctx->r[4]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[12], (uint16_t)ctx->r[8]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[12]);
    ctx->r[2] = 0x8C040DECu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03F976u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03F976:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F9AA; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 44u);
    ctx->r[1] += 0xffffffd0u;
    ctx->r[1] <<= 16;
    ctx->r[2] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[3] + 44u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 44u);
    ctx->r[1] += 0xffffffd0u;
    ctx->r[1] <<= 8;
    ctx->r[2] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[3] + 44u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 44u);
    ctx->r[1] += 0xffffffd0u;
    ctx->r[2] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[3] + 44u, ctx->r[2]);
    ctx->insn_count += 23u;
L_8C03F9AA:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] += 0x40u;
    ctx->pr = 0x8C03F9B2u;
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 4u; ctx->pc = 0x8C0401AAu; return;
L_8C03F9B2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000048u;
    ctx->r[5] = 0x00FFFFFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[4] = 0x0000B05Eu;
    ctx->r[3] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[3] == ctx->r[4]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F9C6; }
    ctx->r[4] = 0xFFFFFFCDu;
    ctx->r[10] = ctx->r[4];
    ctx->insn_count += 2u;
L_8C03F9C6:
    ctx->r[6] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = 0x00000001u;
    ctx->r[12] = 0x8C0CAE00u;
    ctx->r[6] += 0x40u;
    ctx->pr = 0x8C03F9D2u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->insn_count += 6u; ctx->pc = 0x8C03F7DCu; return;
L_8C03F9D2:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F9DC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03FB06;
L_8C03F9DC:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->pr = 0x8C03F9E2u;
    ctx->r[4] += 0x40u;
    ctx->insn_count += 3u; ctx->pc = 0x8C03F512u; return;
L_8C03F9E2:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03F9EA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03FB14;
L_8C03F9EA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = 0x00000004u;
    ctx->r[12] = 0x0000008Cu;
    ctx->r[1] += ctx->r[2];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] += 0x40u;
    ctx->pr = 0x8C03F9FCu;
    ctx->r[4] += ctx->r[12];
    ctx->insn_count += 9u; ctx->pc = 0x8C03F4ECu; return;
L_8C03F9FC:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; }
    ctx->r[1] = 0x00000008u;
    ctx->r[11] = 0x00000096u;
    ctx->r[12] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 4u);
    ctx->r[3] += ctx->r[11];
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] += ctx->r[2];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] += 0x40u;
    ctx->pr = 0x8C03FA1Cu;
    ctx->r[4] += ctx->r[12];
    ctx->insn_count += 16u; ctx->pc = 0x8C03F4ECu; return;
L_8C03FA1C:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; }
    ctx->r[4] = 0x8C0080F0u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[2] = 0x8C10EE34u;
    ctx->r[12] = 0x8C10EE4Cu;
    ctx->r[3] = ctx->r[2];
    sh4_w32(ctx, ctx->r[12], ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 12u);
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FA5C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[5] = ctx->r[13];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 13u);
    sh4_w16(ctx, ctx->r[2] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[13]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[6] += 0x8u;
    ctx->insn_count += 8u;
L_8C03FA46:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03FA5A; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[2] = _v; }
    ctx->r[7] = 0x0000000Cu;
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[7]);
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[2]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03FA46u; return; } goto L_8C03FA46; } }
L_8C03FA5A:
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[13]);
    ctx->insn_count += 1u;
L_8C03FA5C:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[8] = 0x0000009Eu;
    ctx->r[4] += 0x40u;
    ctx->pr = 0x8C03FA66u;
    ctx->r[4] += ctx->r[8];
    ctx->insn_count += 5u; ctx->pc = 0x8C03F4ECu; return;
L_8C03FA66:
    ctx->r[3] = ctx->r[0];
    ctx->r[3] += ctx->r[11];
    ctx->r[11] = 0x000000A6u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] += 0x40u;
    ctx->pr = 0x8C03FA76u;
    ctx->r[4] += ctx->r[11];
    ctx->insn_count += 8u; ctx->pc = 0x8C03F4ECu; return;
L_8C03FA76:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] = ctx->r[0];
    ctx->r[8] = 0x8C040A52u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[13]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 16u);
    /* nop */
    ctx->insn_count += 10u; goto L_8C03FAB4;
L_8C03FAB4:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C03FABAu; ctx->r[4] += 0x40u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03FABA:
    sh4_set_t(ctx, ctx->r[0] == 0xfffffff4u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] = ctx->r[0]; if (_c) { goto L_8C03FAFE; } }
L_8C03FAC0:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FB06; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03FB14; }
    ctx->r[11] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[11]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FB20; }
    ctx->r[5] = ctx->r[15];
    ctx->r[4] = ctx->r[11];
    ctx->r[5] += 0x18u;
    ctx->pr = 0x8C03FAE0u;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 5u; ctx->pc = 0x8C03FFC6u; return;
L_8C03FAE0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FB06; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[7] = 0x00000001u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[12]);
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[3]);
    ctx->r[5] = ctx->r[3];
    ctx->r[6] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 16u);
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C03FAF8u; ctx->r[4] += 0x40u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C03FAF8:
    sh4_set_t(ctx, ctx->r[0] == 0xfffffff4u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[11] = ctx->r[0]; if (_c) { goto L_8C03FB02; } }
L_8C03FAFE:
    ctx->r[4] = ctx->r[11];
    ctx->insn_count += 2u; goto L_8C03FB2A;
L_8C03FB02:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03FB0A; }
L_8C03FB06:
    ctx->r[5] = 0xFFFFFFFCu;
    ctx->insn_count += 2u; goto L_8C03FB16;
L_8C03FB0A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FB1A; }
L_8C03FB14:
    ctx->r[5] = 0xFFFFFFFBu;
    ctx->insn_count += 1u;
L_8C03FB16:
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C03FB2A;
L_8C03FB1A:
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->pr = 0x8C03FB20u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->insn_count += 3u; ctx->pc = 0x8C03F854u; return;
L_8C03FB20:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000038u;
    ctx->r[4] = 0x00000001u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[2], (uint16_t)ctx->r[4]);
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 5u;
L_8C03FB2A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, 0x8C03FB60u);
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03FB44; }
    ctx->r[0] = ctx->r[10];
    ctx->insn_count += 2u; goto L_8C03FB46;
L_8C03FB44:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C03FB46:
    ctx->r[15] += 0x24u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03FB5Au;
}

void recomp_gdFsInit_8C03FB5A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03FB5A:
    ctx->r[3] = sh4_r32(ctx, 0x8C03FB64u);
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03FB60u;
}

void fn_8C03FB68(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03FB68u: goto L_8C03FB68;
        case 0x8C03FB98u: goto L_8C03FB98;
        case 0x8C03FBA0u: goto L_8C03FBA0;
        case 0x8C03FBD6u: goto L_8C03FBD6;
        case 0x8C03FBFEu: goto L_8C03FBFE;
        case 0x8C03FC36u: goto L_8C03FC36;
        case 0x8C03FC4Au: goto L_8C03FC4A;
        case 0x8C03FC62u: goto L_8C03FC62;
        case 0x8C03FC86u: goto L_8C03FC86;
        default: sh4_interp_step(ctx); return;
    }
L_8C03FB68:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[14] = 0x8C0CF2D0u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[7]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03FB8C; }
    ctx->r[0] = 0x00000038u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03FC78; }
L_8C03FB8C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[0] & 0x1Fu) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FC78; }
    ctx->r[2] = 0x8C03F4CCu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03FB98u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03FB98:
    ctx->r[12] = ctx->r[0];
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03FBA0u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03FBA0:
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
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000038u;
    ctx->r[13] = 0x00000000u;
    ctx->r[3] = ctx->r[2];
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 32u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[8] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C040ECCu;
    ctx->r[8] += 0x10u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03FBD6u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 27u; ctx->pc = _tgt; return; }
L_8C03FBD6:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[12]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x0000003Au;
    ctx->r[5] = ctx->r[13];
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 52u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 60u, ctx->r[2]);
    ctx->r[3] = 0x00001080u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] += ctx->r[3];
    ctx->insn_count += 20u; goto L_8C03FC0A;
L_8C03FBFE:
    ctx->r[0] = 0x0000004Cu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[13]);
    ctx->r[5] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[4] += 0x54u;
    ctx->insn_count += 6u;
L_8C03FC0A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03FBFEu; return; } goto L_8C03FBFE; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] = 0x00000000u;
    ctx->r[1] = 0x00001080u;
    ctx->r[5] = ctx->r[7];
    ctx->r[2] = ctx->r[3];
    ctx->r[6] = ctx->r[7];
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = 0x00001080u;
    ctx->r[2] = ctx->r[3];
    ctx->r[1] += ctx->r[2];
    ctx->r[1] += 0x54u;
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[1]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->pr = 0x8C03FC36u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->insn_count += 17u; ctx->pc = 0x8C040010u; return;
L_8C03FC36:
    ctx->r[3] = 0x8C0CF2D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FC4E; }
    ctx->r[4] = 0x00000900u;
    ctx->r[2] = 0x8C042CE0u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = 0x8C03F834u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03FC4Au; ctx->r[6] = 0x00000050u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03FC4A:
    ctx->r[3] = 0x8C0CF2D4u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C03FC4E:
    ctx->r[1] = 0x8C0CF2D8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FC66; }
    ctx->r[4] = 0x00000A40u;
    ctx->r[3] = 0x8C042CE0u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = 0x8C03F81Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03FC62u; ctx->r[6] = 0x00000010u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03FC62:
    ctx->r[2] = 0x8C0CF2D8u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C03FC66:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 9u;
L_8C03FC78:
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03FC86:
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03F86Au; return;
    ctx->pc = 0x8C03FC8Au;
}

void fn_8C03FCB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03FCB4u: goto L_8C03FCB4;
        case 0x8C03FCDAu: goto L_8C03FCDA;
        case 0x8C03FCDEu: goto L_8C03FCDE;
        case 0x8C03FD0Au: goto L_8C03FD0A;
        case 0x8C03FD2Cu: goto L_8C03FD2C;
        case 0x8C03FD64u: goto L_8C03FD64;
        case 0x8C03FD78u: goto L_8C03FD78;
        case 0x8C03FD90u: goto L_8C03FD90;
        default: sh4_interp_step(ctx); return;
    }
L_8C03FCB4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0x8C0CF2D0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FCCE; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C03FDB6;
L_8C03FCCE:
    ctx->r[11] = 0x00001080u;
    ctx->r[13] = 0x00000000u;
    ctx->r[10] = 0x8C040EF0u;
    ctx->r[12] = ctx->r[13];
    ctx->r[11] += ctx->r[4];
    ctx->insn_count += 6u; goto L_8C03FCE2;
L_8C03FCDA:
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C03FCDEu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03FCDE:
    ctx->r[12] += 0x1u;
    ctx->r[11] += 0x54u;
    ctx->insn_count += 2u;
L_8C03FCE2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03FCDAu; return; } goto L_8C03FCDA; }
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
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03FD0Au; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C03FD0A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000038u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[2], (uint16_t)ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 32u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x0000003Au;
    ctx->r[5] = ctx->r[13];
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 52u, ctx->r[13]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x00001080u;
    ctx->r[4] += ctx->r[3];
    ctx->insn_count += 17u; goto L_8C03FD38;
L_8C03FD2C:
    ctx->r[0] = 0x0000004Cu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[13]);
    ctx->r[5] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[4] += 0x54u;
    ctx->insn_count += 6u;
L_8C03FD38:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03FD2Cu; return; } goto L_8C03FD2C; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[7] = 0x00000000u;
    ctx->r[1] = 0x00001080u;
    ctx->r[5] = ctx->r[7];
    ctx->r[2] = ctx->r[3];
    ctx->r[6] = ctx->r[7];
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = 0x00001080u;
    ctx->r[2] = ctx->r[3];
    ctx->r[1] += ctx->r[2];
    ctx->r[1] += 0x54u;
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[1]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->pr = 0x8C03FD64u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->insn_count += 17u; ctx->pc = 0x8C040010u; return;
L_8C03FD64:
    ctx->r[3] = 0x8C0CF2D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FD7C; }
    ctx->r[4] = 0x00000900u;
    ctx->r[2] = 0x8C042CE0u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = 0x8C03F834u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03FD78u; ctx->r[6] = 0x00000050u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03FD78:
    ctx->r[3] = 0x8C0CF2D4u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C03FD7C:
    ctx->r[1] = 0x8C0CF2D8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FD94; }
    ctx->r[4] = 0x00000A40u;
    ctx->r[3] = 0x8C042CE0u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = 0x8C03F81Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03FD90u; ctx->r[6] = 0x00000010u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03FD90:
    ctx->r[2] = 0x8C0CF2D8u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C03FD94:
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
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 17u; ctx->pc = 0x8C03F86Au; return;
L_8C03FDB6:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03FDC6u;
}

void fn_8C03FDEC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03FDECu: goto L_8C03FDEC;
        case 0x8C03FE06u: goto L_8C03FE06;
        case 0x8C03FE14u: goto L_8C03FE14;
        case 0x8C03FE2Cu: goto L_8C03FE2C;
        case 0x8C03FE30u: goto L_8C03FE30;
        case 0x8C03FE4Eu: goto L_8C03FE4E;
        case 0x8C03FE98u: goto L_8C03FE98;
        case 0x8C03FEACu: goto L_8C03FEAC;
        case 0x8C03FEC4u: goto L_8C03FEC4;
        case 0x8C03FF28u: goto L_8C03FF28;
        case 0x8C03FF48u: goto L_8C03FF48;
        default: sh4_interp_step(ctx); return;
    }
L_8C03FDEC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[2] = 0x8C0CF2D4u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03FE06; }
    ctx->r[1] = 0x8C043098u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03FE06u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03FE06:
    ctx->r[3] = 0x8C0CF2D8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03FE14; }
    ctx->r[1] = 0x8C043098u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03FE14u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03FE14:
    ctx->r[11] = 0x8C0CF2D0u;
    ctx->r[12] = 0x00000000u;
    ctx->r[2] = 0x8C0CF2D8u;
    ctx->r[14] = ctx->r[12];
    ctx->r[3] = 0x8C0CF2D4u;
    ctx->r[10] = 0x8C040EF0u;
    ctx->r[1] = 0x00001080u;
    sh4_w32(ctx, ctx->r[3], ctx->r[12]);
    sh4_w32(ctx, ctx->r[2], ctx->r[12]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[13] += ctx->r[1];
    ctx->insn_count += 12u; goto L_8C03FE34;
L_8C03FE2C:
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C03FE30u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03FE30:
    ctx->r[14] += 0x1u;
    ctx->r[13] += 0x54u;
    ctx->insn_count += 2u;
L_8C03FE34:
    ctx->r[2] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03FE2Cu; return; } goto L_8C03FE2C; }
    sh4_w32(ctx, ctx->r[11], ctx->r[12]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03FE4E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[12] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[9] = 0x8C0CF2D0u;
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = sh4_r32(ctx, ctx->r[9]); if (_c) { goto L_8C03FE6A; } }
L_8C03FE68:
    ctx->r[13] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->insn_count += 1u;
L_8C03FE6A:
    ctx->r[11] = 0x8C10EE4Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->r[10] = sh4_r32(ctx, ctx->r[11]);
    sh4_set_t(ctx, ctx->r[0] == 0x2fu);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C03FE7C; } }
L_8C03FE76:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x5cu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FEBA; }
L_8C03FE7C:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[10]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FE9C; }
    ctx->r[2] = 0x00000008u;
    ctx->r[4] = ctx->r[14];
    ctx->r[3] = 0x8C040C92u;
    ctx->r[2] += ctx->r[10];
    ctx->r[4] += 0x40u;
    ctx->r[7] = ctx->r[12];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03FE98u; ctx->r[4] += 0x40u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03FE98:
    ctx->r[15] += 0x4u;
    ctx->insn_count += 2u; goto L_8C03FEAC;
L_8C03FE9C:
    ctx->r[4] = ctx->r[14];
    ctx->r[3] = 0x8C040B92u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[7] = ctx->r[12];
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[4] += 0x40u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03FEACu; ctx->r[4] += 0x40u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03FEAC:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03FECA; }
    ctx->r[7] = 0x00000800u;
    ctx->r[12] = 0x00000096u;
    ctx->r[12] += ctx->r[4];
    ctx->insn_count += 4u; goto L_8C03FF1C;
L_8C03FEBA:
    ctx->r[3] = 0x8C040B22u;
    ctx->r[6] = 0x00000000u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 16u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03FEC4u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03FEC4:
    ctx->r[5] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FECE; }
L_8C03FECA:
    ctx->r[0] = 0xFFFFFFF8u;
    ctx->insn_count += 2u; goto L_8C03FF4A;
L_8C03FECE:
    ctx->r[5] += 0xffffffffu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[9]);
    ctx->r[3] = 0x0000002Cu;
    ctx->macl = ctx->r[5] * ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[4] += 0x10u;
    ctx->r[5] = ctx->macl;
    ctx->r[4] += ctx->r[5];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x02u) == 0u);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FF14; }
    ctx->r[0] = 0xFFFFFFF5u;
    ctx->insn_count += 2u; goto L_8C03FF4A;
L_8C03FF14:
    ctx->r[12] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0x00000096u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[12] += ctx->r[3];
    ctx->insn_count += 4u;
L_8C03FF1C:
    ctx->r[4] = sh4_r32(ctx, ctx->r[9]);
    ctx->r[6] = ctx->r[13];
    ctx->r[3] = 0x8C040A52u;
    ctx->r[5] = ctx->r[12];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03FF28u; ctx->r[4] += 0x40u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03FF28:
    ctx->r[14] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FF48; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 4u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[12]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FF48; }
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03FF44; }
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0xfffffff4u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FF48; }
L_8C03FF44:
    ctx->pr = 0x8C03FF48u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C03F854u; return;
L_8C03FF48:
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 1u;
L_8C03FF4A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03FF5Au;
}

void fn_8C03FF5A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03FF5Au: goto L_8C03FF5A;
        case 0x8C03FF5Eu: goto L_8C03FF5E;
        case 0x8C03FF94u: goto L_8C03FF94;
        case 0x8C03FFA2u: goto L_8C03FFA2;
        default: sh4_interp_step(ctx); return;
    }
L_8C03FF5A:
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03FE4Eu; return;
L_8C03FF5E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = 0x8C0CF2D0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[11] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 16u);
    ctx->r[12] = sh4_r32(ctx, ctx->r[13] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[12] > (int32_t)ctx->r[11]);
    ctx->insn_count += 16u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 8u); if (_c) { goto L_8C03FF82; } }
L_8C03FF7E:
    ctx->r[10] = ctx->r[11];
    ctx->insn_count += 2u; goto L_8C03FF84;
L_8C03FF82:
    ctx->r[10] = ctx->r[12];
    ctx->insn_count += 1u;
L_8C03FF84:
    ctx->r[8] = ctx->r[4];
    ctx->r[9] = ctx->r[13];
    sh4_set_t(ctx, (int32_t)ctx->r[10] > 0);
    ctx->r[8] += 0x10u;
    ctx->r[14] = 0x00000000u;
    sh4_w32(ctx, ctx->r[13] + 8u, ctx->r[2]);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[9] += 0x10u; if (_c) { goto L_8C03FFA8; } }
L_8C03FF94:
    ctx->r[5] = ctx->r[9];
    ctx->r[2] = 0x8C0408B0u;
    ctx->r[4] = ctx->r[8];
    ctx->r[6] = 0x0000002Cu;
    ctx->r[9] += 0x2cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03FFA2u; ctx->r[8] += 0x2cu; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03FFA2:
    ctx->r[14] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03FF94u; return; } goto L_8C03FF94; }
L_8C03FFA8:
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[13], ctx->r[14]); if (_c) { goto L_8C03FFB2; } }
L_8C03FFAE:
    ctx->r[0] = 0xFFFFFFF4u;
    ctx->insn_count += 2u; goto L_8C03FFB4;
L_8C03FFB2:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03FFB4:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03FFC6u;
}

void fn_8C03FFC6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03FFC6u: goto L_8C03FFC6;
        case 0x8C03FFD8u: goto L_8C03FFD8;
        default: sh4_interp_step(ctx); return;
    }
L_8C03FFC6:
    ctx->r[3] = 0x8C0CF2D0u;
    ctx->r[6] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = 0x8C040B22u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03FFD8u; ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 16u); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C03FFD8:
    ctx->r[5] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03FFE6; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0xFFFFFFF8u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03FFE6:
    ctx->r[2] = 0x0000002Cu;
    ctx->r[3] = 0x8C0CF2D0u;
    ctx->r[5] += 0xffffffffu;
    ctx->r[1] = 0x00000096u;
    ctx->macl = ctx->r[5] * ctx->r[2];
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[5] = ctx->macl;
    ctx->r[4] += 0x10u;
    ctx->r[4] += ctx->r[5];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] += ctx->r[1];
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 8u);
    sh4_w8(ctx, ctx->r[14] + 8u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040010u;
}

void fn_8C040010(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040010u: goto L_8C040010;
        case 0x8C040080u: goto L_8C040080;
        case 0x8C04009Cu: goto L_8C04009C;
        case 0x8C0400A6u: goto L_8C0400A6;
        case 0x8C0400C0u: goto L_8C0400C0;
        case 0x8C0400D6u: goto L_8C0400D6;
        case 0x8C0400DAu: goto L_8C0400DA;
        case 0x8C0400ECu: goto L_8C0400EC;
        default: sh4_interp_step(ctx); return;
    }
L_8C040010:
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040030; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C040030:
    ctx->r[3] = 0x000007FFu;
    ctx->r[2] = ctx->r[7];
    ctx->r[1] = 0xFFFFFFF5u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[6]);
    ctx->r[5] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[7]);
    sh4_op_shad(ctx, 1, 2);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 28u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 32u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 36u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 44u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 52u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 60u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[5]);
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[5]);
    ctx->r[0] = 0x00000048u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[5]);
    ctx->r[0] = 0x0000004Au;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[5]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[2] = 0x00000001u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x0000004Eu;
    ctx->r[2] = 0x8C0CAE04u;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[2]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[1]);
    ctx->r[0] = 0x00000050u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[5]);
    ctx->r[0] = 0x00000052u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[5]);
    ctx->r[0] = ctx->r[4];
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 40u; ctx->pc = _tgt; return; }
L_8C040080:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000000u; if (_c) { goto L_8C040096; } }
L_8C040090:
    ctx->r[3] = 0x8C0CF2D0u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 16u);
    ctx->insn_count += 3u;
L_8C040096:
    ctx->r[2] = 0x8C040B22u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04009Cu; ctx->r[5] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04009C:
    ctx->r[5] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0400AA; }
    ctx->pr = 0x8C0400A6u;
    ctx->r[4] = 0xFFFFFFF8u;
    ctx->insn_count += 2u; ctx->pc = 0x8C03F534u; return;
L_8C0400A6:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0400EC;
L_8C0400AA:
    ctx->r[7] = ctx->r[5];
    ctx->r[2] = 0x8C0CF2D0u;
    ctx->r[7] += 0xffffffffu;
    ctx->r[12] = 0x00000096u;
    ctx->r[3] = 0x0000002Cu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    ctx->macl = ctx->r[7] * ctx->r[3];
    ctx->r[14] = sh4_r32(ctx, ctx->r[6] + 24u);
    ctx->r[4] = 0x00000000u;
    ctx->r[7] = ctx->macl;
    ctx->insn_count += 11u; goto L_8C0400E2;
L_8C0400C0:
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0400DE; }
    ctx->r[13] += 0x10u;
    ctx->r[13] += ctx->r[7];
    ctx->r[6] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->r[6] += ctx->r[12];
    ctx->pr = 0x8C0400D6u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 7u; ctx->pc = 0x8C040010u; return;
L_8C0400D6:
    ctx->pr = 0x8C0400DAu;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C03F534u; return;
L_8C0400DA:
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C0400EE;
L_8C0400DE:
    ctx->r[14] += 0x54u;
    ctx->r[4] += 0x1u;
    ctx->insn_count += 2u;
L_8C0400E2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0400C0u; return; } goto L_8C0400C0; }
    ctx->pr = 0x8C0400ECu;
    ctx->r[4] = 0xFFFFFFF7u;
    ctx->insn_count += 2u; ctx->pc = 0x8C03F534u; return;
L_8C0400EC:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0400EE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0400F8u;
}

void fn_8C0400F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0400F8:
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C040080u; return;
    ctx->pc = 0x8C0400FCu;
}

void fn_8C0400FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0400FCu: goto L_8C0400FC;
        case 0x8C040110u: goto L_8C040110;
        case 0x8C040126u: goto L_8C040126;
        case 0x8C040138u: goto L_8C040138;
        case 0x8C04013Cu: goto L_8C04013C;
        case 0x8C040162u: goto L_8C040162;
        default: sh4_interp_step(ctx); return;
    }
L_8C0400FC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[3] = 0x0000B05Eu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040114; }
    ctx->pr = 0x8C040110u;
    ctx->r[4] = 0xFFFFFFE0u;
    ctx->insn_count += 2u; ctx->pc = 0x8C03F534u; return;
L_8C040110:
    /* nop */
    ctx->insn_count += 2u; goto L_8C040162;
L_8C040114:
    ctx->r[2] = 0x8C0CF2D0u;
    ctx->r[12] = ctx->r[5];
    ctx->r[12] <<= 8;
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[12] <<= 2;
    ctx->r[4] = 0x00000000u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[6] + 24u);
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->insn_count += 9u; goto L_8C040158;
L_8C040126:
    ctx->r[0] = 0x0000004Cu;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040154; }
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = ctx->r[13];
    ctx->r[7] = ctx->r[12];
    ctx->pr = 0x8C040138u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 5u; ctx->pc = 0x8C040010u; return;
L_8C040138:
    ctx->pr = 0x8C04013Cu;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C03F534u; return;
L_8C04013C:
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C040164;
L_8C040154:
    ctx->r[14] += 0x54u;
    ctx->r[4] += 0x1u;
    ctx->insn_count += 2u;
L_8C040158:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040126u; return; } goto L_8C040126; }
    ctx->pr = 0x8C040162u;
    ctx->r[4] = 0xFFFFFFF7u;
    ctx->insn_count += 2u; ctx->pc = 0x8C03F534u; return;
L_8C040162:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C040164:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04016Eu;
}

void fn_8C04016E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04016Eu: goto L_8C04016E;
        case 0x8C04017Eu: goto L_8C04017E;
        default: sh4_interp_step(ctx); return;
    }
L_8C04016E:
    ctx->r[2] = 0x8C0CF2D0u;
    ctx->r[0] = 0x00000040u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C04017Eu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04017E:
    ctx->r[2] = 0x8C0CF2D0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 28u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04018C; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->insn_count += 2u; ctx->pc = 0x8C03F53Eu; return;
L_8C04018C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040192u;
}

void fn_8C040192(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C040192:
    ctx->r[1] = 0x8C0CF2D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 48u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04019Au;
}

void fn_8C04019A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04019A:
    ctx->r[3] = 0x8C0CF2D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 28u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0401A2u;
}

void fn_8C0401A2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0401A2:
    ctx->r[3] = 0x8C0CF2D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 20u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0401AAu;
}

void fn_8C0401AA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0401AAu: goto L_8C0401AA;
        case 0x8C0401C4u: goto L_8C0401C4;
        case 0x8C0401F6u: goto L_8C0401F6;
        case 0x8C040228u: goto L_8C040228;
        default: sh4_interp_step(ctx); return;
    }
L_8C0401AA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C0CF2D0u;
    ctx->r[7] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[6] = ctx->r[7];
    ctx->r[2] = 0x8C040E7Eu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = ctx->r[7];
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0401C4u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C0401C4:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0401D4; }
    ctx->r[0] = 0xFFFFFFF3u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0401D4:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C0CF2D0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 56u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C0401F6u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C0401F6:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040208; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[4]);
    ctx->r[3] = 0x00000004u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[14]);
    ctx->insn_count += 6u;
L_8C040208:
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
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040222; }
    ctx->r[4] = 0xFFFFFFF3u;
    ctx->insn_count += 2u; goto L_8C04022A;
L_8C040222:
    ctx->r[2] = 0x8C040DECu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C040228u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C040228:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C04022A:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040234u;
}

void fn_8C040234(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040234u: goto L_8C040234;
        case 0x8C040244u: goto L_8C040244;
        default: sh4_interp_step(ctx); return;
    }
L_8C040234:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[2] = 0x8C0CF2D0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 32u);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C040244u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C040244:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040252; }
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C040252:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04025Cu;
}

void fn_8C04026C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04026Cu: goto L_8C04026C;
        case 0x8C040286u: goto L_8C040286;
        case 0x8C0402B0u: goto L_8C0402B0;
        case 0x8C0402D4u: goto L_8C0402D4;
        default: sh4_interp_step(ctx); return;
    }
L_8C04026C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[12] = 0x8C0CF2D0u;
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = 0x8C040E7Eu;
    ctx->r[6] = ctx->r[7];
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C040286u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C040286:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0402EA; }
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
    ctx->r[13] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[5] = 0x0000000Eu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[6] += 0x40u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 60u);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C0402B0u; ctx->r[4] = 0x00000001u; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C0402B0:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0402D4; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[13]);
    ctx->r[2] = 0x00000004u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x0000000Au;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0402D4u; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C0402D4:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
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
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0402EE; }
L_8C0402EA:
    ctx->r[0] = 0xFFFFFFF3u;
    ctx->insn_count += 2u; goto L_8C0402F0;
L_8C0402EE:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0402F0:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0402FCu;
}

void fn_8C04033C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04033Cu: goto L_8C04033C;
        case 0x8C04037Au: goto L_8C04037A;
        case 0x8C0403A2u: goto L_8C0403A2;
        case 0x8C0403F6u: goto L_8C0403F6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04033C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C10EE4Cu;
    ctx->r[11] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 15u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[10] = ctx->r[5]; if (_c) { goto L_8C040364; } }
L_8C04035A:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 2u);
    ctx->r[5] = ctx->r[0];
    ctx->r[5] += 0xfffffffcu;
    ctx->r[10] += ctx->r[5];
    ctx->r[11] += ctx->r[5];
    ctx->insn_count += 5u;
L_8C040364:
    ctx->r[3] = 0x00000003u;
    sh4_set_t(ctx, (int32_t)ctx->r[11] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04040C; }
    ctx->r[13] = 0x8C0CF2D0u;
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = 0x8C040E7Eu;
    ctx->r[6] = ctx->r[7];
    ctx->r[4] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04037Au; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04037A:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04040C; }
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
    ctx->r[12] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[5] = ctx->r[10];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 40u);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0403A2u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C0403A2:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0403F6; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[12]);
    ctx->r[2] = 0x00000004u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[2] = 0x00010001u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 44u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0403E0; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[4] = 0x00000001u;
    ctx->r[3] = 0x8C10EE5Cu;
    ctx->r[0] = 0x0000003Au;
    ctx->r[2] = 0x8C10EE60u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[1], (uint16_t)ctx->r[4]);
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[0] = 0x8C10EE68u;
    sh4_w32(ctx, ctx->r[2], ctx->r[11]);
    ctx->r[2] = 0x8C10EE6Cu;
    ctx->r[1] = 0x8C10EE64u;
    sh4_w32(ctx, ctx->r[1], ctx->r[10]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->r[3] = 0x00000008u;
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[2]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->insn_count += 19u; goto L_8C0403E6;
L_8C0403E0:
    ctx->r[0] = 0x00000048u;
    ctx->r[1] = 0x00000006u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C0403E6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0403F6u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0403F6:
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
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040410; }
L_8C04040C:
    ctx->r[0] = 0xFFFFFFF3u;
    ctx->insn_count += 2u; goto L_8C040412;
L_8C040410:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C040412:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040422u;
}

void fn_8C040448(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040448u: goto L_8C040448;
        case 0x8C040470u: goto L_8C040470;
        case 0x8C040498u: goto L_8C040498;
        case 0x8C0404F0u: goto L_8C0404F0;
        default: sh4_interp_step(ctx); return;
    }
L_8C040448:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x0000B05Eu;
    ctx->r[11] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_set_t(ctx, (int32_t)ctx->r[11] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[6]); if (_c) { goto L_8C040506; } }
L_8C040460:
    ctx->r[13] = 0x8C0CF2D0u;
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = 0x8C040E7Eu;
    ctx->r[6] = ctx->r[7];
    ctx->r[4] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C040470u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C040470:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040506; }
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[12] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 44u);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C040498u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C040498:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0404F0; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[12]);
    ctx->r[2] = 0x00000004u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[2] = 0x00010001u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 44u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0404DA; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[0] = 0x0000003Au;
    ctx->r[1] = 0x00000001u;
    ctx->r[2] = 0x8C10EE60u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[1]);
    ctx->r[3] = 0x00000002u;
    ctx->r[1] = 0x8C10EE5Cu;
    ctx->r[0] = 0x8C10EE64u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    sh4_w32(ctx, ctx->r[2], ctx->r[11]);
    ctx->r[2] = 0x00000008u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->r[0] = 0x00000048u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C10EE68u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[1] = 0x8C10EE6Cu;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[1]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->insn_count += 21u; goto L_8C0404E0;
L_8C0404DA:
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x00000006u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0404E0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0404F0u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0404F0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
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
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04050A; }
L_8C040506:
    ctx->r[0] = 0xFFFFFFF3u;
    ctx->insn_count += 2u; goto L_8C04050C;
L_8C04050A:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04050C:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04051Au;
}

void fn_8C040540(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040540u: goto L_8C040540;
        case 0x8C04055Au: goto L_8C04055A;
        case 0x8C04057Eu: goto L_8C04057E;
        case 0x8C0405C2u: goto L_8C0405C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C040540:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[13] = 0x8C0CF2D0u;
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = 0x8C040E7Eu;
    ctx->r[6] = ctx->r[7];
    ctx->r[4] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04055Au; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C04055A:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0405D8; }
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
    ctx->r[12] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 48u);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C04057Eu; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C04057E:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0405C2; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[12]);
    ctx->r[2] = 0x00000004u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x0000003Au;
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0405AC; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = 0x00010001u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 44u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0405AC; }
    ctx->r[0] = 0x8C10EE70u;
    ctx->r[3] = 0x00000008u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[0]);
    ctx->r[0] = 0x00000048u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->insn_count += 6u; goto L_8C0405B2;
L_8C0405AC:
    ctx->r[0] = 0x00000048u;
    ctx->r[1] = 0x00000006u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C0405B2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0405C2u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0405C2:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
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
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0405DC; }
L_8C0405D8:
    ctx->r[0] = 0xFFFFFFF3u;
    ctx->insn_count += 2u; goto L_8C0405DE;
L_8C0405DC:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0405DE:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0405EAu;
}

void fn_8C0405EA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0405EAu: goto L_8C0405EA;
        case 0x8C040604u: goto L_8C040604;
        case 0x8C040628u: goto L_8C040628;
        case 0x8C04067Eu: goto L_8C04067E;
        default: sh4_interp_step(ctx); return;
    }
L_8C0405EA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[13] = 0x8C0CF2D0u;
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = 0x8C040E7Eu;
    ctx->r[6] = ctx->r[7];
    ctx->r[4] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[5] = ctx->r[7];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C040604u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C040604:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040694; }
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
    ctx->r[12] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 48u);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C040628u; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C040628:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04067E; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[12]);
    ctx->r[2] = 0x00000004u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x0000003Au;
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040668; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = 0x00010001u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 44u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040668; }
    ctx->r[0] = 0x8C10EE70u;
    ctx->r[3] = 0x00000008u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[0]);
    ctx->r[0] = 0x00000048u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->insn_count += 6u; goto L_8C04066E;
L_8C040668:
    ctx->r[0] = 0x00000048u;
    ctx->r[1] = 0x00000006u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[1]);
    ctx->insn_count += 3u;
L_8C04066E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04067Eu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04067E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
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
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040698; }
L_8C040694:
    ctx->r[0] = 0xFFFFFFF3u;
    ctx->insn_count += 2u; goto L_8C04069A;
L_8C040698:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04069A:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0406A6u;
}

void fn_8C0406A6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0406A6u: goto L_8C0406A6;
        case 0x8C0406C4u: goto L_8C0406C4;
        case 0x8C04072Eu: goto L_8C04072E;
        case 0x8C040778u: goto L_8C040778;
        case 0x8C04079Cu: goto L_8C04079C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0406A6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[11] = 0x8C0CF2D0u;
    ctx->r[7] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[6] = ctx->r[7];
    ctx->r[4] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[5] = ctx->r[7];
    ctx->r[3] = 0x8C040E7Eu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0406C4u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C0406C4:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0407B2; }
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
    ctx->r[4] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = 0x0000003Au;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 15u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0406FA; }
    ctx->r[0] = 0x8C10EE6Cu;
    ctx->r[1] = 0x8C10EE70u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0406FA; }
    ctx->r[0] = 0x0000003Au;
    ctx->r[3] = 0x00000000u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0406FA:
    ctx->r[12] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = 0x0000003Au;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040770; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[12] + 44u);
    ctx->r[3] = 0x00010001u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040770; }
    ctx->r[3] = 0x8C10EE64u;
    ctx->r[0] = 0x8C10EE68u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x8C10EE5Cu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = 0x8C10EE60u;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = sh4_r32(ctx, ctx->r[2]); if (_c) { goto L_8C040726; } }
L_8C040720:
    ctx->r[13] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 40u);
    ctx->insn_count += 3u; goto L_8C04072A;
L_8C040726:
    ctx->r[13] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 44u);
    ctx->insn_count += 2u;
L_8C04072A:
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04072Eu; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04072E:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04079C; }
    ctx->r[0] = 0x00000050u;
    ctx->r[3] = 0x8C10EE6Cu;
    ctx->r[2] = 0x00000004u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[13]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[2] = 0x00000008u;
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->insn_count += 10u; goto L_8C04078C;
L_8C040770:
    ctx->r[13] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 52u);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C040778u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C040778:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04079C; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[13]);
    ctx->r[2] = 0x00000004u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x00000006u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->insn_count += 7u;
L_8C04078C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04079Cu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04079C:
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
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0407B6; }
L_8C0407B2:
    ctx->r[0] = 0xFFFFFFF3u;
    ctx->insn_count += 2u; goto L_8C0407B8;
L_8C0407B6:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0407B8:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0407C6u;
}

void fn_8C0407C6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0407C6u: goto L_8C0407C6;
        case 0x8C0407E2u: goto L_8C0407E2;
        case 0x8C04080Cu: goto L_8C04080C;
        case 0x8C040834u: goto L_8C040834;
        case 0x8C04085Cu: goto L_8C04085C;
        case 0x8C04086Cu: goto L_8C04086C;
        case 0x8C040888u: goto L_8C040888;
        default: sh4_interp_step(ctx); return;
    }
L_8C0407C6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[12] = 0x8C0CF2D0u;
    ctx->r[7] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[6] = ctx->r[7];
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[5] = ctx->r[7];
    ctx->r[3] = 0x8C040E7Eu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0407E2u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 20u); ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C0407E2:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04084A; }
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
    ctx->r[13] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[5] = 0x00000064u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[6] += 0x40u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 60u);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04080Cu; ctx->r[4] = 0x00000000u; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C04080C:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040834; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[13]);
    ctx->r[2] = 0x00000004u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x00000007u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C040834u; /* nop */ ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C040834:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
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
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04084E; }
L_8C04084A:
    ctx->r[0] = 0xFFFFFFF3u;
    ctx->insn_count += 2u; goto L_8C040850;
L_8C04084E:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C040850:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04085C:
    ctx->r[3] = 0x8C0CF2D0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 52u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04087A; }
    ctx->pr = 0x8C04086Cu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C040234u; return;
L_8C04086C:
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C040880; } }
L_8C040872:
    ctx->r[2] = 0x8C0CF2D0u;
    ctx->r[1] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[3] + 52u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C04087A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C040880:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040888; }
    ctx->pr = 0x8C040888u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04026Cu; return;
L_8C040888:
    ctx->r[0] = 0x00000000u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040890u;
}

void fn_8C04089C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04089C:
    ctx->r[3] = 0x00000061u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0408AC; }
    ctx->r[1] = 0x0000007Au;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0408AC; }
    ctx->r[4] += 0xffffffe0u;
    ctx->insn_count += 1u;
L_8C0408AC:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0408B0u;
}

void fn_8C0408B0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0408B0u: goto L_8C0408B0;
        case 0x8C0408B8u: goto L_8C0408B8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0408B0:
    sh4_set_t(ctx, (int32_t)ctx->r[6] > 0);
    ctx->r[7] = ctx->r[4];
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[5]; if (_c) { goto L_8C0408C4; } }
L_8C0408B8:
    { uint32_t _a = ctx->r[7]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[7] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[6] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[6] > 0);
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0408B8u; return; } goto L_8C0408B8; } }
L_8C0408C4:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0408C8u;
}

void fn_8C0408C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0408C8u: goto L_8C0408C8;
        case 0x8C0408DCu: goto L_8C0408DC;
        case 0x8C0408E6u: goto L_8C0408E6;
        case 0x8C0408ECu: goto L_8C0408EC;
        default: sh4_interp_step(ctx); return;
    }
L_8C0408C8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (int32_t)ctx->r[14] > 0);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[5]; if (_c) { goto L_8C040906; } }
L_8C0408DC:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0408F6; }
    ctx->pr = 0x8C0408E6u;
    { uint32_t _a = ctx->r[13]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[13] = _a + 1u; ctx->r[4] = _v; }
    ctx->insn_count += 2u; ctx->pc = 0x8C04089Cu; return;
L_8C0408E6:
    ctx->r[8] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    ctx->pr = 0x8C0408ECu;
    { uint32_t _a = ctx->r[12]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[12] = _a + 1u; ctx->r[4] = _v; }
    ctx->insn_count += 3u; ctx->pc = 0x8C04089Cu; return;
L_8C0408EC:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    sh4_set_t(ctx, ctx->r[8] == ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0408FC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C040900;
L_8C0408F6:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040906; }
L_8C0408FC:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C040908;
L_8C040900:
    ctx->r[14] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[14] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0408DCu; return; } goto L_8C0408DC; }
L_8C040906:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C040908:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040914u;
}

void fn_8C040914(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040914u: goto L_8C040914;
        case 0x8C040918u: goto L_8C040918;
        default: sh4_interp_step(ctx); return;
    }
L_8C040914:
    /* nop */
    ctx->insn_count += 2u; goto L_8C040920;
L_8C040918:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04092C; }
L_8C040920:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040918u; return; } goto L_8C040918; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040930; }
L_8C04092C:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C040930:
    ctx->r[0] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040936u;
}

void fn_8C040936(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040936u: goto L_8C040936;
        case 0x8C040944u: goto L_8C040944;
        case 0x8C040948u: goto L_8C040948;
        case 0x8C04094Eu: goto L_8C04094E;
        default: sh4_interp_step(ctx); return;
    }
L_8C040936:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = ctx->r[5];
    ctx->insn_count += 7u; goto L_8C040954;
L_8C040944:
    ctx->pr = 0x8C040948u;
    { uint32_t _a = ctx->r[14]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[14] = _a + 1u; ctx->r[4] = _v; }
    ctx->insn_count += 2u; ctx->pc = 0x8C04089Cu; return;
L_8C040948:
    ctx->r[8] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    ctx->pr = 0x8C04094Eu;
    { uint32_t _a = ctx->r[13]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[13] = _a + 1u; ctx->r[4] = _v; }
    ctx->insn_count += 3u; ctx->pc = 0x8C04089Cu; return;
L_8C04094E:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    sh4_set_t(ctx, ctx->r[8] == ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040960; }
L_8C040954:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040944u; return; } goto L_8C040944; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040964; }
L_8C040960:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C040966;
L_8C040964:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C040966:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040970u;
}

void fn_8C040970(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040970u: goto L_8C040970;
        case 0x8C040974u: goto L_8C040974;
        case 0x8C040978u: goto L_8C040978;
        default: sh4_interp_step(ctx); return;
    }
L_8C040970:
    ctx->r[7] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04098C;
L_8C040974:
    ctx->r[6] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C040982;
L_8C040978:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040992; }
    ctx->r[6] += 0x1u;
    ctx->insn_count += 1u;
L_8C040982:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[6]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040978u; return; } goto L_8C040978; }
    ctx->r[7] += 0x1u;
    ctx->r[4] += 0x1u;
    ctx->insn_count += 2u;
L_8C04098C:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040974u; return; } goto L_8C040974; }
L_8C040992:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[7]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040996u;
}

void fn_8C040996(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040996u: goto L_8C040996;
        case 0x8C0409A2u: goto L_8C0409A2;
        case 0x8C0409A6u: goto L_8C0409A6;
        default: sh4_interp_step(ctx); return;
    }
L_8C040996:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = 0x000000DAu;
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 6u; goto L_8C0409AA;
L_8C0409A2:
    ctx->pr = 0x8C0409A6u;
    { uint32_t _a = ctx->r[14]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[14] = _a + 1u; ctx->r[4] = _v; }
    ctx->insn_count += 2u; ctx->pc = 0x8C04089Cu; return;
L_8C0409A6:
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[13] += ctx->r[0];
    ctx->insn_count += 2u;
L_8C0409AA:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0409A2u; return; } goto L_8C0409A2; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[13] >>= 2;
    ctx->r[0] = ctx->r[13] & 0xFFu;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0409BCu;
}

void fn_8C0409BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0409BCu: goto L_8C0409BC;
        case 0x8C0409E0u: goto L_8C0409E0;
        case 0x8C0409ECu: goto L_8C0409EC;
        case 0x8C040A0Eu: goto L_8C040A0E;
        case 0x8C040A42u: goto L_8C040A42;
        default: sh4_interp_step(ctx); return;
    }
L_8C0409BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[2] = 0x00000022u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[5]; if (_c) { goto L_8C0409D6; } }
L_8C0409D2:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C040A48;
L_8C0409D6:
    ctx->r[4] = ctx->r[13];
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000004u;
    ctx->pr = 0x8C0409E0u;
    ctx->r[4] += 0x2u;
    ctx->insn_count += 5u; ctx->pc = 0x8C0408B0u; return;
L_8C0409E0:
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[13];
    ctx->r[5] += 0x4u;
    ctx->r[6] = 0x00000004u;
    ctx->pr = 0x8C0409ECu;
    ctx->r[4] += 0xau;
    ctx->insn_count += 6u; ctx->pc = 0x8C0408B0u; return;
L_8C0409EC:
    ctx->r[0] = 0x00000019u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[13]);
    sh4_w8(ctx, ctx->r[14] + 8u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000020u;
    ctx->r[12] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x02u) == 0u);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[12] & 0xFFu; if (_c) { goto L_8C040A02; } }
L_8C040A00:
    ctx->r[12] += 0xfffffffeu;
    ctx->insn_count += 1u;
L_8C040A02:
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->r[13];
    ctx->r[5] += 0xau;
    ctx->r[6] = ctx->r[12];
    ctx->pr = 0x8C040A0Eu;
    ctx->r[4] += 0x21u;
    ctx->insn_count += 6u; ctx->pc = 0x8C0408B0u; return;
L_8C040A0E:
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += 0xau;
    ctx->r[4] = 0x00000000u;
    ctx->r[12] += ctx->r[3];
    sh4_w8(ctx, ctx->r[12], (uint8_t)ctx->r[4]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x02u) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040A3C; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 10u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = 0x0000002Eu; if (_c) { goto L_8C040A2E; } }
L_8C040A28:
    ctx->r[0] = ctx->r[5];
    sh4_w8(ctx, ctx->r[14] + 10u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C040A3C;
L_8C040A2E:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040A3C; }
    ctx->r[0] = ctx->r[5];
    sh4_w8(ctx, ctx->r[14] + 10u, (uint8_t)ctx->r[0]);
    sh4_w8(ctx, ctx->r[14] + 11u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[4];
    sh4_w8(ctx, ctx->r[14] + 12u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 5u;
L_8C040A3C:
    ctx->r[4] = ctx->r[14];
    ctx->pr = 0x8C040A42u;
    ctx->r[4] += 0xau;
    ctx->insn_count += 3u; ctx->pc = 0x8C040996u; return;
L_8C040A42:
    sh4_w8(ctx, ctx->r[14] + 9u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->insn_count += 3u;
L_8C040A48:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040A52u;
}

void fn_8C040A52(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040A52u: goto L_8C040A52;
        case 0x8C040A8Au: goto L_8C040A8A;
        case 0x8C040A94u: goto L_8C040A94;
        case 0x8C040AB2u: goto L_8C040AB2;
        case 0x8C040AB8u: goto L_8C040AB8;
        default: sh4_interp_step(ctx); return;
    }
L_8C040A52:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[9] = ctx->r[6];
    ctx->r[3] = ctx->r[5];
    ctx->r[12] = ctx->r[6];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[11] = ctx->r[7];
    ctx->r[2] = sh4_r32(ctx, ctx->r[9] + 8u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 19u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] += 0x10u; if (_c) { goto L_8C040B0C; } }
L_8C040A78:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[14] = 0x00000000u;
    ctx->r[8] = 0x00000800u;
    sh4_w32(ctx, ctx->r[9] + 8u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[10] = sh4_r32(ctx, ctx->r[9] + 4u);
    ctx->r[3] += ctx->r[8];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->insn_count += 9u; goto L_8C040AE6;
L_8C040A8A:
    ctx->r[3] = 0x8C03F7DCu;
    ctx->r[5] = 0x00000001u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C040A94u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C040A94:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040AAC; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[9] + 8u, ctx->r[3]);
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 4u; goto L_8C040B0E;
L_8C040AAC:
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = sh4_r32(ctx, ctx->r[15] + 4u); if (_c) { goto L_8C040AEA; } }
L_8C040AB2:
    ctx->r[5] = ctx->r[12];
    ctx->pr = 0x8C040AB8u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 3u; ctx->pc = 0x8C0409BCu; return;
L_8C040AB8:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C040ADA; } }
L_8C040ABE:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040ACA; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[12] + 4u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[11]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040ACA; }
    ctx->r[11] = sh4_r32(ctx, ctx->r[12] + 4u);
    ctx->insn_count += 1u;
L_8C040ACA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[13] += ctx->r[4];
    ctx->r[12] += 0x2cu;
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[2]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] += 0x1u; if (_c) { goto L_8C040ADA; } }
L_8C040AD6:
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040AB2u; return; } goto L_8C040AB2; }
L_8C040ADA:
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040AEA; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[11] -= ctx->r[8];
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C040AE6:
    sh4_set_t(ctx, (int32_t)ctx->r[11] > 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040A8Au; return; } goto L_8C040A8A; }
L_8C040AEA:
    sh4_set_t(ctx, ctx->r[14] == ctx->r[10]);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[9], ctx->r[14]); if (_c) { goto L_8C040B0C; } }
L_8C040AF0:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040B0C; }
    sh4_set_t(ctx, ctx->r[11] == ctx->r[8]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040B04; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040B0C; }
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040B0C; }
L_8C040B04:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[9] + 8u, ctx->r[2]);
    ctx->r[0] = 0xFFFFFFF4u;
    ctx->insn_count += 4u; goto L_8C040B0E;
L_8C040B0C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C040B0E:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040B22u;
}

void fn_8C040B22(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040B22u: goto L_8C040B22;
        case 0x8C040B3Eu: goto L_8C040B3E;
        case 0x8C040B46u: goto L_8C040B46;
        case 0x8C040B5Eu: goto L_8C040B5E;
        case 0x8C040B6Eu: goto L_8C040B6E;
        default: sh4_interp_step(ctx); return;
    }
L_8C040B22:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[5];
    ctx->r[14] += 0x10u;
    ctx->r[12] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[11] = sh4_r32(ctx, ctx->r[5]);
    ctx->pr = 0x8C040B3Eu;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 14u; ctx->pc = 0x8C040996u; return;
L_8C040B3E:
    sh4_set_t(ctx, (int32_t)ctx->r[11] > 0);
    ctx->r[10] = ctx->r[0];
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C040B80; } }
L_8C040B46:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 9u);
    ctx->r[3] = ctx->r[10] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040B78; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040B66; }
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0xau;
    ctx->pr = 0x8C040B5Eu;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 4u; ctx->pc = 0x8C040914u; return;
L_8C040B5E:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040B72; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C040B78;
L_8C040B66:
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0xau;
    ctx->pr = 0x8C040B6Eu;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 4u; ctx->pc = 0x8C040936u; return;
L_8C040B6E:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040B78; }
L_8C040B72:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x1u;
    ctx->insn_count += 3u; goto L_8C040B82;
L_8C040B78:
    ctx->r[13] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += 0x2cu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040B46u; return; } goto L_8C040B46; } }
L_8C040B80:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C040B82:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040B92u;
}

void fn_8C040B92(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040B92u: goto L_8C040B92;
        case 0x8C040BC0u: goto L_8C040BC0;
        case 0x8C040BF0u: goto L_8C040BF0;
        case 0x8C040BFAu: goto L_8C040BFA;
        case 0x8C040C14u: goto L_8C040C14;
        case 0x8C040C36u: goto L_8C040C36;
        case 0x8C040C4Cu: goto L_8C040C4C;
        case 0x8C040C5Eu: goto L_8C040C5E;
        default: sh4_interp_step(ctx); return;
    }
L_8C040B92:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[14] = 0x00000800u;
    ctx->r[9] = ctx->r[4];
    ctx->r[4] = 0x00000000u;
    ctx->r[12] = ctx->r[7];
    ctx->r[14] += ctx->r[9];
    ctx->r[10] = ctx->r[4];
    ctx->r[8] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    ctx->r[12] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[8]);
    ctx->r[11] = ctx->r[8];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->insn_count += 23u;
L_8C040BC0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[2]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[14]; if (_c) { goto L_8C040BDE; } }
L_8C040BC8:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] &= 0x01u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += ctx->r[0];
    ctx->r[1] += 0x8u;
    ctx->r[1] += ctx->r[14];
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[3]);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040C08; }
L_8C040BDE:
    ctx->r[3] = 0x00000800u;
    ctx->r[6] = ctx->r[9];
    ctx->r[6] -= ctx->r[14];
    ctx->r[13] = ctx->r[9];
    ctx->r[6] += ctx->r[3];
    ctx->r[13] -= ctx->r[6];
    ctx->r[5] = ctx->r[13];
    ctx->pr = 0x8C040BF0u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 9u; ctx->pc = 0x8C0408B0u; return;
L_8C040BF0:
    ctx->r[3] = 0x8C03F7DCu;
    ctx->r[5] = 0x00000001u;
    ctx->r[6] = ctx->r[9];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C040BFAu; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C040BFA:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040C7C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[14] = ctx->r[13];
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->insn_count += 4u;
L_8C040C08:
    ctx->r[5] = ctx->r[15];
    ctx->r[4] = ctx->r[13];
    ctx->r[5] += 0x4u;
    ctx->r[6] = 0x00000002u;
    ctx->pr = 0x8C040C14u;
    ctx->r[4] += 0x6u;
    ctx->insn_count += 6u; ctx->pc = 0x8C0408B0u; return;
L_8C040C14:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040C60; }
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040C3A; }
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    sh4_set_t(ctx, ctx->r[2] == ctx->r[10]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040C60; }
    ctx->r[4] = ctx->r[13];
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = ctx->r[10];
    ctx->pr = 0x8C040C36u;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 5u; ctx->pc = 0x8C0408C8u; return;
L_8C040C36:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040C60; }
L_8C040C3A:
    ctx->r[12] += ctx->r[10];
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[11]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040C50; }
    ctx->r[3] = 0x8C03F4ECu;
    ctx->r[4] = ctx->r[13];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C040C4Cu; ctx->r[4] += 0x2u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C040C4C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C040C7E;
L_8C040C50:
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040C58; }
    ctx->r[12] += 0x1u;
    ctx->insn_count += 1u;
L_8C040C58:
    ctx->r[5] = 0x8C0CAE3Cu;
    ctx->pr = 0x8C040C5Eu;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 3u; ctx->pc = 0x8C040970u; return;
L_8C040C5E:
    ctx->r[10] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C040C60:
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[11] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->r[5] = ctx->r[4];
    ctx->r[5] &= ctx->r[8];
    ctx->r[5] += ctx->r[4];
    ctx->r[5] += 0x8u;
    ctx->r[3] += ctx->r[5];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += ctx->r[5]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040BC0u; return; } goto L_8C040BC0; } }
L_8C040C7C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C040C7E:
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040C92u;
}

void fn_8C040C92(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040C92u: goto L_8C040C92;
        case 0x8C040CC8u: goto L_8C040CC8;
        case 0x8C040CE6u: goto L_8C040CE6;
        case 0x8C040D16u: goto L_8C040D16;
        case 0x8C040D20u: goto L_8C040D20;
        case 0x8C040D3Au: goto L_8C040D3A;
        case 0x8C040D72u: goto L_8C040D72;
        case 0x8C040D8Cu: goto L_8C040D8C;
        case 0x8C040DB2u: goto L_8C040DB2;
        default: sh4_interp_step(ctx); return;
    }
L_8C040C92:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd8u;
    ctx->r[9] = 0x00000000u;
    ctx->r[12] = ctx->r[7];
    ctx->r[8] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[10] = ctx->r[8];
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[9]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->insn_count += 20u; goto L_8C040CCE;
L_8C040CC8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C040CCE:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040CC8u; return; } goto L_8C040CC8; }
    ctx->r[3] = 0x00000800u;
    ctx->r[12] += 0x1u;
    ctx->r[11] = ctx->r[8];
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[8]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[9]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[14] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[9]);
    ctx->insn_count += 9u;
L_8C040CE6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[3]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[14]; if (_c) { goto L_8C040D04; } }
L_8C040CEE:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] &= 0x01u;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += ctx->r[0];
    ctx->r[1] += 0x8u;
    ctx->r[1] += ctx->r[14];
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[3]);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040D2E; }
L_8C040D04:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000800u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] -= ctx->r[14];
    ctx->r[6] += ctx->r[3];
    ctx->r[13] -= ctx->r[6];
    ctx->r[5] = ctx->r[13];
    ctx->pr = 0x8C040D16u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 9u; ctx->pc = 0x8C0408B0u; return;
L_8C040D16:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = 0x00000001u;
    ctx->r[14] = 0x8C03F7DCu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C040D20u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C040D20:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040DD2; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[14] = ctx->r[13];
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C040D2E:
    ctx->r[5] = ctx->r[15];
    ctx->r[4] = ctx->r[13];
    ctx->r[5] += 0xcu;
    ctx->r[6] = 0x00000002u;
    ctx->pr = 0x8C040D3Au;
    ctx->r[4] += 0x6u;
    ctx->insn_count += 6u; ctx->pc = 0x8C0408B0u; return;
L_8C040D3A:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040DB6; }
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040DB4; }
    ctx->r[0] = ctx->r[10];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040D5A; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->insn_count += 5u; goto L_8C040D60;
L_8C040D5A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[5] = ctx->r[12];
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C040D60:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040DB6; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[4] = ctx->r[13];
    ctx->pr = 0x8C040D72u;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 4u; ctx->pc = 0x8C0408C8u; return;
L_8C040D72:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040DB6; }
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040D7E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[12] += ctx->r[2];
    ctx->insn_count += 2u;
L_8C040D7E:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040D90; }
    ctx->r[14] = 0x8C03F4ECu;
    ctx->r[4] = ctx->r[13];
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C040D8Cu; ctx->r[4] += 0x2u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C040D8C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C040DD4;
L_8C040D90:
    ctx->r[0] = ctx->r[10];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040DA4; }
    ctx->r[10] = ctx->r[9];
    ctx->insn_count += 2u; goto L_8C040DAC;
L_8C040DA4:
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040DAC; }
    ctx->r[12] += 0x1u;
    ctx->insn_count += 1u;
L_8C040DAC:
    ctx->r[5] = 0x8C0CAE3Cu;
    ctx->pr = 0x8C040DB2u;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 3u; ctx->pc = 0x8C040970u; return;
L_8C040DB2:
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[0]);
    ctx->insn_count += 1u;
L_8C040DB4:
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[11]);
    ctx->insn_count += 1u;
L_8C040DB6:
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[11] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = ctx->r[5] & 0xFFu;
    ctx->r[4] = ctx->r[5];
    ctx->r[4] &= ctx->r[8];
    ctx->r[4] += ctx->r[5];
    ctx->r[4] += 0x8u;
    ctx->r[3] += ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += ctx->r[4]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040CE6u; return; } goto L_8C040CE6; } }
L_8C040DD2:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C040DD4:
    ctx->r[15] += 0x28u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040DE8u;
}

void fn_8C040DEC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040DECu: goto L_8C040DEC;
        case 0x8C040E02u: goto L_8C040E02;
        case 0x8C040E08u: goto L_8C040E08;
        case 0x8C040E14u: goto L_8C040E14;
        case 0x8C040E18u: goto L_8C040E18;
        case 0x8C040E4Cu: goto L_8C040E4C;
        case 0x8C040E60u: goto L_8C040E60;
        case 0x8C040E66u: goto L_8C040E66;
        default: sh4_interp_step(ctx); return;
    }
L_8C040DEC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C040E02u; ctx->r[11] = sh4_r32(ctx, ctx->r[14] + 24u); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C040E02:
    ctx->r[10] = 0x00EE6B28u;
    ctx->r[12] = ctx->r[0];
    ctx->r[9] = 0x8C045B84u;
    ctx->insn_count += 3u;
L_8C040E08:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 60u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C040E14u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C040E14:
    ctx->pr = 0x8C040E18u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C0414A0u; return;
L_8C040E18:
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C040E3A; } }
L_8C040E1E:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040E3E; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040E42; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040E42; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040E42; }
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040E52; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040E52; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C040E58;
L_8C040E3A:
    ctx->r[0] = 0xFFFFFFE0u;
    ctx->insn_count += 2u; goto L_8C040E6E;
L_8C040E3E:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C040E6E;
L_8C040E42:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    sh4_set_t(ctx, ctx->r[11] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040E5C; }
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C040E4Cu; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C040E4C:
    ctx->r[12] = ctx->r[0];
    ctx->r[11] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->insn_count += 3u; goto L_8C040E5C;
L_8C040E52:
    ctx->r[0] = 0x00000052u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->insn_count += 3u; goto L_8C040E6E;
L_8C040E58:
    ctx->r[0] = 0xFFFFFFE7u;
    ctx->insn_count += 2u; goto L_8C040E6E;
L_8C040E5C:
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C040E60u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C040E60:
    ctx->r[5] = ctx->r[0];
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C040E66u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C040E66:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[10]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C040E08u; return; } goto L_8C040E08; }
    ctx->r[0] = 0xFFFFFFEBu;
    ctx->insn_count += 1u;
L_8C040E6E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040E7Eu;
}

void fn_8C040E7E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C040E7E:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040E8A; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040E8E; }
L_8C040E8A:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C040E8E:
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    ctx->r[5] = 0x00000000u;
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = 0x000007FFu;
    ctx->r[2] = ctx->r[7];
    ctx->r[1] = 0xFFFFFFF5u;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[6]);
    sh4_op_shad(ctx, 1, 2);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[2]);
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 28u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 32u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 60u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[5]);
    ctx->r[0] = 0x00000048u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[5]);
    ctx->r[0] = 0x0000004Au;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[5]);
    ctx->r[0] = 0x0000004Cu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x00000050u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[5]);
    ctx->r[0] = 0x00000052u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[4], (uint16_t)ctx->r[5]);
    ctx->r[0] = ctx->r[4];
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 31u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040ECCu;
}

void fn_8C040ECC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C040ECC:
    ctx->r[6] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4], ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[6]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040ED8u;
}

void fn_8C040ED8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C040ED8:
    ctx->r[3] = 0x8C041790u;
    { uint32_t _tgt = ctx->r[3]; ctx->r[5] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040EDEu;
}

void recomp_gdFs_handle_op_8C040EF0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040EF0u: goto L_8C040EF0;
        case 0x8C040F1Cu: goto L_8C040F1C;
        default: sh4_interp_step(ctx); return;
    }
L_8C040EF0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040F22; }
    ctx->r[0] = 0x0000004Cu;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040F22; }
    ctx->r[0] = 0x00000050u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C040F18; } }
L_8C040F0C:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040F18; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040F1C; }
L_8C040F18:
    ctx->pr = 0x8C040F1Cu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C0414CEu; return;
L_8C040F1C:
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = 0x00000000u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->insn_count += 3u;
L_8C040F22:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040F28u;
}

void fn_8C040F28(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C040F28:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040F34; }
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040F38; }
L_8C040F34:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C040F38:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[0] = 0x00000001u;
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040F42u;
}

void fn_8C040F42(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C040F42:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040F4E; }
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040F52; }
L_8C040F4E:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C040F52:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[0] = 0x00000001u;
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040F5Cu;
}

void fn_8C040F76(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C040F76u: goto L_8C040F76;
        case 0x8C040FC2u: goto L_8C040FC2;
        default: sh4_interp_step(ctx); return;
    }
L_8C040F76:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040F82; }
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040F86; }
L_8C040F82:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFF6u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C040F86:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = sh4_r32(ctx, ctx->r[4] + 16u); if (_c) { goto L_8C040F9A; } }
L_8C040F8E:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040F9E; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040FA4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C040FAA;
L_8C040F9A:
    ctx->r[6] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C040FAE;
L_8C040F9E:
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->r[6] += ctx->r[5];
    ctx->insn_count += 3u; goto L_8C040FAE;
L_8C040FA4:
    ctx->r[6] = ctx->r[5];
    ctx->r[6] += ctx->r[7];
    ctx->insn_count += 3u; goto L_8C040FAE;
L_8C040FAA:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFF0u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C040FAE:
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040FB6; }
    sh4_set_t(ctx, (int32_t)ctx->r[6] > (int32_t)ctx->r[7]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040FBA; }
L_8C040FB6:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFEFu; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C040FBA:
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[6]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C040FC2:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C040FCE; }
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C040FD2; }
L_8C040FCE:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C040FD2:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 20u);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C040FD8u;
}

void fn_8C04101A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04101Au: goto L_8C04101A;
        case 0x8C041046u: goto L_8C041046;
        case 0x8C041054u: goto L_8C041054;
        case 0x8C041060u: goto L_8C041060;
        case 0x8C041076u: goto L_8C041076;
        case 0x8C041092u: goto L_8C041092;
        default: sh4_interp_step(ctx); return;
    }
L_8C04101A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = 0x0000001Fu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[11] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[11]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 15u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = 0x00000000u; if (_c) { goto L_8C04103C; } }
L_8C041038:
    ctx->r[9] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04103E;
L_8C04103C:
    ctx->r[9] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C04103E:
    ctx->r[10] = 0x00004E20u;
    ctx->r[8] = 0x0000C350u;
    ctx->r[13] = ctx->r[4];
    ctx->insn_count += 4u; goto L_8C04107E;
L_8C041046:
    ctx->r[0] = ctx->r[9];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041058; }
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = ctx->r[11];
    ctx->pr = 0x8C041054u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 4u; ctx->pc = 0x8C041180u; return;
L_8C041054:
    /* nop */
    ctx->insn_count += 2u; goto L_8C041060;
L_8C041058:
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = ctx->r[11];
    ctx->pr = 0x8C041060u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 4u; ctx->pc = 0x8C0410A8u; return;
L_8C041060:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041082; }
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041082; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041082; }
    ctx->r[5] = ctx->r[8];
    ctx->insn_count += 2u; goto L_8C041078;
L_8C041076:
    ctx->r[5] += 0xffffffffu;
    ctx->insn_count += 1u;
L_8C041078:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C041076u; return; } goto L_8C041076; }
    ctx->r[13] += 0x1u;
    ctx->insn_count += 1u;
L_8C04107E:
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[10]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C041046u; return; } goto L_8C041046; }
L_8C041082:
    sh4_set_t(ctx, ctx->r[13] == ctx->r[10]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04108A; }
    ctx->r[0] = 0xFFFFFFEBu;
    ctx->insn_count += 2u; goto L_8C041096;
L_8C04108A:
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041094; }
    ctx->pr = 0x8C041092u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C040DECu; return;
L_8C041092:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C041094:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C041096:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0410A8u;
}

void fn_8C0410A8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0410A8u: goto L_8C0410A8;
        case 0x8C041122u: goto L_8C041122;
        case 0x8C04114Eu: goto L_8C04114E;
        default: sh4_interp_step(ctx); return;
    }
L_8C0410A8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[5]; if (_c) { goto L_8C0410C4; } }
L_8C0410BC:
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0410C8; }
L_8C0410C4:
    ctx->r[0] = 0xFFFFFFF6u;
    ctx->insn_count += 2u; goto L_8C041172;
L_8C0410C8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041170; }
    ctx->r[12] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[12] += ctx->r[4];
    ctx->r[4] += ctx->r[3];
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[4]);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] = 0x00000001u; if (_c) { goto L_8C0410F0; } }
L_8C0410E0:
    ctx->r[3] = ctx->r[13];
    ctx->r[3] += ctx->r[12];
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[4]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0410EC; }
    ctx->r[13] = ctx->r[4];
    ctx->r[13] -= ctx->r[12];
    ctx->insn_count += 2u;
L_8C0410EC:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041100; }
L_8C0410F0:
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    ctx->insn_count += 5u; goto L_8C041170;
L_8C041100:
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
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = ctx->r[13];
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C041122u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C041122:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041152; }
    ctx->r[2] = 0x00000002u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[12]);
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[13]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x0000004Au;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x00000048u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04114Eu; /* nop */ ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C04114E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C041156;
L_8C041152:
    ctx->r[0] = 0x00000050u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    ctx->insn_count += 2u;
L_8C041156:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041170; }
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C041172;
L_8C041170:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C041172:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041180u;
}

void fn_8C041180(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C041180u: goto L_8C041180;
        case 0x8C04120Cu: goto L_8C04120C;
        case 0x8C041236u: goto L_8C041236;
        default: sh4_interp_step(ctx); return;
    }
L_8C041180:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[5]; if (_c) { goto L_8C04119E; } }
L_8C041196:
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0411A2; }
L_8C04119E:
    ctx->r[0] = 0xFFFFFFF6u;
    ctx->insn_count += 2u; goto L_8C04125A;
L_8C0411A2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041258; }
    ctx->r[3] = 0x0000001Fu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0411B4; }
    ctx->r[0] = 0xFFFFFFF2u;
    ctx->insn_count += 2u; goto L_8C04125A;
L_8C0411B4:
    ctx->r[12] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[10] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[12] += ctx->r[4];
    ctx->r[4] += ctx->r[3];
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[4]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[11] = 0x00000001u; if (_c) { goto L_8C0411CE; } }
L_8C0411C6:
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[10]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    ctx->insn_count += 4u; goto L_8C041258;
L_8C0411CE:
    ctx->r[2] = ctx->r[13];
    ctx->r[2] += ctx->r[12];
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[4]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0411DA; }
    ctx->r[13] = ctx->r[4];
    ctx->r[13] -= ctx->r[12];
    ctx->insn_count += 2u;
L_8C0411DA:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0411E8; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[10]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    ctx->insn_count += 4u; goto L_8C041254;
L_8C0411E8:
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
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x0000004Eu;
    ctx->r[7] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[5] = ctx->r[13];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04120Cu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C04120C:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04123A; }
    ctx->r[2] = 0x00000002u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[12]);
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[13]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x0000004Au;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    ctx->r[0] = 0x00000048u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[10]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C041236u; /* nop */ ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C041236:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04123E;
L_8C04123A:
    ctx->r[0] = 0x00000050u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    ctx->insn_count += 2u;
L_8C04123E:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041258; }
L_8C041254:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C04125A;
L_8C041258:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04125A:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04126Au;
}

void fn_8C04126A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04126Au: goto L_8C04126A;
        case 0x8C0412E4u: goto L_8C0412E4;
        case 0x8C041312u: goto L_8C041312;
        default: sh4_interp_step(ctx); return;
    }
L_8C04126A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[5]; if (_c) { goto L_8C041288; } }
L_8C041280:
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04128C; }
L_8C041288:
    ctx->r[0] = 0xFFFFFFF6u;
    ctx->insn_count += 2u; goto L_8C041338;
L_8C04128C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041336; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[11] = 0x00000000u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[4] += ctx->r[5];
    ctx->r[5] += ctx->r[3];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = 0x00000001u; if (_c) { goto L_8C0412AE; } }
L_8C0412A6:
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[11]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[12]);
    ctx->insn_count += 4u; goto L_8C041336;
L_8C0412AE:
    ctx->r[2] = ctx->r[13];
    ctx->r[2] += ctx->r[4];
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[5]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0412BA; }
    ctx->r[13] = ctx->r[5];
    ctx->r[13] -= ctx->r[4];
    ctx->insn_count += 2u;
L_8C0412BA:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0412C6; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[11]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[12]);
    ctx->insn_count += 4u; goto L_8C041332;
L_8C0412C6:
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
    ctx->r[10] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[10] = sh4_r32(ctx, ctx->r[10] + 12u);
    ctx->r[10] = sh4_r32(ctx, ctx->r[10] + 8u);
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C0412E4u; ctx->r[5] = ctx->r[13]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C0412E4:
    ctx->r[10] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041318; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[14]);
    ctx->r[3] = 0x00000002u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[10]);
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[13]);
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[0] = 0x0000004Au;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[12]);
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x00000004u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[11]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C041312u; /* nop */ ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C041312:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04131C;
L_8C041318:
    ctx->r[0] = 0x00000050u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[12]);
    ctx->insn_count += 2u;
L_8C04131C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041336; }
L_8C041332:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C041338;
L_8C041336:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C041338:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041348u;
}

void fn_8C041348(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C041348u: goto L_8C041348;
        case 0x8C0413A8u: goto L_8C0413A8;
        case 0x8C0413C6u: goto L_8C0413C6;
        default: sh4_interp_step(ctx); return;
    }
L_8C041348:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->r[13] = ctx->r[5];
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[6]); if (_c) { goto L_8C041362; } }
L_8C04135A:
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041366; }
L_8C041362:
    ctx->r[0] = 0xFFFFFFF6u;
    ctx->insn_count += 2u; goto L_8C0413EA;
L_8C041366:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = 0x0000001Fu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041372; }
    ctx->r[0] = 0xFFFFFFF2u;
    ctx->insn_count += 2u; goto L_8C0413EA;
L_8C041372:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04137A; }
    ctx->r[0] = 0xFFFFFFF1u;
    ctx->insn_count += 2u; goto L_8C0413EA;
L_8C04137A:
    ctx->r[0] = 0x00000048u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041386; }
    ctx->r[0] = 0xFFFFFFECu;
    ctx->insn_count += 2u; goto L_8C0413EA;
L_8C041386:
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
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = ctx->r[13];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 12u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0413A8u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 60u); ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C0413A8:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0413CA; }
    ctx->r[0] = 0x0000004Au;
    ctx->r[2] = 0x00000001u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0413C6u; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C0413C6:
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C0413D6;
L_8C0413CA:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0413D4; }
    ctx->r[4] = 0xFFFFFFE8u;
    ctx->insn_count += 2u; goto L_8C0413D6;
L_8C0413D4:
    ctx->r[4] = 0xFFFFFFF3u;
    ctx->insn_count += 1u;
L_8C0413D6:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 10u;
L_8C0413EA:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0413F4u;
}

void fn_8C04140E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04140Eu: goto L_8C04140E;
        case 0x8C041452u: goto L_8C041452;
        case 0x8C041476u: goto L_8C041476;
        case 0x8C041490u: goto L_8C041490;
        default: sh4_interp_step(ctx); return;
    }
L_8C04140E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041424; }
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041428; }
L_8C041424:
    ctx->r[0] = 0xFFFFFFF6u;
    ctx->insn_count += 2u; goto L_8C041496;
L_8C041428:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 28u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041494; }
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
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 24u);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C041452u; ctx->r[4] += ctx->r[3]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C041452:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041476; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[13]);
    ctx->r[2] = 0x00000003u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x00000002u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C041476u; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C041476:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041494; }
    ctx->pr = 0x8C041490u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C040DECu; return;
L_8C041490:
    /* nop */
    ctx->insn_count += 2u; goto L_8C041496;
L_8C041494:
    ctx->r[0] = 0xFFFFFFF3u;
    ctx->insn_count += 1u;
L_8C041496:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0414A0u;
}

void fn_8C0414A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0414A0u: goto L_8C0414A0;
        case 0x8C0414B8u: goto L_8C0414B8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0414A0:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0414AC; }
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0414B0; }
L_8C0414AC:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFF6u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0414B0:
    ctx->r[0] = 0x00000050u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0414B8:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0414C4; }
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0414C8; }
L_8C0414C4:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0414C8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 24u);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0414CEu;
}

void fn_8C0414CE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0414CEu: goto L_8C0414CE;
        case 0x8C041514u: goto L_8C041514;
        case 0x8C041518u: goto L_8C041518;
        case 0x8C041534u: goto L_8C041534;
        case 0x8C04153Au: goto L_8C04153A;
        case 0x8C041552u: goto L_8C041552;
        case 0x8C041560u: goto L_8C041560;
        case 0x8C041564u: goto L_8C041564;
        case 0x8C041568u: goto L_8C041568;
        case 0x8C04156Eu: goto L_8C04156E;
        case 0x8C0415BAu: goto L_8C0415BA;
        case 0x8C0415D4u: goto L_8C0415D4;
        default: sh4_interp_step(ctx); return;
    }
L_8C0414CE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C0414EC; } }
L_8C0414E4:
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0414F0; }
L_8C0414EC:
    ctx->r[0] = 0xFFFFFFF6u;
    ctx->insn_count += 2u; goto L_8C0415EC;
L_8C0414F0:
    ctx->r[0] = 0x00000050u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C041500; } }
L_8C0414FA:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041528; }
L_8C041500:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 28u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[14]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04150E; }
    ctx->r[0] = 0xFFFFFFF3u;
    ctx->insn_count += 2u; goto L_8C0415EC;
L_8C04150E:
    ctx->r[12] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C041514u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C041514:
    ctx->r[10] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C041552;
L_8C041518:
    ctx->r[0] = 0x00000050u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C041530; } }
L_8C041522:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041530; }
L_8C041528:
    ctx->r[0] = 0x00000050u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[13]);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 4u; goto L_8C0415EC;
L_8C041530:
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C041534u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C041534:
    ctx->r[5] = ctx->r[0];
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C04153Au; ctx->r[4] = ctx->r[10]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04153A:
    ctx->r[5] = 0x00EE6B28u;
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[5]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041546; }
    ctx->r[0] = 0xFFFFFFEBu;
    ctx->insn_count += 2u; goto L_8C0415EC;
L_8C041546:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 60u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C041552u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C041552:
    ctx->r[11] = 0x8C045B84u;
    ctx->r[0] = 0x00000040u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C041518u; return; } goto L_8C041518; }
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C041560u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C041560:
    ctx->r[10] = 0x0000061Bu;
    ctx->r[9] = ctx->r[0];
    ctx->insn_count += 2u;
L_8C041564:
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C041568u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C041568:
    ctx->r[5] = ctx->r[0];
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C04156Eu; ctx->r[4] = ctx->r[9]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04156E:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[10]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C041564u; return; } goto L_8C041564; }
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[12] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000050u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[5] = 0xFFFFFFF3u;
    ctx->r[11] = 0x00000003u;
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 17u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C0415A4; } }
L_8C041596:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0415A4; }
    ctx->r[0] = 0x00000050u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[13]);
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 4u; goto L_8C0415D8;
L_8C0415A4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 28u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[14]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0415B0; }
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C0415D8;
L_8C0415B0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 20u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0415BAu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 60u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0415BA:
    ctx->r[0] = 0x00000048u;
    ctx->r[2] = 0xFFFFFF0Fu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[11]);
    ctx->r[0] = ctx->r[12];
    ctx->r[3] = ctx->sr;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->pr = 0x8C0415D4u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 13u; ctx->pc = 0x8C040DECu; return;
L_8C0415D4:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C0415EA;
L_8C0415D8:
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[12];
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 9u;
L_8C0415EA:
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C0415EC:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0415FCu;
}

void fn_8C0415FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0415FC:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041608; }
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04160C; }
L_8C041608:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04160C:
    ctx->r[0] = 0x00000052u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[4]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041614u;
}

void fn_8C0416D2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0416D2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0416E0; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 32u);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0416E0:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0416E6u;
}

void fn_8C0416E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0416E8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0416F6; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 28u);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0416F6:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0416FCu;
}

void fn_8C0416FE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0416FEu: goto L_8C0416FE;
        case 0x8C041714u: goto L_8C041714;
        case 0x8C041728u: goto L_8C041728;
        default: sh4_interp_step(ctx); return;
    }
L_8C0416FE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04170E; }
    ctx->r[0] = 0x00000050u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04170E:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C041714:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = 0x8C0CAD80u;
    ctx->r[14] = 0x8C0CF2E0u;
    ctx->r[2] = ctx->r[3];
    ctx->r[1] = ctx->r[2];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C041728u; ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C041728:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041730u;
}

void recomp_pdInit_8C041730(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041730:
    ctx->r[3] = 0x8C0CF2E0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041740; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C041740:
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041746u;
}

void fn_8C041746(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041746:
    ctx->r[3] = 0x8C0CF2E0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041756; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 20u);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C041756:
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04175Cu;
}

void fn_8C04175C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04175Cu: goto L_8C04175C;
        case 0x8C04176Eu: goto L_8C04176E;
        default: sh4_interp_step(ctx); return;
    }
L_8C04175C:
    ctx->r[3] = 0x8C0CF2E0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041774; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04176Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04176E:
    ctx->r[2] = 0x8C0CF2E0u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C041774:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04177Au;
}

void fn_8C04177C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04177C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04178A; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 60u);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04178A:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041790u;
}

void fn_8C041790(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041790:
    ctx->r[3] = 0x8C0CF2E0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0417A0; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 36u);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0417A0:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0417A6u;
}

void fn_8C0417A8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0417A8u: goto L_8C0417A8;
        case 0x8C0417BCu: goto L_8C0417BC;
        default: sh4_interp_step(ctx); return;
    }
L_8C0417A8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0417B6; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 40u);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0417B6:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0417BC:
    ctx->r[3] = 0x8C0CF2E0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0417CC; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 44u);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0417CC:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0417D2u;
}

void fn_8C0417D2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0417D2:
    ctx->r[3] = 0x8C0CF2E0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0417E2; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 48u);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0417E2:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0417E8u;
}

void fn_8C0417E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0417E8:
    ctx->r[3] = 0x8C0CF2E0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0417FA; }
    ctx->r[0] = 0x00000040u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0417FA:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041800u;
}

void fn_8C041802(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041802:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041812; }
    ctx->r[0] = 0x00000044u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C041812:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041818u;
}

void fn_8C04181A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04181A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04182A; }
    ctx->r[0] = 0x00000048u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04182A:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041830u;
}

void fn_8C041832(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041832:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041840; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 52u);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C041840:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041846u;
}

void fn_8C041848(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041848:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041856; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 56u);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C041856:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04185Cu;
}

void fn_8C04185E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04185E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04186E; }
    ctx->r[0] = 0x0000004Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[1]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04186E:
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041872u;
}

void fn_8C041874(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041874:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041884; }
    ctx->r[0] = 0x00000078u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[1]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C041884:
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041888u;
}

void fn_8C04188A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04188A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04189A; }
    ctx->r[0] = 0x00000054u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04189A:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0418A0u;
}

void fn_8C0418A2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0418A2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0418B2; }
    ctx->r[0] = 0x00000058u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0418B2:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0418B8u;
}

void fn_8C0418BA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0418BA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0418CA; }
    ctx->r[0] = 0x0000005Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0418CA:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0418D0u;
}

void fn_8C0418D2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0418D2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0418E2; }
    ctx->r[0] = 0x00000060u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0418E2:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0418E8u;
}

void fn_8C0418EA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0418EA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0418FA; }
    ctx->r[0] = 0x00000064u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0418FA:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041900u;
}

void fn_8C041902(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041902:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04191C; }
    ctx->r[0] = 0x00000068u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04191C:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041922u;
}

void fn_8C041924(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041924:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041934; }
    ctx->r[0] = 0x0000006Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C041934:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04193Au;
}

void fn_8C04193C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04193C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04194C; }
    ctx->r[0] = 0x00000070u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04194C:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041952u;
}

void fn_8C041954(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041954:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041964; }
    ctx->r[0] = 0x00000074u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C041964:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04196Au;
}

void recomp_pdCheckSoftReset_8C04196A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04196A:
    ctx->r[3] = 0x8C0CF2E0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04197C; }
    ctx->r[0] = 0x0000007Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04197C:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041982u;
}

void recomp_pdInitPeripheral_8C041988(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C041988u: goto L_8C041988;
        case 0x8C0419B8u: goto L_8C0419B8;
        case 0x8C0419D4u: goto L_8C0419D4;
        case 0x8C0419FCu: goto L_8C0419FC;
        case 0x8C041A10u: goto L_8C041A10;
        case 0x8C041A22u: goto L_8C041A22;
        default: sh4_interp_step(ctx); return;
    }
L_8C041988:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C10F360u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[2] = 0x8C10EE78u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[0] = 0x00000001u;
    ctx->r[1] = 0x8C10EE74u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x8C10EE7Cu;
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->r[6] = 0x000004E0u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = 0x8C10EE80u;
    ctx->r[3] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0419B8u; /* nop */ ctx->insn_count += 24u; ctx->pc = _tgt; return; }
L_8C0419B8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0419D4; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0419D4; }
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = 0x8C10EE78u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C046700u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0419D4u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0419D4:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C041A38;
L_8C0419FC:
    ctx->r[3] = 0x00000034u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[8] = 0x8C10EEB0u;
    ctx->r[8] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C046EC4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C041A10u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C041A10:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = 0x00000034u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[4] = ctx->macl;
    ctx->r[1] = 0x8C10EE80u;
    ctx->r[4] += ctx->r[1];
    ctx->pr = 0x8C041A22u;
    /* nop */
    ctx->insn_count += 9u; ctx->pc = 0x8C041B6Cu; return;
L_8C041A22:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x8C10F366u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x8C10F37Eu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 11u;
L_8C041A38:
    ctx->r[2] = 0x00000018u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0419FCu; return; } goto L_8C0419FC; }
    ctx->r[3] = 0x000000C0u;
    ctx->r[2] = 0x8C10F364u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->r[1] = 0x000000A0u;
    ctx->r[0] = 0x8C10F365u;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[1]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041A56u;
}

void fn_8C041A78(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C041A78u: goto L_8C041A78;
        case 0x8C041AAAu: goto L_8C041AAA;
        case 0x8C041ACAu: goto L_8C041ACA;
        case 0x8C041AF0u: goto L_8C041AF0;
        case 0x8C041B04u: goto L_8C041B04;
        case 0x8C041B16u: goto L_8C041B16;
        default: sh4_interp_step(ctx); return;
    }
L_8C041A78:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x8C10F360u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[1] = 0x00000000u;
    ctx->r[3] = 0x8C10EE78u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0x00000001u;
    ctx->r[1] = 0x8C10EE74u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x8C10EE7Cu;
    sh4_w32(ctx, ctx->r[0], ctx->r[2]);
    ctx->r[6] = 0x000004E0u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = 0x8C10EE80u;
    ctx->r[3] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C041AAAu; /* nop */ ctx->insn_count += 25u; ctx->pc = _tgt; return; }
L_8C041AAA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041ACA; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041ACA; }
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = 0x8C10EE78u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C046790u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C041ACAu; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C041ACA:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C041B2C;
L_8C041AF0:
    ctx->r[3] = 0x00000034u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[8] = 0x8C10EEB0u;
    ctx->r[8] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C046EC4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C041B04u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C041B04:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = 0x00000034u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[4] = ctx->macl;
    ctx->r[1] = 0x8C10EE80u;
    ctx->r[4] += ctx->r[1];
    ctx->pr = 0x8C041B16u;
    /* nop */
    ctx->insn_count += 9u; ctx->pc = 0x8C041B6Cu; return;
L_8C041B16:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x8C10F366u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x8C10F37Eu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 11u;
L_8C041B2C:
    ctx->r[2] = 0x00000018u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C041AF0u; return; } goto L_8C041AF0; }
    ctx->r[3] = 0x000000C0u;
    ctx->r[2] = 0x8C10F364u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->r[1] = 0x000000A0u;
    ctx->r[0] = 0x8C10F365u;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[1]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041B4Au;
}

void fn_8C041B6C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041B6C:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[3]);
    ctx->r[1] = 0x8C10F360u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041BA4; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 14u; goto L_8C041BBC;
L_8C041BA4:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[0] + 8u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[3]);
    ctx->insn_count += 12u;
L_8C041BBC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000018u;
    ctx->r[7] += ctx->r[5];
    sh4_w16(ctx, ctx->r[7], (uint16_t)ctx->r[6]);
    ctx->r[5] = 0x0000001Au;
    ctx->r[5] += ctx->r[4];
    sh4_w16(ctx, ctx->r[5], (uint16_t)ctx->r[6]);
    ctx->r[4] = 0x00000022u;
    ctx->r[4] += ctx->r[1];
    sh4_w16(ctx, ctx->r[4], (uint16_t)ctx->r[6]);
    ctx->r[1] = 0x00000020u;
    ctx->r[1] += ctx->r[3];
    sh4_w16(ctx, ctx->r[1], (uint16_t)ctx->r[6]);
    ctx->r[3] = 0x0000001Eu;
    ctx->r[3] += ctx->r[0];
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[6]);
    ctx->r[0] = ctx->r[6];
    sh4_w16(ctx, ctx->r[2] + 28u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 40u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x8C0CAE74u;
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[2]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 33u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041BFEu;
}

void fn_8C041C04(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041C04:
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 8u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[0] |= ctx->r[3];
    ctx->r[1] = 0xFFFF0000u;
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    ctx->r[1] = 0x8C10F364u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[3]);
    ctx->insn_count += 24u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041C4A; }
    ctx->r[3] = 0xFFFDFFFFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000001u;
    ctx->r[1] = 0x8C10F366u;
    ctx->r[1] += ctx->r[2];
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 11u; goto L_8C041C96;
L_8C041C4A:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    ctx->r[1] = 0x8C10F365u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] > ctx->r[3]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041C84; }
    ctx->r[3] = 0x00020000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = 0x8C10F366u;
    ctx->r[1] += ctx->r[2];
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 11u; goto L_8C041C96;
L_8C041C84:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x8C10F366u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041C96; }
    ctx->r[3] = 0xFFFDFFFFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->insn_count += 4u;
L_8C041C96:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    ctx->r[1] = 0x8C10F364u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[3]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041CB6; }
    ctx->r[3] = 0xFFFEFFFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = 0x00000001u;
    ctx->r[0] = 0x8C10F37Eu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[1], (uint8_t)ctx->r[2]);
    /* nop */
    ctx->insn_count += 10u; goto L_8C041D06;
L_8C041CB6:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    ctx->r[2] = 0x8C10F365u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] > ctx->r[3]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041CF4; }
    ctx->r[3] = 0x00010000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] = 0x8C10F37Eu;
    ctx->r[2] += ctx->r[1];
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 11u; goto L_8C041D06;
L_8C041CF4:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x8C10F37Eu;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041D06; }
    ctx->r[3] = 0xFFFEFFFFu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C041D06:
    ctx->r[3] = 0x8C10F360u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041D16; }
    ctx->r[2] = 0xFFFFFFFFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] ^= ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->insn_count += 4u;
L_8C041D16:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00010000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[2]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041D32; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    /* nop */
    ctx->insn_count += 5u; goto L_8C041D34;
L_8C041D32:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C041D34:
    sh4_w16(ctx, ctx->r[3] + 24u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00020000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[2]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041D4C; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    /* nop */
    ctx->insn_count += 5u; goto L_8C041D4E;
L_8C041D4C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C041D4E:
    sh4_w16(ctx, ctx->r[3] + 26u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00040000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[2]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041D80; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0xffffff80u;
    /* nop */
    ctx->insn_count += 6u; goto L_8C041D82;
L_8C041D80:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C041D82:
    sh4_w16(ctx, ctx->r[3] + 28u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00080000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[2]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041D9C; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 5u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0xffffff80u;
    /* nop */
    ctx->insn_count += 6u; goto L_8C041D9E;
L_8C041D9C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C041D9E:
    sh4_w16(ctx, ctx->r[3] + 30u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00100000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 4u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041DBA; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 6u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0xffffff80u;
    /* nop */
    ctx->insn_count += 7u; goto L_8C041DBC;
L_8C041DBA:
    ctx->r[2] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C041DBC:
    ctx->r[0] = 0x00000020u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00200000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 4u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041DDA; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 7u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0xffffff80u;
    /* nop */
    ctx->insn_count += 7u; goto L_8C041DDC;
L_8C041DDA:
    ctx->r[2] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C041DDC:
    ctx->r[0] = 0x00000022u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[2]);
    ctx->r[15] += 0x14u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041DE6u;
}

void fn_8C041DF4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C041DF4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[14] >>= 8;
    ctx->r[14] >>= 2;
    ctx->r[2] = 0x003FFF00u;
    ctx->r[14] &= ctx->r[2];
    ctx->r[3] = 0x00020000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[3]) == 0u);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041E14; }
    ctx->r[1] = 0x000000F0u;
    ctx->r[14] |= ctx->r[1];
    ctx->insn_count += 2u;
L_8C041E14:
    ctx->r[3] = 0x00010000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041E20; }
    ctx->r[2] = 0x0000000Fu;
    ctx->r[14] |= ctx->r[2];
    ctx->insn_count += 2u;
L_8C041E20:
    ctx->r[0] = ctx->r[14];
    /* nop */
    ctx->insn_count += 3u; goto L_8C041E26;
L_8C041E26:
    ctx->r[15] += 0x4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041E32u;
}

void fn_8C041E40(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C041E40u: goto L_8C041E40;
        case 0x8C041E5Cu: goto L_8C041E5C;
        case 0x8C041E7Eu: goto L_8C041E7E;
        case 0x8C041E8Eu: goto L_8C041E8E;
        default: sh4_interp_step(ctx); return;
    }
L_8C041E40:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041E76; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = ctx->r[15];
    ctx->r[3] = 0x8C0473B8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C041E5Cu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C041E5C:
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041E76; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C041E76:
    ctx->r[4] = 0x00000005u;
    ctx->r[3] = 0x8C04774Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C041E7Eu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C041E7E:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041E9C; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[8] = ctx->r[3];
    ctx->r[8] += 0x4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C041E8Eu;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C041DF4u; return;
L_8C041E8E:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    /* nop */
    ctx->insn_count += 3u; goto L_8C041EA2;
L_8C041E9C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C041EA2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = ctx->r[2];
    ctx->r[1] += 0x14u;
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[1]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041EBEu;
}

void recomp_pdExecPeripheralServer_8C041EC8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C041EC8u: goto L_8C041EC8;
        case 0x8C041ED6u: goto L_8C041ED6;
        default: sh4_interp_step(ctx); return;
    }
L_8C041EC8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = 0x8C0CAE70u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041ED6; }
    ctx->pr = 0x8C041ED6u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C041EE0u; return;
L_8C041ED6:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C041EDCu;
}

void fn_8C041EE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C041EE0u: goto L_8C041EE0;
        case 0x8C041EF0u: goto L_8C041EF0;
        case 0x8C041EF8u: goto L_8C041EF8;
        case 0x8C041F02u: goto L_8C041F02;
        case 0x8C041F28u: goto L_8C041F28;
        case 0x8C041F44u: goto L_8C041F44;
        case 0x8C041F58u: goto L_8C041F58;
        case 0x8C041F76u: goto L_8C041F76;
        default: sh4_interp_step(ctx); return;
    }
L_8C041EE0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 8u; goto L_8C042002;
L_8C041EF0:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C046EA4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C041EF8u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C041EF8:
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C046EC4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C041F02u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C041F02:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[3] = 0x00000034u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x8C10EE80u;
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[3] + 48u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[2] + 8u);
    sh4_w32(ctx, ctx->r[3] + 44u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = 0x00000006u;
    ctx->r[3] = 0x8C06175Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C041F28u; /* nop */ ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C041F28:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041FEC; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & 0x21u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C041F70; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041F70; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C041F44u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C041E40u; return;
L_8C041F44:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041F5C; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C041F58u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C041C04u; return;
L_8C041F58:
    /* nop */
    ctx->insn_count += 2u; goto L_8C041F5C;
L_8C041F5C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C041F76;
L_8C041F70:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C041F76u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C041B6Cu; return;
L_8C041F76:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[1] = ~ctx->r[1];
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[1]);
    ctx->r[2] = 0x8C10F360u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C041FB0; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 44u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] ^= ctx->r[1];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] &= ctx->r[1];
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[0]);
    /* nop */
    ctx->insn_count += 20u; goto L_8C041FDC;
L_8C041FB0:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 44u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 8u);
    ctx->r[1] ^= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[3] = 0xFFFFFFFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] ^= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[0]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[1] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[0]);
    ctx->insn_count += 22u;
L_8C041FDC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C041FF6;
L_8C041FEC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->r[3];
    ctx->r[2] += 0x14u;
    sh4_w32(ctx, ctx->r[1] + 36u, ctx->r[2]);
    ctx->insn_count += 5u;
L_8C041FF6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += 0x34u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 6u;
L_8C042002:
    ctx->r[3] = 0x00000018u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04200E; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C041EF0u; return; } goto L_8C041EF0;
L_8C04200E:
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042016u;
}

void recomp_pdGetPeripheral_8C042016(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C042016:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x00000034u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[0] = ctx->macl;
    ctx->r[1] = 0x8C10EE80u;
    ctx->r[0] += ctx->r[1];
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04202Cu;
}

void fn_8C042038(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042038u: goto L_8C042038;
        case 0x8C04204Au: goto L_8C04204A;
        case 0x8C042056u: goto L_8C042056;
        case 0x8C04205Eu: goto L_8C04205E;
        case 0x8C04206Eu: goto L_8C04206E;
        default: sh4_interp_step(ctx); return;
    }
L_8C042038:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[2] = 0x8C10EE78u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04204A; }
    ctx->r[3] = 0x8C046DA2u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04204Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04204A:
    ctx->r[6] = 0x000004E0u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = 0x8C10EE80u;
    ctx->r[2] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C042056u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C042056:
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C042074;
L_8C04205E:
    ctx->r[3] = 0x00000034u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[4] = ctx->macl;
    ctx->r[1] = 0x8C10EE80u;
    ctx->r[4] += ctx->r[1];
    ctx->pr = 0x8C04206Eu;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C041B6Cu; return;
L_8C04206E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C042074:
    ctx->r[2] = 0x00000018u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04205Eu; return; } goto L_8C04205E; }
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042084u;
}

void fn_8C042098(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042098u: goto L_8C042098;
        case 0x8C0420A6u: goto L_8C0420A6;
        default: sh4_interp_step(ctx); return;
    }
L_8C042098:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C046EC4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0420A6u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0420A6:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0420AEu;
}

void fn_8C0420BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0420BCu: goto L_8C0420BC;
        case 0x8C0420CCu: goto L_8C0420CC;
        default: sh4_interp_step(ctx); return;
    }
L_8C0420BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = 0x00000000u;
    ctx->r[3] = 0x8C04765Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0420CCu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0420CC:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0420D4u;
}

void fn_8C0420D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0420D4u: goto L_8C0420D4;
        case 0x8C0420DEu: goto L_8C0420DE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0420D4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = 0x00000000u;
    ctx->r[3] = 0x8C04774Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0420DEu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0420DE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0420E4u;
}

void fn_8C042114(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042114u: goto L_8C042114;
        case 0x8C04213Au: goto L_8C04213A;
        case 0x8C042144u: goto L_8C042144;
        default: sh4_interp_step(ctx); return;
    }
L_8C042114:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C042130; }
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C042130:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = 0x00000008u;
    ctx->r[3] = 0x8C04765Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04213Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04213A:
    ctx->r[5] = 0xFFFFFFFFu;
    ctx->r[4] = 0x00000009u;
    ctx->r[2] = 0x8C04765Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C042144u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C042144:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x8C10EE7Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042152u;
}

void fn_8C042152(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042152u: goto L_8C042152;
        case 0x8C04215Eu: goto L_8C04215E;
        case 0x8C042168u: goto L_8C042168;
        case 0x8C042174u: goto L_8C042174;
        default: sh4_interp_step(ctx); return;
    }
L_8C042152:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = 0x00000008u;
    ctx->r[3] = 0x8C04765Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04215Eu; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04215E:
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = 0x00000009u;
    ctx->r[2] = 0x8C04765Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C042168u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C042168:
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = 0x8C0CAE6Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = 0x8C0478B0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C042174u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C042174:
    ctx->r[1] = 0x00000000u;
    ctx->r[2] = 0x8C10EE7Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042180u;
}

void fn_8C042190(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042190u: goto L_8C042190;
        case 0x8C04219Au: goto L_8C04219A;
        default: sh4_interp_step(ctx); return;
    }
L_8C042190:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = 0x00000008u;
    ctx->r[3] = 0x8C04774Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04219Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04219A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0421A0u;
}

void fn_8C0421AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0421ACu: goto L_8C0421AC;
        case 0x8C0421BEu: goto L_8C0421BE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0421AC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C047854u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0421BEu; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0421BE:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0421C6u;
}

void fn_8C0421CC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0421CCu: goto L_8C0421CC;
        case 0x8C0421DCu: goto L_8C0421DC;
        default: sh4_interp_step(ctx); return;
    }
L_8C0421CC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = 0x00000009u;
    ctx->r[3] = 0x8C04765Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0421DCu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0421DC:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0421E4u;
}

void fn_8C0421E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0421E4u: goto L_8C0421E4;
        case 0x8C0421EEu: goto L_8C0421EE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0421E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = 0x00000009u;
    ctx->r[3] = 0x8C04774Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0421EEu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0421EE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0421F4u;
}

void fn_8C042204(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042204u: goto L_8C042204;
        case 0x8C04220Eu: goto L_8C04220E;
        default: sh4_interp_step(ctx); return;
    }
L_8C042204:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C047878u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04220Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04220E:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04221C; }
    ctx->r[0] <<= 2;
    ctx->r[1] = 0x8C0CAE80u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C04221C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042226u;
}

void fn_8C042238(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042238u: goto L_8C042238;
        case 0x8C04225Cu: goto L_8C04225C;
        case 0x8C042268u: goto L_8C042268;
        case 0x8C042274u: goto L_8C042274;
        case 0x8C042280u: goto L_8C042280;
        default: sh4_interp_step(ctx); return;
    }
L_8C042238:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042254; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042260; }
    sh4_set_t(ctx, ctx->r[0] == 0xcu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04226C; }
    sh4_set_t(ctx, ctx->r[0] == 0x12u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042278; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C042284;
L_8C042254:
    ctx->r[4] = 0x00000000u;
    ctx->r[3] = 0x8C047884u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04225Cu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04225C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C042288;
L_8C042260:
    ctx->r[4] = 0x00000001u;
    ctx->r[3] = 0x8C047884u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C042268u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C042268:
    /* nop */
    ctx->insn_count += 2u; goto L_8C042288;
L_8C04226C:
    ctx->r[4] = 0x00000002u;
    ctx->r[3] = 0x8C047884u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C042274u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C042274:
    /* nop */
    ctx->insn_count += 2u; goto L_8C042288;
L_8C042278:
    ctx->r[4] = 0x00000003u;
    ctx->r[3] = 0x8C047884u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C042280u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C042280:
    /* nop */
    ctx->insn_count += 2u; goto L_8C042288;
L_8C042284:
    /* nop */
    ctx->insn_count += 2u; goto L_8C042288;
L_8C042288:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042290u;
}

void fn_8C042294(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042294u: goto L_8C042294;
        case 0x8C0422A2u: goto L_8C0422A2;
        default: sh4_interp_step(ctx); return;
    }
L_8C042294:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C0478A0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0422A2u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0422A2:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0422AAu;
}

void fn_8C0422B0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0422B0u: goto L_8C0422B0;
        case 0x8C0422BCu: goto L_8C0422BC;
        default: sh4_interp_step(ctx); return;
    }
L_8C0422B0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C0422BCu;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C042016u; return;
L_8C0422BC:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 8u);
    ctx->r[0] &= 0x06u;
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0422EC; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000600u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[1] &= ctx->r[3];
    sh4_set_t(ctx, ctx->r[1] == ctx->r[3]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0422DA; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0422EC; }
L_8C0422DA:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 16u);
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0422EC; }
    ctx->r[0] = 0x00000001u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0422EC:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0422F6u;
}

void fn_8C042314(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042314u: goto L_8C042314;
        case 0x8C042334u: goto L_8C042334;
        default: sh4_interp_step(ctx); return;
    }
L_8C042314:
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
    ctx->r[2] = 0x8C042B58u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C042334u; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C042334:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = 0xFF00001Cu;
    ctx->r[1] = 0x00000800u;
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0xFFFFF7FFu;
    ctx->r[2] &= ctx->r[3];
    ctx->r[2] |= ctx->r[1];
    ctx->r[1] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[2] = 0xFFFFFFF7u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->sr;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= 0x08u;
    sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->r[3] &= ctx->r[1];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 4u);
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 27u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04236Au;
}

void fn_8C04236A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04236Au: goto L_8C04236A;
        case 0x8C04238Cu: goto L_8C04238C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04236A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C042B58u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04238Cu; /* nop */ ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C04238C:
    ctx->r[2] = 0xFF00001Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = ctx->sr;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0423ACu;
}

void fn_8C0423B2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0423B2u: goto L_8C0423B2;
        case 0x8C0423D2u: goto L_8C0423D2;
        default: sh4_interp_step(ctx); return;
    }
L_8C0423B2:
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
    ctx->r[2] = 0x8C042B58u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0423D2u; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C0423D2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = 0xFF00001Cu;
    ctx->r[1] = 0x00000800u;
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0xFFFFF7FFu;
    ctx->r[2] &= ctx->r[3];
    ctx->r[2] |= ctx->r[1];
    ctx->r[1] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[2] = 0xFFFFFFF7u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->sr;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= 0x08u;
    sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->r[3] &= ctx->r[1];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 4u);
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 27u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042408u;
}

void fn_8C04241E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04241Eu: goto L_8C04241E;
        case 0x8C042478u: goto L_8C042478;
        case 0x8C042486u: goto L_8C042486;
        default: sh4_interp_step(ctx); return;
    }
L_8C04241E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[13] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[4]; if (_c) { goto L_8C042434; } }
L_8C04242E:
    ctx->r[3] = 0x8C042670u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C042434:
    ctx->r[2] = 0x00030000u;
    ctx->r[14] = 0x9FFFFFE0u;
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[2]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] &= ctx->r[12]; if (_c) { goto L_8C042444; } }
L_8C04243E:
    ctx->r[3] = 0x8C042486u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C042444:
    ctx->r[5] = 0x0000001Fu;
    ctx->r[4] = ctx->r[14];
    ctx->r[5] &= ctx->r[12];
    ctx->r[5] += ctx->r[13];
    /* nop */
    ctx->insn_count += 6u; goto L_8C042470;
L_8C042470:
    ctx->r[5] += 0x1fu;
    ctx->r[5] >>= 2;
    ctx->r[5] >>= 2;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->insn_count += 4u;
L_8C042478:
    /* cache op */
    ctx->r[5] -= 1u; sh4_set_t(ctx, ctx->r[5] == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042478u; return; } goto L_8C042478; } }
L_8C042480:
    ctx->r[2] = 0x8C042670u;
    { uint32_t _tgt = ctx->r[2]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C042486:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    /* nop */
    ctx->insn_count += 12u; goto L_8C0424A4;
L_8C0424A4:
    ctx->r[0] = 0x8C0424B4u;
    ctx->r[1] = 0xA0000000u;
    ctx->r[1] |= ctx->r[0];
    { uint32_t _tgt = ctx->r[1]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0424AEu;
}

void fn_8C0424E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0424E8u: goto L_8C0424E8;
        case 0x8C042524u: goto L_8C042524;
        default: sh4_interp_step(ctx); return;
    }
L_8C0424E8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[0] = sh4_r32(ctx, 0x8C042508u);
    ctx->r[8] = 0xF4000000u;
    ctx->r[9] = 0x1FFFFC00u;
    ctx->r[10] = 0x00001FFFu;
    ctx->r[2] = 0x00002000u;
    ctx->r[3] = 0x00000FE0u;
    ctx->r[7] = 0x80000000u;
    ctx->r[7] &= ctx->r[4];
    ctx->r[7] = ~ctx->r[7];
    ctx->r[4] &= ctx->r[7];
    ctx->r[7] = ~ctx->r[7];
    /* nop */
    ctx->insn_count += 16u; goto L_8C042544;
L_8C042524:
    ctx->r[1] = ctx->r[0];
    ctx->r[1] |= ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] &= ctx->r[9];
    ctx->r[1] |= ctx->r[0];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[1]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04253A; }
    sh4_set_t(ctx, ctx->r[1] > ctx->r[5]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04253A; }
    ctx->r[1] |= ctx->r[7];
    /* cache op */
    ctx->insn_count += 2u;
L_8C04253A:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042542; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042548; }
L_8C042542:
    ctx->r[0] += 0x20u;
    ctx->insn_count += 1u;
L_8C042544:
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042524u; return; } goto L_8C042524; }
L_8C042548:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    /* nop */
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04255C; }
    ctx->r[3] = 0x8C0425E2u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04255C:
    ctx->r[4] = ctx->r[14];
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = ctx->r[13];
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C04256Cu; return;
    ctx->pc = 0x8C042566u;
}

void fn_8C04256C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04256Cu: goto L_8C04256C;
        case 0x8C0425ACu: goto L_8C0425AC;
        case 0x8C0425E2u: goto L_8C0425E2;
        case 0x8C042630u: goto L_8C042630;
        case 0x8C04265Cu: goto L_8C04265C;
        case 0x8C042670u: goto L_8C042670;
        default: sh4_interp_step(ctx); return;
    }
L_8C04256C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[0] = 0x00002000u;
    ctx->r[8] = 0xF4000000u;
    ctx->r[9] = 0x1FFFFC00u;
    ctx->r[10] = 0x00001FFFu;
    ctx->r[2] = 0x00004000u;
    ctx->r[3] = 0x00002FE0u;
    ctx->r[7] = 0x80000000u;
    ctx->r[7] &= ctx->r[4];
    ctx->r[7] = ~ctx->r[7];
    ctx->r[4] &= ctx->r[7];
    ctx->r[7] = ~ctx->r[7];
    /* nop */
    ctx->insn_count += 17u; goto L_8C0425D0;
L_8C0425AC:
    ctx->r[1] = ctx->r[0];
    ctx->r[1] |= ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] &= ctx->r[9];
    ctx->r[11] = ctx->r[0];
    ctx->r[11] &= ctx->r[10];
    ctx->r[1] |= ctx->r[11];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0425C6; }
    sh4_set_t(ctx, ctx->r[1] > ctx->r[5]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0425C6; }
    ctx->r[1] |= ctx->r[7];
    /* cache op */
    ctx->insn_count += 2u;
L_8C0425C6:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0425CE; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0425D4; }
L_8C0425CE:
    ctx->r[0] += 0x20u;
    ctx->insn_count += 1u;
L_8C0425D0:
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0425ACu; return; } goto L_8C0425AC; }
L_8C0425D4:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    ctx->r[2] = 0x8C04265Cu;
    { uint32_t _tgt = ctx->r[2]; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0425E2:
    ctx->r[4] = ctx->r[14];
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = ctx->r[13];
    /* nop */
    ctx->insn_count += 5u; goto L_8C0425F0;
L_8C0425F0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[0] = 0x00002000u;
    ctx->r[8] = 0xF4000000u;
    ctx->r[9] = 0x1FFFFC00u;
    ctx->r[10] = 0x00001FFFu;
    ctx->r[2] = 0x00004000u;
    ctx->r[3] = 0x00002FE0u;
    ctx->r[7] = 0x80000000u;
    ctx->r[7] &= ctx->r[4];
    ctx->r[7] = ~ctx->r[7];
    ctx->r[4] &= ctx->r[7];
    ctx->r[7] = ~ctx->r[7];
    /* nop */
    ctx->insn_count += 17u; goto L_8C042650;
L_8C042630:
    ctx->r[1] = ctx->r[0];
    ctx->r[1] |= ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] &= ctx->r[9];
    ctx->r[1] |= ctx->r[0];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[1]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042646; }
    sh4_set_t(ctx, ctx->r[1] > ctx->r[5]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042646; }
    ctx->r[1] |= ctx->r[7];
    /* cache op */
    ctx->insn_count += 2u;
L_8C042646:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04264E; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042654; }
L_8C04264E:
    ctx->r[0] += 0x20u;
    ctx->insn_count += 1u;
L_8C042650:
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042630u; return; } goto L_8C042630; }
L_8C042654:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    ctx->insn_count += 4u;
L_8C04265C:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 10u;
L_8C042670:
    ctx->r[15] += 0x8u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04267Au;
}

void fn_8C04267A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04267Au: goto L_8C04267A;
        case 0x8C0426C8u: goto L_8C0426C8;
        case 0x8C0426D6u: goto L_8C0426D6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04267A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[13] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[4]; if (_c) { goto L_8C042690; } }
L_8C04268A:
    ctx->r[3] = 0x8C0428C0u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C042690:
    ctx->r[2] = 0x00010000u;
    ctx->r[14] = 0x9FFFFFE0u;
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[2]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] &= ctx->r[12]; if (_c) { goto L_8C0426A0; } }
L_8C04269A:
    ctx->r[3] = 0x8C0426D6u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0426A0:
    ctx->r[5] = 0x0000001Fu;
    ctx->r[4] = ctx->r[14];
    ctx->r[5] &= ctx->r[12];
    ctx->r[5] += ctx->r[13];
    /* nop */
    ctx->insn_count += 6u; goto L_8C0426C0;
L_8C0426C0:
    ctx->r[5] += 0x1fu;
    ctx->r[5] >>= 2;
    ctx->r[5] >>= 2;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->insn_count += 4u;
L_8C0426C8:
    /* cache op */
    ctx->r[5] -= 1u; sh4_set_t(ctx, ctx->r[5] == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0426C8u; return; } goto L_8C0426C8; } }
L_8C0426D0:
    ctx->r[2] = 0x8C0428C0u;
    { uint32_t _tgt = ctx->r[2]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0426D6:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    /* nop */
    ctx->insn_count += 12u; goto L_8C0426F4;
L_8C0426F4:
    ctx->r[0] = 0x8C042704u;
    ctx->r[1] = 0xA0000000u;
    ctx->r[1] |= ctx->r[0];
    { uint32_t _tgt = ctx->r[1]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0426FEu;
}

void fn_8C042738(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042738u: goto L_8C042738;
        case 0x8C042774u: goto L_8C042774;
        default: sh4_interp_step(ctx); return;
    }
L_8C042738:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[0] = sh4_r32(ctx, 0x8C042758u);
    ctx->r[8] = 0xF4000000u;
    ctx->r[9] = 0x1FFFFC00u;
    ctx->r[10] = 0x00001FFFu;
    ctx->r[2] = 0x00002000u;
    ctx->r[3] = 0x00000FE0u;
    ctx->r[7] = 0x80000000u;
    ctx->r[7] &= ctx->r[4];
    ctx->r[7] = ~ctx->r[7];
    ctx->r[4] &= ctx->r[7];
    ctx->r[7] = ~ctx->r[7];
    /* nop */
    ctx->insn_count += 16u; goto L_8C042794;
L_8C042774:
    ctx->r[1] = ctx->r[0];
    ctx->r[1] |= ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] &= ctx->r[9];
    ctx->r[1] |= ctx->r[0];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[1]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04278A; }
    sh4_set_t(ctx, ctx->r[1] > ctx->r[5]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04278A; }
    ctx->r[1] |= ctx->r[7];
    /* cache op */
    ctx->insn_count += 2u;
L_8C04278A:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042792; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042798; }
L_8C042792:
    ctx->r[0] += 0x20u;
    ctx->insn_count += 1u;
L_8C042794:
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042774u; return; } goto L_8C042774; }
L_8C042798:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    /* nop */
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0427AC; }
    ctx->r[3] = 0x8C042832u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0427AC:
    ctx->r[4] = ctx->r[14];
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = ctx->r[13];
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0427BCu; return;
    ctx->pc = 0x8C0427B6u;
}

void fn_8C0427BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0427BCu: goto L_8C0427BC;
        case 0x8C0427FCu: goto L_8C0427FC;
        case 0x8C042832u: goto L_8C042832;
        default: sh4_interp_step(ctx); return;
    }
L_8C0427BC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[0] = 0x00002000u;
    ctx->r[8] = 0xF4000000u;
    ctx->r[9] = 0x1FFFFC00u;
    ctx->r[10] = 0x00001FFFu;
    ctx->r[2] = 0x00004000u;
    ctx->r[3] = 0x00002FE0u;
    ctx->r[7] = 0x80000000u;
    ctx->r[7] &= ctx->r[4];
    ctx->r[7] = ~ctx->r[7];
    ctx->r[4] &= ctx->r[7];
    ctx->r[7] = ~ctx->r[7];
    /* nop */
    ctx->insn_count += 17u; goto L_8C042820;
L_8C0427FC:
    ctx->r[1] = ctx->r[0];
    ctx->r[1] |= ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] &= ctx->r[9];
    ctx->r[11] = ctx->r[0];
    ctx->r[11] &= ctx->r[10];
    ctx->r[1] |= ctx->r[11];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042816; }
    sh4_set_t(ctx, ctx->r[1] > ctx->r[5]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042816; }
    ctx->r[1] |= ctx->r[7];
    /* cache op */
    ctx->insn_count += 2u;
L_8C042816:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04281E; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042824; }
L_8C04281E:
    ctx->r[0] += 0x20u;
    ctx->insn_count += 1u;
L_8C042820:
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0427FCu; return; } goto L_8C0427FC; }
L_8C042824:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    ctx->r[2] = 0x8C0428ACu;
    { uint32_t _tgt = ctx->r[2]; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C042832:
    ctx->r[4] = ctx->r[14];
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = ctx->r[13];
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C042840u; return;
    ctx->pc = 0x8C04283Cu;
}

void fn_8C042840(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042840u: goto L_8C042840;
        case 0x8C042880u: goto L_8C042880;
        case 0x8C0428ACu: goto L_8C0428AC;
        case 0x8C0428C0u: goto L_8C0428C0;
        default: sh4_interp_step(ctx); return;
    }
L_8C042840:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[0] = 0x00002000u;
    ctx->r[8] = 0xF4000000u;
    ctx->r[9] = 0x1FFFFC00u;
    ctx->r[10] = 0x00001FFFu;
    ctx->r[2] = 0x00004000u;
    ctx->r[3] = 0x00002FE0u;
    ctx->r[7] = 0x80000000u;
    ctx->r[7] &= ctx->r[4];
    ctx->r[7] = ~ctx->r[7];
    ctx->r[4] &= ctx->r[7];
    ctx->r[7] = ~ctx->r[7];
    /* nop */
    ctx->insn_count += 17u; goto L_8C0428A0;
L_8C042880:
    ctx->r[1] = ctx->r[0];
    ctx->r[1] |= ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] &= ctx->r[9];
    ctx->r[1] |= ctx->r[0];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[1]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042896; }
    sh4_set_t(ctx, ctx->r[1] > ctx->r[5]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042896; }
    ctx->r[1] |= ctx->r[7];
    /* cache op */
    ctx->insn_count += 2u;
L_8C042896:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04289E; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0428A4; }
L_8C04289E:
    ctx->r[0] += 0x20u;
    ctx->insn_count += 1u;
L_8C0428A0:
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042880u; return; } goto L_8C042880; }
L_8C0428A4:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    ctx->insn_count += 4u;
L_8C0428AC:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 10u;
L_8C0428C0:
    ctx->r[15] += 0x8u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0428CAu;
}

void fn_8C0428CA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0428CAu: goto L_8C0428CA;
        case 0x8C042918u: goto L_8C042918;
        case 0x8C042926u: goto L_8C042926;
        default: sh4_interp_step(ctx); return;
    }
L_8C0428CA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[13] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[4]; if (_c) { goto L_8C0428E0; } }
L_8C0428DA:
    ctx->r[3] = 0x8C042B10u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0428E0:
    ctx->r[2] = 0x00010000u;
    ctx->r[14] = 0x9FFFFFE0u;
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[2]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] &= ctx->r[12]; if (_c) { goto L_8C0428F0; } }
L_8C0428EA:
    ctx->r[3] = 0x8C042926u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0428F0:
    ctx->r[5] = 0x0000001Fu;
    ctx->r[4] = ctx->r[14];
    ctx->r[5] &= ctx->r[12];
    ctx->r[5] += ctx->r[13];
    /* nop */
    ctx->insn_count += 6u; goto L_8C042910;
L_8C042910:
    ctx->r[5] += 0x1fu;
    ctx->r[5] >>= 2;
    ctx->r[5] >>= 2;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->insn_count += 4u;
L_8C042918:
    /* cache op */
    ctx->r[5] -= 1u; sh4_set_t(ctx, ctx->r[5] == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042918u; return; } goto L_8C042918; } }
L_8C042920:
    ctx->r[2] = 0x8C042B10u;
    { uint32_t _tgt = ctx->r[2]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C042926:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    /* nop */
    ctx->insn_count += 12u; goto L_8C042944;
L_8C042944:
    ctx->r[0] = 0x8C042954u;
    ctx->r[1] = 0xA0000000u;
    ctx->r[1] |= ctx->r[0];
    { uint32_t _tgt = ctx->r[1]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04294Eu;
}

void fn_8C042988(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042988u: goto L_8C042988;
        case 0x8C0429C4u: goto L_8C0429C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C042988:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[0] = sh4_r32(ctx, 0x8C0429A8u);
    ctx->r[8] = 0xF4000000u;
    ctx->r[9] = 0x1FFFFC00u;
    ctx->r[10] = 0x00001FFFu;
    ctx->r[2] = 0x00002000u;
    ctx->r[3] = 0x00000FE0u;
    ctx->r[7] = 0x80000000u;
    ctx->r[7] &= ctx->r[4];
    ctx->r[7] = ~ctx->r[7];
    ctx->r[4] &= ctx->r[7];
    ctx->r[7] = ~ctx->r[7];
    /* nop */
    ctx->insn_count += 16u; goto L_8C0429E4;
L_8C0429C4:
    ctx->r[1] = ctx->r[0];
    ctx->r[1] |= ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] &= ctx->r[9];
    ctx->r[1] |= ctx->r[0];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[1]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0429DA; }
    sh4_set_t(ctx, ctx->r[1] > ctx->r[5]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0429DA; }
    ctx->r[1] |= ctx->r[7];
    /* cache op */
    ctx->insn_count += 2u;
L_8C0429DA:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0429E2; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0429E8; }
L_8C0429E2:
    ctx->r[0] += 0x20u;
    ctx->insn_count += 1u;
L_8C0429E4:
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0429C4u; return; } goto L_8C0429C4; }
L_8C0429E8:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    /* nop */
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0429FC; }
    ctx->r[3] = 0x8C042A82u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0429FC:
    ctx->r[4] = ctx->r[14];
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = ctx->r[13];
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C042A0Cu; return;
    ctx->pc = 0x8C042A06u;
}

void fn_8C042A0C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042A0Cu: goto L_8C042A0C;
        case 0x8C042A4Cu: goto L_8C042A4C;
        case 0x8C042A82u: goto L_8C042A82;
        case 0x8C042AD0u: goto L_8C042AD0;
        case 0x8C042AFCu: goto L_8C042AFC;
        case 0x8C042B10u: goto L_8C042B10;
        default: sh4_interp_step(ctx); return;
    }
L_8C042A0C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[0] = 0x00002000u;
    ctx->r[8] = 0xF4000000u;
    ctx->r[9] = 0x1FFFFC00u;
    ctx->r[10] = 0x00001FFFu;
    ctx->r[2] = 0x00004000u;
    ctx->r[3] = 0x00002FE0u;
    ctx->r[7] = 0x80000000u;
    ctx->r[7] &= ctx->r[4];
    ctx->r[7] = ~ctx->r[7];
    ctx->r[4] &= ctx->r[7];
    ctx->r[7] = ~ctx->r[7];
    /* nop */
    ctx->insn_count += 17u; goto L_8C042A70;
L_8C042A4C:
    ctx->r[1] = ctx->r[0];
    ctx->r[1] |= ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] &= ctx->r[9];
    ctx->r[11] = ctx->r[0];
    ctx->r[11] &= ctx->r[10];
    ctx->r[1] |= ctx->r[11];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[1]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042A66; }
    sh4_set_t(ctx, ctx->r[1] > ctx->r[5]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042A66; }
    ctx->r[1] |= ctx->r[7];
    /* cache op */
    ctx->insn_count += 2u;
L_8C042A66:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042A6E; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042A74; }
L_8C042A6E:
    ctx->r[0] += 0x20u;
    ctx->insn_count += 1u;
L_8C042A70:
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042A4Cu; return; } goto L_8C042A4C; }
L_8C042A74:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    ctx->r[2] = 0x8C042AFCu;
    { uint32_t _tgt = ctx->r[2]; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C042A82:
    ctx->r[4] = ctx->r[14];
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = ctx->r[13];
    /* nop */
    ctx->insn_count += 5u; goto L_8C042A90;
L_8C042A90:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[0] = 0x00002000u;
    ctx->r[8] = 0xF4000000u;
    ctx->r[9] = 0x1FFFFC00u;
    ctx->r[10] = 0x00001FFFu;
    ctx->r[2] = 0x00004000u;
    ctx->r[3] = 0x00002FE0u;
    ctx->r[7] = 0x80000000u;
    ctx->r[7] &= ctx->r[4];
    ctx->r[7] = ~ctx->r[7];
    ctx->r[4] &= ctx->r[7];
    ctx->r[7] = ~ctx->r[7];
    /* nop */
    ctx->insn_count += 17u; goto L_8C042AF0;
L_8C042AD0:
    ctx->r[1] = ctx->r[0];
    ctx->r[1] |= ctx->r[8];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] &= ctx->r[9];
    ctx->r[1] |= ctx->r[0];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[1]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042AE6; }
    sh4_set_t(ctx, ctx->r[1] > ctx->r[5]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042AE6; }
    ctx->r[1] |= ctx->r[7];
    /* cache op */
    ctx->insn_count += 2u;
L_8C042AE6:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042AEE; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042AF4; }
L_8C042AEE:
    ctx->r[0] += 0x20u;
    ctx->insn_count += 1u;
L_8C042AF0:
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042AD0u; return; } goto L_8C042AD0; }
L_8C042AF4:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    ctx->insn_count += 4u;
L_8C042AFC:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 10u;
L_8C042B10:
    ctx->r[15] += 0x8u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042B1Au;
}

void fn_8C042B58(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C042B58:
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    /* nop */
    ctx->insn_count += 13u; goto L_8C042B74;
L_8C042B74:
    ctx->r[0] = 0x8C042B84u;
    ctx->r[1] = 0xA0000000u;
    ctx->r[1] |= ctx->r[0];
    { uint32_t _tgt = ctx->r[1]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042B7Eu;
}

void fn_8C042C88(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042C88u: goto L_8C042C88;
        case 0x8C042CAAu: goto L_8C042CAA;
        case 0x8C042CC2u: goto L_8C042CC2;
        default: sh4_interp_step(ctx); return;
    }
L_8C042C88:
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[7] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[5] = 0x8C10F3ACu;
    ctx->r[4] = 0x00000000u;
    ctx->r[3] = 0x00001000u;
    ctx->r[6] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[6] += ctx->r[3];
    ctx->insn_count += 17u;
L_8C042CAA:
    ctx->r[0] = ctx->r[4];
    sh4_w8(ctx, ctx->r[5] + 12u, (uint8_t)ctx->r[0]);
    sh4_w8(ctx, ctx->r[5] + 13u, (uint8_t)ctx->r[0]);
    sh4_w16(ctx, ctx->r[5] + 14u, (uint16_t)ctx->r[0]);
    ctx->r[5] += 0x10u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[6]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042CAAu; return; } goto L_8C042CAA; }
    ctx->r[5] = 0x8C1103ACu;
    ctx->r[3] = 0x00000340u;
    ctx->r[6] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[6] += ctx->r[3];
    ctx->insn_count += 5u;
L_8C042CC2:
    sh4_w32(ctx, ctx->r[5], ctx->r[4]);
    ctx->r[5] += 0x4u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[6]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042CC2u; return; } goto L_8C042CC2; }
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[7] & 0xFFFFu;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x4u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042CE0u;
}

void fn_8C042CE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042CE0u: goto L_8C042CE0;
        case 0x8C042D7Cu: goto L_8C042D7C;
        case 0x8C042D90u: goto L_8C042D90;
        default: sh4_interp_step(ctx); return;
    }
L_8C042CE0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[12] = 0x00000001u;
    ctx->r[8] = 0x8C1103ACu;
    ctx->r[0] >>= 2;
    ctx->r[10] = 0x8C10F3ACu;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[15] + 4u, (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[1] = 0x00000900u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 25u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042D34; }
    ctx->r[1] = 0x00000910u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042D3A; }
    ctx->r[1] = 0x00000920u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042D40; }
    ctx->r[1] = 0x00000930u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042D46; }
    ctx->r[1] = 0x00000940u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042D4C; }
    ctx->r[1] = 0x00000950u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042D52; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C042D54;
L_8C042D34:
    ctx->r[4] = 0x00000930u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C042D54;
L_8C042D3A:
    ctx->r[4] = 0x00000940u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C042D54;
L_8C042D40:
    ctx->r[4] = 0x00000950u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C042D54;
L_8C042D46:
    ctx->r[4] = 0x00000900u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C042D54;
L_8C042D4C:
    ctx->r[4] = 0x00000910u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C042D54;
L_8C042D52:
    ctx->r[4] = 0x00000920u;
    ctx->insn_count += 1u;
L_8C042D54:
    ctx->r[3] = 0xFFFFFFFCu;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    sh4_op_shad(ctx, 3, 0);
    ctx->r[0] <<= 2;
    ctx->r[14] = sh4_r32(ctx, ctx->r[0] + ctx->r[8]);
    ctx->r[9] = ctx->r[14];
    ctx->insn_count += 7u; goto L_8C042D80;
L_8C042D7C:
    ctx->r[9] = ctx->r[14];
    ctx->r[14] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->insn_count += 2u;
L_8C042D80:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042D8C; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 12u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[6]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042D7Cu; return; } goto L_8C042D7C; }
L_8C042D8C:
    ctx->r[11] = 0x00000100u;
    ctx->r[13] = ctx->r[12];
    ctx->insn_count += 2u;
L_8C042D90:
    ctx->r[2] = ctx->r[13];
    ctx->r[2] <<= 2;
    ctx->r[2] <<= 2;
    ctx->r[2] += ctx->r[10];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 13u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042DA4; }
    ctx->r[13] += 0x1u;
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[11]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042D90u; return; } goto L_8C042D90; }
L_8C042DA4:
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[11]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C042DAC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C042ED6;
L_8C042DAC:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C042DB4; }
    sh4_set_t(ctx, (ctx->r[9] & ctx->r[9]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042DBA; }
L_8C042DB4:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C042E8E; }
L_8C042DBA:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C042E68; }
    ctx->r[3] = 0xFFFFFFFCu;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[11] = 0x0000000Fu;
    sh4_op_shad(ctx, 3, 0);
    ctx->r[9] = ctx->r[4] & 0xFFu;
    ctx->r[11] &= ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[3] = 0xFFFFFFF8u;
    ctx->r[9] >>= 2;
    sh4_op_shad(ctx, 3, 0);
    ctx->r[9] >>= 2;
    sh4_set_t(ctx, ctx->r[9] & 1u); ctx->r[9] >>= 1;
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042DEC; }
    sh4_set_t(ctx, ctx->r[0] == 0xcu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042E14; }
    sh4_set_t(ctx, ctx->r[0] == 0xau);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042E2C; }
    sh4_set_t(ctx, ctx->r[0] == 0xbu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042E54; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C042E68;
L_8C042DEC:
    ctx->r[3] = 0x000009C0u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C042E06; }
    ctx->r[2] = 0xA05F6930u;
    ctx->r[11] += 0x7u;
    ctx->r[1] = ctx->r[12];
    sh4_op_shad(ctx, 11, 1);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    /* nop */
    ctx->insn_count += 9u; goto L_8C042E20;
L_8C042E06:
    ctx->r[2] = 0xA05F6930u;
    ctx->r[1] = ctx->r[12];
    sh4_op_shad(ctx, 11, 1);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->insn_count += 7u; goto L_8C042E20;
L_8C042E14:
    ctx->r[2] = 0xA05F6938u;
    ctx->r[3] = ctx->r[12];
    sh4_op_shad(ctx, 11, 3);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 6u;
L_8C042E20:
    ctx->r[3] = ctx->vbr;
    ctx->r[0] = 0x00000224u;
    ctx->r[2] = 0x8C042F26u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C042E68;
L_8C042E2C:
    ctx->r[3] = 0xA05F6920u;
    ctx->r[9] += 0xcu;
    ctx->r[2] = ctx->r[12];
    sh4_op_shad(ctx, 9, 2);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    /* nop */
    ctx->insn_count += 9u; goto L_8C042E60;
L_8C042E54:
    ctx->r[2] = 0xA05F6924u;
    ctx->r[3] = ctx->r[12];
    sh4_op_shad(ctx, 9, 3);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 6u;
L_8C042E60:
    ctx->r[3] = ctx->vbr;
    ctx->r[0] = 0x0000022Cu;
    ctx->r[2] = 0x8C042F26u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C042E68:
    ctx->r[11] = ctx->r[13];
    ctx->r[11] <<= 2;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[3] = 0xFFFFFFFCu;
    sh4_op_shad(ctx, 3, 0);
    ctx->r[11] <<= 2;
    ctx->r[11] += ctx->r[10];
    ctx->r[0] <<= 2;
    sh4_w32(ctx, ctx->r[0] + ctx->r[8], ctx->r[11]);
    ctx->r[0] = ctx->r[6];
    sh4_w32(ctx, ctx->r[11] + 4u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[11], ctx->r[5]);
    sh4_w32(ctx, ctx->r[11] + 8u, ctx->r[7]);
    sh4_w8(ctx, ctx->r[11] + 12u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[12];
    sh4_w8(ctx, ctx->r[11] + 13u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[4];
    sh4_w16(ctx, ctx->r[11] + 14u, (uint16_t)ctx->r[0]);
    ctx->insn_count += 19u; goto L_8C042ED2;
L_8C042E8E:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[3] = 0xFFFFFFFCu;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    sh4_op_shad(ctx, 3, 2);
    ctx->r[0] = ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[8]);
    sh4_set_t(ctx, ctx->r[14] == ctx->r[3]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C042EB6; }
    ctx->r[11] = ctx->r[13];
    ctx->r[11] <<= 2;
    ctx->r[3] = 0xFFFFFFFCu;
    ctx->r[11] <<= 2;
    ctx->r[11] += ctx->r[10];
    sh4_w32(ctx, ctx->r[11] + 4u, ctx->r[14]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_shad(ctx, 3, 0);
    ctx->r[0] <<= 2;
    sh4_w32(ctx, ctx->r[0] + ctx->r[8], ctx->r[11]);
    ctx->insn_count += 11u; goto L_8C042EC2;
L_8C042EB6:
    ctx->r[11] = ctx->r[13];
    ctx->r[11] <<= 2;
    ctx->r[11] <<= 2;
    ctx->r[11] += ctx->r[10];
    sh4_w32(ctx, ctx->r[9] + 4u, ctx->r[11]);
    sh4_w32(ctx, ctx->r[11] + 4u, ctx->r[14]);
    ctx->insn_count += 6u;
L_8C042EC2:
    ctx->r[0] = ctx->r[6];
    sh4_w32(ctx, ctx->r[11], ctx->r[5]);
    sh4_w32(ctx, ctx->r[11] + 8u, ctx->r[7]);
    sh4_w8(ctx, ctx->r[11] + 12u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[12];
    sh4_w8(ctx, ctx->r[11] + 13u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[4];
    sh4_w16(ctx, ctx->r[11] + 14u, (uint16_t)ctx->r[0]);
    ctx->insn_count += 8u;
L_8C042ED2:
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C042ED8;
L_8C042ED6:
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C042ED8:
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
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 20u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042F00u;
}

void fn_8C042F00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042F00u: goto L_8C042F00;
        case 0x8C042F12u: goto L_8C042F12;
        case 0x8C042F18u: goto L_8C042F18;
        default: sh4_interp_step(ctx); return;
    }
L_8C042F00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = 0xFFFFFFFCu;
    ctx->r[14] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[0] = 0x8C1103ACu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_op_shad(ctx, 3, 14);
    ctx->r[14] <<= 2;
    ctx->r[14] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->insn_count += 9u; goto L_8C042F1A;
L_8C042F12:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C042F18u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C042F18:
    ctx->r[14] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->insn_count += 1u;
L_8C042F1A:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042F12u; return; } goto L_8C042F12; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C042F26u;
}

void fn_8C042F26(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C042F26u: goto L_8C042F26;
        case 0x8C042F82u: goto L_8C042F82;
        case 0x8C042F94u: goto L_8C042F94;
        case 0x8C042FAEu: goto L_8C042FAE;
        case 0x8C042FC0u: goto L_8C042FC0;
        case 0x8C042FCAu: goto L_8C042FCA;
        case 0x8C042FDEu: goto L_8C042FDE;
        case 0x8C04300Eu: goto L_8C04300E;
        case 0x8C043022u: goto L_8C043022;
        case 0x8C043068u: goto L_8C043068;
        case 0x8C04307Cu: goto L_8C04307C;
        default: sh4_interp_step(ctx); return;
    }
L_8C042F26:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[3] = 0xFFFFFFFCu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    sh4_op_shad(ctx, 3, 0);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    sh4_set_t(ctx, ctx->r[0] == 0x32u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[11] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000001u; if (_c) { goto L_8C042F64; } }
L_8C042F42:
    sh4_set_t(ctx, ctx->r[0] == 0x36u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042FE8; }
    sh4_set_t(ctx, ctx->r[0] == 0x3au);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C042F4E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C043086;
L_8C042F4E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C043086;
L_8C042F64:
    ctx->r[0] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= 0x60u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0xA05F6908u;
    ctx->r[1] = 0xA05F6938u;
    ctx->r[10] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[10] &= ctx->r[3];
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042F9A; }
    ctx->r[9] = 0x00000C00u;
    ctx->r[13] = ctx->r[11];
    ctx->r[12] = 0x00000008u;
    ctx->insn_count += 3u;
L_8C042F82:
    ctx->r[3] = ctx->r[14];
    sh4_op_shad(ctx, 13, 3);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[10]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042F94; }
    ctx->r[4] = ctx->r[13];
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->pr = 0x8C042F94u;
    ctx->r[4] += ctx->r[9];
    ctx->insn_count += 5u; ctx->pc = 0x8C042F00u; return;
L_8C042F94:
    ctx->r[13] += 0x1u;
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[12]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042F82u; return; } goto L_8C042F82; }
L_8C042F9A:
    ctx->r[1] = 0xA05F6900u;
    ctx->r[2] = 0xA05F6930u;
    ctx->r[10] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[10] &= ctx->r[3];
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043086; }
    ctx->r[13] = 0x00000900u;
    ctx->r[12] = ctx->r[11];
    ctx->r[9] = 0x0000000Cu;
    ctx->insn_count += 3u;
L_8C042FAE:
    ctx->r[3] = ctx->r[14];
    sh4_op_shad(ctx, 12, 3);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[10]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042FC0; }
    ctx->r[4] = ctx->r[12];
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->pr = 0x8C042FC0u;
    ctx->r[4] += ctx->r[13];
    ctx->insn_count += 5u; ctx->pc = 0x8C042F00u; return;
L_8C042FC0:
    ctx->r[12] += 0x1u;
    sh4_set_t(ctx, ctx->r[12] >= ctx->r[9]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042FAEu; return; } goto L_8C042FAE; }
    ctx->r[12] = 0x00000013u;
    ctx->r[11] = 0x00000016u;
    ctx->insn_count += 2u;
L_8C042FCA:
    ctx->r[3] = ctx->r[14];
    sh4_op_shad(ctx, 12, 3);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[10]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C042FDE; }
    ctx->r[4] = ctx->r[12];
    ctx->r[4] += 0xfffffff9u;
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->pr = 0x8C042FDEu;
    ctx->r[4] += ctx->r[13];
    ctx->insn_count += 6u; ctx->pc = 0x8C042F00u; return;
L_8C042FDE:
    ctx->r[12] += 0x1u;
    sh4_set_t(ctx, ctx->r[12] >= ctx->r[11]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C042FCAu; return; } goto L_8C042FCA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C043086;
L_8C042FE8:
    ctx->r[0] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= 0x40u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0xA05F6900u;
    ctx->r[1] = 0xA05F6920u;
    ctx->r[12] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[12] &= ctx->r[3];
    ctx->r[12] >>= 8;
    ctx->r[12] >>= 2;
    ctx->r[12] >>= 2;
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 15u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043030; }
    ctx->r[10] = 0x00000080u;
    ctx->r[9] = 0x00000A00u;
    ctx->r[13] = ctx->r[11];
    ctx->insn_count += 4u; goto L_8C043024;
L_8C04300E:
    ctx->r[3] = ctx->r[14];
    sh4_op_shad(ctx, 13, 3);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[12]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043022; }
    ctx->r[4] = ctx->r[13];
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->pr = 0x8C043022u;
    ctx->r[4] += ctx->r[9];
    ctx->insn_count += 6u; ctx->pc = 0x8C042F00u; return;
L_8C043022:
    ctx->r[13] += 0x1u;
    ctx->insn_count += 1u;
L_8C043024:
    ctx->r[2] = ctx->r[14];
    sh4_op_shad(ctx, 13, 2);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[10]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04300Eu; return; } goto L_8C04300E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C043086;
L_8C043030:
    ctx->r[1] = 0xA05F6904u;
    ctx->r[2] = 0xA05F6924u;
    ctx->r[10] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[12] = 0x00000B00u;
    ctx->r[10] &= ctx->r[3];
    ctx->r[13] = ctx->r[11];
    ctx->insn_count += 8u; goto L_8C04307E;
L_8C043068:
    ctx->r[2] = ctx->r[14];
    sh4_op_shad(ctx, 13, 2);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[10]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04307C; }
    ctx->r[4] = ctx->r[13];
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->pr = 0x8C04307Cu;
    ctx->r[4] += ctx->r[12];
    ctx->insn_count += 6u; ctx->pc = 0x8C042F00u; return;
L_8C04307C:
    ctx->r[13] += 0x1u;
    ctx->insn_count += 1u;
L_8C04307E:
    ctx->r[0] = ctx->r[14];
    sh4_op_shad(ctx, 13, 0);
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043068u; return; } goto L_8C043068; }
L_8C043086:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C043098u;
}

void fn_8C043098(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043098u: goto L_8C043098;
        case 0x8C0430C4u: goto L_8C0430C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C043098:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[15] + 4u, (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[13] = ctx->r[4];
    ctx->r[13] <<= 2;
    ctx->r[7] = 0x8C10F3ACu;
    ctx->r[13] <<= 2;
    ctx->r[1] = ctx->r[13];
    ctx->r[4] = 0x00000100u;
    ctx->r[6] = 0x00000001u;
    ctx->r[5] = ctx->r[6];
    ctx->r[1] += ctx->r[7];
    ctx->insn_count += 22u;
L_8C0430C4:
    ctx->r[14] = ctx->r[5];
    ctx->r[14] <<= 2;
    ctx->r[14] <<= 2;
    ctx->r[14] += ctx->r[7];
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[1]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0430D8; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 13u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0430DE; }
L_8C0430D8:
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0430C4u; return; } goto L_8C0430C4; }
L_8C0430DE:
    sh4_set_t(ctx, ctx->r[5] == ctx->r[4]);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C043100; } }
L_8C0430E4:
    ctx->r[4] = ctx->r[13];
    ctx->r[3] = ctx->r[5];
    ctx->r[4] += ctx->r[7];
    ctx->r[1] = ctx->r[14];
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[7];
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 12u);
    ctx->r[7] = ctx->r[0];
    ctx->r[0] = ctx->r[1];
    sh4_w8(ctx, ctx->r[4] + 13u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 14u; goto L_8C04312C;
L_8C043100:
    ctx->r[4] = ctx->r[13];
    ctx->r[4] += ctx->r[7];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 14u);
    ctx->r[3] = 0xFFFFFFFCu;
    sh4_op_shad(ctx, 3, 0);
    ctx->r[3] = 0x8C1103ACu;
    ctx->r[2] = ctx->r[0];
    ctx->r[2] <<= 2;
    ctx->r[2] += ctx->r[3];
    ctx->r[5] = ctx->r[0];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 12u);
    ctx->r[7] = ctx->r[0];
    ctx->r[0] = ctx->r[14];
    sh4_w8(ctx, ctx->r[4] + 13u, (uint8_t)ctx->r[0]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 21u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04312C; }
    ctx->r[1] = ctx->r[6];
    ctx->insn_count += 1u;
L_8C04312C:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[7] & 0xFFu);
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04313C; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[1] & 0xFFu);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04313C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C043244;
L_8C04313C:
    ctx->r[2] = ctx->r[5];
    ctx->r[2] <<= 2;
    ctx->r[2] <<= 2;
    ctx->r[14] = 0xA05F6920u;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)(ctx->r[2] & 0xFFFFu);
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[2]);
    ctx->r[0] = ctx->r[4];
    ctx->r[3] = 0xFFFFFFF8u;
    sh4_op_shad(ctx, 3, 0);
    ctx->r[7] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->r[13] = 0x0000000Fu;
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0x10u; if (_c) { goto L_8C043178; } }
L_8C043158:
    sh4_set_t(ctx, ctx->r[0] == 0xcu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0431B2; }
    sh4_set_t(ctx, ctx->r[0] == 0xau);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0431E6; }
    sh4_set_t(ctx, ctx->r[0] == 0xbu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043214; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C043244;
L_8C043178:
    ctx->r[1] = 0x000009C0u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043188; }
    ctx->r[3] = 0xFFFFFFFCu;
    sh4_op_shad(ctx, 3, 4);
    ctx->r[4] &= ctx->r[13];
    ctx->r[4] += 0x7u;
    ctx->insn_count += 5u; goto L_8C04318E;
L_8C043188:
    ctx->r[3] = 0xFFFFFFFCu;
    sh4_op_shad(ctx, 3, 4);
    ctx->r[4] &= ctx->r[13];
    ctx->insn_count += 3u;
L_8C04318E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[7]);
    sh4_op_shad(ctx, 4, 6);
    ctx->r[6] = ~ctx->r[6];
    ctx->r[0] &= ctx->r[6];
    ctx->r[3] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[7], ctx->r[0]); if (_c) { goto L_8C043244; } }
L_8C04319E:
    ctx->r[2] = 0xA05F6938u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043244; }
    ctx->r[1] = 0xA05F6934u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0431DA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C043244;
L_8C0431B2:
    ctx->r[3] = 0xFFFFFFFCu;
    sh4_op_shad(ctx, 3, 4);
    ctx->r[3] = 0xA05F6938u;
    ctx->r[4] &= ctx->r[13];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_shad(ctx, 4, 6);
    ctx->r[6] = ~ctx->r[6];
    ctx->r[1] &= ctx->r[6];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043244; }
    ctx->r[2] = 0xA05F6938u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043244; }
    ctx->r[0] = 0xA05F6934u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043244; }
L_8C0431DA:
    ctx->r[3] = ctx->vbr;
    ctx->r[0] = 0x00000224u;
    ctx->r[2] = 0x8C043608u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C043244;
L_8C0431E6:
    ctx->r[3] = 0xFFFFFFFBu;
    ctx->r[1] = 0x00000007u;
    sh4_op_shad(ctx, 3, 4);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] &= ctx->r[1];
    ctx->r[4] += 0xcu;
    sh4_op_shad(ctx, 4, 6);
    ctx->r[6] = ~ctx->r[6];
    ctx->r[3] &= ctx->r[6];
    ctx->r[2] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14], ctx->r[3]); if (_c) { goto L_8C043244; } }
L_8C043200:
    ctx->r[0] = 0xA05F6928u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043244; }
    ctx->r[3] = 0xA05F6924u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04323C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C043244;
L_8C043214:
    ctx->r[3] = 0xFFFFFFFBu;
    ctx->r[7] = 0xA05F6924u;
    ctx->r[1] = 0x00000007u;
    sh4_op_shad(ctx, 3, 4);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[4] &= ctx->r[1];
    sh4_op_shad(ctx, 4, 6);
    ctx->r[6] = ~ctx->r[6];
    ctx->r[3] &= ctx->r[6];
    sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043244; }
    ctx->r[0] = 0xA05F6928u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043244; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043244; }
L_8C04323C:
    ctx->r[2] = ctx->vbr;
    ctx->r[0] = 0x0000022Cu;
    ctx->r[3] = 0x8C043608u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->insn_count += 4u;
L_8C043244:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 4u);
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[1] = 0x000000D0u;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    sh4_set_t(ctx, ctx->r[5] == ctx->r[1]);
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x8u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C043264u;
}

void fn_8C043284(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043284u: goto L_8C043284;
        case 0x8C0432C4u: goto L_8C0432C4;
        case 0x8C0432D6u: goto L_8C0432D6;
        case 0x8C0432F8u: goto L_8C0432F8;
        case 0x8C04330Eu: goto L_8C04330E;
        default: sh4_interp_step(ctx); return;
    }
L_8C043284:
    ctx->r[2] = 0xA05F6908u;
    ctx->r[4] = 0xFFFFFFFFu;
    ctx->r[3] = 0xA05F6900u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000000u;
    ctx->r[1] = 0xA05F6930u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[14];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[3] += 0x38u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[2] += 0x2cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    ctx->r[1] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[3], ctx->r[14]);
    ctx->r[3] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[2], ctx->r[14]);
    ctx->r[2] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    ctx->r[1] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[3], ctx->r[14]);
    ctx->r[3] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[2], ctx->r[14]);
    ctx->r[2] += 0xfffffff0u;
    ctx->r[12] = 0x8C10F3ACu;
    ctx->r[11] = 0x00000100u;
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    sh4_w32(ctx, ctx->r[3], ctx->r[14]);
    sh4_w32(ctx, ctx->r[2], ctx->r[14]);
    ctx->insn_count += 32u;
L_8C0432C4:
    ctx->r[0] = ctx->r[13];
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[0] += ctx->r[12];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 13u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0432D6; }
    ctx->pr = 0x8C0432D6u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C043098u; return;
L_8C0432D6:
    ctx->r[13] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0432C4u; return; } goto L_8C0432C4; }
    ctx->r[2] = ctx->vbr;
    ctx->r[0] = 0x00000224u;
    ctx->r[5] = ctx->r[12];
    ctx->r[4] = 0x8C043608u;
    ctx->r[3] = ctx->vbr;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[4]);
    ctx->r[0] += 0x8u;
    ctx->r[6] = 0x00001000u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[4]);
    ctx->r[0] += 0x8u;
    ctx->r[3] = ctx->vbr;
    ctx->r[6] += ctx->r[5];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[4]);
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 14u;
L_8C0432F8:
    ctx->r[0] = ctx->r[14];
    sh4_w8(ctx, ctx->r[4] + 12u, (uint8_t)ctx->r[0]);
    sh4_w8(ctx, ctx->r[4] + 13u, (uint8_t)ctx->r[0]);
    sh4_w16(ctx, ctx->r[4] + 14u, (uint16_t)ctx->r[0]);
    ctx->r[4] += 0x10u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[6]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0432F8u; return; } goto L_8C0432F8; }
    ctx->r[5] = 0x00000340u;
    ctx->r[6] = 0x8C1103ACu;
    ctx->r[5] += ctx->r[6];
    ctx->r[4] = ctx->r[6];
    ctx->insn_count += 4u;
L_8C04330E:
    sh4_w32(ctx, ctx->r[4], ctx->r[14]);
    ctx->r[4] += 0x4u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04330Eu; return; } goto L_8C04330E; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C043322u;
}

void fn_8C043344(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043344u: goto L_8C043344;
        case 0x8C043380u: goto L_8C043380;
        case 0x8C043388u: goto L_8C043388;
        case 0x8C043390u: goto L_8C043390;
        case 0x8C043398u: goto L_8C043398;
        case 0x8C0433A0u: goto L_8C0433A0;
        case 0x8C0433A8u: goto L_8C0433A8;
        case 0x8C0433AEu: goto L_8C0433AE;
        case 0x8C0433B8u: goto L_8C0433B8;
        case 0x8C0433BEu: goto L_8C0433BE;
        case 0x8C0433C6u: goto L_8C0433C6;
        case 0x8C0433CEu: goto L_8C0433CE;
        case 0x8C0433E6u: goto L_8C0433E6;
        case 0x8C0433F4u: goto L_8C0433F4;
        case 0x8C0433FAu: goto L_8C0433FA;
        case 0x8C043400u: goto L_8C043400;
        case 0x8C043406u: goto L_8C043406;
        case 0x8C04340Eu: goto L_8C04340E;
        case 0x8C043414u: goto L_8C043414;
        case 0x8C04341Cu: goto L_8C04341C;
        case 0x8C043422u: goto L_8C043422;
        case 0x8C04342Au: goto L_8C04342A;
        case 0x8C043430u: goto L_8C043430;
        case 0x8C043436u: goto L_8C043436;
        case 0x8C04343Cu: goto L_8C04343C;
        case 0x8C043444u: goto L_8C043444;
        case 0x8C04344Au: goto L_8C04344A;
        case 0x8C043452u: goto L_8C043452;
        case 0x8C043458u: goto L_8C043458;
        case 0x8C043460u: goto L_8C043460;
        case 0x8C0434E2u: goto L_8C0434E2;
        case 0x8C0434FEu: goto L_8C0434FE;
        case 0x8C04350Au: goto L_8C04350A;
        case 0x8C043510u: goto L_8C043510;
        case 0x8C043516u: goto L_8C043516;
        case 0x8C04351Au: goto L_8C04351A;
        case 0x8C043524u: goto L_8C043524;
        case 0x8C04353Eu: goto L_8C04353E;
        case 0x8C043540u: goto L_8C043540;
        case 0x8C043544u: goto L_8C043544;
        default: sh4_interp_step(ctx); return;
    }
L_8C043344:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[1] = 0x00000300u;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[4]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 15u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043378; }
    ctx->r[1] = 0x00000340u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043378; }
    ctx->r[1] = 0x00000380u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043378; }
    ctx->r[1] = 0x000003C0u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043378; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C043568;
L_8C043378:
    ctx->r[2] = 0x8C043704u;
    ctx->r[12] = 0x8C1106ECu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C043380u; sh4_w32(ctx, ctx->r[12], ctx->r[5]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C043380:
    ctx->r[4] = 0x8C0CB00Cu;
    ctx->r[14] = 0x8C0438FEu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C043388u; sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C043388:
    ctx->r[4] = 0x8C0CB030u;
    ctx->r[6] = 0x00000008u;
    ctx->pr = 0x8C043390u;
    ctx->r[5] = 0x0000000Au;
    ctx->insn_count += 4u; ctx->pc = 0x8C04357Cu; return;
L_8C043390:
    ctx->r[4] = 0x8C0CB03Cu;
    ctx->r[6] = 0x00000008u;
    ctx->pr = 0x8C043398u;
    ctx->r[5] = 0x00000012u;
    ctx->insn_count += 4u; ctx->pc = 0x8C04357Cu; return;
L_8C043398:
    ctx->r[4] = 0x8C0CB048u;
    ctx->r[6] = 0x00000008u;
    ctx->pr = 0x8C0433A0u;
    ctx->r[5] = 0x0000001Au;
    ctx->insn_count += 4u; ctx->pc = 0x8C04357Cu; return;
L_8C0433A0:
    ctx->r[4] = 0x8C0CB054u;
    ctx->r[6] = 0x00000008u;
    ctx->pr = 0x8C0433A8u;
    ctx->r[5] = 0x00000022u;
    ctx->insn_count += 4u; ctx->pc = 0x8C04357Cu; return;
L_8C0433A8:
    ctx->r[4] = 0x8C0CB060u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0433AEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0433AE:
    ctx->r[0] = 0x000000A8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[13] = 0x8C043934u;
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C0433B8u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0433B8:
    ctx->r[4] = 0x8C0CB068u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0433BEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0433BE:
    ctx->r[0] = 0x000000ACu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C0433C6u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0433C6:
    ctx->r[4] = 0x8C0CB074u;
    ctx->r[6] = 0x00000008u;
    ctx->pr = 0x8C0433CEu;
    ctx->r[5] = 0x0000002Du;
    ctx->insn_count += 4u; ctx->pc = 0x8C04357Cu; return;
L_8C0433CE:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[6] = 0x00000008u;
    ctx->r[11] = 0x000000F0u;
    ctx->r[4] += ctx->r[11];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[4] = 0x8C0CB084u;
    ctx->pr = 0x8C0433E6u;
    ctx->r[5] = 0x00000035u;
    ctx->insn_count += 12u; ctx->pc = 0x8C04357Cu; return;
L_8C0433E6:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = 0x00000008u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[4] = 0x8C0CB090u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[11], ctx->r[2]);
    ctx->pr = 0x8C0433F4u;
    ctx->r[5] = 0x00000002u;
    ctx->insn_count += 7u; ctx->pc = 0x8C04357Cu; return;
L_8C0433F4:
    ctx->r[4] = 0x8C0CB0A0u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0433FAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0433FA:
    ctx->r[0] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C043400u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C043400:
    ctx->r[4] = 0x8C0CB0A8u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C043406u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C043406:
    ctx->r[0] = 0x000000F4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04340Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04340E:
    ctx->r[4] = 0x8C0CB0B0u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C043414u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C043414:
    ctx->r[0] = 0x000000F8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04341Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04341C:
    ctx->r[4] = 0x8C0CB0B8u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C043422u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C043422:
    ctx->r[0] = 0x000000FCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04342Au; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04342A:
    ctx->r[4] = 0x8C0CB0C0u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C043430u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C043430:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C043436u; ctx->r[4] = sh4_r32(ctx, ctx->r[4]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C043436:
    ctx->r[4] = 0x8C0CB0C8u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C04343Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04343C:
    ctx->r[0] = 0x00000100u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C043444u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C043444:
    ctx->r[4] = 0x8C0CB0D0u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C04344Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04344A:
    ctx->r[0] = 0x00000104u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C043452u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C043452:
    ctx->r[4] = 0x8C0CB0D8u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C043458u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C043458:
    ctx->r[0] = 0x00000108u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C043460u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C043460:
    ctx->r[8] = 0x8C0CB0E8u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0434DC;
L_8C0434DC:
    ctx->r[9] = 0x8C0CB0E0u;
    ctx->r[12] = 0x00000000u;
    ctx->r[11] = 0x00000045u;
    ctx->insn_count += 3u;
L_8C0434E2:
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0434EC; }
    ctx->r[0] &= 0x03u;
    ctx->insn_count += 2u; goto L_8C0434F6;
L_8C0434EC:
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->r[0] &= 0x03u;
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->insn_count += 5u;
L_8C0434F6:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0434FE; }
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0434FEu; ctx->r[4] = ctx->r[9]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0434FE:
    ctx->r[3] = 0x8C0CAEF8u;
    ctx->r[10] = ctx->r[12];
    ctx->r[10] <<= 2;
    ctx->r[10] += ctx->r[3];
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04350Au; ctx->r[4] = sh4_r32(ctx, ctx->r[10]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04350A:
    ctx->r[4] = 0x8C0CB0E4u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C043510u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C043510:
    ctx->r[4] = sh4_r32(ctx, ctx->r[10]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C043516u; ctx->r[4] = sh4_r32(ctx, ctx->r[4]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C043516:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C04351Au; ctx->r[4] = ctx->r[8]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04351A:
    ctx->r[12] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0434E2u; return; } goto L_8C0434E2; }
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C043524u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C043524:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043532; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043538; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C043538;
L_8C043532:
    ctx->r[4] = 0x8C0CB0ECu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04353A;
L_8C043538:
    ctx->r[4] = 0x8C0CB138u;
    ctx->insn_count += 1u;
L_8C04353A:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C04353Eu; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04353E:
    ctx->r[14] = 0x8C04386Eu;
    ctx->insn_count += 1u;
L_8C043540:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C043544u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C043544:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    sh4_set_t(ctx, ctx->r[0] == 0xdu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043540u; return; } goto L_8C043540; }
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[2] = 0xFF000024u;
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[1] = 0x8C0438A8u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->r[1]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C043568:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04357Cu;
}

void fn_8C04357C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04357Cu: goto L_8C04357C;
        case 0x8C043596u: goto L_8C043596;
        case 0x8C0435ACu: goto L_8C0435AC;
        case 0x8C0435B2u: goto L_8C0435B2;
        case 0x8C0435B6u: goto L_8C0435B6;
        case 0x8C0435C4u: goto L_8C0435C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C04357C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[12] = 0x8C0438FEu;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C043596u; sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C043596:
    ctx->r[13] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[11] = ctx->r[13];
    ctx->r[9] = 0x8C1106ECu;
    ctx->r[10] = 0x8C0CB0E8u;
    ctx->r[11] += ctx->r[3];
    ctx->r[8] = 0x8C043934u;
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[11]);
    ctx->r[14] = ctx->r[13];
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] <<= 2; if (_c) { goto L_8C0435BE; } }
L_8C0435AC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[9]);
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C0435B2u; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0435B2:
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0435B6u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0435B6:
    ctx->r[13] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0435ACu; return; } goto L_8C0435AC; } }
L_8C0435BE:
    ctx->r[4] = 0x8C0CB0E0u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0435C4u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0435C4:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0435D8u;
}

void fn_8C043704(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043704u: goto L_8C043704;
        case 0x8C04371Cu: goto L_8C04371C;
        case 0x8C043776u: goto L_8C043776;
        case 0x8C0437B2u: goto L_8C0437B2;
        default: sh4_interp_step(ctx); return;
    }
L_8C043704:
    ctx->r[15] += 0xfffffff4u;
    ctx->r[4] = 0xFFC00004u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] &= 0xFEu;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[5] = 0x00050000u;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->insn_count += 12u; goto L_8C043722;
L_8C04371C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C043722:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04371Cu; return; } goto L_8C04371C; }
    ctx->r[6] = 0x8C0CB16Cu;
    ctx->r[7] = 0x8C1106F0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] += 0x1cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04373C; }
    sh4_w32(ctx, ctx->r[7], ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C043740;
L_8C04373C:
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    ctx->insn_count += 2u;
L_8C043740:
    ctx->r[0] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[5] = 0x00080000u;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043750; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043796; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C043796;
L_8C043750:
    ctx->r[6] = 0x8C0CB170u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] += 0x8u;
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = 0x00000006u;
    ctx->r[3] += 0x18u;
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x8u;
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = 0x00000028u;
    ctx->r[3] += 0x4u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->insn_count += 19u; goto L_8C04377C;
L_8C043776:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C04377C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043776u; return; } goto L_8C043776; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = 0x00000308u;
    ctx->r[1] += 0x18u;
    sh4_w16(ctx, ctx->r[1], (uint16_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = 0x00000030u;
    ctx->r[2] += 0x8u;
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[3]);
    /* nop */
    ctx->insn_count += 10u; goto L_8C0437C6;
L_8C043796:
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[1] += 0x8u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x8u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[2] = 0x00000028u;
    ctx->r[3] += 0x4u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->insn_count += 14u; goto L_8C0437B8;
L_8C0437B2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C0437B8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0437B2u; return; } goto L_8C0437B2; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = 0x00000030u;
    ctx->r[1] += 0x8u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->insn_count += 4u;
L_8C0437C6:
    ctx->r[0] = sh4_r32(ctx, ctx->r[7]);
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0xcu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0437CCu;
}

void fn_8C0437CC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0437CCu: goto L_8C0437CC;
        case 0x8C0437FCu: goto L_8C0437FC;
        case 0x8C043828u: goto L_8C043828;
        case 0x8C04383Cu: goto L_8C04383C;
        case 0x8C04385Cu: goto L_8C04385C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0437CC:
    ctx->r[3] = 0x8C1106F0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = ctx->r[4]; if (_c) { goto L_8C0437F8; } }
L_8C0437D6:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043838; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04386A;
L_8C0437F8:
    ctx->r[4] = 0x8C0CB170u;
    ctx->r[5] = 0x00000020u;
    ctx->insn_count += 2u;
L_8C0437FC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + 16u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[0] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0437FCu; return; } goto L_8C0437FC; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] += 0xcu;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = 0x0000FFDFu;
    ctx->r[3] += 0x10u;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->r[1] &= ctx->r[2];
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = 0x0000FFBFu;
    ctx->r[3] += 0x10u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[1];
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[0]);
    ctx->r[5] = 0x00000040u;
    ctx->insn_count += 16u;
L_8C043828:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + 16u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[0] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043828u; return; } goto L_8C043828; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04386A;
L_8C043838:
    ctx->r[4] = 0x8C0CB16Cu;
    ctx->r[5] = 0x00000080u;
    ctx->insn_count += 2u;
L_8C04383C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x10u;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[2] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[2] == ctx->r[5]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04383Cu; return; } goto L_8C04383C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] += 0xcu;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x10u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] &= 0x7Fu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->r[5] = 0x00000004u;
    ctx->insn_count += 9u;
L_8C04385C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] += 0x10u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04385Cu; return; } goto L_8C04385C; }
L_8C04386A:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04386Eu;
}

void fn_8C04386E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04386Eu: goto L_8C04386E;
        case 0x8C043882u: goto L_8C043882;
        default: sh4_interp_step(ctx); return;
    }
L_8C04386E:
    ctx->r[3] = 0x8C1106F0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04387E; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043892; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0438A4;
L_8C04387E:
    ctx->r[2] = 0x8C0CB170u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C043882:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 28u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043882u; return; } goto L_8C043882; }
    ctx->r[5] = ctx->r[4];
    ctx->r[5] += 0x14u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->insn_count += 4u; goto L_8C0438A4;
L_8C043892:
    ctx->r[2] = 0x8C0CB16Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] += 0x1cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x04u;
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0438A4; }
    ctx->r[5] = 0x0000000Du;
    ctx->insn_count += 1u;
L_8C0438A4:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0438A8u;
}

void fn_8C0438FE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0438FEu: goto L_8C0438FE;
        case 0x8C043924u: goto L_8C043924;
        case 0x8C043928u: goto L_8C043928;
        default: sh4_interp_step(ctx); return;
    }
L_8C0438FE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 4u; goto L_8C043928;
L_8C043924:
    ctx->pr = 0x8C043928u;
    { uint32_t _a = ctx->r[14]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[14] = _a + 1u; ctx->r[4] = _v; }
    ctx->insn_count += 2u; ctx->pc = 0x8C0437CCu; return;
L_8C043928:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043924u; return; } goto L_8C043924; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C043934u;
}

void fn_8C043934(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043934u: goto L_8C043934;
        case 0x8C043944u: goto L_8C043944;
        case 0x8C04395Eu: goto L_8C04395E;
        default: sh4_interp_step(ctx); return;
    }
L_8C043934:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[13] = 0x0000001Cu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[12] = 0x0000000Au;
    ctx->insn_count += 8u;
L_8C043944:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0u - ctx->r[13];
    ctx->r[14] = 0x0000000Fu;
    sh4_op_shld(ctx, 3, 0);
    ctx->r[14] &= ctx->r[0];
    ctx->r[3] = ctx->r[14] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[12]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043958; }
    ctx->r[14] += 0x37u;
    ctx->insn_count += 2u; goto L_8C04395A;
L_8C043958:
    ctx->r[14] += 0x30u;
    ctx->insn_count += 1u;
L_8C04395A:
    ctx->pr = 0x8C04395Eu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C0437CCu; return;
L_8C04395E:
    ctx->r[13] += 0xfffffffcu;
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043944u; return; } goto L_8C043944; }
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C043970u;
}

void fn_8C043990(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043990u: goto L_8C043990;
        case 0x8C0439E4u: goto L_8C0439E4;
        case 0x8C043A30u: goto L_8C043A30;
        case 0x8C043A42u: goto L_8C043A42;
        case 0x8C043A78u: goto L_8C043A78;
        case 0x8C043A8Au: goto L_8C043A8A;
        case 0x8C043AC0u: goto L_8C043AC0;
        case 0x8C043AD2u: goto L_8C043AD2;
        case 0x8C043B08u: goto L_8C043B08;
        case 0x8C043B2Au: goto L_8C043B2A;
        default: sh4_interp_step(ctx); return;
    }
L_8C043990:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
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
    ctx->r[3] = 0xFF00001Cu;
    ctx->r[2] = 0x00000800u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[7] = 0x8C043BF8u;
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[3] = 0x80000000u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 22u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000000u; if (_c) { goto L_8C0439CE; } }
L_8C0439BC:
    ctx->r[2] = 0x8C043EDCu;
    ctx->r[0] = 0x8C043B9Cu;
    ctx->r[4] = 0x8C043D64u;
    ctx->r[3] = 0x8C043ED4u;
    sh4_w32(ctx, ctx->r[0], ctx->r[4]);
    sh4_w32(ctx, ctx->r[7], ctx->r[4]);
    sh4_w32(ctx, ctx->r[2], ctx->r[6]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->insn_count += 9u; goto L_8C0439DE;
L_8C0439CE:
    ctx->r[2] = 0x8C043EDCu;
    ctx->r[3] = 0x8C043ED4u;
    ctx->r[4] = 0x8C043C2Cu;
    ctx->r[0] = 0x8C043B9Cu;
    sh4_w32(ctx, ctx->r[0], ctx->r[4]);
    sh4_w32(ctx, ctx->r[7], ctx->r[4]);
    sh4_w32(ctx, ctx->r[2], ctx->r[6]);
    sh4_w32(ctx, ctx->r[3], ctx->r[6]);
    ctx->insn_count += 8u;
L_8C0439DE:
    ctx->r[4] = 0x8C043BFCu;
    ctx->r[14] = ctx->vbr;
    ctx->insn_count += 3u; goto L_8C0439EA;
L_8C0439E4:
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->r[14] += 0x4u;
    ctx->insn_count += 3u;
L_8C0439EA:
    ctx->r[3] = 0x8C043C2Cu;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0439E4u; return; } goto L_8C0439E4; }
    ctx->r[1] = ctx->vbr;
    ctx->r[4] = ctx->vbr;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] -= ctx->r[1];
    /* nop */
    ctx->insn_count += 6u; goto L_8C043A28;
L_8C043A28:
    ctx->r[5] >>= 2;
    ctx->r[5] >>= 2;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->r[5] += 0x1u;
    ctx->insn_count += 4u;
L_8C043A30:
    /* cache op */
    ctx->r[5] -= 1u; sh4_set_t(ctx, ctx->r[5] == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043A30u; return; } goto L_8C043A30; } }
L_8C043A38:
    ctx->r[14] = ctx->vbr;
    ctx->r[4] = 0x8C043B68u;
    ctx->r[3] = 0x00000100u;
    ctx->r[14] += ctx->r[3];
    ctx->insn_count += 5u; goto L_8C043A48;
L_8C043A42:
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->r[14] += 0x4u;
    ctx->insn_count += 3u;
L_8C043A48:
    ctx->r[3] = 0x8C043BA0u;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043A42u; return; } goto L_8C043A42; }
    ctx->r[1] = ctx->vbr;
    ctx->r[4] = ctx->vbr;
    ctx->r[3] = 0x00000400u;
    ctx->r[5] = 0xFFFFFF00u;
    ctx->r[14] -= ctx->r[1];
    ctx->r[4] += ctx->r[3];
    ctx->r[5] += ctx->r[14];
    /* nop */
    ctx->insn_count += 9u; goto L_8C043A70;
L_8C043A70:
    ctx->r[5] >>= 2;
    ctx->r[5] >>= 2;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->r[5] += 0x1u;
    ctx->insn_count += 4u;
L_8C043A78:
    /* cache op */
    ctx->r[5] -= 1u; sh4_set_t(ctx, ctx->r[5] == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043A78u; return; } goto L_8C043A78; } }
L_8C043A80:
    ctx->r[14] = ctx->vbr;
    ctx->r[4] = 0x8C043B68u;
    ctx->r[3] = 0x00000400u;
    ctx->r[14] += ctx->r[3];
    ctx->insn_count += 5u; goto L_8C043A90;
L_8C043A8A:
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->r[14] += 0x4u;
    ctx->insn_count += 3u;
L_8C043A90:
    ctx->r[3] = 0x8C043BA0u;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043A8Au; return; } goto L_8C043A8A; }
    ctx->r[1] = ctx->vbr;
    ctx->r[4] = ctx->vbr;
    ctx->r[3] = 0x00001000u;
    ctx->r[5] = 0xFFFFFC00u;
    ctx->r[14] -= ctx->r[1];
    ctx->r[4] += ctx->r[3];
    ctx->r[5] += ctx->r[14];
    /* nop */
    ctx->insn_count += 9u; goto L_8C043AB8;
L_8C043AB8:
    ctx->r[5] >>= 2;
    ctx->r[5] >>= 2;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->r[5] += 0x1u;
    ctx->insn_count += 4u;
L_8C043AC0:
    /* cache op */
    ctx->r[5] -= 1u; sh4_set_t(ctx, ctx->r[5] == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043AC0u; return; } goto L_8C043AC0; } }
L_8C043AC8:
    ctx->r[14] = ctx->vbr;
    ctx->r[4] = 0x8C043BA0u;
    ctx->r[3] = 0x00000600u;
    ctx->r[14] += ctx->r[3];
    ctx->insn_count += 5u; goto L_8C043AD8;
L_8C043AD2:
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->r[14] += 0x4u;
    ctx->insn_count += 3u;
L_8C043AD8:
    ctx->r[3] = 0x8C043BFCu;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043AD2u; return; } goto L_8C043AD2; }
    ctx->r[1] = ctx->vbr;
    ctx->r[4] = ctx->vbr;
    ctx->r[3] = 0x00001800u;
    ctx->r[5] = 0xFFFFFA00u;
    ctx->r[14] -= ctx->r[1];
    ctx->r[4] += ctx->r[3];
    ctx->r[5] += ctx->r[14];
    /* nop */
    ctx->insn_count += 9u; goto L_8C043B00;
L_8C043B00:
    ctx->r[5] >>= 2;
    ctx->r[5] >>= 2;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->r[5] += 0x1u;
    ctx->insn_count += 4u;
L_8C043B08:
    /* cache op */
    ctx->r[5] -= 1u; sh4_set_t(ctx, ctx->r[5] == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x20u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043B08u; return; } goto L_8C043B08; } }
L_8C043B10:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[5] = 0x00000200u;
    ctx->r[4] = 0xFFFFFE40u;
    ctx->r[7] = 0x8C043608u;
    ctx->r[6] = 0x00000620u;
    ctx->insn_count += 13u;
L_8C043B2A:
    ctx->r[2] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    ctx->r[3] = ctx->vbr;
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    ctx->r[3] += ctx->r[2];
    ctx->r[4] += 0x20u;
    ctx->r[3] += ctx->r[5];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[6]);
    sh4_w32(ctx, ctx->r[3], ctx->r[7]);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043B2Au; return; } goto L_8C043B2A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C043B50;
L_8C043B50:
    ctx->r[0] = ctx->sr;
    ctx->r[1] = 0xEFFFFFFFu;
    ctx->r[0] &= ctx->r[1];
    sh4_set_sr(ctx, ctx->r[0]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C043B60;
L_8C043B60:
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C043B66u;
}

void fn_8C043BAC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043BACu: goto L_8C043BAC;
        case 0x8C043BBEu: goto L_8C043BBE;
        default: sh4_interp_step(ctx); return;
    }
L_8C043BAC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[4] = 0x00000200u;
    ctx->r[0] = sh4_r32(ctx, 0x8C043BF4u);
    ctx->r[5] = 0x00000002u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C043BBEu; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C043BBE:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[5] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[0] = _v; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x8C043BF0u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[1] = 0xFFFFFFFFu;
    ctx->r[1] <<= 16;
    ctx->r[1] <<= 8;
    ctx->r[1] += 0x28u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x8C043ED8u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, 0x8C043BF8u);
    ctx->r[0] = sh4_r32(ctx, 0x8C043BF0u);
    { uint32_t _tgt = ctx->r[1]; /* nop */ ctx->insn_count += 19u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C043BE4u;
}

void fn_8C043C00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043C00u: goto L_8C043C00;
        case 0x8C043C12u: goto L_8C043C12;
        case 0x8C043C2Cu: goto L_8C043C2C;
        default: sh4_interp_step(ctx); return;
    }
L_8C043C00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[4] = 0x00000200u;
    ctx->r[0] = 0xAC004000u;
    ctx->r[5] = 0x00000003u;
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C043C12u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C043C12:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[5] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[0] = _v; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _rpc = ctx->spc; uint32_t _rsr = ctx->ssr; /* nop */ sh4_set_sr(ctx, _rsr); ctx->insn_count += 6u; ctx->pc = _rpc; return; }
L_8C043C2C:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; }
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->ssr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->spc);
    ctx->insn_count += 3u; ctx->pc = 0x8C043C32u; return;
    ctx->pc = 0x8C043C32u;
}

void fn_8C043C32(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C043C32:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->gbr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->vbr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->mach);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->macl);
    ctx->insn_count += 5u; ctx->pc = 0x8C043C3Cu; return;
    ctx->pc = 0x8C043C3Cu;
}

void fn_8C043C3C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C043C3C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->sr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->fpul);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->fpscr);
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    sh4_set_fpscr(ctx, ctx->r[0]);
    ctx->r[0] ^= ctx->r[0];
    ctx->fpul = ctx->r[0];
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->r[15];
    ctx->r[1] = 0xFFFFFFF8u;
    ctx->r[1] &= ctx->r[0];
    ctx->r[0] += 0x8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[15] = ctx->r[1];
    ctx->fpscr ^= SH4_FPSCR_SZ;
    sh4_op_fmov_store_dec(ctx, 14, 15);
    sh4_op_fmov_store_dec(ctx, 12, 15);
    sh4_op_fmov_store_dec(ctx, 10, 15);
    sh4_op_fmov_store_dec(ctx, 8, 15);
    sh4_op_fmov_store_dec(ctx, 6, 15);
    sh4_op_fmov_store_dec(ctx, 4, 15);
    sh4_op_fmov_store_dec(ctx, 2, 15);
    sh4_op_fmov_store_dec(ctx, 0, 15);
    ctx->insn_count += 39u; ctx->pc = 0x8C043C8Au; return;
    ctx->pc = 0x8C043C8Au;
}

void fn_8C043C8A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043C8Au: goto L_8C043C8A;
        case 0x8C043CCAu: goto L_8C043CCA;
        case 0x8C043D64u: goto L_8C043D64;
        case 0x8C043E26u: goto L_8C043E26;
        default: sh4_interp_step(ctx); return;
    }
L_8C043C8A:
    sh4_op_fmov_store_dec(ctx, 15, 15);
    sh4_op_fmov_store_dec(ctx, 13, 15);
    sh4_op_fmov_store_dec(ctx, 11, 15);
    sh4_op_fmov_store_dec(ctx, 9, 15);
    sh4_op_fmov_store_dec(ctx, 7, 15);
    sh4_op_fmov_store_dec(ctx, 5, 15);
    sh4_op_fmov_store_dec(ctx, 3, 15);
    sh4_op_fmov_store_dec(ctx, 1, 15);
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[0] = ctx->sr;
    ctx->r[1] = 0xEFFFFFFFu;
    ctx->r[0] &= ctx->r[1];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0xFFFFFFFEu;
    ctx->r[3] <<= 8;
    ctx->r[14] = ctx->vbr;
    ctx->r[4] = 0x8C043ED8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = ctx->r[4];
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = 0x00000002u;
    ctx->r[0] <<= 8;
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    ctx->r[14] += ctx->r[2];
    ctx->r[14] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 30u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043CD2; }
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C043CCAu; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C043CCA:
    ctx->r[0] = 0x10000000u;
    ctx->r[1] = ctx->sr;
    ctx->r[1] |= ctx->r[0];
    sh4_set_sr(ctx, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C043CD2:
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    sh4_set_fpscr(ctx, ctx->r[0]);
    ctx->r[0] ^= ctx->r[0];
    ctx->fpul = ctx->r[0];
    ctx->fpscr ^= SH4_FPSCR_SZ;
    if (!sh4_copy_fpu_stack_banks(ctx, false)) {
        sh4_op_fmov_load_inc(ctx, 15, 1);
        sh4_op_fmov_load_inc(ctx, 15, 3);
        sh4_op_fmov_load_inc(ctx, 15, 5);
        sh4_op_fmov_load_inc(ctx, 15, 7);
        sh4_op_fmov_load_inc(ctx, 15, 9);
        sh4_op_fmov_load_inc(ctx, 15, 11);
        sh4_op_fmov_load_inc(ctx, 15, 13);
        sh4_op_fmov_load_inc(ctx, 15, 15);
        sh4_op_fmov_load_inc(ctx, 15, 0);
        sh4_op_fmov_load_inc(ctx, 15, 2);
        sh4_op_fmov_load_inc(ctx, 15, 4);
        sh4_op_fmov_load_inc(ctx, 15, 6);
        sh4_op_fmov_load_inc(ctx, 15, 8);
        sh4_op_fmov_load_inc(ctx, 15, 10);
        sh4_op_fmov_load_inc(ctx, 15, 12);
        sh4_op_fmov_load_inc(ctx, 15, 14);
    }
    ctx->fpscr ^= SH4_FPSCR_SZ;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[15] = _v; }
    { uint32_t _v = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; sh4_set_fpscr(ctx, _v); }
    ctx->fpul = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _v = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; sh4_set_sr(ctx, _v); }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[0] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[5] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[6] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[7] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->macl = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->mach = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->vbr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->gbr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->spc = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->ssr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] = 0x8C043ED8u;
    ctx->r[0] = 0x00000002u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] <<= 8;
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 58u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; } if (_c) { goto L_8C043D50; } }
L_8C043D46:
    ctx->r[0] = ctx->vbr;
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[0] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C043D50:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[0] = _v; }
    { uint32_t _rpc = ctx->spc; uint32_t _rsr = ctx->ssr; /* nop */ sh4_set_sr(ctx, _rsr); ctx->insn_count += 3u; ctx->pc = _rpc; return; }
L_8C043D64:
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x8C043EE4u;
    ctx->r[0] -= 4u; sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[0] += 0xfffffffcu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[0] += 0x4u;
    ctx->r[1] -= 1u; sh4_set_t(ctx, ctx->r[1] == 0u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; } if (_c) { goto L_8C043D8A; } }
L_8C043D7C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = 0x8C043ED0u;
    ctx->r[15] += 0x4u;
    sh4_w32(ctx, ctx->r[0], ctx->r[15]);
    ctx->r[15] += 0xfffffffcu;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[0] = _v; }
    ctx->r[15] = sh4_r32(ctx, 0x8C043ED4u);
    ctx->insn_count += 7u;
L_8C043D8A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->ssr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->spc);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->gbr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->vbr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->mach);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->macl);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->sr);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->fpul);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->fpscr);
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    sh4_set_fpscr(ctx, ctx->r[0]);
    ctx->r[0] ^= ctx->r[0];
    ctx->fpul = ctx->r[0];
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->r[15];
    ctx->r[1] = 0xFFFFFFF8u;
    ctx->r[1] &= ctx->r[0];
    ctx->r[0] += 0x8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[15] = ctx->r[1];
    ctx->fpscr ^= SH4_FPSCR_SZ;
    if (!sh4_copy_fpu_stack_banks(ctx, true)) {
        sh4_op_fmov_store_dec(ctx, 14, 15);
        sh4_op_fmov_store_dec(ctx, 12, 15);
        sh4_op_fmov_store_dec(ctx, 10, 15);
        sh4_op_fmov_store_dec(ctx, 8, 15);
        sh4_op_fmov_store_dec(ctx, 6, 15);
        sh4_op_fmov_store_dec(ctx, 4, 15);
        sh4_op_fmov_store_dec(ctx, 2, 15);
        sh4_op_fmov_store_dec(ctx, 0, 15);
        sh4_op_fmov_store_dec(ctx, 15, 15);
        sh4_op_fmov_store_dec(ctx, 13, 15);
        sh4_op_fmov_store_dec(ctx, 11, 15);
        sh4_op_fmov_store_dec(ctx, 9, 15);
        sh4_op_fmov_store_dec(ctx, 7, 15);
        sh4_op_fmov_store_dec(ctx, 5, 15);
        sh4_op_fmov_store_dec(ctx, 3, 15);
        sh4_op_fmov_store_dec(ctx, 1, 15);
    }
    ctx->fpscr ^= SH4_FPSCR_SZ;
    ctx->r[0] = ctx->sr;
    ctx->r[1] = 0xEFFFFFFFu;
    ctx->r[0] &= ctx->r[1];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0xFFFFFFFEu;
    ctx->r[3] <<= 8;
    ctx->r[14] = ctx->vbr;
    ctx->r[0] = 0x8C043ED8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[2] = ctx->r[4];
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = 0x00000002u;
    ctx->r[0] <<= 8;
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    ctx->r[14] += ctx->r[2];
    ctx->r[14] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 76u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043E26; }
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C043E26u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C043E26:
    ctx->r[0] = 0x30000000u;
    ctx->r[1] = ctx->sr;
    ctx->r[1] |= ctx->r[0];
    sh4_set_sr(ctx, ctx->r[1]);
    ctx->r[0] = 0x8C043EDCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->r[0] = 0x00000004u;
    ctx->r[0] <<= 16;
    sh4_set_fpscr(ctx, ctx->r[0]);
    ctx->r[0] ^= ctx->r[0];
    ctx->fpul = ctx->r[0];
    ctx->fpscr ^= SH4_FPSCR_SZ;
    if (!sh4_copy_fpu_stack_banks(ctx, false)) {
        sh4_op_fmov_load_inc(ctx, 15, 1);
        sh4_op_fmov_load_inc(ctx, 15, 3);
        sh4_op_fmov_load_inc(ctx, 15, 5);
        sh4_op_fmov_load_inc(ctx, 15, 7);
        sh4_op_fmov_load_inc(ctx, 15, 9);
        sh4_op_fmov_load_inc(ctx, 15, 11);
        sh4_op_fmov_load_inc(ctx, 15, 13);
        sh4_op_fmov_load_inc(ctx, 15, 15);
        sh4_op_fmov_load_inc(ctx, 15, 0);
        sh4_op_fmov_load_inc(ctx, 15, 2);
        sh4_op_fmov_load_inc(ctx, 15, 4);
        sh4_op_fmov_load_inc(ctx, 15, 6);
        sh4_op_fmov_load_inc(ctx, 15, 8);
        sh4_op_fmov_load_inc(ctx, 15, 10);
        sh4_op_fmov_load_inc(ctx, 15, 12);
        sh4_op_fmov_load_inc(ctx, 15, 14);
    }
    ctx->fpscr ^= SH4_FPSCR_SZ;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[15] = _v; }
    { uint32_t _v = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; sh4_set_fpscr(ctx, _v); }
    ctx->fpul = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[0] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[3] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[4] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[5] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[6] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[7] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->macl = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->mach = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->vbr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->gbr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->spc = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->ssr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->insn_count += 59u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043E9E; }
    ctx->r[15] = sh4_r32(ctx, 0x8C043ED0u);
    ctx->insn_count += 1u;
L_8C043E9E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] = 0x8C043ED8u;
    ctx->r[0] = 0x00000002u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] <<= 8;
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[0]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; } if (_c) { goto L_8C043EBC; } }
L_8C043EB0:
    ctx->r[0] = ctx->vbr;
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[0] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C043EBC:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[0] = _v; }
    { uint32_t _rpc = ctx->spc; uint32_t _rsr = ctx->ssr; /* nop */ sh4_set_sr(ctx, _rsr); ctx->insn_count += 3u; ctx->pc = _rpc; return; }
    ctx->pc = 0x8C043EC2u;
}

void recomp_syMallocInit_8C043EE4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043EE4u: goto L_8C043EE4;
        case 0x8C043F12u: goto L_8C043F12;
        default: sh4_interp_step(ctx); return;
    }
L_8C043EE4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[5];
    ctx->r[4] += 0x1fu;
    ctx->r[2] = 0x8C110724u;
    ctx->r[3] = 0x8C11071Cu;
    ctx->r[5] = 0xFFFFFFE0u;
    ctx->r[4] &= ctx->r[5];
    ctx->r[1] = 0x8C110720u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] &= ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[4] = 0x8C1106F8u;
    ctx->r[2] = 0x8C110718u;
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    ctx->r[1] = 0x00000000u;
    ctx->r[3] = ctx->r[4];
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[1]);
    ctx->pr = 0x8C043F12u;
    ctx->r[4] = ctx->r[1];
    ctx->insn_count += 23u; ctx->pc = 0x8C043F2Au; return;
L_8C043F12:
    ctx->r[2] = 0x8C11071Cu;
    ctx->r[14] >>= 2;
    ctx->r[14] >>= 2;
    ctx->r[13] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[14] & 1u); ctx->r[14] >>= 1;
    ctx->r[4] = ctx->r[13];
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[14]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[4] += 0x20u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; }
    ctx->insn_count += 12u; ctx->pc = 0x8C04408Au; return;
    ctx->pc = 0x8C043F2Au;
}

void fn_8C043F2A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C043F2A:
    ctx->r[5] = 0x8C1106F4u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = sh4_r32(ctx, ctx->r[5]); if (_c) { goto L_8C043F38; } }
L_8C043F32:
    ctx->r[2] = 0x8C0CB1A8u;
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C043F3A;
L_8C043F38:
    sh4_w32(ctx, ctx->r[5], ctx->r[4]);
    ctx->insn_count += 1u;
L_8C043F3A:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[6]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C043F3Eu;
}

void fn_8C043F3E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C043F3E:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C043F42u;
}

void fn_8C043F42(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043F42u: goto L_8C043F42;
        case 0x8C043F68u: goto L_8C043F68;
        default: sh4_interp_step(ctx); return;
    }
L_8C043F42:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C110718u;
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = ctx->r[6];
    ctx->r[14] = ctx->r[6];
    ctx->r[12] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[12]);
    ctx->insn_count += 19u;
L_8C043F68:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 4u);
    ctx->r[2] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[3] > ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C043F7E; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[6] + 4u);
    ctx->r[0] += 0xffffffffu;
    sh4_set_t(ctx, ctx->r[7] >= ctx->r[0]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] += ctx->r[0]; if (_c) { goto L_8C043F7E; } }
L_8C043F7A:
    ctx->r[7] = sh4_r32(ctx, ctx->r[6] + 4u);
    ctx->r[7] += 0xffffffffu;
    ctx->insn_count += 2u;
L_8C043F7E:
    sh4_set_t(ctx, ctx->r[6] == ctx->r[12]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C043F86; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[6]);
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043F68u; return; } goto L_8C043F68;
L_8C043F86:
    ctx->r[3] = ctx->sr;
    ctx->r[14] <<= 2;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[7] <<= 2;
    ctx->r[14] <<= 2;
    ctx->r[7] <<= 2;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    sh4_set_t(ctx, (ctx->r[7] >> 31) & 1u); ctx->r[7] <<= 1;
    sh4_w32(ctx, ctx->r[4], ctx->r[14]);
    ctx->r[3] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[5], ctx->r[7]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 22u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C043FB2u;
}

void recomp_syMalloc_8C043FB2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C043FB2:
    ctx->r[1] = 0x8C1106F4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C043FBCu;
}

void fn_8C043FBC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C043FBCu: goto L_8C043FBC;
        case 0x8C043FC6u: goto L_8C043FC6;
        case 0x8C043FF6u: goto L_8C043FF6;
        default: sh4_interp_step(ctx); return;
    }
L_8C043FBC:
    ctx->r[3] = 0x8C1106F4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C043FC6:
    {
        uint32_t sp = ctx->r[15] - 8u;
        if ((sp & 0x5C000003u) == 0x0C000000u && (sp & (DC_RAM_SIZE - 1u)) <= DC_RAM_SIZE - 8u) {
            uint8_t *ram = g_dc_bus.ram;
            const uint32_t mask = DC_RAM_SIZE - 1u;
            uint32_t head;
            memcpy(&head, ram + 0x110718u, 4u);
            if ((head & 0x5C000003u) == 0x0C000000u && (head & mask) <= DC_RAM_SIZE - 8u) {
                uint32_t cur;
                memcpy(&cur, ram + (head & mask), 4u);
                uint32_t need = ((ctx->r[4] + 0x1Fu) >> 5) + 1u;
                uint32_t prev = head;
                uint32_t ticks = 0u;
                bool ok = false;
                uint32_t csz = 0u;
                while (ticks < 256u && (cur & 0x5C000003u) == 0x0C000000u && (cur & mask) <= DC_RAM_SIZE - 8u) {
                    memcpy(&csz, ram + ((cur + 4u) & mask), 4u);
                    if (csz >= need) { ok = true; break; }
                    if (cur == head) break; /* OOM -> let slow path handle */
                    prev = cur;
                    memcpy(&cur, ram + (cur & mask), 4u);
                    ++ticks;
                }
                if (ok) {
                    uint32_t old_imask = (ctx->sr >> 4) & 0x0Fu;
                    uint16_t im16 = (uint16_t)old_imask;
                    uint32_t old_r14 = ctx->r[14];
                    uint32_t spo = sp & mask;
                    memcpy(ram + spo + 4u, &old_r14, 4u);
                    memcpy(ram + spo, &im16, 2u);
                    uint32_t r1_out, r2_out, r3_out, r4_out, t_bit, mid_insns;
                    if (csz == need) {
                        uint32_t nxt;
                        memcpy(&nxt, ram + (cur & mask), 4u);
                        memcpy(ram + (prev & mask), &nxt, 4u);
                        r1_out = csz; r2_out = nxt; r3_out = 0xFFFFFF0Fu; r4_out = cur;
                        t_bit = 1u; mid_insns = 3u;
                    } else {
                        uint32_t rem = csz - need;
                        uint32_t byte_off = rem << 5;
                        uint32_t split = cur + byte_off;
                        if ((split & 0x5C000003u) != 0x0C000000u || (split & mask) > DC_RAM_SIZE - 8u) {
                            goto L_8C043FC6_slow;
                        }
                        memcpy(ram + ((cur + 4u) & mask), &rem, 4u);
                        memcpy(ram + ((split + 4u) & mask), &need, 4u);
                        r1_out = rem; r2_out = csz; r3_out = 0xFFFFFF0Fu; r4_out = split;
                        t_bit = (rem >> 27) & 1u; mid_insns = 8u;
                    }
                    memcpy(ram + 0x110718u, &prev, 4u);
                    sh4_set_t(ctx, t_bit);
                    uint32_t sr_fin = ctx->sr & 0x700083F3u;
                    ctx->sr = sr_fin;
                    ctx->r[1] = r1_out;
                    ctx->r[2] = (sr_fin & 0xFFFFFF0Fu);
                    ctx->r[3] = r3_out;
                    ctx->r[4] = r4_out;
                    ctx->r[5] = need;
                    ctx->r[6] = prev;
                    ctx->r[7] = old_imask;
                    ctx->r[0] = r4_out + 0x20u;
                    ctx->insn_count += 24u + ticks * 8u + 6u + mid_insns + 15u;
                    ctx->pc = ctx->pr;
                    return;
                }
            }
        }
    }
L_8C043FC6_slow:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = 0x8C110718u;
    ctx->r[5] = ctx->r[4];
    ctx->r[5] += 0x1fu;
    ctx->r[7] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] >>= 2;
    ctx->r[5] >>= 2;
    ctx->r[6] = ctx->r[1];
    ctx->r[4] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->r[7] = ctx->r[7] & 0xFFFFu;
    ctx->r[5] += 0x1u;
    ctx->insn_count += 24u;
L_8C043FF6:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044056; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044028; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[6], ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C044038;
L_8C044028:
    ctx->r[1] -= ctx->r[5];
    ctx->r[3] = ctx->r[1];
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[4] += ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    ctx->insn_count += 8u;
L_8C044038:
    ctx->r[0] = ctx->r[7];
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[2] = ctx->sr;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[14], ctx->r[6]);
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[4];
    ctx->r[0] += 0x20u;
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C044056:
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044074; }
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[7];
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C044074:
    ctx->r[6] = ctx->r[4];
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->insn_count += 3u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C043FF6u; return; } goto L_8C043FF6;
    ctx->pc = 0x8C04407Au;
}

void recomp_syFree_8C044080(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044080:
    ctx->r[0] = 0x8C1106F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 4u);
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04408Au;
}

#ifdef __cplusplus
extern "C" unsigned batch_fast;
#else
extern unsigned batch_fast;
#endif
void fn_8C04408A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04408Au: goto L_8C04408A;
        case 0x8C044094u: goto L_8C044094;
        case 0x8C0440B6u: goto L_8C0440B6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04408A:
    ctx->r[2] = 0x8C1106F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    { uint32_t _tgt = ctx->r[1]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C044094:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[7] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044118; }
    ctx->r[3] = 0x8C110718u;
    ctx->r[5] = ctx->r[4];
    ctx->r[5] += 0xffffffe0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->insn_count += 5u; goto L_8C0440C6;
L_8C0440B6:
    if (1) {
        const uint8_t *ram = g_dc_bus.ram;
        const uint32_t mask = DC_RAM_SIZE - 1u;
        uint32_t r4 = ctx->r[4], r5 = ctx->r[5], r2 = ctx->r[2], r6 = ctx->r[6];
        uint32_t insns = 0u;
        for (;;) {
            if ((r4 & 0x5C000003u) != 0x0C000000u) {
                ctx->r[4] = r4; ctx->r[2] = r2; ctx->r[6] = r6; ctx->insn_count += insns;
                goto L_8C0440B6_slow;
            }
            memcpy(&r6, ram + (r4 & mask), 4u);
            insns += 3u;
            if (r4 >= r6) {
                insns += 2u;
                if (r5 > r4) {
                    ctx->r[4] = r4; ctx->r[2] = r2; ctx->r[6] = r6;
                    sh4_set_t(ctx, 1u); ctx->insn_count += insns; goto L_8C0440D0;
                }
                insns += 2u;
                if (!(r5 >= r6)) {
                    ctx->r[4] = r4; ctx->r[2] = r2; ctx->r[6] = r6;
                    sh4_set_t(ctx, 0u); ctx->insn_count += insns; goto L_8C0440D0;
                }
            }
            r4 = r6;
            insns += 1u;
            insns += 2u;
            if (!(r5 > r4)) {
                if (++_loop_ticks >= 256u) {
                    ctx->r[4] = r4; ctx->r[2] = r2; ctx->r[6] = r6;
                    sh4_set_t(ctx, 0u); ctx->insn_count += insns; ctx->pc = 0x8C0440B6u; return;
                }
                continue;
            }
            if ((r4 & 0x5C000003u) != 0x0C000000u) {
                ctx->r[4] = r4; ctx->r[2] = r2; ctx->r[6] = r6;
                sh4_set_t(ctx, 1u); ctx->insn_count += insns; goto L_8C0440C6_tail;
            }
            memcpy(&r2, ram + (r4 & mask), 4u);
            insns += 3u;
            if (r5 >= r2) {
                if (++_loop_ticks >= 256u) {
                    ctx->r[4] = r4; ctx->r[2] = r2; ctx->r[6] = r6;
                    sh4_set_t(ctx, 1u); ctx->insn_count += insns; ctx->pc = 0x8C0440B6u; return;
                }
                continue;
            }
            ctx->r[4] = r4; ctx->r[2] = r2; ctx->r[6] = r6;
            sh4_set_t(ctx, 0u); ctx->insn_count += insns; goto L_8C0440D0;
        }
    }
L_8C0440B6_slow:
    ctx->r[6] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[6]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0440C4; }
    sh4_set_t(ctx, ctx->r[5] > ctx->r[4]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0440D0; }
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[6]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0440D0; }
L_8C0440C4:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C0440C6:
    sh4_set_t(ctx, ctx->r[5] > ctx->r[4]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0440B6u; return; } goto L_8C0440B6; }
L_8C0440C6_tail:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0440B6u; return; } goto L_8C0440B6; }
L_8C0440D0:
    ctx->r[1] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[5];
    sh4_set_t(ctx, ctx->r[1] == ctx->r[3]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0440F2; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->insn_count += 9u; goto L_8C0440F6;
L_8C0440F2:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->insn_count += 2u;
L_8C0440F6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[4];
    sh4_set_t(ctx, ctx->r[3] == ctx->r[5]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044112; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 7u; goto L_8C044114;
L_8C044112:
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    ctx->insn_count += 1u;
L_8C044114:
    ctx->r[2] = 0x8C110718u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->insn_count += 2u;
L_8C044118:
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[7] & 0xFFFFu;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04412Eu;
}

void fn_8C04414E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04414E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[4];
    ctx->r[0] >>= 2;
    ctx->insn_count += 4u; ctx->pc = 0x8C044156u; return;
    ctx->pc = 0x8C044156u;
}

void fn_8C044156(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044156:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[0] >>= 2;
    ctx->insn_count += 2u; ctx->pc = 0x8C04415Au; return;
    ctx->pc = 0x8C04415Au;
}

void fn_8C04415A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04415A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[0] &= 0x0Fu;
    ctx->insn_count += 2u; ctx->pc = 0x8C04415Eu; return;
    ctx->pc = 0x8C04415Eu;
}

void fn_8C04415E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04415E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] = ctx->sr;
    ctx->insn_count += 4u; ctx->pc = 0x8C044166u; return;
    ctx->pc = 0x8C044166u;
}

void fn_8C044166(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044166u: goto L_8C044166;
        case 0x8C044198u: goto L_8C044198;
        case 0x8C0441F0u: goto L_8C0441F0;
        case 0x8C044206u: goto L_8C044206;
        case 0x8C044252u: goto L_8C044252;
        case 0x8C044260u: goto L_8C044260;
        case 0x8C044276u: goto L_8C044276;
        case 0x8C044284u: goto L_8C044284;
        default: sh4_interp_step(ctx); return;
    }
L_8C044166:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[14] = ctx->r[5];
    ctx->r[14] += 0x1fu;
    ctx->r[5] = ctx->r[13];
    ctx->r[14] >>= 2;
    ctx->r[5] += 0xffffffe0u;
    ctx->r[11] = 0x8C110718u;
    ctx->r[14] >>= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 4u);
    sh4_set_t(ctx, ctx->r[14] & 1u); ctx->r[14] >>= 1;
    ctx->r[12] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[14] += 0x1u;
    sh4_set_t(ctx, ctx->r[14] > ctx->r[2]);
    ctx->insn_count += 19u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[9] = ctx->r[4] & 0xFFFFu; if (_c) { goto L_8C044190; } }
L_8C04418C:
    ctx->r[10] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C0441EA;
L_8C044190:
    ctx->r[4] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[6] = ctx->r[4];
    ctx->r[10] = ctx->r[4];
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->insn_count += 4u;
L_8C044198:
    sh4_set_t(ctx, ctx->r[4] == ctx->r[12]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0441A0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0442A8;
L_8C0441A0:
    ctx->r[0] = 0x8C110724u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0441B2; }
    ctx->r[3] = 0x8C110720u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] += ctx->r[7];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[4]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0441B8; }
L_8C0441B2:
    ctx->r[3] = 0x8C1106F8u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0442A8; }
L_8C0441B8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[14]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0441EA; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[2] <<= 2;
    ctx->r[2] <<= 2;
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[2] += ctx->r[4];
    sh4_set_t(ctx, ctx->r[2] == ctx->r[5]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0441D0; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[6] += ctx->r[2];
    ctx->insn_count += 2u;
L_8C0441D0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[5];
    sh4_set_t(ctx, ctx->r[3] == ctx->r[4]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0441E2; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[6] += ctx->r[3];
    ctx->insn_count += 2u;
L_8C0441E2:
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[14]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0441EA; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044198u; return; } goto L_8C044198;
L_8C0441EA:
    ctx->r[12] = ctx->r[13];
    ctx->pr = 0x8C0441F0u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 3u; ctx->pc = 0x8C04408Au; return;
L_8C0441F0:
    ctx->r[5] = ctx->r[10];
    ctx->r[5] += 0xfffffffeu;
    ctx->r[0] = ctx->r[10];
    ctx->r[6] = sh4_r32(ctx, ctx->r[11]);
    ctx->r[0] <<= 2;
    ctx->r[5] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] <<= 2;
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->insn_count += 11u;
L_8C044206:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[14]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0442A2; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[14]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04422C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[6], ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C04423A;
L_8C04422C:
    ctx->r[1] -= ctx->r[14];
    ctx->r[3] = ctx->r[1];
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->insn_count += 7u;
L_8C04423A:
    ctx->r[13] = ctx->r[4];
    ctx->r[13] += 0x20u;
    sh4_set_t(ctx, ctx->r[12] == ctx->r[13]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044288; }
    sh4_set_t(ctx, ctx->r[12] >= ctx->r[13]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044268; }
    ctx->r[12] += ctx->r[5];
    ctx->r[5] = ctx->r[0];
    ctx->r[5] += ctx->r[4];
    ctx->r[5] += 0xffffffe0u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[13]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044288; }
L_8C044252:
    ctx->r[2] = ctx->r[12];
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[1] = ctx->r[5];
    ctx->r[12] += 0xffffffe0u;
    ctx->r[5] += 0xffffffe0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C044260u; ctx->r[0] = 0x00000020u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C044260:
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[13]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044252u; return; } goto L_8C044252; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C044288;
L_8C044268:
    sh4_set_t(ctx, ctx->r[12] > ctx->r[13]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044288; }
    ctx->r[7] = ctx->r[0];
    ctx->r[7] += ctx->r[4];
    ctx->r[5] = ctx->r[13];
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[7]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044288; }
L_8C044276:
    ctx->r[2] = ctx->r[12];
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[1] = ctx->r[5];
    ctx->r[12] += 0x20u;
    ctx->r[5] += 0x20u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C044284u; ctx->r[0] = 0x00000020u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C044284:
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[7]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044276u; return; } goto L_8C044276; }
L_8C044288:
    ctx->r[0] = ctx->r[9];
    ctx->r[0] &= 0x0Fu;
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[14]);
    ctx->r[3] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[11], ctx->r[6]);
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 13u; goto L_8C0442C4;
L_8C0442A2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[11]);
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0442BE; }
L_8C0442A8:
    ctx->r[1] = ctx->sr;
    ctx->r[0] = ctx->r[9];
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[1] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[1];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 11u; goto L_8C0442C4;
L_8C0442BE:
    ctx->r[6] = ctx->r[4];
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->insn_count += 3u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044206u; return; } goto L_8C044206;
L_8C0442C4:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0442D4u;
}

void fn_8C0442F4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0442F4u: goto L_8C0442F4;
        case 0x8C04431Eu: goto L_8C04431E;
        case 0x8C04432Eu: goto L_8C04432E;
        case 0x8C044348u: goto L_8C044348;
        default: sh4_interp_step(ctx); return;
    }
L_8C0442F4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[14] = ctx->r[5];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->macl = ctx->r[14] * ctx->r[4];
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[13] = ctx->r[13] & 0xFFFFu;
    ctx->r[14] = ctx->macl;
    ctx->pr = 0x8C04431Eu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 21u; ctx->pc = 0x8C043FBCu; return;
L_8C04431E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = ctx->r[0]; if (_c) { goto L_8C044368; } }
L_8C044324:
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[14]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[5]; if (_c) { goto L_8C04433A; } }
L_8C04432E:
    ctx->r[1] = ctx->r[7];
    ctx->r[1] += ctx->r[4];
    ctx->r[4] += 0x4u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[14]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[1], ctx->r[5]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04432Eu; return; } goto L_8C04432E; } }
L_8C04433A:
    ctx->r[2] = 0x00000003u;
    ctx->r[6] = ctx->r[7];
    ctx->r[14] &= ctx->r[2];
    ctx->r[4] += 0xfffffffcu;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[14]);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += ctx->r[4]; if (_c) { goto L_8C044352; } }
L_8C044348:
    ctx->r[4] += 0x1u;
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[5]);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[14]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044348u; return; } goto L_8C044348; } }
L_8C044352:
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[13];
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[7];
    ctx->insn_count += 11u; goto L_8C04437C;
L_8C044368:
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
    ctx->insn_count += 10u;
L_8C04437C:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044386u;
}

void fn_8C044388(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044388:
    ctx->r[2] = 0xFF000010u;
    ctx->r[3] = 0x00040005u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[2], ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044390u;
}

void fn_8C044390(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044390u: goto L_8C044390;
        case 0x8C0443AAu: goto L_8C0443AA;
        default: sh4_interp_step(ctx); return;
    }
L_8C044390:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[1] = 0xFF000010u;
    ctx->r[7] = 0x0000003Fu;
    ctx->r[13] = 0xF6000000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] = 0x00000100u;
    ctx->r[0] >>= 16;
    ctx->r[0] >>= 2;
    ctx->r[7] &= ctx->r[0];
    ctx->r[0] = 0x00000040u;
    sh4_set_t(ctx, ctx->r[7] >= ctx->r[0]);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0443BE; }
L_8C0443AA:
    ctx->r[2] = ctx->r[7];
    ctx->r[2] <<= 8;
    ctx->r[2] += ctx->r[13];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] &= ctx->r[1];
    sh4_set_t(ctx, ctx->r[3] == ctx->r[1]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0443BE; }
    ctx->r[7] += 0x1u;
    sh4_set_t(ctx, ctx->r[7] >= ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0443AAu; return; } goto L_8C0443AA; }
L_8C0443BE:
    ctx->r[0] = ctx->r[7];
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0443CA; }
    ctx->r[4] = 0x000000FFu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04441A;
L_8C0443CA:
    ctx->r[3] = 0xFFFFFC00u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[6] & 0xFFu);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->r[5] &= ctx->r[3];
    ctx->r[5] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0443E8; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0443EE; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0443F4; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0443FC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C044400;
L_8C0443E8:
    ctx->r[5] = 0x1FFFFC00u;
    ctx->r[6] = 0x00000000u;
    ctx->insn_count += 3u; goto L_8C044400;
L_8C0443EE:
    ctx->r[5] = 0x1FFFF000u;
    ctx->r[6] = 0x00000010u;
    ctx->insn_count += 3u; goto L_8C044400;
L_8C0443F4:
    ctx->r[5] = 0x1FFF0000u;
    ctx->r[6] = 0x00000080u;
    /* nop */
    ctx->insn_count += 4u; goto L_8C044400;
L_8C0443FC:
    ctx->r[5] = 0x1FF00000u;
    ctx->r[6] = 0x00000090u;
    ctx->insn_count += 2u;
L_8C044400:
    ctx->r[4] &= ctx->r[5];
    ctx->r[5] = ctx->r[7];
    ctx->r[5] <<= 8;
    ctx->r[1] = 0xF7000000u;
    ctx->r[3] = 0x0000013Eu;
    ctx->r[13] += ctx->r[5];
    ctx->r[4] |= ctx->r[6];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] |= ctx->r[3];
    ctx->r[5] += ctx->r[1];
    sh4_w32(ctx, ctx->r[13], ctx->r[2]);
    sh4_w32(ctx, ctx->r[5], ctx->r[4]);
    ctx->r[4] = ctx->r[7];
    ctx->insn_count += 13u;
L_8C04441A:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044422u;
}

void fn_8C044422(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044422:
    ctx->r[3] = 0x00000040u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[3]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044444; }
    ctx->r[5] = ctx->r[4];
    ctx->r[5] <<= 8;
    ctx->r[6] = 0xF6000000u;
    ctx->r[2] = ctx->r[5];
    ctx->r[1] = 0xFFFFFEFFu;
    ctx->r[3] = 0x00000000u;
    ctx->r[2] += ctx->r[6];
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[6] += ctx->r[5];
    ctx->r[2] = 0xF7000000u;
    ctx->r[4] &= ctx->r[1];
    ctx->r[5] += ctx->r[2];
    sh4_w32(ctx, ctx->r[6], ctx->r[4]);
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->insn_count += 14u;
L_8C044444:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044448u;
}

void fn_8C04446A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04446A:
    ctx->r[2] = 0xFF000010u;
    ctx->r[3] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[2], ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044472u;
}

void fn_8C0444A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0444A0u: goto L_8C0444A0;
        case 0x8C0444D0u: goto L_8C0444D0;
        case 0x8C0444E6u: goto L_8C0444E6;
        case 0x8C044504u: goto L_8C044504;
        case 0x8C04451Au: goto L_8C04451A;
        case 0x8C044536u: goto L_8C044536;
        default: sh4_interp_step(ctx); return;
    }
L_8C0444A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0xFF000010u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 14u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04453A; }
    ctx->r[1] = 0xE0000000u;
    ctx->r[8] = 0x00000000u;
    ctx->r[13] = 0x00100000u;
    ctx->r[14] = ctx->r[8];
    ctx->r[11] = 0x0C000000u;
    ctx->r[9] = 0x0D000000u;
    ctx->r[12] = 0x8C044390u;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[10] = ctx->r[8];
    ctx->insn_count += 10u; goto L_8C0444EE;
L_8C0444D0:
    ctx->r[2] = 0x8C110728u;
    ctx->r[3] = ctx->r[10];
    ctx->r[3] <<= 2;
    ctx->r[4] = ctx->r[11];
    ctx->r[2] += ctx->r[3];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[6] = 0x00000004u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += ctx->r[14];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0444E6u; ctx->r[4] += ctx->r[14]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C0444E6:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; }
    ctx->r[10] += 0x1u;
    ctx->r[14] += ctx->r[13];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 4u;
L_8C0444EE:
    ctx->r[3] = ctx->r[11];
    ctx->r[3] += ctx->r[14];
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[9]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0444D0u; return; } goto L_8C0444D0; }
    ctx->r[3] = 0xE1000000u;
    ctx->r[14] = ctx->r[8];
    ctx->r[9] = 0x10800000u;
    ctx->r[11] = 0x10000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[10] = ctx->r[8];
    ctx->insn_count += 7u; goto L_8C044522;
L_8C044504:
    ctx->r[3] = 0x8C110768u;
    ctx->r[2] = ctx->r[10];
    ctx->r[2] <<= 2;
    ctx->r[4] = ctx->r[11];
    ctx->r[3] += ctx->r[2];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[6] = 0x00000004u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += ctx->r[14];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C04451Au; ctx->r[4] += ctx->r[14]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C04451A:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; }
    ctx->r[10] += 0x1u;
    ctx->r[14] += ctx->r[13];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 4u;
L_8C044522:
    ctx->r[3] = ctx->r[11];
    ctx->r[3] += ctx->r[14];
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[9]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044504u; return; } goto L_8C044504; }
    ctx->r[3] = 0x8C110788u;
    ctx->r[6] = 0x00000004u;
    ctx->r[5] = 0xE1800000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C044536u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C044536:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; }
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C04453A:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04454Eu;
}

void fn_8C04454E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04454Eu: goto L_8C04454E;
        case 0x8C044564u: goto L_8C044564;
        case 0x8C044568u: goto L_8C044568;
        case 0x8C044576u: goto L_8C044576;
        case 0x8C04457Au: goto L_8C04457A;
        case 0x8C044588u: goto L_8C044588;
        default: sh4_interp_step(ctx); return;
    }
L_8C04454E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[4] = 0x8C110728u;
    ctx->r[13] = 0x8C044422u;
    ctx->r[12] = ctx->r[4];
    ctx->r[14] = ctx->r[4];
    ctx->r[12] += 0x40u;
    ctx->insn_count += 11u; goto L_8C044568;
L_8C044564:
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C044568u; { uint32_t _a = ctx->r[14]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[14] = _a + 4u; ctx->r[4] = _v; } ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C044568:
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[12]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044564u; return; } goto L_8C044564; }
    ctx->r[4] = 0x8C110768u;
    ctx->r[12] = ctx->r[4];
    ctx->r[14] = ctx->r[4];
    ctx->r[12] += 0x20u;
    ctx->insn_count += 5u; goto L_8C04457A;
L_8C044576:
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04457Au; { uint32_t _a = ctx->r[14]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[14] = _a + 4u; ctx->r[4] = _v; } ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04457A:
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[12]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044576u; return; } goto L_8C044576; }
    ctx->r[3] = 0x8C110788u;
    ctx->r[4] = ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C044588u; ctx->r[4] = sh4_r32(ctx, ctx->r[4]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C044588:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044594u;
}

void fn_8C044594(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044594:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] >>= 16;
    ctx->r[0] >>= 8;
    ctx->r[5] = ctx->r[4];
    ctx->r[0] &= 0x1Fu;
    ctx->r[2] = 0x0000000Du;
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[2]);
    ctx->r[5] <<= 8;
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] >>= 8; if (_c) { goto L_8C0445AE; } }
L_8C0445A8:
    ctx->r[4] = 0xE0000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0445B0;
L_8C0445AE:
    ctx->r[4] = 0xE1000000u;
    ctx->insn_count += 1u;
L_8C0445B0:
    ctx->r[4] |= ctx->r[5];
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0445B6u;
}

void fn_8C0445B6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0445B6:
    ctx->r[2] = 0xE1000000u;
    ctx->r[5] = ctx->r[4];
    ctx->r[5] <<= 8;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[2]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] >>= 8; if (_c) { goto L_8C0445C8; } }
L_8C0445C2:
    ctx->r[4] = 0x8C000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0445CA;
L_8C0445C8:
    ctx->r[4] = 0x10000000u;
    ctx->insn_count += 1u;
L_8C0445CA:
    ctx->r[4] |= ctx->r[5];
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0445D0u;
}

void recomp_syRtcInit_8C04460C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04460Cu: goto L_8C04460C;
        case 0x8C044612u: goto L_8C044612;
        case 0x8C044620u: goto L_8C044620;
        case 0x8C04462Cu: goto L_8C04462C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04460C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->pr = 0x8C044612u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C0449D0u; return;
L_8C044612:
    ctx->r[2] = 0x8C11078Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[1] = 0x8C110790u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->pr = 0x8C044620u;
    /* nop */
    ctx->insn_count += 7u; ctx->pc = 0x8C044644u; return;
L_8C044620:
    ctx->r[4] = 0x00000900u;
    ctx->r[7] = 0x00000000u;
    ctx->r[2] = 0x8C042CE0u;
    ctx->r[5] = 0x8C044644u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04462Cu; ctx->r[6] = 0x0000005Cu; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04462C:
    ctx->r[3] = 0x8C110794u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044636u;
}

void fn_8C044636(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044636:
    ctx->r[2] = 0x8C11078Cu;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = 0x8C043098u;
    ctx->r[1] = 0x8C110794u;
    { uint32_t _tgt = ctx->r[3]; ctx->r[4] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044644u;
}

void fn_8C044644(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044644u: goto L_8C044644;
        case 0x8C044654u: goto L_8C044654;
        case 0x8C044664u: goto L_8C044664;
        default: sh4_interp_step(ctx); return;
    }
L_8C044644:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C110790u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044658; }
    ctx->r[1] = 0x8C11078Cu;
    ctx->pr = 0x8C044654u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[1]);
    ctx->insn_count += 3u; ctx->pc = 0x8C04495Au; return;
L_8C044654:
    ctx->r[3] = 0x8C11078Cu;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C044658:
    ctx->r[2] = 0x8C110790u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x02u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044668; }
    ctx->pr = 0x8C044664u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C0449D0u; return;
L_8C044664:
    ctx->r[3] = 0x8C11078Cu;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C044668:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04466Eu;
}

void fn_8C04466E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04466Eu: goto L_8C04466E;
        case 0x8C044684u: goto L_8C044684;
        case 0x8C04468Cu: goto L_8C04468C;
        case 0x8C04469Au: goto L_8C04469A;
        case 0x8C0446A6u: goto L_8C0446A6;
        case 0x8C0446ACu: goto L_8C0446AC;
        default: sh4_interp_step(ctx); return;
    }
L_8C04466E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C110790u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[4]; if (_c) { goto L_8C044692; } }
L_8C044680:
    ctx->pr = 0x8C044684u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C0449D0u; return;
L_8C044684:
    ctx->r[5] = ctx->r[14];
    ctx->r[13] = ctx->r[0];
    ctx->pr = 0x8C04468Cu;
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 4u; ctx->pc = 0x8C0447F8u; return;
L_8C04468C:
    ctx->r[2] = 0x8C11078Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[13]);
    ctx->insn_count += 3u; goto L_8C04469A;
L_8C044692:
    ctx->r[2] = 0x8C11078Cu;
    ctx->r[5] = ctx->r[14];
    ctx->pr = 0x8C04469Au;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->insn_count += 4u; ctx->pc = 0x8C0447F8u; return;
L_8C04469A:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 3u);
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[5] = ctx->r[0];
    ctx->pr = 0x8C0446A6u;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->insn_count += 6u; ctx->pc = 0x8C044B2Cu; return;
L_8C0446A6:
    sh4_w8(ctx, ctx->r[14] + 7u, (uint8_t)ctx->r[0]);
    ctx->pr = 0x8C0446ACu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 3u; ctx->pc = 0x8C044B88u; return;
L_8C0446AC:
    ctx->r[3] = 0x8C110790u;
    sh4_w8(ctx, ctx->r[14] + 8u, (uint8_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0446BAu;
}

void fn_8C0446D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0446D4u: goto L_8C0446D4;
        case 0x8C0446DCu: goto L_8C0446DC;
        case 0x8C0446E0u: goto L_8C0446E0;
        case 0x8C0446ECu: goto L_8C0446EC;
        case 0x8C0446FAu: goto L_8C0446FA;
        case 0x8C044704u: goto L_8C044704;
        default: sh4_interp_step(ctx); return;
    }
L_8C0446D4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->pr = 0x8C0446DCu;
    ctx->r[5] = ctx->r[15];
    ctx->insn_count += 4u; ctx->pc = 0x8C044764u; return;
L_8C0446DC:
    ctx->pr = 0x8C0446E0u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C044AB8u; return;
L_8C0446E0:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04471E; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C0446ECu;
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->insn_count += 3u; ctx->pc = 0x8C044AE0u; return;
L_8C0446EC:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04471E; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] >>= 16;
    ctx->pr = 0x8C0446FAu;
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->insn_count += 4u; ctx->pc = 0x8C044B06u; return;
L_8C0446FA:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04471E; }
    ctx->pr = 0x8C044704u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C0449D0u; return;
L_8C044704:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, ctx->r[4] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044714; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] += 0x1u;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[1]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04471C; }
L_8C044714:
    ctx->r[2] = 0x8C11078Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 4u; goto L_8C04471E;
L_8C04471C:
    ctx->r[4] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C04471E:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044726u;
}

void fn_8C044732(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044732u: goto L_8C044732;
        case 0x8C04473Eu: goto L_8C04473E;
        case 0x8C044744u: goto L_8C044744;
        default: sh4_interp_step(ctx); return;
    }
L_8C044732:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    ctx->r[5] = ctx->r[15];
    ctx->pr = 0x8C04473Eu;
    ctx->r[5] += 0x4u;
    ctx->insn_count += 6u; ctx->pc = 0x8C044764u; return;
L_8C04473E:
    ctx->r[5] = ctx->r[15];
    ctx->pr = 0x8C044744u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->insn_count += 3u; ctx->pc = 0x8C044764u; return;
L_8C044744:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044750; }
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04475C;
L_8C044750:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, ctx->r[1] > ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04475A; }
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04475C;
L_8C04475A:
    ctx->r[4] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C04475C:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044764u;
}

void fn_8C044764(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044764u: goto L_8C044764;
        case 0x8C044772u: goto L_8C044772;
        default: sh4_interp_step(ctx); return;
    }
L_8C044764:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd0u;
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[1] = ctx->r[15];
    ctx->r[2] = 0x8C0CB24Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C044772u; ctx->r[0] = 0x00000030u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C044772:
    ctx->r[6] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[2] = 0x00000003u;
    ctx->r[3] = 0xFFFFF862u;
    ctx->r[0] = 0x0000016Du;
    ctx->r[6] = ctx->r[6] & 0xFFFFu;
    ctx->r[6] += ctx->r[3];
    ctx->macl = ctx->r[6] * ctx->r[0];
    ctx->r[7] = ctx->r[6];
    ctx->r[7] += 0x2u;
    ctx->r[1] = ctx->r[7];
    ctx->r[1] >>= 2;
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[2]) == 0u);
    ctx->r[6] = ctx->r[1];
    ctx->r[0] = ctx->macl;
    ctx->insn_count += 16u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += ctx->r[0]; if (_c) { goto L_8C04479E; } }
L_8C044792:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 2u);
    ctx->r[1] = 0x00000002u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[1]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04479E; }
    ctx->r[6] += 0xffffffffu;
    ctx->insn_count += 1u;
L_8C04479E:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 2u);
    ctx->r[3] = ctx->r[15];
    ctx->r[7] = 0x0000003Cu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 3u);
    ctx->r[6] += ctx->r[2];
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0xffffffffu;
    ctx->r[6] += ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 4u);
    ctx->r[2] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[6] += ctx->r[2];
    ctx->r[6] <<= 2;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[6] += ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 5u);
    ctx->macl = ctx->r[6] * ctx->r[7];
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[6] = ctx->macl;
    ctx->r[6] += ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 6u);
    ctx->macl = ctx->r[6] * ctx->r[7];
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[6] = ctx->macl;
    ctx->r[6] += ctx->r[0];
    sh4_w32(ctx, ctx->r[5], ctx->r[6]);
    ctx->r[15] += 0x30u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 35u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0447E4u;
}

void fn_8C0447F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0447F8u: goto L_8C0447F8;
        case 0x8C04480Cu: goto L_8C04480C;
        case 0x8C044816u: goto L_8C044816;
        case 0x8C044820u: goto L_8C044820;
        case 0x8C04482Au: goto L_8C04482A;
        case 0x8C044834u: goto L_8C044834;
        case 0x8C044840u: goto L_8C044840;
        case 0x8C04484Au: goto L_8C04484A;
        case 0x8C044856u: goto L_8C044856;
        case 0x8C044860u: goto L_8C044860;
        case 0x8C0448C2u: goto L_8C0448C2;
        case 0x8C0448DAu: goto L_8C0448DA;
        case 0x8C04494Au: goto L_8C04494A;
        case 0x8C044950u: goto L_8C044950;
        default: sh4_interp_step(ctx); return;
    }
L_8C0447F8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd0u;
    ctx->r[2] = 0x8C0CB27Cu;
    ctx->r[14] = ctx->r[5];
    ctx->r[3] = 0x8C0618DCu;
    ctx->r[5] = ctx->r[15];
    ctx->r[1] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04480Cu; ctx->r[0] = 0x00000030u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C04480C:
    ctx->r[3] = 0x8C061824u;
    ctx->r[1] = ctx->r[4];
    ctx->r[6] = 0x0000003Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C044816u; ctx->r[0] = ctx->r[6]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C044816:
    ctx->r[3] = 0x8C061664u;
    sh4_w8(ctx, ctx->r[14] + 6u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[6];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C044820u; ctx->r[1] = ctx->r[4]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C044820:
    ctx->r[3] = 0x8C061824u;
    ctx->r[1] = ctx->r[0];
    ctx->r[4] = ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04482Au; ctx->r[0] = ctx->r[6]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04482A:
    ctx->r[3] = 0x8C061664u;
    sh4_w8(ctx, ctx->r[14] + 5u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[6];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C044834u; ctx->r[1] = ctx->r[4]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C044834:
    ctx->r[3] = 0x8C061824u;
    ctx->r[1] = ctx->r[0];
    ctx->r[4] = ctx->r[0];
    ctx->r[6] = 0x00000018u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C044840u; ctx->r[0] = ctx->r[6]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C044840:
    ctx->r[3] = 0x8C061664u;
    sh4_w8(ctx, ctx->r[14] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[6];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04484Au; ctx->r[1] = ctx->r[4]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04484A:
    ctx->r[3] = 0x8C061664u;
    ctx->r[4] = ctx->r[0];
    ctx->r[2] = 0x0000016Du;
    ctx->r[1] = ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C044856u; ctx->r[0] = ctx->r[2]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C044856:
    ctx->r[3] = 0x8C061824u;
    ctx->r[1] = ctx->r[4];
    ctx->r[7] = ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C044860u; ctx->r[0] = ctx->r[2]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C044860:
    ctx->r[4] = ctx->r[7];
    ctx->r[4] += 0x1u;
    ctx->r[4] >>= 2;
    ctx->r[6] = ctx->r[0];
    sh4_set_t(ctx, ctx->r[4] > ctx->r[6]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044876; }
    ctx->r[3] = 0x0000079Eu;
    ctx->r[6] -= ctx->r[4];
    ctx->r[7] += ctx->r[3];
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[7]);
    ctx->insn_count += 5u; goto L_8C04489C;
L_8C044876:
    ctx->r[3] = 0x0000079Du;
    ctx->r[2] -= ctx->r[4];
    ctx->r[7] += ctx->r[3];
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[7]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += ctx->r[2]; if (_c) { goto L_8C04488C; } }
L_8C044888:
    ctx->r[0] &= 0x03u;
    ctx->insn_count += 2u; goto L_8C044896;
L_8C04488C:
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->r[0] &= 0x03u;
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->insn_count += 5u;
L_8C044896:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04489C; }
    ctx->r[6] += 0x1u;
    ctx->insn_count += 1u;
L_8C04489C:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[4] = 0x00000001u;
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = 0x0000000Cu; if (_c) { goto L_8C0448AC; } }
L_8C0448A8:
    ctx->r[0] &= 0x03u;
    ctx->insn_count += 2u; goto L_8C0448B6;
L_8C0448AC:
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->r[0] &= 0x03u;
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->insn_count += 5u;
L_8C0448B6:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0448D8; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[5] + 4u);
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0448EA; }
    ctx->r[4] = 0x00000002u;
    ctx->insn_count += 1u;
L_8C0448C2:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] += 0x1u;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[3]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0448EA; }
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0448C2u; return; } goto L_8C0448C2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0448EA;
L_8C0448D8:
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C0448DA:
    ctx->r[0] = ctx->r[4];
    ctx->r[0] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0448EA; }
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0448DAu; return; } goto L_8C0448DA; }
L_8C0448EA:
    ctx->r[0] = ctx->r[4];
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[6] -= ctx->r[3];
    ctx->r[0] = ctx->r[6];
    ctx->r[0] += 0x1u;
    sh4_w8(ctx, ctx->r[14] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044920; }
    ctx->r[0] &= 0x03u;
    ctx->insn_count += 2u; goto L_8C04492A;
L_8C044920:
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->r[0] &= 0x03u;
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] += 0x1u;
    ctx->insn_count += 5u;
L_8C04492A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04493E; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[3] = 0x00000002u;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04493E; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 3u);
    ctx->r[0] += 0xffffffffu;
    sh4_w8(ctx, ctx->r[14] + 3u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C04493E:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 3u);
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[5] = ctx->r[0];
    ctx->pr = 0x8C04494Au;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->insn_count += 6u; ctx->pc = 0x8C044B2Cu; return;
L_8C04494A:
    sh4_w8(ctx, ctx->r[14] + 7u, (uint8_t)ctx->r[0]);
    ctx->pr = 0x8C044950u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 3u; ctx->pc = 0x8C044B88u; return;
L_8C044950:
    sh4_w8(ctx, ctx->r[14] + 8u, (uint8_t)ctx->r[0]);
    ctx->r[15] += 0x30u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04495Au;
}

void fn_8C04495A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04495Au: goto L_8C04495A;
        case 0x8C04497Eu: goto L_8C04497E;
        case 0x8C044982u: goto L_8C044982;
        case 0x8C0449A0u: goto L_8C0449A0;
        default: sh4_interp_step(ctx); return;
    }
L_8C04495A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[11] = ctx->r[15];
    ctx->r[11] += 0x4u;
    ctx->r[13] = ctx->r[11];
    ctx->r[14] = ctx->r[13];
    ctx->r[10] = ctx->r[13];
    sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[12] = ctx->r[4];
    ctx->r[9] = ctx->r[4];
    ctx->r[10] += 0x8u;
    ctx->insn_count += 18u; goto L_8C04498C;
L_8C04497E:
    ctx->pr = 0x8C044982u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C044A5Cu; return;
L_8C044982:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044988; }
    sh4_w32(ctx, ctx->r[13], ctx->r[12]);
    ctx->insn_count += 1u;
L_8C044988:
    ctx->r[14] += 0x4u;
    ctx->r[13] += 0x4u;
    ctx->insn_count += 2u;
L_8C04498C:
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[10]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04497Eu; return; } goto L_8C04497E; }
    ctx->r[14] = ctx->r[11];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[14] += 0x4u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[14]);
    ctx->r[6] = 0x00000000u;
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[14]; if (_c) { goto L_8C0449B4; } }
L_8C04499E:
    ctx->r[7] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C0449A0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0449AC; }
    ctx->r[6] = ctx->r[7];
    ctx->insn_count += 2u; goto L_8C0449B4;
L_8C0449AC:
    ctx->r[4] += 0x4u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[14]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0449A0u; return; } goto L_8C0449A0; } }
L_8C0449B4:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0449BC; }
    ctx->r[9] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[9] = sh4_r32(ctx, ctx->r[9]);
    ctx->insn_count += 2u;
L_8C0449BC:
    ctx->r[0] = ctx->r[9];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0449D0u;
}

void fn_8C0449D0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0449D0u: goto L_8C0449D0;
        case 0x8C0449E6u: goto L_8C0449E6;
        case 0x8C0449ECu: goto L_8C0449EC;
        case 0x8C044A14u: goto L_8C044A14;
        case 0x8C044A16u: goto L_8C044A16;
        case 0x8C044A1Au: goto L_8C044A1A;
        default: sh4_interp_step(ctx); return;
    }
L_8C0449D0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[13] = 0x00000000u;
    ctx->r[12] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[13]);
    ctx->r[14] = ctx->r[13];
    ctx->insn_count += 11u;
L_8C0449E6:
    ctx->r[4] = ctx->r[15];
    ctx->pr = 0x8C0449ECu;
    ctx->r[4] += 0x4u;
    ctx->insn_count += 3u; ctx->pc = 0x8C044A5Cu; return;
L_8C0449EC:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0449F4; }
    ctx->r[14] = ctx->r[12];
    ctx->insn_count += 1u;
L_8C0449F4:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044A0E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x00000032u;
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[2] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0449E6u; return; } goto L_8C0449E6; }
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044A0E; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C044A4C;
L_8C044A0E:
    ctx->r[11] = 0x00000003u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[13]);
    ctx->r[10] = ctx->r[13];
    ctx->insn_count += 3u;
L_8C044A14:
    ctx->r[14] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C044A16:
    ctx->pr = 0x8C044A1Au;
    ctx->r[4] = ctx->r[15];
    ctx->insn_count += 2u; ctx->pc = 0x8C044A5Cu; return;
L_8C044A1A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044A30; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044A2A; }
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 2u; goto L_8C044A30;
L_8C044A2A:
    ctx->r[14] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044A16u; return; } goto L_8C044A16; }
L_8C044A30:
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044A38; }
    ctx->r[10] = ctx->r[12];
    ctx->insn_count += 1u;
L_8C044A38:
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044A4A; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = 0x00000032u;
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044A14u; return; } goto L_8C044A14; }
L_8C044A4A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 1u;
L_8C044A4C:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044A5Cu;
}

void fn_8C044A5C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044A5Cu: goto L_8C044A5C;
        case 0x8C044A7Au: goto L_8C044A7A;
        case 0x8C044AA8u: goto L_8C044AA8;
        case 0x8C044AAEu: goto L_8C044AAE;
        default: sh4_interp_step(ctx); return;
    }
L_8C044A5C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[3] = 0x00000001u;
    ctx->r[14] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[14] += 0xcu;
    ctx->r[4] = 0xA0710000u;
    ctx->r[6] = 0x00000004u;
    ctx->r[2] = 0x8C045358u;
    ctx->r[7] = 0x00000002u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C044A7Au; ctx->r[5] = ctx->r[14]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C044A7A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] += 0x8u; if (_c) { goto L_8C044A8A; } }
L_8C044A80:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C044A8A:
    ctx->r[3] = ctx->r[14];
    ctx->r[0] = 0xFFFF0000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    { uint32_t _a = ctx->r[3]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[3] = _a + 4u; ctx->r[1] = _v; }
    ctx->r[1] <<= 16;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[1] &= ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[1] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C044AA8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->insn_count += 15u; ctx->pc = 0x8C044BE4u; return;
L_8C044AA8:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C044AAEu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->insn_count += 3u; ctx->pc = 0x8C044BE4u; return;
L_8C044AAE:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044AB8u;
}

void fn_8C044AB8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044AB8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x00000001u;
    ctx->r[5] = 0xA0710008u;
    ctx->r[14] = 0x00000000u;
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[3]);
    ctx->r[7] = ctx->r[3];
    ctx->insn_count += 8u; ctx->pc = 0x8C044AC8u; return;
    ctx->pc = 0x8C044AC8u;
}

void fn_8C044AC8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044AC8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = 0x8C045714u;
    ctx->r[6] = 0x00000004u;
    ctx->insn_count += 3u; ctx->pc = 0x8C044ACEu; return;
    ctx->pc = 0x8C044ACEu;
}

void fn_8C044ACE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044ACEu: goto L_8C044ACE;
        case 0x8C044AD6u: goto L_8C044AD6;
        default: sh4_interp_step(ctx); return;
    }
L_8C044ACE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C044AD6u; ctx->r[4] += 0x8u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C044AD6:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044AE0u;
}

void fn_8C044AE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044AE0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->insn_count += 5u; ctx->pc = 0x8C044AEAu; return;
    ctx->pc = 0x8C044AEAu;
}

void fn_8C044AEA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044AEA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] = 0x00000001u;
    ctx->r[5] = 0xA0710004u;
    ctx->r[6] = 0x00000004u;
    ctx->r[2] = 0x8C045714u;
    ctx->insn_count += 5u; ctx->pc = 0x8C044AF4u; return;
    ctx->pc = 0x8C044AF4u;
}

void fn_8C044AF4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044AF4u: goto L_8C044AF4;
        case 0x8C044AFCu: goto L_8C044AFC;
        default: sh4_interp_step(ctx); return;
    }
L_8C044AF4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C044AFCu; ctx->r[4] += 0x8u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C044AFC:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044B06u;
}

void fn_8C044B06(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044B06:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->insn_count += 5u; ctx->pc = 0x8C044B10u; return;
    ctx->pc = 0x8C044B10u;
}

void fn_8C044B10(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044B10:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] = 0x00000001u;
    ctx->r[5] = 0xA0710000u;
    ctx->r[6] = 0x00000004u;
    ctx->r[2] = 0x8C045714u;
    ctx->insn_count += 5u; ctx->pc = 0x8C044B1Au; return;
    ctx->pc = 0x8C044B1Au;
}

void fn_8C044B1A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044B1Au: goto L_8C044B1A;
        case 0x8C044B22u: goto L_8C044B22;
        default: sh4_interp_step(ctx); return;
    }
L_8C044B1A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C044B22u; ctx->r[4] += 0x8u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C044B22:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044B2Cu;
}

void fn_8C044B2C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044B2Cu: goto L_8C044B2C;
        case 0x8C044B4Au: goto L_8C044B4A;
        case 0x8C044B62u: goto L_8C044B62;
        default: sh4_interp_step(ctx); return;
    }
L_8C044B2C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = 0x00000002u;
    ctx->r[3] = ctx->r[5] & 0xFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044B3A; }
    ctx->r[5] += 0xcu;
    ctx->r[4] += 0xffffffffu;
    ctx->insn_count += 2u;
L_8C044B3A:
    ctx->r[3] = 0x0000000Du;
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[1] = ctx->r[5] & 0xFFu;
    ctx->macl = (ctx->r[1] & 0xFFFFu) * (ctx->r[3] & 0xFFFFu);
    ctx->r[1] = ctx->macl;
    ctx->r[1] += 0x8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C044B4Au; ctx->r[0] = 0x00000005u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C044B4A:
    ctx->r[7] = ctx->r[4] & 0xFFFFu;
    ctx->r[2] = 0x8C06175Cu;
    ctx->r[1] = ctx->r[7];
    sh4_set_t(ctx, ctx->r[1] & 1u); ctx->r[1] = (uint32_t)((int32_t)ctx->r[1] >> 1);
    sh4_set_t(ctx, ctx->r[1] & 1u); ctx->r[1] = (uint32_t)((int32_t)ctx->r[1] >> 1);
    ctx->r[1] += ctx->r[0];
    ctx->r[6] = ctx->r[6] & 0xFFu;
    ctx->r[1] += ctx->r[7];
    ctx->r[1] += ctx->r[6];
    ctx->r[1] += 0xfffffff1u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C044B62u; ctx->r[0] = 0x00000007u; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C044B62:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044B68u;
}

void fn_8C044B88(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044B88u: goto L_8C044B88;
        case 0x8C044B90u: goto L_8C044B90;
        case 0x8C044BA8u: goto L_8C044BA8;
        case 0x8C044BB8u: goto L_8C044BB8;
        case 0x8C044BC8u: goto L_8C044BC8;
        default: sh4_interp_step(ctx); return;
    }
L_8C044B88:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->pr = 0x8C044B90u;
    ctx->r[5] = ctx->r[15];
    ctx->insn_count += 4u; ctx->pc = 0x8C044764u; return;
L_8C044B90:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = 0x5CB417D1u;
    ctx->r[5] = 0x0026EE7Fu;
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[4]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044BAC; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = ctx->r[5];
    ctx->r[3] = 0xA34BE82Fu;
    ctx->r[2] = 0x8C061824u;
    ctx->r[4] += ctx->r[3];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C044BA8u; ctx->r[1] = ctx->r[4]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C044BA8:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C044BC0;
L_8C044BAC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = ctx->r[5];
    ctx->r[2] = 0x8C061824u;
    ctx->r[4] -= ctx->r[3];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C044BB8u; ctx->r[1] = ctx->r[4]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C044BB8:
    ctx->r[1] = ctx->r[5];
    ctx->r[4] = ctx->r[0];
    ctx->r[1] -= ctx->r[4];
    ctx->r[4] = ctx->r[1];
    ctx->insn_count += 4u;
L_8C044BC0:
    ctx->r[3] = 0x8C061664u;
    ctx->r[0] = 0x00015180u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C044BC8u; ctx->r[1] = ctx->r[4]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C044BC8:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044BD0u;
}

void fn_8C044BE4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044BE4:
    ctx->r[2] = 0x8C110790u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044C00; }
    ctx->r[3] = 0x8C1107A0u;
    ctx->r[6] = 0x8C11079Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[1]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044C00; }
    sh4_w32(ctx, ctx->r[5], ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[1] += 0x4u;
    sh4_w32(ctx, ctx->r[6], ctx->r[1]);
    ctx->insn_count += 4u;
L_8C044C00:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044C04u;
}

void fn_8C044C28(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044C28:
    ctx->r[2] = 0xA05F688Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->r[3] = ctx->sr & SH4_SR_T;
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044C36u;
}

void fn_8C044C3C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044C3Cu: goto L_8C044C3C;
        case 0x8C044C48u: goto L_8C044C48;
        case 0x8C044C4Cu: goto L_8C044C4C;
        default: sh4_interp_step(ctx); return;
    }
L_8C044C3C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0x8C044C28u;
    ctx->r[13] = 0x8C0CF2F0u;
    ctx->insn_count += 6u;
L_8C044C48:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C044C4Cu; ctx->r[4] = ctx->r[15]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C044C4C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044C48u; return; } goto L_8C044C48; }
    ctx->r[0] = 0x00000110u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044C48u; return; } goto L_8C044C48; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044C6Eu;
}

void fn_8C044C78(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044C78:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[6] = 0x00000000u;
    ctx->r[5] = ctx->r[6];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[7] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 40u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 16u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] = ctx->r[7]; if (_c) { goto L_8C044C9E; } }
L_8C044C98:
    ctx->r[5] = 0x00090102u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C044CA0;
L_8C044C9E:
    sh4_w32(ctx, ctx->r[4] + 40u, ctx->r[6]);
    ctx->insn_count += 1u;
L_8C044CA0:
    ctx->r[2] = ctx->sr;
    ctx->r[0] &= 0x0Fu;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044CB4u;
}

void fn_8C044CBC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044CBCu: goto L_8C044CBC;
        case 0x8C044D22u: goto L_8C044D22;
        default: sh4_interp_step(ctx); return;
    }
L_8C044CBC:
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
    ctx->r[6] = 0x8C0CF2F0u;
    ctx->r[14] = ctx->r[4];
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[4] += ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[5]);
    ctx->r[2] = 0x000000ECu;
    sh4_w32(ctx, ctx->r[14] + 44u, ctx->r[5]);
    ctx->r[5] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += ctx->r[0];
    ctx->r[4] = 0xA05F6900u;
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] += 0xfu;
    sh4_op_shad(ctx, 3, 5);
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 48u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044D22; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 28u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C044D22u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 32u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C044D22:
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
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044D3Cu;
}

void fn_8C044D48(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044D48:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C0CF2F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[2] = ctx->r[1];
    ctx->r[4] += ctx->r[2];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 22u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C044D78; }
    ctx->r[1] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C044D7A;
L_8C044D78:
    ctx->r[1] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C044D7A:
    ctx->r[0] = ctx->r[6];
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[2] = ctx->sr;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[5], ctx->r[1]);
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044D92u;
}

void fn_8C044D98(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044D98:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[7] = 0x00000000u;
    ctx->r[13] = ctx->r[7];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[6] = 0x00000034u;
    ctx->r[14] = 0x8C0CF2F0u;
    ctx->macl = ctx->r[5] * ctx->r[6];
    sh4_w32(ctx, ctx->r[4], ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = ctx->macl;
    ctx->r[3] = ctx->r[2];
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[5] += ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[5] + 40u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 28u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C044DD6; }
    ctx->r[13] = 0x00090101u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C044E8A;
L_8C044DD6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->macl = ctx->r[3] * ctx->r[6];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] += 0x4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 40u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->macl = ctx->r[3] * ctx->r[6];
    ctx->r[2] += 0x4u;
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 44u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 48u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->macl = ctx->r[3] * ctx->r[6];
    ctx->r[2] += 0x4u;
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->macl = ctx->r[3] * ctx->r[6];
    ctx->r[2] += 0x4u;
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->macl = ctx->r[3] * ctx->r[6];
    ctx->r[2] += 0x4u;
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[7]);
    ctx->r[1] = 0x00000003u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 24u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->macl = ctx->r[3] * ctx->r[6];
    ctx->r[2] += 0x4u;
    ctx->r[3] = 0x00000001u;
    ctx->r[6] = ctx->macl;
    ctx->r[6] += ctx->r[2];
    sh4_w32(ctx, ctx->r[6] + 32u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[5] + 40u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    ctx->insn_count += 90u;
L_8C044E8A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0xcu;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044EA6u;
}

void fn_8C044EB0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044EB0:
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
    ctx->r[7] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[6] = 0x00000034u;
    ctx->r[5] = 0x8C0CF2F0u;
    ctx->macl = ctx->r[7] * ctx->r[6];
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] += 0x4u;
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[7]);
    ctx->r[7] = 0x00000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 40u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->macl = ctx->r[3] * ctx->r[6];
    ctx->r[2] += 0x4u;
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 44u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 48u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] += 0x4u;
    ctx->macl = ctx->r[3] * ctx->r[6];
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->macl = ctx->r[3] * ctx->r[6];
    ctx->r[2] += 0x4u;
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->macl = ctx->r[3] * ctx->r[6];
    ctx->r[2] += 0x4u;
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[7]);
    ctx->r[1] = 0x00000003u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 24u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->macl = ctx->r[2] * ctx->r[6];
    ctx->r[3] += 0x4u;
    ctx->r[2] = ctx->macl;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->macl = ctx->r[3] * ctx->r[6];
    ctx->r[2] += 0x4u;
    ctx->r[6] = ctx->macl;
    ctx->r[6] += ctx->r[2];
    sh4_w32(ctx, ctx->r[6] + 32u, ctx->r[7]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[1] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[3];
    ctx->r[4] = ctx->r[1];
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[7]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[7];
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x4u; ctx->insn_count += 120u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044FA0u;
}

void fn_8C044FA8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C044FA8:
    ctx->r[2] = 0x8C0CF2F0u;
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] += ctx->r[3];
    ctx->r[4] = ctx->r[0];
    sh4_w32(ctx, ctx->r[4] + 28u, ctx->r[1]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[1]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044FC2u;
}

void fn_8C044FC8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C044FC8u: goto L_8C044FC8;
        case 0x8C044FDAu: goto L_8C044FDA;
        case 0x8C044FE2u: goto L_8C044FE2;
        default: sh4_interp_step(ctx); return;
    }
L_8C044FC8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = 0x000000D0u;
    ctx->r[12] = 0x8C0CF2F0u;
    ctx->r[11] = 0x8C044FA8u;
    ctx->insn_count += 9u;
L_8C044FDA:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[4] += 0x4u;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C044FE2u; ctx->r[4] += ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C044FE2:
    ctx->r[14] += 0x34u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[13]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C044FDAu; return; } goto L_8C044FDA; }
    ctx->r[3] = 0x8C1108D8u;
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C044FFCu;
}

void fn_8C04500C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04500C:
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
    ctx->r[2] = 0x1FFFFFE0u;
    ctx->r[3] = 0x01FFFFE0u;
    ctx->r[6] &= ctx->r[2];
    ctx->r[1] = 0x80000000u;
    ctx->r[5] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    ctx->r[5] = 0x00000001u;
    ctx->r[7] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[6]);
    ctx->r[7] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] &= ctx->r[5];
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 28u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04504C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->r[2] |= ctx->r[5];
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C045054;
L_8C04504C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->r[2] = 0xFFFFFFFEu;
    ctx->r[0] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[0]);
    ctx->insn_count += 4u;
L_8C045054:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C045062; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->r[0] |= 0x04u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C04506A;
L_8C045062:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->r[3] = 0xFFFFFFFBu;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[2]);
    ctx->insn_count += 4u;
L_8C04506A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x07u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_w32(ctx, ctx->r[4] + 28u, ctx->r[3]);
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_w32(ctx, ctx->r[4] + 32u, ctx->r[2]);
    ctx->r[2] = ctx->sr;
    sh4_w32(ctx, ctx->r[4] + 48u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[3];
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x4u; ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045094u;
}

void fn_8C0450A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0450A4:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[7] = 0x07F00000u;
    ctx->r[3] = 0x46590000u;
    ctx->r[4] &= ctx->r[7];
    ctx->r[2] = 0xA05F78BCu;
    ctx->r[5] &= ctx->r[7];
    ctx->r[4] >>= 16;
    ctx->r[7] = ctx->r[5];
    ctx->r[4] >>= 2;
    ctx->r[7] >>= 16;
    ctx->r[4] >>= 2;
    ctx->r[4] <<= 8;
    ctx->r[7] >>= 2;
    ctx->r[5] = ctx->r[4];
    ctx->r[7] >>= 2;
    ctx->r[5] |= ctx->r[7];
    ctx->r[5] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->r[0] = ctx->r[6];
    ctx->r[0] &= 0x0Fu;
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] <<= 2;
    ctx->r[1] = 0x8C0CF2E8u;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[5]);
    sh4_set_sr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 40u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0450F4u;
}

void fn_8C045108(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C045108:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C0CF2F0u;
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[5] += ctx->r[3];
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[7]);
    ctx->r[3] = 0x00000001u;
    ctx->r[1] = 0x000000FCu;
    sh4_w32(ctx, ctx->r[4] + 44u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[4] + 48u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] <<= 2;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[1] += ctx->r[0];
    ctx->r[3] += ctx->r[1];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[0] = ctx->r[6];
    ctx->r[3] = ctx->sr;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[7]; ctx->insn_count += 43u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04515Eu;
}

void fn_8C045168(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045168u: goto L_8C045168;
        case 0x8C04517Au: goto L_8C04517A;
        case 0x8C045182u: goto L_8C045182;
        default: sh4_interp_step(ctx); return;
    }
L_8C045168:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = 0x000000D0u;
    ctx->r[12] = 0x8C0CF2F0u;
    ctx->r[11] = 0x8C045108u;
    ctx->insn_count += 9u;
L_8C04517A:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[4] += 0x4u;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C045182u; ctx->r[4] += ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C045182:
    ctx->r[14] += 0x34u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[13]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04517Au; return; } goto L_8C04517A; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045196u;
}

void fn_8C0451A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0451A0:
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
    ctx->r[1] = 0x8C0CF2F0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] += ctx->r[3];
    ctx->r[2] = 0x00000001u;
    ctx->r[4] = ctx->r[0];
    sh4_w32(ctx, ctx->r[4] + 28u, ctx->r[2]);
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[5];
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 32u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0451E0u;
}

void fn_8C0451E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0451E8u: goto L_8C0451E8;
        case 0x8C0451FAu: goto L_8C0451FA;
        case 0x8C045202u: goto L_8C045202;
        default: sh4_interp_step(ctx); return;
    }
L_8C0451E8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = 0x000000D0u;
    ctx->r[12] = 0x8C0CF2F0u;
    ctx->r[11] = 0x8C0451A0u;
    ctx->insn_count += 9u;
L_8C0451FA:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[4] += 0x4u;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C045202u; ctx->r[4] += ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C045202:
    ctx->r[14] += 0x34u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[13]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0451FAu; return; } goto L_8C0451FA; }
    ctx->r[3] = 0x8C1108D8u;
    ctx->r[2] = 0x00000001u;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04521Cu;
}

void fn_8C04522C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04522Cu: goto L_8C04522C;
        case 0x8C045266u: goto L_8C045266;
        case 0x8C045286u: goto L_8C045286;
        default: sh4_interp_step(ctx); return;
    }
L_8C04522C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[12] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C0CF2F0u;
    ctx->r[14] = ctx->r[4];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] <<= 2;
    ctx->r[2] <<= 2;
    ctx->r[13] = sh4_r32(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[13] += ctx->r[2];
    ctx->r[2] = 0x8C044D48u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045266u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 29u; ctx->pc = _tgt; return; }
L_8C045266:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C045272; }
    ctx->r[12] = 0x00090180u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0452C8;
L_8C045272:
    ctx->r[3] = 0x1FFFFFFFu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] = 0xA0000000u;
    ctx->r[4] &= ctx->r[3];
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = 0x8C0428CAu;
    ctx->r[4] |= ctx->r[2];
    ctx->r[1] = 0x7FFFFFE0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045286u; ctx->r[5] &= ctx->r[1]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C045286:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[13] + 20u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_w32(ctx, ctx->r[13], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[13] + 8u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[13] + 12u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0452A4; }
    ctx->r[3] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C0452A6;
L_8C0452A4:
    ctx->r[3] = 0x00000002u;
    ctx->insn_count += 1u;
L_8C0452A6:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[3] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[13] + 16u, ctx->r[3]);
    ctx->r[4] = 0x00000001u;
    sh4_w32(ctx, ctx->r[13] + 20u, ctx->r[4]);
    ctx->r[3] = 0x8C0CF2F0u;
    ctx->r[1] = 0x000000DCu;
    sh4_w32(ctx, ctx->r[14] + 44u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] <<= 2;
    ctx->r[1] += ctx->r[0];
    ctx->r[2] += ctx->r[1];
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    sh4_w32(ctx, ctx->r[13] + 24u, ctx->r[4]);
    ctx->insn_count += 17u;
L_8C0452C8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[12];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0452E8u;
}

void fn_8C045308(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C045308:
    ctx->r[2] = 0xA05F688Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x10u) == 0u);
    ctx->r[3] = ctx->sr & SH4_SR_T;
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045316u;
}

void fn_8C04531C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04531Cu: goto L_8C04531C;
        case 0x8C045328u: goto L_8C045328;
        case 0x8C04532Cu: goto L_8C04532C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04531C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0x8C045308u;
    ctx->r[13] = 0x8C0CF2F0u;
    ctx->insn_count += 6u;
L_8C045328:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C04532Cu; ctx->r[4] = ctx->r[15]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04532C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C045328u; return; } goto L_8C045328; }
    ctx->r[0] = 0x0000010Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C045328u; return; } goto L_8C045328; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04534Eu;
}

void fn_8C045358(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045358u: goto L_8C045358;
        case 0x8C0453D4u: goto L_8C0453D4;
        case 0x8C0453DAu: goto L_8C0453DA;
        case 0x8C0453F0u: goto L_8C0453F0;
        case 0x8C04540Cu: goto L_8C04540C;
        case 0x8C045450u: goto L_8C045450;
        case 0x8C045472u: goto L_8C045472;
        case 0x8C045486u: goto L_8C045486;
        default: sh4_interp_step(ctx); return;
    }
L_8C045358:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C0CF2F0u;
    ctx->r[9] = ctx->r[5];
    ctx->r[1] = 0x000000D4u;
    ctx->r[10] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 18u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[7]; if (_c) { goto L_8C045390; } }
L_8C04537C:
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
    ctx->insn_count += 10u;
L_8C045390:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[5] = 0x00000001u;
    ctx->r[4] = 0xFFFFFFFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] = 0x00000000u; if (_c) { goto L_8C0453A8; } }
L_8C04539C:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0453AC; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0453B0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0453B2;
L_8C0453A8:
    ctx->r[12] = ctx->r[11];
    ctx->insn_count += 2u; goto L_8C0453B2;
L_8C0453AC:
    ctx->r[12] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C0453B2;
L_8C0453B0:
    ctx->r[12] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C0453B2:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 40u);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0453C4; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0453C8; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0453CC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0453CE;
L_8C0453C4:
    ctx->r[13] = ctx->r[11];
    ctx->insn_count += 2u; goto L_8C0453CE;
L_8C0453C8:
    ctx->r[13] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C0453CE;
L_8C0453CC:
    ctx->r[13] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C0453CE:
    ctx->r[2] = 0x8C0451E8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0453D4u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0453D4:
    ctx->r[3] = 0x8C04531Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0453DAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0453DA:
    ctx->r[4] = 0x1FFFFFFFu;
    ctx->r[2] = 0x00700000u;
    ctx->r[4] &= ctx->r[10];
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[2]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0453F0; }
    ctx->r[1] = 0x01000000u;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0453F0; }
    ctx->r[2] = 0x8C044C3Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0453F0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0453F0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045402; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045440; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045462; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C045480;
L_8C045402:
    sh4_set_t(ctx, (int32_t)ctx->r[14] > 0);
    ctx->r[5] = ctx->r[10];
    ctx->r[6] = ctx->r[9];
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[11]; if (_c) { goto L_8C045480; } }
L_8C04540C:
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[5]);
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[14]);
    ctx->r[5] += ctx->r[12];
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[2]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += ctx->r[13]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04540Cu; return; } goto L_8C04540C; } }
L_8C04541A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C045480;
L_8C045440:
    ctx->r[7] = ctx->r[12];
    sh4_set_t(ctx, (ctx->r[7] >> 31) & 1u); ctx->r[7] <<= 1;
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    sh4_set_t(ctx, (int32_t)ctx->r[14] > 0);
    ctx->r[5] = ctx->r[10];
    ctx->r[6] = ctx->r[9];
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[11]; if (_c) { goto L_8C045480; } }
L_8C045450:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5]);
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[14]);
    ctx->r[5] += ctx->r[7];
    sh4_w16(ctx, ctx->r[6], (uint16_t)ctx->r[2]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += ctx->r[13]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C045450u; return; } goto L_8C045450; } }
L_8C04545E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C045480;
L_8C045462:
    ctx->r[7] = ctx->r[12];
    ctx->r[7] <<= 2;
    sh4_set_t(ctx, (int32_t)ctx->r[14] > 0);
    ctx->r[5] = ctx->r[9];
    ctx->r[6] = ctx->r[10];
    ctx->r[4] = ctx->r[11];
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] <<= 2; if (_c) { goto L_8C045480; } }
L_8C045472:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[14]);
    ctx->r[6] += ctx->r[7];
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += ctx->r[13]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C045472u; return; } goto L_8C045472; } }
L_8C045480:
    ctx->r[3] = 0x8C044FC8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045486u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C045486:
    ctx->r[3] = 0x8C0CF2F0u;
    ctx->r[1] = 0x000000D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0454A4; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 9u;
L_8C0454A4:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0454B8u;
}

void fn_8C0454C4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0454C4u: goto L_8C0454C4;
        case 0x8C0454D4u: goto L_8C0454D4;
        case 0x8C0454DCu: goto L_8C0454DC;
        case 0x8C0454E6u: goto L_8C0454E6;
        default: sh4_interp_step(ctx); return;
    }
L_8C0454C4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C045168u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0454D4u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0454D4:
    ctx->r[13] = 0x000000D0u;
    ctx->r[14] = 0x00000000u;
    ctx->r[12] = 0x8C0CF2F0u;
    ctx->r[11] = 0x8C043098u;
    ctx->insn_count += 4u;
L_8C0454DC:
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[4] += 0x4u;
    ctx->r[4] += ctx->r[14];
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C0454E6u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 36u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0454E6:
    ctx->r[14] += 0x34u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[13]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0454DCu; return; } goto L_8C0454DC; }
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[12], ctx->r[2]);
    ctx->r[0] = ctx->r[2];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0454FEu;
}

void fn_8C04550C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04550Cu: goto L_8C04550C;
        case 0x8C04553Au: goto L_8C04553A;
        case 0x8C045550u: goto L_8C045550;
        case 0x8C04556Eu: goto L_8C04556E;
        case 0x8C0455DCu: goto L_8C0455DC;
        case 0x8C04561Au: goto L_8C04561A;
        case 0x8C04563Cu: goto L_8C04563C;
        case 0x8C045656u: goto L_8C045656;
        case 0x8C045670u: goto L_8C045670;
        case 0x8C0456DAu: goto L_8C0456DA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04550C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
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
    ctx->r[3] = 0x8C061274u;
    ctx->r[2] = 0x8C0CF2F8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04553Au; ctx->r[4] = sh4_r32(ctx, ctx->r[2]); ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C04553A:
    ctx->r[2] = 0x8C1107C3u;
    ctx->r[3] = 0xFFFFFFE0u;
    ctx->r[6] = 0x00000114u;
    ctx->r[14] = 0x8C0CF2F0u;
    ctx->r[2] &= ctx->r[3];
    ctx->r[5] = ctx->r[6];
    ctx->r[1] = 0x8C061518u;
    ctx->r[5] += 0xffffffebu;
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C045550u; ctx->r[4] = ctx->r[2]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C045550:
    ctx->r[2] = 0xA05F7800u;
    ctx->r[13] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[10] = 0x00000004u;
    ctx->r[0] = 0x000000D4u;
    ctx->r[11] = ctx->r[13];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[9] = 0x00000034u;
    ctx->r[8] = 0x00000003u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x000000D8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->insn_count += 15u;
L_8C04556E:
    ctx->macl = ctx->r[11] * ctx->r[9];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[12] = ctx->macl;
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2], ctx->r[11]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2] + 40u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2] + 44u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2] + 48u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[12];
    ctx->r[3] = 0x8C044EB0u;
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2] + 24u, ctx->r[8]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[2] + 32u, ctx->r[13]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] += 0x4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0455DCu; ctx->r[4] += ctx->r[12]; ctx->insn_count += 55u; ctx->pc = _tgt; return; }
L_8C0455DC:
    ctx->r[3] = 0x000000DCu;
    ctx->r[4] = ctx->r[11];
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] <<= 2;
    ctx->r[11] += 0x1u;
    ctx->r[3] += ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[11] >= (int32_t)ctx->r[10]);
    ctx->r[3] += ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[13]);
    ctx->r[3] = 0x000000FCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] += ctx->r[0];
    ctx->r[3] += ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[13]);
    ctx->r[3] = 0x000000ECu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] += ctx->r[0];
    ctx->r[4] += ctx->r[3];
    ctx->insn_count += 20u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[4], ctx->r[13]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04556Eu; return; } goto L_8C04556E; } }
L_8C045604:
    ctx->r[0] = 0x0000010Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = 0x0C000000u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->r[0] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = 0x0CFFFFFFu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[13]);
    ctx->r[3] = 0x8C0450A4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04561Au; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C04561A:
    ctx->r[0] = 0x000000D4u;
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x00000A60u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[3] = 0x00000024u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[12] = 0x8C042CE0u;
    ctx->r[2] += 0x4u;
    ctx->r[11] = 0x8C044CBCu;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C04563Cu; ctx->r[5] = ctx->r[11]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C04563C:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; }
    ctx->r[3] = 0x00000024u;
    ctx->r[4] = 0x00000A80u;
    ctx->r[6] = 0x00000010u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x38u;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C045656u; ctx->r[5] = ctx->r[11]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C045656:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; }
    ctx->r[3] = 0x00000024u;
    ctx->r[4] = 0x00000AA0u;
    ctx->r[6] = 0x00000010u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x6cu;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C045670u; ctx->r[5] = ctx->r[11]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C045670:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[1] = _v; }
    ctx->r[3] = 0x00000024u;
    ctx->r[2] = 0x0000009Cu;
    ctx->r[6] = 0x00000010u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] += 0x4u;
    ctx->r[1] += ctx->r[2];
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = ctx->r[11];
    ctx->insn_count += 14u; goto L_8C0456D4;
L_8C0456D4:
    ctx->r[4] = 0x00000AC0u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0456DAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0456DA:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[1] = 0xFFFFFF0Fu;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0x8C1108D8u;
    ctx->r[2] &= ctx->r[1];
    sh4_w32(ctx, ctx->r[3], ctx->r[13]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 24u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04570Au;
}

void fn_8C045714(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045714u: goto L_8C045714;
        case 0x8C045794u: goto L_8C045794;
        case 0x8C04579Au: goto L_8C04579A;
        case 0x8C0457E4u: goto L_8C0457E4;
        case 0x8C0457F2u: goto L_8C0457F2;
        case 0x8C045804u: goto L_8C045804;
        case 0x8C045842u: goto L_8C045842;
        case 0x8C04584Eu: goto L_8C04584E;
        case 0x8C04585Cu: goto L_8C04585C;
        case 0x8C0458A2u: goto L_8C0458A2;
        case 0x8C0458AEu: goto L_8C0458AE;
        case 0x8C0458BCu: goto L_8C0458BC;
        case 0x8C0458E4u: goto L_8C0458E4;
        default: sh4_interp_step(ctx); return;
    }
L_8C045714:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    ctx->r[3] = 0x8C0CF2F0u;
    ctx->r[1] = 0x000000D4u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 19u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[9] = ctx->r[7]; if (_c) { goto L_8C04574E; } }
L_8C04573A:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 10u;
L_8C04574E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 60u);
    ctx->r[5] = 0x00000001u;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = 0xFFFFFFFFu; if (_c) { goto L_8C045764; } }
L_8C045758:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04576A; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04576E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C045770;
L_8C045764:
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C045770;
L_8C04576A:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    ctx->insn_count += 2u; goto L_8C045770;
L_8C04576E:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C045770:
    ctx->r[0] = 0x00000040u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045784; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045788; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04578C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04578E;
L_8C045784:
    ctx->r[8] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04578E;
L_8C045788:
    ctx->r[8] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C04578E;
L_8C04578C:
    ctx->r[8] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C04578E:
    ctx->r[2] = 0x8C0451E8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045794u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C045794:
    ctx->r[11] = 0x8C04531Cu;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C04579Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04579A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[14] = 0x00700000u;
    ctx->r[10] = 0x8C044C3Cu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->r[13] = 0x1FFFFFFFu;
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = 0x00000007u; if (_c) { goto L_8C0457D0; } }
L_8C0457A8:
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045828; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045888; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0458DE;
L_8C0457D0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[9] > 0);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0457E4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0458DE;
L_8C0457E4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C045804; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] &= ctx->r[13];
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C0457F2u; sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0457F2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[14]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C045804; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = 0x01000000u;
    sh4_set_t(ctx, ctx->r[2] > ctx->r[1]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045804; }
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C045804u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C045804:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] += ctx->r[8];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[9]);
    ctx->insn_count += 16u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0457E4u; return; } goto L_8C0457E4; } }
L_8C045824:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0458DE;
L_8C045828:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    sh4_set_t(ctx, (ctx->r[8] >> 31) & 1u); ctx->r[8] <<= 1;
    sh4_set_t(ctx, (int32_t)ctx->r[9] > 0);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[8]); if (_c) { goto L_8C0458DE; } }
L_8C045842:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04585C; }
    ctx->r[8] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C04584Eu; ctx->r[8] &= ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04584E:
    sh4_set_t(ctx, ctx->r[8] >= ctx->r[14]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04585C; }
    ctx->r[2] = 0x01000000u;
    sh4_set_t(ctx, ctx->r[8] > ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04585C; }
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C04585Cu; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04585C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    sh4_w16(ctx, ctx->r[1], (uint16_t)ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[9]);
    ctx->insn_count += 17u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C045842u; return; } goto L_8C045842; } }
L_8C04587E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0458DE;
L_8C045888:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[8] <<= 2;
    sh4_set_t(ctx, (int32_t)ctx->r[9] > 0);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] <<= 2;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[8]); if (_c) { goto L_8C0458DE; } }
L_8C0458A2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0458BC; }
    ctx->r[8] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C0458AEu; ctx->r[8] &= ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0458AE:
    sh4_set_t(ctx, ctx->r[8] >= ctx->r[14]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0458BC; }
    ctx->r[2] = 0x01000000u;
    sh4_set_t(ctx, ctx->r[8] > ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0458BC; }
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C0458BCu; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0458BC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[9]);
    ctx->insn_count += 17u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0458A2u; return; } goto L_8C0458A2; } }
L_8C0458DE:
    ctx->r[2] = 0x8C044FC8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0458E4u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0458E4:
    ctx->r[3] = 0x8C0CF2F0u;
    ctx->r[1] = 0x000000D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C045902; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 9u;
L_8C045902:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045918u;
}

void fn_8C045928(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045928u: goto L_8C045928;
        case 0x8C04593Eu: goto L_8C04593E;
        case 0x8C045948u: goto L_8C045948;
        case 0x8C04594Eu: goto L_8C04594E;
        case 0x8C045954u: goto L_8C045954;
        case 0x8C04595Au: goto L_8C04595A;
        case 0x8C045962u: goto L_8C045962;
        case 0x8C045968u: goto L_8C045968;
        case 0x8C04596Eu: goto L_8C04596E;
        case 0x8C045974u: goto L_8C045974;
        case 0x8C04597Au: goto L_8C04597A;
        default: sh4_interp_step(ctx); return;
    }
L_8C045928:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = 0x8C0CB30Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_fpscr(ctx, ctx->r[3]);
    ctx->r[3] = 0xA0000000u;
    ctx->r[1] = 0x8C042314u;
    ctx->r[1] |= ctx->r[3];
    ctx->r[2] = 0x8C0CB308u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04593Eu; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C04593E:
    ctx->r[3] = 0x8C0CB310u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = 0x8C044388u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045948u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C045948:
    ctx->r[3] = 0x8C0444A0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04594Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04594E:
    ctx->r[2] = 0x8C042C88u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045954u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C045954:
    ctx->r[3] = 0x8C045B4Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04595Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04595A:
    ctx->r[4] = 0x00000000u;
    ctx->r[2] = 0x8C04550Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045962u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C045962:
    ctx->r[3] = 0x8C04EA70u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045968u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C045968:
    ctx->r[2] = 0x8C04CE58u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04596Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04596E:
    ctx->r[3] = 0x8C04460Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045974u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C045974:
    ctx->r[2] = 0x8C03EFA0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04597Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04597A:
    ctx->r[3] = 0x8C1108DCu;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045984u;
}

void fn_8C0459C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0459C0u: goto L_8C0459C0;
        case 0x8C0459C8u: goto L_8C0459C8;
        case 0x8C0459CEu: goto L_8C0459CE;
        case 0x8C0459D4u: goto L_8C0459D4;
        case 0x8C0459DAu: goto L_8C0459DA;
        case 0x8C0459E0u: goto L_8C0459E0;
        case 0x8C0459E6u: goto L_8C0459E6;
        case 0x8C0459ECu: goto L_8C0459EC;
        case 0x8C0459F6u: goto L_8C0459F6;
        default: sh4_interp_step(ctx); return;
    }
L_8C0459C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = 0x8C044636u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0459C8u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0459C8:
    ctx->r[1] = 0x8C04CFA0u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0459CEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0459CE:
    ctx->r[2] = 0x8C04EB9Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0459D4u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0459D4:
    ctx->r[1] = 0x8C0454C4u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0459DAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0459DA:
    ctx->r[2] = 0x8C043284u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0459E0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0459E0:
    ctx->r[1] = 0x8C04454Eu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0459E6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0459E6:
    ctx->r[2] = 0x8C04446Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0459ECu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0459EC:
    ctx->r[3] = 0xA0000000u;
    ctx->r[2] = 0x8C04236Au;
    ctx->r[2] |= ctx->r[3];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0459F6u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0459F6:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0459FCu;
}

void fn_8C0459FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0459FCu: goto L_8C0459FC;
        case 0x8C045A64u: goto L_8C045A64;
        default: sh4_interp_step(ctx); return;
    }
L_8C0459FC:
    ctx->r[15] += 0xfffffff8u;
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0xFFD00000u;
    sh4_w16(ctx, ctx->r[0], (uint16_t)ctx->r[1]);
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = 0xFFD00004u;
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[3]);
    ctx->r[1] = 0x00000000u;
    ctx->r[3] = 0xFFD00008u;
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[1]);
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = 0xFFD0000Cu;
    sh4_w16(ctx, ctx->r[1], (uint16_t)ctx->r[0]);
    ctx->r[2] = 0x000000C0u;
    ctx->r[0] = 0xFFE80020u;
    sh4_w16(ctx, ctx->r[0], (uint16_t)ctx->r[2]);
    ctx->r[3] = 0x8C0CB314u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    /* nop */
    ctx->insn_count += 20u; goto L_8C045A80;
L_8C045A64:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C045A70; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C045A84;
L_8C045A70:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 4u);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 8u;
L_8C045A80:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C045A64u; return; } goto L_8C045A64;
L_8C045A84:
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045A8Au;
}

void recomp_syIntInit_8C045A8C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045A8Cu: goto L_8C045A8C;
        case 0x8C045AACu: goto L_8C045AAC;
        case 0x8C045AC4u: goto L_8C045AC4;
        case 0x8C045AD2u: goto L_8C045AD2;
        case 0x8C045AD8u: goto L_8C045AD8;
        default: sh4_interp_step(ctx); return;
    }
L_8C045A8C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C0459FCu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045AACu; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C045AAC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x8C1108E0u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C045AC8; }
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = 0x8C0CB618u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x8C043990u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C045AC4u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C045AC4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C045AD2;
L_8C045AC8:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = 0x80000000u;
    ctx->r[3] = 0x8C043990u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045AD2u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C045AD2:
    ctx->r[2] = 0x8C045928u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045AD8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C045AD8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045AF2u;
}

void fn_8C045B0C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045B0Cu: goto L_8C045B0C;
        case 0x8C045B2Au: goto L_8C045B2A;
        default: sh4_interp_step(ctx); return;
    }
L_8C045B0C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C0459C0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045B2Au; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C045B2A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[1] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[1] &= ctx->r[2];
    ctx->r[0] |= ctx->r[1];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045B44u;
}

void fn_8C045B4C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C045B4C:
    ctx->r[3] = 0x8C0CF300u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0xFFD80000u;
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[4] = 0xFFD80004u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] &= 0xFEu;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]);
    ctx->r[1] = 0xFFD80010u;
    ctx->r[2] = 0x00000002u;
    sh4_w16(ctx, ctx->r[1], (uint16_t)ctx->r[2]);
    ctx->r[2] = 0xFFD80008u;
    ctx->r[5] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->r[3] += 0xcu;
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[0] |= 0x01u;
    { uint32_t _tgt = ctx->pr; sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[0]); ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045B76u;
}

void fn_8C045B7A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C045B7A:
    ctx->r[2] = 0xFFD8000Cu;
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] -= ctx->r[3]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045B84u;
}

void fn_8C045B84(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C045B84:
    ctx->r[0] = ctx->r[5];
    { uint32_t _tgt = ctx->pr; ctx->r[0] -= ctx->r[4]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045B8Au;
}

void fn_8C045B8A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045B8Au: goto L_8C045B8A;
        case 0x8C045B96u: goto L_8C045B96;
        case 0x8C045BA6u: goto L_8C045BA6;
        case 0x8C045BB0u: goto L_8C045BB0;
        default: sh4_interp_step(ctx); return;
    }
L_8C045B8A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C061824u;
    ctx->r[1] = ctx->r[4];
    ctx->r[5] = 0x00000064u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045B96u; ctx->r[0] = ctx->r[5]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C045B96:
    ctx->r[1] = ctx->r[0];
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[3] = 0x8C061664u;
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045BA6u; ctx->r[0] = ctx->r[5]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C045BA6:
    ctx->r[2] = 0x8C061664u;
    ctx->r[1] = ctx->r[4];
    ctx->r[3] = ctx->r[0];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045BB0u; ctx->r[0] = ctx->r[5]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C045BB0:
    ctx->r[0] <<= 2;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    { uint32_t _tgt = ctx->pr; ctx->r[0] += ctx->r[3]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045BBEu;
}

void fn_8C045BDC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045BDCu: goto L_8C045BDC;
        case 0x8C045C40u: goto L_8C045C40;
        default: sh4_interp_step(ctx); return;
    }
L_8C045BDC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = 0xFFD80004u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[0] & 0x02u) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045BEC; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C045C54;
L_8C045BEC:
    ctx->r[3] = 0xFFD80000u;
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[0] &= 0xFDu;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[0]);
    ctx->r[14] = 0xFFD8001Cu;
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[7]);
    ctx->r[7] = 0xFFFFFEFFu;
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045C2C; }
    ctx->r[1] = ctx->vbr;
    ctx->r[0] = 0x00000244u;
    ctx->r[2] = 0x8C045CB4u;
    ctx->r[3] = 0x8C1108E4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[2]);
    ctx->r[2] = 0x8C1108E8u;
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    sh4_w32(ctx, ctx->r[2], ctx->r[6]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[0] |= 0x20u;
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[0]);
    ctx->r[1] = 0xFFFFF0FFu;
    ctx->r[6] = 0xFFD00004u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[6]);
    ctx->r[3] = 0x00000F00u;
    ctx->r[0] &= ctx->r[1];
    ctx->r[0] |= ctx->r[3];
    sh4_w16(ctx, ctx->r[6], (uint16_t)ctx->r[0]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[2] &= ctx->r[7];
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->insn_count += 21u;
L_8C045C2C:
    ctx->r[3] = 0xFFD80014u;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[2] = 0xFFD80018u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->r[0] |= 0x02u;
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[0]); if (_c) { goto L_8C045C52; } }
L_8C045C3E:
    ctx->r[4] = 0x00000100u;
    ctx->insn_count += 1u;
L_8C045C40:
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C045C40u; return; } goto L_8C045C40; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[0] &= 0xFDu;
    sh4_w8(ctx, ctx->r[13], (uint8_t)ctx->r[0]);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[3] &= ctx->r[7];
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->insn_count += 6u;
L_8C045C52:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C045C54:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045C5Au;
}

void fn_8C045CB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045CB4u: goto L_8C045CB4;
        case 0x8C045CDAu: goto L_8C045CDA;
        default: sh4_interp_step(ctx); return;
    }
L_8C045CB4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0xFFD80004u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] &= 0xFDu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->r[4] = 0xFFD8001Cu;
    ctx->r[3] = 0xFFFFFFDFu;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[2] &= ctx->r[3];
    sh4_w16(ctx, ctx->r[4], (uint16_t)ctx->r[2]);
    ctx->r[2] = 0xFFFFFEFFu;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[1] &= ctx->r[2];
    sh4_w16(ctx, ctx->r[4], (uint16_t)ctx->r[1]);
    ctx->r[1] = 0x8C1108E4u;
    ctx->r[3] = 0x8C1108E8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = 0x8C045CDAu; ctx->r[4] = sh4_r32(ctx, ctx->r[3]); ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C045CDA:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045CE0u;
}

void fn_8C045CE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045CE0u: goto L_8C045CE0;
        case 0x8C045D0Cu: goto L_8C045D0C;
        default: sh4_interp_step(ctx); return;
    }
L_8C045CE0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0xFFD80004u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] &= 0xFBu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->r[4] = 0xFFD80028u;
    ctx->r[3] = 0xFFFFFFDFu;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[2] &= ctx->r[3];
    sh4_w16(ctx, ctx->r[4], (uint16_t)ctx->r[2]);
    ctx->r[2] = 0xFFFFFEFFu;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[1] &= ctx->r[2];
    sh4_w16(ctx, ctx->r[4], (uint16_t)ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[0]);
    ctx->r[0] = 0x8C1108ECu;
    ctx->r[3] = 0x8C1108F0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C045D0Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[3]); ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C045D0C:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045D14u;
}

void fn_8C045E5A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045E5Au: goto L_8C045E5A;
        case 0x8C045E92u: goto L_8C045E92;
        case 0x8C045E9Cu: goto L_8C045E9C;
        case 0x8C045EA6u: goto L_8C045EA6;
        default: sh4_interp_step(ctx); return;
    }
L_8C045E5A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = ctx->r[5] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045E72; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045E76; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045E7A; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045E80; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C045E86;
L_8C045E72:
    ctx->r[5] = 0x00000008u;
    ctx->insn_count += 2u; goto L_8C045E88;
L_8C045E76:
    ctx->r[5] = 0x00000020u;
    ctx->insn_count += 2u; goto L_8C045E88;
L_8C045E7A:
    ctx->r[5] = 0x00000200u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C045E88;
L_8C045E80:
    ctx->r[5] = 0x00000800u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C045E88;
L_8C045E86:
    ctx->r[5] = 0x00000080u;
    ctx->insn_count += 1u;
L_8C045E88:
    ctx->r[2] = 0x8C061824u;
    ctx->r[1] = ctx->r[4];
    ctx->r[6] = 0x00000064u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045E92u; ctx->r[0] = ctx->r[6]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C045E92:
    ctx->macl = ctx->r[0] * ctx->r[5];
    ctx->r[3] = 0x8C061664u;
    ctx->r[1] = ctx->macl;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045E9Cu; ctx->r[0] = ctx->r[6]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C045E9C:
    ctx->r[2] = 0x8C061664u;
    ctx->r[1] = ctx->r[4];
    ctx->r[3] = ctx->r[0];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045EA6u; ctx->r[0] = ctx->r[6]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C045EA6:
    ctx->macl = ctx->r[0] * ctx->r[5];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->macl;
    { uint32_t _tgt = ctx->pr; ctx->r[0] += ctx->r[3]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045EB0u;
}

void fn_8C045EB0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045EB0u: goto L_8C045EB0;
        case 0x8C045F08u: goto L_8C045F08;
        case 0x8C045F12u: goto L_8C045F12;
        case 0x8C045F1Cu: goto L_8C045F1C;
        default: sh4_interp_step(ctx); return;
    }
L_8C045EB0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = ctx->r[5] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045EE8; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045EEC; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045EF0; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045EF6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C045EFC;
L_8C045EE8:
    ctx->r[5] = 0x00000008u;
    ctx->insn_count += 2u; goto L_8C045EFE;
L_8C045EEC:
    ctx->r[5] = 0x00000020u;
    ctx->insn_count += 2u; goto L_8C045EFE;
L_8C045EF0:
    ctx->r[5] = 0x00000200u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C045EFE;
L_8C045EF6:
    ctx->r[5] = 0x00000800u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C045EFE;
L_8C045EFC:
    ctx->r[5] = 0x00000080u;
    ctx->insn_count += 1u;
L_8C045EFE:
    ctx->r[2] = 0x8C061824u;
    ctx->r[1] = ctx->r[4];
    ctx->r[6] = 0x00000064u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045F08u; ctx->r[0] = ctx->r[5]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C045F08:
    ctx->macl = ctx->r[0] * ctx->r[6];
    ctx->r[3] = 0x8C061664u;
    ctx->r[1] = ctx->macl;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045F12u; ctx->r[0] = ctx->r[5]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C045F12:
    ctx->r[2] = 0x8C061664u;
    ctx->r[1] = ctx->r[4];
    ctx->r[3] = ctx->r[0];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045F1Cu; ctx->r[0] = ctx->r[5]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C045F1C:
    ctx->macl = ctx->r[0] * ctx->r[6];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->macl;
    { uint32_t _tgt = ctx->pr; ctx->r[0] += ctx->r[3]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045F26u;
}

void fn_8C045F38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045F38u: goto L_8C045F38;
        case 0x8C045F52u: goto L_8C045F52;
        case 0x8C045F66u: goto L_8C045F66;
        default: sh4_interp_step(ctx); return;
    }
L_8C045F38:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C048D78u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045F52u; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C045F52:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045F66; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C045F66u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C045F66:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045F70u;
}

void fn_8C045F88(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C045F88u: goto L_8C045F88;
        case 0x8C045FA6u: goto L_8C045FA6;
        case 0x8C045FC0u: goto L_8C045FC0;
        case 0x8C045FD2u: goto L_8C045FD2;
        case 0x8C045FECu: goto L_8C045FEC;
        default: sh4_interp_step(ctx); return;
    }
L_8C045F88:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045FB2; }
    ctx->r[1] = 0x8C0CB64Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C045FA6u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C045FA6:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C045FB2:
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C048DD8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045FC0u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C045FC0:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C045FD2; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C0478D8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C045FD2u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C045FD2:
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C045FEC; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C045FECu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C045FEC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C045FF6u;
}

void fn_8C04601C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04601Cu: goto L_8C04601C;
        case 0x8C04602Eu: goto L_8C04602E;
        case 0x8C046042u: goto L_8C046042;
        default: sh4_interp_step(ctx); return;
    }
L_8C04601C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C048E18u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04602Eu; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C04602E:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046042; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C046042u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C046042:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04604Cu;
}

void fn_8C046064(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046064u: goto L_8C046064;
        case 0x8C046080u: goto L_8C046080;
        case 0x8C046096u: goto L_8C046096;
        case 0x8C0460A8u: goto L_8C0460A8;
        case 0x8C0460C2u: goto L_8C0460C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C046064:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04608C; }
    ctx->r[1] = 0x8C0CB64Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046080u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C046080:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04608C:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C048E70u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046096u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C046096:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0460A8; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C0478D8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0460A8u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0460A8:
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[1]);
    ctx->r[0] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0460C2; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0460C2u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0460C2:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0460CCu;
}

void fn_8C0460F4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0460F4u: goto L_8C0460F4;
        case 0x8C046118u: goto L_8C046118;
        case 0x8C04612Eu: goto L_8C04612E;
        default: sh4_interp_step(ctx); return;
    }
L_8C0460F4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0xbu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 15u);
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C048EACu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046118u; /* nop */ ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C046118:
    ctx->r[15] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04612E; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04612Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04612E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046138u;
}
