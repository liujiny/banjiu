#include "sh4_ops.h"
#include "sh4_interp.h"
#include "recomp_funcs.h"

void fn_8C046150(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046150u: goto L_8C046150;
        case 0x8C046172u: goto L_8C046172;
        case 0x8C0461A0u: goto L_8C0461A0;
        case 0x8C0461B4u: goto L_8C0461B4;
        case 0x8C0461CEu: goto L_8C0461CE;
        default: sh4_interp_step(ctx); return;
    }
L_8C046150:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0xbu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04618C; }
    ctx->r[1] = 0x8C0CB64Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046172u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C046172:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04618C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 15u);
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C048F18u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0461A0u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0461A0:
    ctx->r[15] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0461B4; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C0478D8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0461B4u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0461B4:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0461CE; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0461CEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0461CE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0461D8u;
}

void fn_8C0461F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0461F8u: goto L_8C0461F8;
        case 0x8C046220u: goto L_8C046220;
        case 0x8C046236u: goto L_8C046236;
        default: sh4_interp_step(ctx); return;
    }
L_8C0461F8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0xfu;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = 0x00000017u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = 0x8C048F5Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046220u; /* nop */ ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C046220:
    ctx->r[15] += 0x8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046236; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C046236u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C046236:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046240u;
}

void fn_8C046258(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046258u: goto L_8C046258;
        case 0x8C04627Au: goto L_8C04627A;
        case 0x8C0462ACu: goto L_8C0462AC;
        case 0x8C0462C0u: goto L_8C0462C0;
        case 0x8C0462DAu: goto L_8C0462DA;
        default: sh4_interp_step(ctx); return;
    }
L_8C046258:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0xfu;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046294; }
    ctx->r[1] = 0x8C0CB64Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04627Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04627A:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C046294:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = 0x00000017u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = 0x8C048FD0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0462ACu; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C0462AC:
    ctx->r[15] += 0x8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0462C0; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C0478D8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0462C0u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0462C0:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0462DA; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0462DAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0462DA:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0462E4u;
}

void fn_8C046304(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046304u: goto L_8C046304;
        case 0x8C046316u: goto L_8C046316;
        case 0x8C046338u: goto L_8C046338;
        default: sh4_interp_step(ctx); return;
    }
L_8C046304:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[2] = 0x8C110BCCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->pr = 0x8C046316u;
    /* nop */
    ctx->insn_count += 9u; ctx->pc = 0x8C046820u; return;
L_8C046316:
    ctx->r[1] = 0x0000003Cu;
    ctx->r[0] = 0x8C110E7Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[2] > ctx->r[1]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C046346; }
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    ctx->r[1] = 0x00000FC0u;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[1] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->pr = 0x8C046338u;
    /* nop */
    ctx->insn_count += 12u; ctx->pc = 0x8C046B78u; return;
L_8C046338:
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = 0x8C110E7Cu;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[1] = 0x8C110E80u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 7u;
L_8C046346:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04634Eu;
}

void fn_8C046364(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046364u: goto L_8C046364;
        case 0x8C046384u: goto L_8C046384;
        case 0x8C046394u: goto L_8C046394;
        case 0x8C0463ACu: goto L_8C0463AC;
        case 0x8C0463B0u: goto L_8C0463B0;
        case 0x8C0463B8u: goto L_8C0463B8;
        case 0x8C0463D2u: goto L_8C0463D2;
        default: sh4_interp_step(ctx); return;
    }
L_8C046364:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[2] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046384u; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C046384:
    ctx->r[1] = 0x8C110E88u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[5] = ctx->r[0];
    ctx->r[3] = 0x8C110E84u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = 0x8C045B84u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046394u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C046394:
    ctx->r[1] = 0x8C110E8Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[2] = 0x8C110E74u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C046408; }
    ctx->r[3] = 0x8C110BD0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->pr = 0x8C0463ACu;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C046B78u; return;
L_8C0463AC:
    ctx->pr = 0x8C0463B0u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046436u; return;
L_8C0463B0:
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C0463D8;
L_8C0463B8:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C110904u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0463D2; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] <<= 2;
    ctx->r[0] = 0x8C110904u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0463D2u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0463D2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C0463D8:
    ctx->r[3] = 0x00000020u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0463B8u; return; } goto L_8C0463B8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C046416;
L_8C046408:
    ctx->r[3] = 0x00000000u;
    ctx->r[1] = 0x8C110E74u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[0] = 0x8C110E78u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->insn_count += 7u;
L_8C046416:
    ctx->r[2] = 0x00001000u;
    ctx->r[1] = 0xA05F6900u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046436u;
}

void fn_8C046436(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046436u: goto L_8C046436;
        case 0x8C0464C2u: goto L_8C0464C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C046436:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    ctx->r[3] = 0x8C110E54u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C046460; }
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C046460:
    ctx->r[3] = 0x8C110E54u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[2] = 0x1FFFFFE0u;
    ctx->r[0] = 0x8C110E90u;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] += 0x20u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    ctx->r[3] = 0xA0000000u;
    ctx->r[0] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] <<= 16;
    ctx->r[0] = 0x80000200u;
    ctx->r[1] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[3] = 0x00000001u;
    ctx->r[1] = 0x8C110E74u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 24u, ctx->r[2]);
    ctx->r[1] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = 0x00000001u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = 0x00000009u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[1] <<= 2;
    ctx->r[4] += ctx->r[1];
    ctx->r[1] = 0x8C049788u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0464C2u; /* nop */ ctx->insn_count += 49u; ctx->pc = _tgt; return; }
L_8C0464C2:
    ctx->r[15] += 0x8u;
    ctx->r[2] = 0x8C110E54u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x8C110E5Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0464D4u;
}

void fn_8C0464FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0464FC:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C110BDCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[0] = 0x8C110BF8u;
    ctx->r[2] = 0x8C110E48u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] += 0x1u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[1]);
    ctx->r[3] = 0x00002000u;
    ctx->r[1] = 0xA05F6900u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 19u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046522u;
}

void fn_8C046522(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046522u: goto L_8C046522;
        case 0x8C046554u: goto L_8C046554;
        default: sh4_interp_step(ctx); return;
    }
L_8C046522:
    ctx->r[15] += 0xfffffff4u;
    ctx->r[2] = 0x8C110984u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = ctx->r[3];
    ctx->r[2] += 0x28u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 12u; goto L_8C0465B6;
L_8C046554:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 1u);
    sh4_w8(ctx, ctx->r[3] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 2u);
    sh4_w8(ctx, ctx->r[3] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 3u);
    sh4_w8(ctx, ctx->r[3] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 8u);
    sh4_w8(ctx, ctx->r[3] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 9u);
    sh4_w8(ctx, ctx->r[3] + 5u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 10u);
    sh4_w8(ctx, ctx->r[3] + 6u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 11u);
    sh4_w8(ctx, ctx->r[3] + 7u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 20u);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x18u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] += 0x2cu;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->insn_count += 49u;
L_8C0465B6:
    ctx->r[3] = 0x00000018u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C046554u; return; } goto L_8C046554; }
    ctx->r[15] += 0xcu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0465C4u;
}

void fn_8C0465C4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0465C4u: goto L_8C0465C4;
        case 0x8C0465DCu: goto L_8C0465DC;
        case 0x8C0465F2u: goto L_8C0465F2;
        case 0x8C046608u: goto L_8C046608;
        case 0x8C04665Eu: goto L_8C04665E;
        case 0x8C04666Au: goto L_8C04666A;
        case 0x8C046676u: goto L_8C046676;
        case 0x8C046682u: goto L_8C046682;
        default: sh4_interp_step(ctx); return;
    }
L_8C0465C4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[1] = 0x8C1108F4u;
    ctx->r[8] = ctx->r[1];
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = 0x8C0CB674u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] = 0x8C046304u;
    ctx->r[4] = 0x00000900u;
    ctx->r[3] = 0x8C042CE0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0465DCu; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C0465DC:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = 0x8C1108F8u;
    ctx->r[8] = ctx->r[3];
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = 0x8C0CB678u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] = 0x8C046364u;
    ctx->r[4] = 0x00000A00u;
    ctx->r[2] = 0x8C042CE0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0465F2u; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C0465F2:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = 0x8C110900u;
    ctx->r[8] = ctx->r[3];
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = 0x8C0CB680u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[5] = 0x8C0464FCu;
    ctx->r[4] = 0x00000A20u;
    ctx->r[2] = 0x8C042CE0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046608u; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C046608:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = 0x8C110BFCu;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x8C110E48u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[3] = 0x00000000u;
    ctx->r[1] = 0x8C110E4Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = 0x8C110E50u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] = 0x8C110E54u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x8C110E5Cu;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[3] = 0xFFFFFFFFu;
    ctx->r[1] = 0x8C110E58u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = 0x8C110E70u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] = 0x8C110E74u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x8C110E78u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[3] = 0x00000000u;
    ctx->r[1] = 0x8C110E7Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = 0x8C110E80u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[6] = 0x00000038u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = 0x8C110BC4u;
    ctx->r[2] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04665Eu; /* nop */ ctx->insn_count += 43u; ctx->pc = _tgt; return; }
L_8C04665E:
    ctx->r[6] = 0x00000240u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = 0x8C110984u;
    ctx->r[3] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04666Au; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04666A:
    ctx->r[6] = 0x00000240u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = 0x8C110C04u;
    ctx->r[2] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046676u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C046676:
    ctx->r[6] = 0x00000080u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = 0x8C110904u;
    ctx->r[3] = 0x8C061518u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046682u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C046682:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04668Au;
}

void fn_8C046700(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046700u: goto L_8C046700;
        case 0x8C04672Au: goto L_8C04672A;
        case 0x8C046738u: goto L_8C046738;
        case 0x8C04673Eu: goto L_8C04673E;
        default: sh4_interp_step(ctx); return;
    }
L_8C046700:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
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
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[2] = 0xA0000000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->pr = 0x8C04672Au;
    /* nop */
    ctx->insn_count += 21u; ctx->pc = 0x8C0465C4u; return;
L_8C04672A:
    ctx->r[7] = 0x0000C000u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = 0x0000C000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C047FC8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046738u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C046738:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->pr = 0x8C04673Eu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C046522u; return;
L_8C04673E:
    ctx->r[2] = 0x00000001u;
    ctx->r[3] = 0x8C110E44u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0xA05F6920u;
    ctx->r[1] = 0x00003000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 22u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04676Au;
}

void fn_8C046790(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046790u: goto L_8C046790;
        case 0x8C0467BEu: goto L_8C0467BE;
        case 0x8C0467CCu: goto L_8C0467CC;
        case 0x8C0467D2u: goto L_8C0467D2;
        default: sh4_interp_step(ctx); return;
    }
L_8C046790:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[7]);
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
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[2] = 0xA0000000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->pr = 0x8C0467BEu;
    /* nop */
    ctx->insn_count += 23u; ctx->pc = 0x8C0465C4u; return;
L_8C0467BE:
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C048120u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0467CCu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0467CC:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->pr = 0x8C0467D2u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C046522u; return;
L_8C0467D2:
    ctx->r[2] = 0x00000001u;
    ctx->r[3] = 0x8C110E44u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0xA05F6920u;
    ctx->r[1] = 0x00003000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 22u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0467FEu;
}

void fn_8C046820(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046820u: goto L_8C046820;
        case 0x8C0468D0u: goto L_8C0468D0;
        case 0x8C0468FCu: goto L_8C0468FC;
        case 0x8C046928u: goto L_8C046928;
        case 0x8C0469A8u: goto L_8C0469A8;
        case 0x8C0469B2u: goto L_8C0469B2;
        case 0x8C0469B8u: goto L_8C0469B8;
        case 0x8C0469C2u: goto L_8C0469C2;
        case 0x8C0469DEu: goto L_8C0469DE;
        case 0x8C0469E8u: goto L_8C0469E8;
        case 0x8C046A14u: goto L_8C046A14;
        case 0x8C046A2Au: goto L_8C046A2A;
        case 0x8C046A52u: goto L_8C046A52;
        default: sh4_interp_step(ctx); return;
    }
L_8C046820:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[2] = 0x8C110E44u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04683C; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04683C:
    ctx->r[2] = 0x8C110E5Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] += 0xffffffffu;
    ctx->r[1] = 0x8C110E58u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x8C110E5Cu;
    sh4_w32(ctx, ctx->r[0], ctx->r[2]);
    ctx->r[2] = 0x8C110E54u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046870; }
    ctx->r[3] = 0x8C110E60u;
    ctx->r[1] = 0x000003FFu;
    ctx->r[2] = 0xA05F80C4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] &= ctx->r[1];
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[3] = 0x8C110E64u;
    ctx->r[0] = 0xA05F80C4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[2] >>= 16;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)(ctx->r[2] & 0xFFFFu);
    ctx->r[1] = 0x000003FFu;
    ctx->r[2] &= ctx->r[1];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 14u;
L_8C046870:
    ctx->r[3] = 0x00000000u;
    ctx->r[1] = 0x8C110E54u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[0] = 0x8C110E50u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046896; }
    ctx->r[3] = 0x8C110E4Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0xA05F8040u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[2] = 0xA05F80E8u;
    ctx->r[0] = 0xFFFFFFF7u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] &= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = 0x8C110E50u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 12u;
L_8C046896:
    ctx->r[3] = 0x00000F00u;
    ctx->r[0] = 0xA05F6908u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0468A4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0469E2;
L_8C0468A4:
    ctx->r[2] = 0x00000800u;
    ctx->r[0] = 0xA05F6908u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0468D0; }
    ctx->r[3] = 0x8C110BE0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[1] = 0x8C110BFCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0468D0; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0xA05F6908u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C110BCCu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[5] = 0xFFFFFFFEu;
    ctx->r[4] = 0x00000001u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0468D0u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0468D0:
    ctx->r[3] = 0x00000400u;
    ctx->r[1] = 0xA05F6908u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0468FC; }
    ctx->r[2] = 0x8C110BE4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = 0x8C110BFCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0468FC; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0xA05F6908u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C110BCCu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[5] = 0xFFFFFFFDu;
    ctx->r[4] = 0x00000001u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0468FCu; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0468FC:
    ctx->r[3] = 0x00000200u;
    ctx->r[1] = 0xA05F6908u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046928; }
    ctx->r[2] = 0x8C110BE8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = 0x8C110BFCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046928; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0xA05F6908u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C110BCCu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[5] = 0xFFFFFFFCu;
    ctx->r[4] = 0x00000001u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046928u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C046928:
    ctx->r[3] = 0x00000100u;
    ctx->r[1] = 0xA05F6908u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0469A8; }
    ctx->r[2] = 0x8C110BECu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = 0x8C110BFCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    /* nop */
    ctx->insn_count += 9u; goto L_8C046994;
L_8C046994:
    ctx->insn_count += 1u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0469A8; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0xA05F6908u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C110BCCu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[5] = 0xFFFFFFFBu;
    ctx->r[4] = 0x00000001u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0469A8u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0469A8:
    ctx->r[3] = 0x00000F00u;
    ctx->r[2] = 0xA05F6908u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->pr = 0x8C0469B2u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C046B78u; return;
L_8C0469B2:
    ctx->r[3] = 0x8C04854Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0469B8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0469B8:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0469C6; }
    ctx->pr = 0x8C0469C2u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046522u; return;
L_8C0469C2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0469DE;
L_8C0469C6:
    ctx->r[3] = 0x8C110BFCu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0469DE; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[7] = ctx->r[0];
    ctx->r[1] = 0x8C110BCCu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[5] = 0xFFFFFFFAu;
    ctx->r[4] = 0x00000001u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0469DEu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0469DE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C046A52;
L_8C0469E2:
    ctx->r[2] = 0x8C04854Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0469E8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0469E8:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C046A26; }
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = 0x8C110E74u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x8C110BF8u;
    ctx->r[2] = 0x8C110E48u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[3] = 0x00000000u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[1], (uint16_t)ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[3] = 0x000003FFu;
    ctx->r[0] = 0xA05F810Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] = 0x8C110BF0u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[1], (uint16_t)ctx->r[2]);
    ctx->pr = 0x8C046A14u;
    /* nop */
    ctx->insn_count += 19u; ctx->pc = 0x8C046522u; return;
L_8C046A14:
    ctx->r[1] = 0x8C110BC4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    ctx->r[1] = 0x8C110E7Cu;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    /* nop */
    ctx->insn_count += 9u; goto L_8C046A52;
L_8C046A26:
    ctx->pr = 0x8C046A2Au;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C046A2A:
    ctx->r[0] = 0x8C110BD4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->r[2] = 0x8C110E7Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = 0x8C110BFCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046A52; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x8C110BCCu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[5] = 0xFFFFFFF9u;
    ctx->r[4] = 0x00000001u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046A52u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C046A52:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046A5Cu;
}

void fn_8C046A98(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046A98u: goto L_8C046A98;
        case 0x8C046AAEu: goto L_8C046AAE;
        case 0x8C046AD4u: goto L_8C046AD4;
        case 0x8C046AE2u: goto L_8C046AE2;
        default: sh4_interp_step(ctx); return;
    }
L_8C046A98:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000FB0u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    sh4_w8(ctx, ctx->r[15] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 11u; goto L_8C046B5E;
L_8C046AAE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = 0x00000001u;
    sh4_op_shad(ctx, 3, 1);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C046AC8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C046B58;
L_8C046AC8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = 0x8C0CB688u;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C046AD4u;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C046EA4u; return;
L_8C046AD4:
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = 0x8C0CB688u;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->pr = 0x8C046AE2u;
    /* nop */
    ctx->insn_count += 7u; ctx->pc = 0x8C046EC4u; return;
L_8C046AE2:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = 0x8C110ED4u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] = 0x8C110ED0u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & 0x80u) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046B58; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C046B58; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C046B58; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 8u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[0] &= 0x04u;
    sh4_w8(ctx, ctx->r[15] + 11u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 11u);
    ctx->r[1] = 0x8C110ED4u;
    ctx->r[1] += ctx->r[3];
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 11u);
    ctx->r[2] = ctx->r[0];
    ctx->r[0] = 0x8C110ED0u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[0] ^= ctx->r[2];
    sh4_w8(ctx, ctx->r[15] + 10u, (uint8_t)ctx->r[0]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 24u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C046B58; }
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046B58; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] += 0x1u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C046B58:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C046B5E:
    ctx->r[2] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C046AAEu; return; } goto L_8C046AAE; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046B70u;
}

void fn_8C046B78(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046B78u: goto L_8C046B78;
        case 0x8C046B9Cu: goto L_8C046B9C;
        case 0x8C046BE0u: goto L_8C046BE0;
        case 0x8C046C10u: goto L_8C046C10;
        case 0x8C046C16u: goto L_8C046C16;
        case 0x8C046C1Cu: goto L_8C046C1C;
        case 0x8C046C2Eu: goto L_8C046C2E;
        case 0x8C046C36u: goto L_8C046C36;
        case 0x8C046C42u: goto L_8C046C42;
        case 0x8C046CD8u: goto L_8C046CD8;
        case 0x8C046CECu: goto L_8C046CEC;
        case 0x8C046D08u: goto L_8C046D08;
        case 0x8C046D12u: goto L_8C046D12;
        case 0x8C046D22u: goto L_8C046D22;
        case 0x8C046D7Cu: goto L_8C046D7C;
        default: sh4_interp_step(ctx); return;
    }
L_8C046B78:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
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
    ctx->r[2] = 0x8C0487E0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046B9Cu; /* nop */ ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C046B9C:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0xfffffffeu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C046BD0; }
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = 0x000010E8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[2] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    /* nop */
    ctx->insn_count += 17u; goto L_8C046D94;
L_8C046BD0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046BDA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C046D64;
L_8C046BDA:
    ctx->r[1] = 0x8C04886Cu;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C046BE0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C046BE0:
    ctx->r[1] = 0x8C110E48u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[3] = 0x000003FFu;
    ctx->r[1] = 0xA05F810Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] &= ctx->r[3];
    ctx->r[10] = ctx->r[0];
    ctx->r[0] = 0x8C110BF8u;
    ctx->r[3] = 0x8C110E48u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[3] = 0x000003FFu;
    ctx->r[9] = 0xA05F80DCu;
    ctx->r[8] = sh4_r32(ctx, ctx->r[9]);
    ctx->r[8] &= ctx->r[3];
    ctx->macl = (ctx->r[1] & 0xFFFFu) * (ctx->r[8] & 0xFFFFu);
    ctx->r[1] = ctx->macl;
    ctx->r[10] += ctx->r[1];
    ctx->r[0] = 0x8C110BF4u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[2], (uint16_t)ctx->r[10]);
    ctx->pr = 0x8C046C10u;
    /* nop */
    ctx->insn_count += 24u; ctx->pc = 0x8C046522u; return;
L_8C046C10:
    ctx->r[3] = 0x8C048850u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046C16u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C046C16:
    ctx->r[2] = 0x8C048D20u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046C1Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C046C1C:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046C82; }
    ctx->r[3] = 0x8C110C00u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046C3E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046C2Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C046C2E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046C3A; }
    ctx->pr = 0x8C046C36u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046A98u; return;
L_8C046C36:
    ctx->r[1] = 0x8C110E54u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C046C3A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C046C46;
L_8C046C3E:
    ctx->pr = 0x8C046C42u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046A98u; return;
L_8C046C42:
    ctx->r[3] = 0x8C110E54u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 2u;
L_8C046C46:
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x00000FBCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046C82; }
    ctx->r[2] = 0x8C110E54u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046C82; }
    ctx->r[1] = 0xA05F8040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x8C110E4Cu;
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000FBCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[3] = 0xA05F80E8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x08u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[2] = 0x00000001u;
    ctx->r[3] = 0x8C110E50u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x8C110E70u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[0], ctx->r[2]);
    ctx->insn_count += 20u;
L_8C046C82:
    ctx->r[3] = 0x8C110C04u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C046D2E;
L_8C046CD8:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046D22; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->pr = 0x8C046CECu;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C046F10u; return;
L_8C046CEC:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046D22; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 8u);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[8] = ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->pr = 0x8C046D08u;
    /* nop */
    ctx->insn_count += 12u; ctx->pc = 0x8C046EC4u; return;
L_8C046D08:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->pr = 0x8C046D12u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C046EA4u; return;
L_8C046D12:
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[7] = _v; }
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C046D22u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C046D22:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0xcu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->insn_count += 6u;
L_8C046D2E:
    ctx->r[2] = 0x00000030u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C046CD8u; return; } goto L_8C046CD8; }
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x000010E8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = 0x8C110E48u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] ^= 0x01u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[1] = 0x8C110BC8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    /* nop */
    ctx->insn_count += 15u; goto L_8C046D7C;
L_8C046D64:
    ctx->r[1] = 0x8C110BFCu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046D7C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C110BCCu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[5] = 0xFFFFFFF8u;
    ctx->r[4] = 0x00000002u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046D7Cu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C046D7C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    ctx->r[2] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[2] &= ctx->r[3];
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    /* nop */
    ctx->insn_count += 12u; goto L_8C046D94;
L_8C046D94:
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046DA2u;
}

void fn_8C046DA2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046DA2u: goto L_8C046DA2;
        case 0x8C046DCEu: goto L_8C046DCE;
        case 0x8C046DD8u: goto L_8C046DD8;
        case 0x8C046DE2u: goto L_8C046DE2;
        case 0x8C046DE8u: goto L_8C046DE8;
        case 0x8C046E14u: goto L_8C046E14;
        case 0x8C046E1Au: goto L_8C046E1A;
        case 0x8C046E24u: goto L_8C046E24;
        case 0x8C046E3Eu: goto L_8C046E3E;
        case 0x8C046E44u: goto L_8C046E44;
        case 0x8C046E4Au: goto L_8C046E4A;
        case 0x8C046E50u: goto L_8C046E50;
        case 0x8C046E56u: goto L_8C046E56;
        case 0x8C046E5Cu: goto L_8C046E5C;
        case 0x8C046E62u: goto L_8C046E62;
        case 0x8C046E6Eu: goto L_8C046E6E;
        default: sh4_interp_step(ctx); return;
    }
L_8C046DA2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->sr;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[3] = 0xA05F6920u;
    ctx->r[2] = 0xFFFFCFFFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[4] = 0x8C110900u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0x8C043098u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046DCEu; /* nop */ ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C046DCE:
    ctx->r[4] = 0x8C110904u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = 0x8C043098u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046DD8u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C046DD8:
    ctx->r[4] = 0x8C1108F8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0x8C043098u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046DE2u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C046DE2:
    ctx->r[2] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046DE8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C046DE8:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    /* nop */
    ctx->insn_count += 3u; goto L_8C046E34;
L_8C046E14:
    ctx->r[2] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046E1Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C046E1A:
    ctx->r[5] = ctx->r[0];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C045B84u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046E24u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C046E24:
    ctx->fpul = ctx->r[0];
    sh4_op_float(ctx, 3);
    ctx->r[0] = 0x8C046E94u;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fcmp_gt(ctx, 2, 3);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C046E34; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C046E38;
L_8C046E34:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C046E14u; return; } goto L_8C046E14;
L_8C046E38:
    ctx->r[4] = 0x00000000u;
    ctx->pr = 0x8C046E3Eu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C046364u; return;
L_8C046E3E:
    ctx->r[4] = 0x00000000u;
    ctx->pr = 0x8C046E44u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C0472A8u; return;
L_8C046E44:
    ctx->r[4] = 0x00000001u;
    ctx->pr = 0x8C046E4Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C0472A8u; return;
L_8C046E4A:
    ctx->r[4] = 0x00000002u;
    ctx->pr = 0x8C046E50u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C0472A8u; return;
L_8C046E50:
    ctx->r[4] = 0x00000003u;
    ctx->pr = 0x8C046E56u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C0472A8u; return;
L_8C046E56:
    ctx->r[4] = 0x00000000u;
    ctx->pr = 0x8C046E5Cu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C046304u; return;
L_8C046E5C:
    ctx->r[3] = sh4_r32(ctx, 0x8C046E98u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046E62u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C046E62:
    ctx->r[6] = 0x00000240u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, 0x8C046E9Cu);
    ctx->r[2] = sh4_r32(ctx, 0x8C046EA0u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C046E6Eu; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C046E6E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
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
    ctx->pc = 0x8C046E88u;
}

void recomp_pdGetPeripheralInfo_8C046EA4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C046EA4:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] += ctx->r[3];
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[2] = 0x8C110984u;
    ctx->r[0] += ctx->r[2];
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046EBEu;
}

void fn_8C046EC4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046EC4u: goto L_8C046EC4;
        case 0x8C046ED2u: goto L_8C046ED2;
        default: sh4_interp_step(ctx); return;
    }
L_8C046EC4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C048A94u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046ED2u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C046ED2:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046EDCu;
}

void fn_8C046EEC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046EECu: goto L_8C046EEC;
        case 0x8C046EFAu: goto L_8C046EFA;
        default: sh4_interp_step(ctx); return;
    }
L_8C046EEC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C048AB6u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046EFAu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C046EFA:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046F04u;
}

void fn_8C046F10(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046F10u: goto L_8C046F10;
        case 0x8C046F22u: goto L_8C046F22;
        default: sh4_interp_step(ctx); return;
    }
L_8C046F10:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C048ADAu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046F22u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C046F22:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046F2Au;
}

void fn_8C046F38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046F38u: goto L_8C046F38;
        case 0x8C046F46u: goto L_8C046F46;
        case 0x8C046F58u: goto L_8C046F58;
        default: sh4_interp_step(ctx); return;
    }
L_8C046F38:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C04A620u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046F46u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C046F46:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046F58; }
    ctx->pr = 0x8C046F58u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C046F58:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046F62u;
}

void fn_8C046F74(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046F74u: goto L_8C046F74;
        case 0x8C046F82u: goto L_8C046F82;
        case 0x8C046F94u: goto L_8C046F94;
        default: sh4_interp_step(ctx); return;
    }
L_8C046F74:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C04A7ACu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046F82u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C046F82:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046F94; }
    ctx->pr = 0x8C046F94u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C046F94:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046F9Eu;
}

void fn_8C046FB0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046FB0u: goto L_8C046FB0;
        case 0x8C046FBEu: goto L_8C046FBE;
        case 0x8C046FD0u: goto L_8C046FD0;
        default: sh4_interp_step(ctx); return;
    }
L_8C046FB0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C04A72Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046FBEu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C046FBE:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C046FD0; }
    ctx->pr = 0x8C046FD0u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C046FD0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C046FDAu;
}

void fn_8C046FEC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C046FECu: goto L_8C046FEC;
        case 0x8C046FFAu: goto L_8C046FFA;
        case 0x8C04700Cu: goto L_8C04700C;
        default: sh4_interp_step(ctx); return;
    }
L_8C046FEC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C04A6A0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C046FFAu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C046FFA:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04700C; }
    ctx->pr = 0x8C04700Cu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C04700C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047016u;
}

void fn_8C047028(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047028u: goto L_8C047028;
        case 0x8C04703Au: goto L_8C04703A;
        case 0x8C04704Cu: goto L_8C04704C;
        default: sh4_interp_step(ctx); return;
    }
L_8C047028:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C04A590u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04703Au; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C04703A:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04704C; }
    ctx->pr = 0x8C04704Cu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C04704C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047056u;
}

void fn_8C047068(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047068u: goto L_8C047068;
        case 0x8C04707Eu: goto L_8C04707E;
        case 0x8C047090u: goto L_8C047090;
        default: sh4_interp_step(ctx); return;
    }
L_8C047068:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C04A838u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04707Eu; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C04707E:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047090; }
    ctx->pr = 0x8C047090u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C047090:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04709Au;
}

void fn_8C0470AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0470ACu: goto L_8C0470AC;
        case 0x8C0470CAu: goto L_8C0470CA;
        case 0x8C0470DEu: goto L_8C0470DE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0470AC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C04A8D8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0470CAu; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C0470CA:
    ctx->r[15] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0470DE; }
    ctx->pr = 0x8C0470DEu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C0470DE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0470E8u;
}

void fn_8C0470FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0470FCu: goto L_8C0470FC;
        case 0x8C047122u: goto L_8C047122;
        case 0x8C047136u: goto L_8C047136;
        default: sh4_interp_step(ctx); return;
    }
L_8C0470FC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] = 0x8C04A98Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047122u; /* nop */ ctx->insn_count += 19u; ctx->pc = _tgt; return; }
L_8C047122:
    ctx->r[15] += 0xcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047136; }
    ctx->pr = 0x8C047136u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C047136:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047140u;
}

void fn_8C047154(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047154u: goto L_8C047154;
        case 0x8C047172u: goto L_8C047172;
        case 0x8C047186u: goto L_8C047186;
        default: sh4_interp_step(ctx); return;
    }
L_8C047154:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C04AA50u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047172u; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C047172:
    ctx->r[15] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047186; }
    ctx->pr = 0x8C047186u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C047186:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047190u;
}

void fn_8C0471A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0471A4u: goto L_8C0471A4;
        case 0x8C0471B6u: goto L_8C0471B6;
        case 0x8C0471C8u: goto L_8C0471C8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0471A4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C04AB84u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0471B6u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0471B6:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0471C8; }
    ctx->pr = 0x8C0471C8u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C0471C8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0471D2u;
}

void fn_8C0471E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0471E4u: goto L_8C0471E4;
        case 0x8C0471F6u: goto L_8C0471F6;
        case 0x8C047208u: goto L_8C047208;
        default: sh4_interp_step(ctx); return;
    }
L_8C0471E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C04AC20u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0471F6u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0471F6:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047208; }
    ctx->pr = 0x8C047208u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C047208:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047212u;
}

void fn_8C047224(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047224u: goto L_8C047224;
        case 0x8C04723Eu: goto L_8C04723E;
        case 0x8C047250u: goto L_8C047250;
        default: sh4_interp_step(ctx); return;
    }
L_8C047224:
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
    ctx->r[3] = 0x8C04ACB4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04723Eu; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C04723E:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047250; }
    ctx->pr = 0x8C047250u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C047250:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04725Au;
}

void fn_8C04726C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04726Cu: goto L_8C04726C;
        case 0x8C04727Au: goto L_8C04727A;
        case 0x8C04728Cu: goto L_8C04728C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04726C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C04AB04u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04727Au; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04727A:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04728C; }
    ctx->pr = 0x8C04728Cu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C04728C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047296u;
}

void fn_8C0472A8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0472A8u: goto L_8C0472A8;
        case 0x8C0472B6u: goto L_8C0472B6;
        case 0x8C0472C8u: goto L_8C0472C8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0472A8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C04AD54u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0472B6u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0472B6:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0472C8; }
    ctx->pr = 0x8C0472C8u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C0472C8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0472D2u;
}

void fn_8C0472E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0472E4u: goto L_8C0472E4;
        case 0x8C0472F6u: goto L_8C0472F6;
        default: sh4_interp_step(ctx); return;
    }
L_8C0472E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C048C0Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0472F6u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C0472F6:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0472FEu;
}

void fn_8C0472FE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0472FEu: goto L_8C0472FE;
        case 0x8C04730Cu: goto L_8C04730C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0472FE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048B0Eu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04730Cu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04730C:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047314u;
}

void fn_8C047324(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047324u: goto L_8C047324;
        case 0x8C047332u: goto L_8C047332;
        default: sh4_interp_step(ctx); return;
    }
L_8C047324:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048B30u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047332u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C047332:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04733Au;
}

void fn_8C047340(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047340u: goto L_8C047340;
        case 0x8C047368u: goto L_8C047368;
        default: sh4_interp_step(ctx); return;
    }
L_8C047340:
    ctx->r[15] += 0xffffffe4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[5]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] <<= 2;
    ctx->r[2] += 0x4u;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = 0x80000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 20u; goto L_8C0473A2;
L_8C047368:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047396; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047384; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x1cu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C047384:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] <<= 2;
    ctx->r[2] += 0x4u;
    ctx->r[3] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 9u;
L_8C047396:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] >>= 1;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->insn_count += 6u;
L_8C0473A2:
    ctx->r[2] = 0x00000020u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C047368u; return; } goto L_8C047368; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x1cu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0473B2u;
}

void fn_8C0473B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0473B8u: goto L_8C0473B8;
        case 0x8C0473C8u: goto L_8C0473C8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0473B8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = 0x00000001u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C0473C8u;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C047340u; return;
L_8C0473C8:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0473D8; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0473D8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 24u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047408u;
}

void fn_8C047410(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047410u: goto L_8C047410;
        case 0x8C047420u: goto L_8C047420;
        default: sh4_interp_step(ctx); return;
    }
L_8C047410:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = 0x00000002u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C047420u;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C047340u; return;
L_8C047420:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047430; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047430:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += 0x1u;
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0x1u;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    sh4_w16(ctx, ctx->r[3] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[3] + 4u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[3] + 6u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] = 0xFFFFFFF9u;
    sh4_op_shld(ctx, 1, 0);
    ctx->r[0] &= 0x01u;
    sh4_w16(ctx, ctx->r[3] + 8u, (uint16_t)ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 42u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047484u;
}

void fn_8C04748C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04748Cu: goto L_8C04748C;
        case 0x8C04749Cu: goto L_8C04749C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04748C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = 0x00000010u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04749Cu;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C047340u; return;
L_8C04749C:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0474AC; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0474AC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 24u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0474DCu;
}

void fn_8C0474E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0474E4u: goto L_8C0474E4;
        case 0x8C0474F4u: goto L_8C0474F4;
        default: sh4_interp_step(ctx); return;
    }
L_8C0474E4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = 0x00000004u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C0474F4u;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C047340u; return;
L_8C0474F4:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047504; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047504:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] += 0x1u;
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] += 0x1u;
    ctx->r[0] <<= 2;
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    sh4_w16(ctx, ctx->r[3] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w16(ctx, ctx->r[3] + 4u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x03u;
    sh4_w8(ctx, ctx->r[3] + 6u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    sh4_set_t(ctx, ctx->r[0] & 1u); ctx->r[0] >>= 1;
    ctx->r[0] &= 0x01u;
    sh4_w8(ctx, ctx->r[3] + 7u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 46u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047560u;
}

void fn_8C047568(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047568u: goto L_8C047568;
        case 0x8C047578u: goto L_8C047578;
        default: sh4_interp_step(ctx); return;
    }
L_8C047568:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = 0x00000008u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C047578u;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C047340u; return;
L_8C047578:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047588; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047588:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    sh4_w8(ctx, ctx->r[3] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    sh4_w8(ctx, ctx->r[3] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    sh4_w8(ctx, ctx->r[3] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0475B2u;
}

void fn_8C0475BA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0475BAu: goto L_8C0475BA;
        case 0x8C0475CAu: goto L_8C0475CA;
        default: sh4_interp_step(ctx); return;
    }
L_8C0475BA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = 0x00000020u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C0475CAu;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C047340u; return;
L_8C0475CA:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0475DA; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0475DA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[0] <<= 8;
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 24u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04760Au;
}

void fn_8C047612(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047612u: goto L_8C047612;
        case 0x8C047622u: goto L_8C047622;
        default: sh4_interp_step(ctx); return;
    }
L_8C047612:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = 0x00000100u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C047622u;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C047340u; return;
L_8C047622:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047632; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047632:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047650u;
}

void fn_8C04765A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04765Au: goto L_8C04765A;
        case 0x8C047698u: goto L_8C047698;
        case 0x8C0476A4u: goto L_8C0476A4;
        case 0x8C0476B0u: goto L_8C0476B0;
        case 0x8C0476BCu: goto L_8C0476BC;
        case 0x8C0476D8u: goto L_8C0476D8;
        case 0x8C0476E4u: goto L_8C0476E4;
        case 0x8C0476F0u: goto L_8C0476F0;
        case 0x8C0476FCu: goto L_8C0476FC;
        case 0x8C047708u: goto L_8C047708;
        case 0x8C047714u: goto L_8C047714;
        default: sh4_interp_step(ctx); return;
    }
L_8C04765A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047690; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04769C; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0476A8; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0476B4; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0476D0; }
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0476DC; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0476E8; }
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0476F4; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047700; }
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04770C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C047718;
L_8C047690:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048BB4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047698u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C047698:
    /* nop */
    ctx->insn_count += 2u; goto L_8C047722;
L_8C04769C:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048B4Eu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0476A4u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0476A4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C047722;
L_8C0476A8:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048C68u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0476B0u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0476B0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C047722;
L_8C0476B4:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048BE0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0476BCu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0476BC:
    /* nop */
    ctx->insn_count += 2u; goto L_8C047722;
L_8C0476D0:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048C3Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0476D8u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0476D8:
    /* nop */
    ctx->insn_count += 2u; goto L_8C047722;
L_8C0476DC:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048B84u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0476E4u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0476E4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C047722;
L_8C0476E8:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048C94u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0476F0u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0476F0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C047722;
L_8C0476F4:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048CE0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0476FCu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0476FC:
    /* nop */
    ctx->insn_count += 2u; goto L_8C047722;
L_8C047700:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048D0Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047708u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C047708:
    /* nop */
    ctx->insn_count += 2u; goto L_8C047722;
L_8C04770C:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048D38u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047714u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C047714:
    /* nop */
    ctx->insn_count += 2u; goto L_8C047722;
L_8C047718:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047722:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04772Cu;
}

void fn_8C04774C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04774Cu: goto L_8C04774C;
        case 0x8C047786u: goto L_8C047786;
        case 0x8C047794u: goto L_8C047794;
        case 0x8C0477A2u: goto L_8C0477A2;
        case 0x8C0477B0u: goto L_8C0477B0;
        case 0x8C0477CEu: goto L_8C0477CE;
        case 0x8C0477DCu: goto L_8C0477DC;
        case 0x8C0477EAu: goto L_8C0477EA;
        case 0x8C0477F8u: goto L_8C0477F8;
        case 0x8C047806u: goto L_8C047806;
        case 0x8C047814u: goto L_8C047814;
        default: sh4_interp_step(ctx); return;
    }
L_8C04774C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047780; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04778E; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04779C; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0477AA; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0477C8; }
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0477D6; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0477E4; }
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0477F2; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047800; }
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04780E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04781C;
L_8C047780:
    ctx->r[3] = 0x8C048BC8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047786u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047786:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04778E:
    ctx->r[2] = 0x8C048B66u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047794u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047794:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04779C:
    ctx->r[3] = 0x8C048C7Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0477A2u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0477A2:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0477AA:
    ctx->r[2] = 0x8C048BF4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0477B0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0477B0:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0477C8:
    ctx->r[3] = 0x8C048C52u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0477CEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0477CE:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0477D6:
    ctx->r[2] = 0x8C048B9Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0477DCu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0477DC:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0477E4:
    ctx->r[3] = 0x8C048CB0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0477EAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0477EA:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0477F2:
    ctx->r[2] = 0x8C048CF4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0477F8u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0477F8:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C047800:
    ctx->r[3] = 0x8C048D20u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047806u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047806:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04780E:
    ctx->r[2] = 0x8C048D4Cu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047814u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047814:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04781C:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047826u;
}

void fn_8C047854(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C047854:
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x8C110E60u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = 0x8C110E64u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047870u;
}

void fn_8C047878(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C047878:
    ctx->r[3] = 0x8C110E58u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047880u;
}

void fn_8C047884(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C047884:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] += 0x1u;
    ctx->r[3] = 0x8C110E54u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047896u;
}

void fn_8C0478A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0478A0:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x8C110C00u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0478B0u;
}

void fn_8C0478B0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0478B0:
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[3] = 0x0000001Fu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, ctx->r[1] > ctx->r[3]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0478C8; }
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0478C8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] <<= 2;
    ctx->r[0] = 0x8C110904u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0478D8u;
}

void fn_8C0478D8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0478D8:
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000FC0u;
    ctx->r[1] += ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] += ctx->r[1];
    ctx->r[3] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] += ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[1] = 0x8C110C04u;
    ctx->r[0] += ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_w32(ctx, ctx->r[0] + 8u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x10u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 31u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047916u;
}

void fn_8C04792A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04792Au: goto L_8C04792A;
        case 0x8C047944u: goto L_8C047944;
        case 0x8C047964u: goto L_8C047964;
        case 0x8C047974u: goto L_8C047974;
        case 0x8C04798Cu: goto L_8C04798C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04792A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04795C; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047944u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047944:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04795C:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C04A674u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047964u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C047964:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047974; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C047974u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C047974:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04798C; }
    ctx->pr = 0x8C04798Cu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C04798C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047996u;
}

void fn_8C0479AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0479ACu: goto L_8C0479AC;
        case 0x8C0479C6u: goto L_8C0479C6;
        case 0x8C0479DAu: goto L_8C0479DA;
        case 0x8C0479EAu: goto L_8C0479EA;
        case 0x8C047A02u: goto L_8C047A02;
        default: sh4_interp_step(ctx); return;
    }
L_8C0479AC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0479D2; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0479C6u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0479C6:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0479D2:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C04A802u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0479DAu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0479DA:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0479EA; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C0479EAu;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C0479EA:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047A02; }
    ctx->pr = 0x8C047A02u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C047A02:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047A0Cu;
}

void fn_8C047A2C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047A2Cu: goto L_8C047A2C;
        case 0x8C047A46u: goto L_8C047A46;
        case 0x8C047A68u: goto L_8C047A68;
        case 0x8C047A78u: goto L_8C047A78;
        case 0x8C047A90u: goto L_8C047A90;
        default: sh4_interp_step(ctx); return;
    }
L_8C047A2C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047A60; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047A46u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047A46:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C047A60:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C04A780u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047A68u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C047A68:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047A78; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C047A78u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C047A78:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047A90; }
    ctx->pr = 0x8C047A90u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C047A90:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047A9Au;
}

void fn_8C047AB0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047AB0u: goto L_8C047AB0;
        case 0x8C047ACAu: goto L_8C047ACA;
        case 0x8C047ADEu: goto L_8C047ADE;
        case 0x8C047AEEu: goto L_8C047AEE;
        case 0x8C047B06u: goto L_8C047B06;
        default: sh4_interp_step(ctx); return;
    }
L_8C047AB0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047AD6; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047ACAu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047ACA:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C047AD6:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C04A6F6u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047ADEu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C047ADE:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047AEE; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C047AEEu;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C047AEE:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047B06; }
    ctx->pr = 0x8C047B06u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C046B78u; return;
L_8C047B06:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047B10u;
}

void fn_8C047B30(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047B30u: goto L_8C047B30;
        case 0x8C047B4Cu: goto L_8C047B4C;
        case 0x8C047B6Eu: goto L_8C047B6E;
        case 0x8C047B7Eu: goto L_8C047B7E;
        case 0x8C047B98u: goto L_8C047B98;
        default: sh4_interp_step(ctx); return;
    }
L_8C047B30:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047B64; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047B4Cu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047B4C:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C047B64:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C04A5E8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047B6Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047B6E:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047B7E; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->pr = 0x8C047B7Eu;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C047B7E:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047B98; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C047B98u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047B98:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047BA2u;
}

void fn_8C047BBC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047BBCu: goto L_8C047BBC;
        case 0x8C047BDAu: goto L_8C047BDA;
        case 0x8C047BF2u: goto L_8C047BF2;
        case 0x8C047C02u: goto L_8C047C02;
        case 0x8C047C1Cu: goto L_8C047C1C;
        default: sh4_interp_step(ctx); return;
    }
L_8C047BBC:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047BE6; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047BDAu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047BDA:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C047BE6:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C04A894u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047BF2u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C047BF2:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047C02; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->pr = 0x8C047C02u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C047C02:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047C1C; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C047C1Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047C1C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047C26u;
}

void fn_8C047C48(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047C48u: goto L_8C047C48;
        case 0x8C047C66u: goto L_8C047C66;
        case 0x8C047C92u: goto L_8C047C92;
        case 0x8C047CA4u: goto L_8C047CA4;
        case 0x8C047CBEu: goto L_8C047CBE;
        default: sh4_interp_step(ctx); return;
    }
L_8C047C48:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047C80; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047C66u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047C66:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C047C80:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C04A93Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047C92u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C047C92:
    ctx->r[15] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047CA4; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->pr = 0x8C047CA4u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C047CA4:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047CBE; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C047CBEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047CBE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047CC8u;
}

void fn_8C047CE4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047CE4u: goto L_8C047CE4;
        case 0x8C047D02u: goto L_8C047D02;
        case 0x8C047D36u: goto L_8C047D36;
        case 0x8C047D48u: goto L_8C047D48;
        case 0x8C047D62u: goto L_8C047D62;
        default: sh4_interp_step(ctx); return;
    }
L_8C047CE4:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047D1C; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047D02u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047D02:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C047D1C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] = 0x8C04AA00u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047D36u; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C047D36:
    ctx->r[15] += 0xcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047D48; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->pr = 0x8C047D48u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C047D48:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047D62; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C047D62u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047D62:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047D6Cu;
}

void fn_8C047D88(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047D88u: goto L_8C047D88;
        case 0x8C047DA6u: goto L_8C047DA6;
        case 0x8C047DD2u: goto L_8C047DD2;
        case 0x8C047DE4u: goto L_8C047DE4;
        case 0x8C047DFEu: goto L_8C047DFE;
        default: sh4_interp_step(ctx); return;
    }
L_8C047D88:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047DC0; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047DA6u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047DA6:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C047DC0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C04AAB4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047DD2u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C047DD2:
    ctx->r[15] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047DE4; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->pr = 0x8C047DE4u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C047DE4:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047DFE; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C047DFEu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047DFE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047E08u;
}

void fn_8C047E24(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047E24u: goto L_8C047E24;
        case 0x8C047E40u: goto L_8C047E40;
        case 0x8C047E56u: goto L_8C047E56;
        case 0x8C047E66u: goto L_8C047E66;
        case 0x8C047E80u: goto L_8C047E80;
        default: sh4_interp_step(ctx); return;
    }
L_8C047E24:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047E4C; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047E40u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047E40:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C047E4C:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C04ABE0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047E56u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047E56:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047E66; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->pr = 0x8C047E66u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C047E66:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047E80; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C047E80u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047E80:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047E8Au;
}

void fn_8C047EAC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047EACu: goto L_8C047EAC;
        case 0x8C047EC8u: goto L_8C047EC8;
        case 0x8C047EEAu: goto L_8C047EEA;
        case 0x8C047EFAu: goto L_8C047EFA;
        case 0x8C047F14u: goto L_8C047F14;
        default: sh4_interp_step(ctx); return;
    }
L_8C047EAC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047EE0; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047EC8u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047EC8:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C047EE0:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C04AC78u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047EEAu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047EEA:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047EFA; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->pr = 0x8C047EFAu;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C047EFA:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047F14; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C047F14u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047F14:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047F1Eu;
}

void fn_8C047F38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047F38u: goto L_8C047F38;
        case 0x8C047F56u: goto L_8C047F56;
        case 0x8C047F70u: goto L_8C047F70;
        case 0x8C047F80u: goto L_8C047F80;
        case 0x8C047F9Au: goto L_8C047F9A;
        default: sh4_interp_step(ctx); return;
    }
L_8C047F38:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047F62; }
    ctx->r[1] = 0x8C0CB68Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C047F56u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C047F56:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C047F62:
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C04AD14u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C047F70u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C047F70:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[0] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C047F80; }
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->pr = 0x8C047F80u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C0478D8u; return;
L_8C047F80:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C047F9A; }
    ctx->r[1] = 0x8C046B78u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C047F9Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C047F9A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C047FA4u;
}

void fn_8C047FC8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C047FC8u: goto L_8C047FC8;
        case 0x8C04804Eu: goto L_8C04804E;
        case 0x8C04806Cu: goto L_8C04806C;
        case 0x8C048092u: goto L_8C048092;
        case 0x8C0480A6u: goto L_8C0480A6;
        default: sh4_interp_step(ctx); return;
    }
L_8C047FC8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = 0x8C110FD8u;
    ctx->r[2] = 0x8C1120D4u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = 0x00000FC4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000FC8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000FC4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & 0x1Fu) == 0u);
    ctx->insn_count += 22u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04800A; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FC4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] += 0x20u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FC4u;
    ctx->r[1] = 0xFFFFFFE0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] &= ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->insn_count += 11u;
L_8C04800A:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000FC8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & 0x1Fu) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04802E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000FC8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += 0x20u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FC8u;
    ctx->r[1] = 0xFFFFFFE0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] &= ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->insn_count += 12u;
L_8C04802E:
    ctx->r[0] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000FC4u;
    ctx->r[2] = 0xA0000000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000FC8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = 0x8C049010u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04804Eu; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C04804E:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C048098;
L_8C04806C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] <<= 2;
    ctx->r[0] = 0x8C0CB774u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000F90u;
    ctx->r[1] += ctx->r[0];
    ctx->r[2] += ctx->r[1];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048092; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] <<= 2;
    ctx->r[0] = 0x8C0CB774u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] = 0x8C04A674u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C048092u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C048092:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 3u;
L_8C048098:
    ctx->r[2] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04806Cu; return; } goto L_8C04806C; }
    ctx->r[3] = 0x8C04ADE4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0480A6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0480A6:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = 0x00000FC0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = 0x615540FFu;
    ctx->r[0] = 0x0000008Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0x000010D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[2] = 0x000010C0u;
    ctx->r[2] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] |= ctx->r[0];
    ctx->r[0] = 0x00000080u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 40u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0480F6u;
}

void fn_8C048120(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048120u: goto L_8C048120;
        case 0x8C0481A6u: goto L_8C0481A6;
        case 0x8C0481C4u: goto L_8C0481C4;
        case 0x8C048204u: goto L_8C048204;
        case 0x8C0482C0u: goto L_8C0482C0;
        case 0x8C0482E6u: goto L_8C0482E6;
        case 0x8C04834Cu: goto L_8C04834C;
        case 0x8C048372u: goto L_8C048372;
        case 0x8C048386u: goto L_8C048386;
        default: sh4_interp_step(ctx); return;
    }
L_8C048120:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[7]);
    ctx->r[3] = 0x8C110FD8u;
    ctx->r[2] = 0x8C1120D4u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = 0x00000FC4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[0] = 0x00000FC8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000FC4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & 0x1Fu) == 0u);
    ctx->insn_count += 22u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048162; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FC4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] += 0x20u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FC4u;
    ctx->r[1] = 0xFFFFFFE0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] &= ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->insn_count += 11u;
L_8C048162:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000FC8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & 0x1Fu) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048186; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000FC8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += 0x20u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FC8u;
    ctx->r[1] = 0xFFFFFFE0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] &= ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->insn_count += 12u;
L_8C048186:
    ctx->r[0] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000FC4u;
    ctx->r[2] = 0xA0000000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000FC8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = 0x8C049010u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0481A6u; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C0481A6:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C0481EC;
L_8C0481C4:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] <<= 2;
    ctx->r[1] = 0x00000FE8u;
    ctx->r[0] += ctx->r[1];
    ctx->r[2] += ctx->r[0];
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] <<= 2;
    ctx->r[3] = 0x00001048u;
    ctx->r[0] += ctx->r[3];
    ctx->r[2] += ctx->r[0];
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->insn_count += 20u;
L_8C0481EC:
    ctx->r[3] = 0x00000018u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0481C4u; return; } goto L_8C0481C4; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C048260;
L_8C048204:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x0000001Fu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[2]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048222; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x20u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[3] = 0xFFFFFFE0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 7u;
L_8C048222:
    ctx->r[3] = 0xA0000000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] <<= 2;
    ctx->r[1] = 0x00000FE8u;
    ctx->r[0] += ctx->r[1];
    ctx->r[3] += ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] <<= 2;
    ctx->r[2] = 0x00001048u;
    ctx->r[0] += ctx->r[2];
    ctx->r[3] += ctx->r[0];
    ctx->r[2] = 0x00000400u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->insn_count += 31u;
L_8C048260:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C048204u; return; } goto L_8C048204; }
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FC4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x000010A8u;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] <<= 8;
    ctx->r[0] <<= 2;
    ctx->r[2] = 0x00000FC4u;
    ctx->r[2] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] += ctx->r[1];
    ctx->r[1] = 0x000010ACu;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010A8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x00000FCCu;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 32u; goto L_8C0482D6;
L_8C0482C0:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = 0x00000F90u;
    ctx->r[1] += ctx->r[0];
    ctx->r[1] += ctx->r[3];
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->insn_count += 11u;
L_8C0482D6:
    ctx->r[2] = 0x00000018u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0482C0u; return; } goto L_8C0482C0; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C048334;
L_8C0482E6:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] <<= 2;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[0] = ctx->r[3];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048306; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048306; }
    sh4_set_t(ctx, ctx->r[0] == 0xcu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048306; }
    sh4_set_t(ctx, ctx->r[0] == 0x12u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048306; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04831A;
L_8C048306:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = 0x00000F90u;
    ctx->r[1] += ctx->r[0];
    ctx->r[1] += ctx->r[3];
    ctx->r[0] = 0x00000072u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 10u; goto L_8C04832E;
L_8C04831A:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = 0x00000F90u;
    ctx->r[1] += ctx->r[0];
    ctx->r[1] += ctx->r[3];
    ctx->r[0] = 0x00000065u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 10u; goto L_8C04832E;
L_8C04832E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C048334:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0482E6u; return; } goto L_8C0482E6; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C048378;
L_8C04834C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] <<= 2;
    ctx->r[0] = 0x8C0CB774u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000F90u;
    ctx->r[1] += ctx->r[0];
    ctx->r[3] += ctx->r[1];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048372; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] <<= 2;
    ctx->r[0] = 0x8C0CB774u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = 0x8C04A674u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C048372u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C048372:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C048378:
    ctx->r[3] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04834Cu; return; } goto L_8C04834C; }
    ctx->r[3] = 0x8C04ADE4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C048386u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C048386:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = 0x00000FC0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[2] = 0x615540FFu;
    ctx->r[0] = 0x0000008Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x000010D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = 0x000010C0u;
    ctx->r[3] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] |= ctx->r[0];
    ctx->r[0] = 0x00000080u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[2]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x20u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 40u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0483D6u;
}

void fn_8C048400(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048400u: goto L_8C048400;
        case 0x8C04842Cu: goto L_8C04842C;
        case 0x8C048434u: goto L_8C048434;
        case 0x8C0484A0u: goto L_8C0484A0;
        case 0x8C0484ACu: goto L_8C0484AC;
        case 0x8C0484B8u: goto L_8C0484B8;
        case 0x8C0484C4u: goto L_8C0484C4;
        case 0x8C0484F6u: goto L_8C0484F6;
        case 0x8C048532u: goto L_8C048532;
        default: sh4_interp_step(ctx); return;
    }
L_8C048400:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0x28u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x0000044Cu;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > 0);
    ctx->insn_count += 16u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04842C; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010E4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = 0x8C049334u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04842Cu; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04842C:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C048524;
L_8C048434:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = 0x00000F90u;
    ctx->r[1] += ctx->r[0];
    ctx->r[1] += ctx->r[2];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C048458; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C048458:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 6u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C048512; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048498; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0484A4; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0484B0; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0484BC; }
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0484DC; }
    sh4_set_t(ctx, ctx->r[0] == 0xau);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0484FA; }
    sh4_set_t(ctx, ctx->r[0] == 0xbu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0484FE; }
    sh4_set_t(ctx, ctx->r[0] == 0xcu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048502; }
    sh4_set_t(ctx, ctx->r[0] == 0xdu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048506; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04850A; }
    ctx->r[1] = 0x000000FFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04850A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04850E;
L_8C048498:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C04A674u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0484A0u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0484A0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C0484A4:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C04A802u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0484ACu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0484AC:
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C0484B0:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C04A780u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0484B8u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0484B8:
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C0484BC:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C04A6F6u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0484C4u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0484C4:
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C0484DC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0484EC; }
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 2u;
L_8C0484EC:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x8C04A5E8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0484F6u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0484F6:
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C0484FA:
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C0484FE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C048502:
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C048506:
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C04850A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C04850E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C048512;
L_8C048512:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += 0x2cu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] += 0x78u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->insn_count += 9u;
L_8C048524:
    ctx->r[3] = 0x00000018u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C048434u; return; } goto L_8C048434; }
    ctx->r[3] = 0x8C04ADE4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C048532u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C048532:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04853Cu;
}

void fn_8C04854C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04854Cu: goto L_8C04854C;
        case 0x8C048594u: goto L_8C048594;
        case 0x8C0485E6u: goto L_8C0485E6;
        case 0x8C048682u: goto L_8C048682;
        case 0x8C0486C4u: goto L_8C0486C4;
        case 0x8C0486D8u: goto L_8C0486D8;
        case 0x8C048764u: goto L_8C048764;
        default: sh4_interp_step(ctx); return;
    }
L_8C04854C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000FC0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04856A; }
    ctx->r[0] = 0xFFFFFFFDu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04856A:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010F4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 24u);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048584; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C048584:
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0485A2; }
    ctx->r[1] = 0x8C0CB6E0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->pr = 0x8C048594u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C048A08u; return;
L_8C048594:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0485A2:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FACu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x00000FB0u;
    ctx->r[1] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[0]);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04867E; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FACu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x00000FB0u;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FACu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048644; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0x000010C0u;
    ctx->r[2] += ctx->r[1];
    ctx->r[3] = 0x000003E8u;
    ctx->r[1] = 0x8C0CB684u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->macl = ctx->r[0] * ctx->r[3];
    ctx->r[1] = ctx->macl;
    ctx->r[0] = 0x00000014u;
    ctx->r[3] = 0x8C0615B0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0485E6u; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C0485E6:
    ctx->r[0] <<= 16;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0x000010D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[2] = 0x000010C0u;
    ctx->r[2] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = 0x00000080u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 29u; goto L_8C04867E;
L_8C048644:
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = 0xC3500000u;
    ctx->r[1] = 0x000010C0u;
    ctx->r[1] += ctx->r[0];
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x000010F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0x000010D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[2] = 0x000010C0u;
    ctx->r[2] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] |= ctx->r[0];
    ctx->r[0] = 0x00000080u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[2]);
    ctx->insn_count += 29u;
L_8C04867E:
    ctx->pr = 0x8C048682u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C048400u; return;
L_8C048682:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x000010B8u;
    ctx->r[3] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] <<= 2;
    ctx->r[3] = 0x000010A8u;
    ctx->r[0] += ctx->r[3];
    ctx->r[2] += ctx->r[0];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010B0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[8] = ctx->r[3];
    ctx->r[8] += 0x4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x000010B8u;
    ctx->r[2] += ctx->r[4];
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[4] <<= 2;
    ctx->r[3] = 0x000010A8u;
    ctx->r[3] += ctx->r[0];
    ctx->r[4] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = 0x8C04AE50u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0486C4u; /* nop */ ctx->insn_count += 33u; ctx->pc = _tgt; return; }
L_8C0486C4:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 24u, ctx->r[3]);
    ctx->r[1] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0486D8u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0486D8:
    ctx->r[2] = 0x8C110E84u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000FD8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x000010B8u;
    ctx->r[2] = 0x00000001u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] ^= ctx->r[2];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] = 0x000010B8u;
    ctx->r[1] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] <<= 2;
    ctx->r[1] = 0x000010A8u;
    ctx->r[0] += ctx->r[1];
    ctx->r[2] += ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FCCu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x000010B4u;
    ctx->r[2] = 0x00000001u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] ^= ctx->r[2];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x00000FDCu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = ctx->r[3];
    ctx->r[2] += 0x28u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 49u; goto L_8C0487A2;
L_8C048764:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = 0x00000F90u;
    ctx->r[1] += ctx->r[0];
    ctx->r[1] += ctx->r[3];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048796; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0x7u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 6u);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3] + 6u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 24u);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[2]);
    ctx->insn_count += 16u;
L_8C048796:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += 0x2cu;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 6u;
L_8C0487A2:
    ctx->r[3] = 0x00000018u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C048764u; return; } goto L_8C048764; }
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x00000FC0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[1] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0487C8u;
}

void fn_8C0487E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0487E0u: goto L_8C0487E0;
        case 0x8C048822u: goto L_8C048822;
        default: sh4_interp_step(ctx); return;
    }
L_8C0487E0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FC0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0487FA; }
    ctx->r[0] = 0xFFFFFFFDu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0487FA:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010F4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 24u);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048812; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C048812:
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04882E; }
    ctx->r[1] = 0x8C0CB6E0u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->pr = 0x8C048822u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C048A08u; return;
L_8C048822:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04882E:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048838u;
}

void fn_8C048850(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048850:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = 0x00000FC0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[1] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048868u;
}

void fn_8C04886C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04886Cu: goto L_8C04886C;
        case 0x8C048878u: goto L_8C048878;
        case 0x8C0488ACu: goto L_8C0488AC;
        case 0x8C0488B4u: goto L_8C0488B4;
        case 0x8C0488E6u: goto L_8C0488E6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04886C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C0488FA;
L_8C048878:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] <<= 2;
    ctx->r[0] = 0x8C0CB774u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000F90u;
    ctx->r[1] += ctx->r[0];
    ctx->r[3] += ctx->r[1];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0488A4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0488F4;
L_8C0488A4:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C049BE8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0488ACu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0488AC:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C0488EC;
L_8C0488B4:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = ctx->r[2];
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[1] <<= 2;
    ctx->r[2] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += ctx->r[1];
    ctx->r[3] = 0x00000F90u;
    ctx->r[0] += ctx->r[3];
    ctx->r[2] += ctx->r[0];
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 15u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0488E6; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[2] <<= 2;
    ctx->r[4] += ctx->r[2];
    ctx->r[4] += ctx->r[1];
    ctx->r[2] = 0x8C049D64u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0488E6u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C0488E6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0488EC:
    ctx->r[2] = 0x00000006u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0488B4u; return; } goto L_8C0488B4; }
L_8C0488F4:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0488FA:
    ctx->r[2] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C048878u; return; } goto L_8C048878; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04890Cu;
}

void fn_8C048924(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048924u: goto L_8C048924;
        case 0x8C04892Eu: goto L_8C04892E;
        case 0x8C048934u: goto L_8C048934;
        case 0x8C04893Au: goto L_8C04893A;
        case 0x8C048944u: goto L_8C048944;
        case 0x8C0489A4u: goto L_8C0489A4;
        case 0x8C0489AAu: goto L_8C0489AA;
        case 0x8C0489B0u: goto L_8C0489B0;
        case 0x8C0489BAu: goto L_8C0489BA;
        default: sh4_interp_step(ctx); return;
    }
L_8C048924:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04892Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04892E:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    /* nop */
    ctx->insn_count += 3u; goto L_8C04894E;
L_8C048934:
    ctx->r[2] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04893Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04893A:
    ctx->r[5] = ctx->r[0];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C045B84u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C048944u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C048944:
    ctx->r[2] = 0x000186A0u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04894E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04895C;
L_8C04894E:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010F4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 24u);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C048934u; return; } goto L_8C048934; }
L_8C04895C:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1] + 24u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x615540FFu;
    ctx->r[0] = 0x0000008Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = 0xC3500000u;
    ctx->r[0] = 0x00000080u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010F4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x0CFF0000u;
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[1]);
    ctx->r[3] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0489A4u; /* nop */ ctx->insn_count += 36u; ctx->pc = _tgt; return; }
L_8C0489A4:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    /* nop */
    ctx->insn_count += 3u; goto L_8C0489E8;
L_8C0489AA:
    ctx->r[1] = 0x8C045B7Au;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0489B0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0489B0:
    ctx->r[5] = ctx->r[0];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C045B84u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0489BAu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0489BA:
    ctx->r[2] = 0x00004268u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] > (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0489E8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0489F6;
L_8C0489E8:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010F4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 24u);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0489AAu; return; } goto L_8C0489AA; }
L_8C0489F6:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048A00u;
}

void fn_8C048A08(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048A08u: goto L_8C048A08;
        case 0x8C048A4Au: goto L_8C048A4A;
        case 0x8C048A5Au: goto L_8C048A5A;
        default: sh4_interp_step(ctx); return;
    }
L_8C048A08:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010C8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048A5A; }
    ctx->r[0] = ctx->r[15];
    ctx->r[0] += 0x8u;
    ctx->r[0] += 0x4u;
    sh4_set_t(ctx, (ctx->r[0] & 0x03u) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048A34; }
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x8u;
    ctx->r[1] += 0x8u;
    /* nop */
    ctx->insn_count += 5u; goto L_8C048A3C;
L_8C048A34:
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0x4u;
    ctx->insn_count += 4u;
L_8C048A3C:
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[6] = ctx->r[1];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = 0x8C110ED8u;
    ctx->r[3] = 0x8C0612C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C048A4Au; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C048A4A:
    ctx->r[3] = 0x8C0CF308u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048A5A; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = 0x8C110ED8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C048A5Au; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C048A5A:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048A62u;
}

void fn_8C048A62(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048A62:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = 0x0000002Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->macl = ctx->r[1] * ctx->r[2];
    ctx->r[2] = ctx->macl;
    ctx->r[0] += 0x28u;
    ctx->r[0] += ctx->r[2];
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048A7Cu;
}

void fn_8C048A94(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048A94:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = 0x00000078u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->macl = ctx->r[1] * ctx->r[2];
    ctx->r[2] = ctx->macl;
    ctx->r[1] = 0x0000044Cu;
    ctx->r[0] += ctx->r[1];
    ctx->r[0] += ctx->r[2];
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048AB0u;
}

void fn_8C048AB6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048AB6:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] <<= 2;
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[0] += 0x4u;
    ctx->r[0] += ctx->r[2];
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048ACEu;
}

void fn_8C048ADA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048ADAu: goto L_8C048ADA;
        case 0x8C048AE8u: goto L_8C048AE8;
        default: sh4_interp_step(ctx); return;
    }
L_8C048ADA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C048AE8u;
    /* nop */
    ctx->insn_count += 7u; ctx->pc = 0x8C048A62u; return;
L_8C048AE8:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + 32u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C048AFC; }
    ctx->r[0] = 0x00000001u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C048AFC:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048B06u;
}

void fn_8C048B0E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048B0Eu: goto L_8C048B0E;
        case 0x8C048B1Au: goto L_8C048B1A;
        default: sh4_interp_step(ctx); return;
    }
L_8C048B0E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C048B1Au;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C048A62u; return;
L_8C048B1A:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 12u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048B28u;
}

void fn_8C048B30(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048B30u: goto L_8C048B30;
        case 0x8C048B3Cu: goto L_8C048B3C;
        default: sh4_interp_step(ctx); return;
    }
L_8C048B30:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C048B3Cu;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C048A62u; return;
L_8C048B3C:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = 0x0000000Du;
    ctx->r[2] += ctx->r[0];
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048B4Eu;
}

void fn_8C048B4E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048B4E:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] <<= 16;
    ctx->r[2] = 0x000010C0u;
    ctx->r[2] += ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048B66u;
}

void fn_8C048B66(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048B66:
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x000010C0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] >>= 16;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048B78u;
}

void fn_8C048B84(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048B84:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] &= 0x01u;
    ctx->r[1] = 0x000010C4u;
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048B9Cu;
}

void fn_8C048B9C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048B9C:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010C4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048BA8u;
}

void fn_8C048BB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048BB4:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x000010CCu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048BC8u;
}

void fn_8C048BC8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048BC8:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010CCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048BD4u;
}

void fn_8C048BE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048BE0:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x000010D0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048BF4u;
}

void fn_8C048BF4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048BF4:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048C00u;
}

void fn_8C048C0C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048C0C:
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048C20; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = 0x8C0CB784u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C048C20:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048C2E; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = 0x8C0CB788u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C048C2E:
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048C34u;
}

void fn_8C048C3C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048C3C:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = 0x000010C8u;
    ctx->r[1] += ctx->r[0];
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048C52u;
}

void fn_8C048C52(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048C52:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010C8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048C5Eu;
}

void fn_8C048C68(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048C68:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x000010D8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048C7Cu;
}

void fn_8C048C7C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048C7C:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010D8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048C88u;
}

void fn_8C048C94(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048C94:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x000010E0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x000010E4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048CB0u;
}

void fn_8C048CB0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048CB0:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010E4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048CBCu;
}

void fn_8C048CE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048CE0:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x000010DCu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048CF4u;
}

void fn_8C048CF4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048CF4:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010DCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048D00u;
}

void fn_8C048D0C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048D0C:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000FACu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048D20u;
}

void fn_8C048D20(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048D20:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000FB0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048D2Cu;
}

void fn_8C048D38(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048D38:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000FBCu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048D4Cu;
}

void fn_8C048D4C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048D4C:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000FBCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048D58u;
}

void fn_8C048D64(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C048D64:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _v = ctx->r[0]; ctx->r[1] = (_v & 0xFFFF0000u) | ((_v & 0xFFu) << 8) | ((_v >> 8) & 0xFFu); }
    { uint32_t _v = ctx->r[1]; ctx->r[0] = (_v >> 16) | (_v << 16); }
    { uint32_t _v = ctx->r[0]; ctx->r[1] = (_v & 0xFFFF0000u) | ((_v & 0xFFu) << 8) | ((_v >> 8) & 0xFFu); }
    ctx->r[5] -= 1u; sh4_set_t(ctx, ctx->r[5] == 0u);
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C048D64u; return; } goto L_8C048D64; } }
L_8C048D74:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048D78u;
}

void fn_8C048D78(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048D78u: goto L_8C048D78;
        case 0x8C048D96u: goto L_8C048D96;
        case 0x8C048DAEu: goto L_8C048DAE;
        default: sh4_interp_step(ctx); return;
    }
L_8C048D78:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048DA2; }
    ctx->r[1] = 0x8C0CB708u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C048D96u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C048D96:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C048DA2:
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->pr = 0x8C048DAEu;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C048DD8u; return;
L_8C048DAE:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048DC2u;
}

void fn_8C048DD8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048DD8u: goto L_8C048DD8;
        case 0x8C048E00u: goto L_8C048E00;
        default: sh4_interp_step(ctx); return;
    }
L_8C048DD8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = 0x00000001u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = 0x00000009u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C048E00u; /* nop */ ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C048E00:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048E0Au;
}

void fn_8C048E18(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048E18u: goto L_8C048E18;
        case 0x8C048E32u: goto L_8C048E32;
        case 0x8C048E46u: goto L_8C048E46;
        default: sh4_interp_step(ctx); return;
    }
L_8C048E18:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048E3E; }
    ctx->r[1] = 0x8C0CB708u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C048E32u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C048E32:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C048E3E:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C048E46u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C048E70u; return;
L_8C048E46:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048E5Au;
}

void fn_8C048E70(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048E70u: goto L_8C048E70;
        case 0x8C048E94u: goto L_8C048E94;
        default: sh4_interp_step(ctx); return;
    }
L_8C048E70:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x00000800u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000001u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = ctx->r[2];
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = 0x00000011u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C048E94u; /* nop */ ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C048E94:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048E9Eu;
}

void fn_8C048EAC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048EACu: goto L_8C048EAC;
        case 0x8C048ECEu: goto L_8C048ECE;
        case 0x8C048EECu: goto L_8C048EEC;
        default: sh4_interp_step(ctx); return;
    }
L_8C048EAC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0xbu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048EDA; }
    ctx->r[1] = 0x8C0CB708u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C048ECEu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C048ECE:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C048EDA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 15u);
    ctx->r[6] = ctx->r[0];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->pr = 0x8C048EECu;
    /* nop */
    ctx->insn_count += 9u; ctx->pc = 0x8C048F18u; return;
L_8C048EEC:
    ctx->r[15] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048F02u;
}

void fn_8C048F18(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048F18u: goto L_8C048F18;
        case 0x8C048F46u: goto L_8C048F46;
        default: sh4_interp_step(ctx); return;
    }
L_8C048F18:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0xbu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = 0x00000001u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[0] = 0x00000013u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C048F46u; /* nop */ ctx->insn_count += 23u; ctx->pc = _tgt; return; }
L_8C048F46:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048F50u;
}

void fn_8C048F5C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048F5Cu: goto L_8C048F5C;
        case 0x8C048F7Eu: goto L_8C048F7E;
        case 0x8C048FAEu: goto L_8C048FAE;
        default: sh4_interp_step(ctx); return;
    }
L_8C048F5C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0xfu;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 12u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C048F98; }
    ctx->r[1] = 0x8C0CB708u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C048F7Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C048F7E:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C048F98:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = 0x00000017u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->pr = 0x8C048FAEu;
    /* nop */
    ctx->insn_count += 11u; ctx->pc = 0x8C048FD0u; return;
L_8C048FAE:
    ctx->r[15] += 0x8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C048FC4u;
}

void fn_8C048FD0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C048FD0u: goto L_8C048FD0;
        case 0x8C048FF8u: goto L_8C048FF8;
        default: sh4_interp_step(ctx); return;
    }
L_8C048FD0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0xbu;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = 0x00000013u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C048FF8u; /* nop */ ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C048FF8:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C049002u;
}

void fn_8C049010(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C049010u: goto L_8C049010;
        case 0x8C04902Eu: goto L_8C04902E;
        case 0x8C0490BAu: goto L_8C0490BA;
        case 0x8C0490CAu: goto L_8C0490CA;
        case 0x8C0490F0u: goto L_8C0490F0;
        case 0x8C049108u: goto L_8C049108;
        case 0x8C04911Eu: goto L_8C04911E;
        case 0x8C049148u: goto L_8C049148;
        case 0x8C049180u: goto L_8C049180;
        case 0x8C0491B4u: goto L_8C0491B4;
        case 0x8C049326u: goto L_8C049326;
        case 0x8C04932Cu: goto L_8C04932C;
        default: sh4_interp_step(ctx); return;
    }
L_8C049010:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x000010B4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x000010B8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 15u; goto L_8C049072;
L_8C04902E:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] <<= 2;
    ctx->r[1] = 0x00000FE8u;
    ctx->r[0] += ctx->r[1];
    ctx->r[3] += ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] <<= 8;
    ctx->r[1] <<= 2;
    ctx->r[2] = 0x00000FC8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[1] += ctx->r[0];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] <<= 2;
    ctx->r[1] = 0x00001048u;
    ctx->r[0] += ctx->r[1];
    ctx->r[2] += ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] += 0x18u;
    ctx->r[1] <<= 8;
    ctx->r[1] <<= 2;
    ctx->r[3] = 0x00000FC8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] += ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->insn_count += 34u;
L_8C049072:
    ctx->r[3] = 0x00000018u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04902Eu; return; } goto L_8C04902E; }
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FC4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x000010A8u;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00003000u;
    ctx->r[2] = 0x00000FC4u;
    ctx->r[2] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += ctx->r[0];
    ctx->r[0] = 0x000010ACu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010A8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[1] = 0x00000FCCu;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[6] = 0x00000008u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[4] += 0x4u;
    ctx->r[3] = 0x8C04AE14u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0490BAu; /* nop */ ctx->insn_count += 32u; ctx->pc = _tgt; return; }
L_8C0490BA:
    ctx->r[6] = 0x00000108u;
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] += 0x28u;
    ctx->r[2] = 0x8C04AE14u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0490CAu; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0490CA:
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C04910E;
L_8C0490F0:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = 0x00000078u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->macl = ctx->r[1] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] = 0x0000044Cu;
    ctx->r[4] += ctx->r[1];
    ctx->r[4] += ctx->r[3];
    ctx->r[3] = 0x8C04A510u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C049108u; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C049108:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C04910E:
    ctx->r[3] = 0x00000018u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0490F0u; return; } goto L_8C0490F0; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C049134;
L_8C04911E:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = 0x00000F90u;
    ctx->r[1] += ctx->r[0];
    ctx->r[1] += ctx->r[3];
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->insn_count += 11u;
L_8C049134:
    ctx->r[2] = 0x00000018u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04911Eu; return; } goto L_8C04911E; }
    ctx->r[1] = ctx->r[15];
    ctx->r[2] = 0x8C0CB730u;
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = 0x8C061AA8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C049148u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C049148:
    ctx->r[0] = 0xA05F689Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[3] = 0x00000001u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[3]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04915C; }
    ctx->r[0] = 0x00000007u;
    sh4_w8(ctx, ctx->r[15] + 7u, (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C049160;
L_8C04915C:
    ctx->r[0] = 0x0000000Fu;
    sh4_w8(ctx, ctx->r[15] + 7u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C049160:
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C0491E6;
L_8C049180:
    ctx->r[3] = ctx->r[15];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] += ctx->r[3];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 7u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0491E0; }
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = ctx->r[1];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[3] <<= 2;
    ctx->r[1] += ctx->r[3];
    ctx->r[3] = 0x00000F90u;
    ctx->r[0] += ctx->r[3];
    ctx->r[1] += ctx->r[0];
    ctx->r[0] = 0x00000052u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    /* nop */
    ctx->insn_count += 16u; goto L_8C0491D8;
L_8C0491B4:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = ctx->r[2];
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[1] <<= 2;
    ctx->r[2] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += ctx->r[1];
    ctx->r[2] += 0x1u;
    ctx->r[3] = 0x00000F90u;
    ctx->r[0] += ctx->r[3];
    ctx->r[0] += ctx->r[2];
    ctx->r[2] = 0x00000045u;
    sh4_w8(ctx, ctx->r[0], (uint8_t)ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->insn_count += 18u;
L_8C0491D8:
    ctx->r[3] = 0x00000005u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0491B4u; return; } goto L_8C0491B4; }
L_8C0491E0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C0491E6:
    ctx->r[2] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C049180u; return; } goto L_8C049180; }
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0xC3500000u;
    ctx->r[0] = 0x000010C0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x00000FDCu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x00000FD8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = 0x00000FE0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x000010C8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x000010ECu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x000010E8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000005u;
    ctx->r[0] = 0x000010CCu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x000010D0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x0000000Au;
    ctx->r[0] = 0x000010D8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000005u;
    ctx->r[0] = 0x000010DCu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x000010E0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x000010E4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x00000FACu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x00000FB0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    ctx->r[0] = 0x00000FBCu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x54524F50u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x20564544u;
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x4F464E49u;
    ctx->r[0] = 0x00000448u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x4C424E45u;
    ctx->r[0] = 0x00000F8Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x54415453u;
    ctx->r[0] = 0x00000FA8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x52444152u;
    ctx->r[0] = 0x00000FE4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x54554F54u;
    ctx->r[0] = 0x000010BCu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x43515244u;
    ctx->r[0] = 0x000010D4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x434E5546u;
    ctx->r[0] = 0x000010F0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    /* nop */
    ctx->insn_count += 102u; goto L_8C049318;
L_8C049318:
    ctx->r[1] = 0x20444E45u;
    ctx->r[0] = 0x000010F8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[4] = 0x00000000u;
    ctx->r[3] = 0x8C048B84u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C049326u; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C049326:
    ctx->r[2] = 0x8C04AE7Eu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04932Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04932C:
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C049334u;
}

void fn_8C049334(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C049334u: goto L_8C049334;
        case 0x8C049378u: goto L_8C049378;
        default: sh4_interp_step(ctx); return;
    }
L_8C049334:
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000FCCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x00000FD8u;
    ctx->r[3] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x00000FCCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 22u; goto L_8C04938A;
L_8C049378:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] += 0xfffffffcu;
    ctx->r[3] = 0x00000700u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 9u;
L_8C04938A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C049378u; return; } goto L_8C049378; }
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000FD8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FDCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0493B2u;
}

void fn_8C0493C4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0493C4u: goto L_8C0493C4;
        case 0x8C049482u: goto L_8C049482;
        case 0x8C0494FAu: goto L_8C0494FA;
        case 0x8C049570u: goto L_8C049570;
        case 0x8C0495E8u: goto L_8C0495E8;
        case 0x8C049668u: goto L_8C049668;
        case 0x8C0496D4u: goto L_8C0496D4;
        default: sh4_interp_step(ctx); return;
    }
L_8C0493C4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc8u;
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[4]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x33u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[7]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x0000002Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->macl = ctx->r[0] * ctx->r[1];
    ctx->r[1] = ctx->macl;
    ctx->r[3] += 0x28u;
    ctx->r[1] += ctx->r[3];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 6u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 20u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0493FC; }
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x38u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0493FC:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x0000002Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->macl = ctx->r[0] * ctx->r[1];
    ctx->r[1] = ctx->macl;
    ctx->r[3] += 0x28u;
    ctx->r[1] += ctx->r[3];
    ctx->r[0] = 0x00000033u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w8(ctx, ctx->r[1] + 6u, (uint8_t)ctx->r[0]);
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] += 0x2u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->r[0] = 0x8C0CB75Cu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = 0x0000001Fu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[15], (uint8_t)ctx->r[1]);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x1fu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] &= 0xC0u;
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x1eu;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x03u;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[0]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x000010CCu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 45u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049482; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x00000FD8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049482; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x00000FCCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] >>= 16;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    ctx->r[0] &= 0x03u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049482; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x000010CCu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->pr = 0x8C049482u;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C049334u; return;
L_8C049482:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000FCCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x00000FD8u;
    ctx->r[3] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x00000FCCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->r[2] += 0xfffffffcu;
    /* nop */
    ctx->insn_count += 22u; goto L_8C0494BC;
L_8C0494BC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[3] <<= 16;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[3] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->r[2] += 0xfffffffcu;
    ctx->r[8] = ctx->r[2];
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x000010B4u;
    ctx->r[2] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[2];
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[2] = 0x00000FE8u;
    ctx->r[0] += ctx->r[2];
    ctx->r[0] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->r[4] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] = 0x8C04AE50u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0494FAu; /* nop */ ctx->insn_count += 31u; ctx->pc = _tgt; return; }
L_8C0494FA:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x000010C4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049596; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[0] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[0]);
    ctx->r[0] += 0xfffffffcu;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x33u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[3] <<= 16;
    ctx->r[3] <<= 8;
    ctx->r[2] = 0xFF000000u;
    ctx->r[3] &= ctx->r[2];
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x1fu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] <<= 16;
    ctx->r[2] = 0x00FF0000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[3] |= ctx->r[1];
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x1eu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] <<= 8;
    ctx->r[2] = 0x0000FF00u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[3] |= ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[3] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[0]);
    /* nop */
    ctx->insn_count += 36u; goto L_8C04958A;
L_8C049570:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->r[2] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] += 0xfffffffcu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    ctx->insn_count += 13u;
L_8C04958A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C049570u; return; } goto L_8C049570; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04963A;
L_8C049596:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[3] += 0xfffffffcu;
    ctx->r[0] = 0x0000001Eu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[2] = 0x00FF0000u;
    ctx->r[0] &= ctx->r[2];
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x1fu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] <<= 8;
    ctx->r[2] = 0x0000FF00u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[0] |= ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] <<= 16;
    ctx->r[1] <<= 8;
    ctx->r[2] = 0xFF000000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[0] |= ctx->r[1];
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x33u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 35u; goto L_8C049632;
L_8C0495E8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] <<= 16;
    ctx->r[1] <<= 8;
    ctx->r[3] = 0xFF000000u;
    ctx->r[1] &= ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] <<= 8;
    ctx->r[3] = 0x00FF0000u;
    ctx->r[0] &= ctx->r[3];
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] = 0xFFFFFFF8u;
    sh4_op_shad(ctx, 3, 0);
    ctx->r[3] = 0x0000FF00u;
    ctx->r[0] &= ctx->r[3];
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] >>= 16;
    ctx->r[0] >>= 8;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->insn_count += 37u;
L_8C049632:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0495E8u; return; } goto L_8C0495E8; }
L_8C04963A:
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x000010C4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0496B8; }
    ctx->r[0] = 0x00000040u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 7u; goto L_8C0496AA;
L_8C049668:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->r[2] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 1u);
    ctx->r[0] <<= 16;
    ctx->r[1] = 0x00FF0000u;
    ctx->r[0] &= ctx->r[1];
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 2u);
    ctx->r[0] <<= 8;
    ctx->r[3] = 0x0000FF00u;
    ctx->r[0] &= ctx->r[3];
    ctx->r[1] |= ctx->r[0];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[3] <<= 16;
    ctx->r[3] <<= 8;
    ctx->r[0] = 0xFF000000u;
    ctx->r[3] &= ctx->r[0];
    ctx->r[1] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[2]);
    ctx->insn_count += 33u;
L_8C0496AA:
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C049668u; return; } goto L_8C049668; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0496F8;
L_8C0496B8:
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 7u; goto L_8C0496EE;
L_8C0496D4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->r[2] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] += 0xfffffffcu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    ctx->insn_count += 13u;
L_8C0496EE:
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0496D4u; return; } goto L_8C0496D4; }
L_8C0496F8:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = 0x00000FD8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FDCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x0000002Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->macl = ctx->r[0] * ctx->r[2];
    ctx->r[2] = ctx->macl;
    ctx->r[3] += 0x28u;
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = 0x00000FE0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[1] += 0x1u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[1] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[2] + 24u, ctx->r[1]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FE0u;
    ctx->r[1] = 0x7FFFFFFFu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] &= ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000FE0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 40u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049752; }
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = 0x00000FE0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[1]);
    ctx->insn_count += 5u;
L_8C049752:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = 0x0000002Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->macl = ctx->r[1] * ctx->r[2];
    ctx->r[2] = ctx->macl;
    ctx->r[0] += 0x28u;
    ctx->r[0] += ctx->r[2];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 24u);
    ctx->r[15] += 0x38u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04976Eu;
}

void fn_8C049788(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C049788u: goto L_8C049788;
        case 0x8C04981Cu: goto L_8C04981C;
        case 0x8C049882u: goto L_8C049882;
        case 0x8C0498FCu: goto L_8C0498FC;
        case 0x8C049974u: goto L_8C049974;
        case 0x8C0499F4u: goto L_8C0499F4;
        case 0x8C049A60u: goto L_8C049A60;
        default: sh4_interp_step(ctx); return;
    }
L_8C049788:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc8u;
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[4]);
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x33u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[7]);
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[1] += 0x2u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->r[0] = 0x8C0CB75Cu;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[0] = 0x0000001Fu;
    sh4_w8(ctx, ctx->r[0] + ctx->r[15], (uint8_t)ctx->r[2]);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x1fu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[0] &= 0xC0u;
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x1eu;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x03u;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[0]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010CCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > 0);
    ctx->insn_count += 43u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04981C; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FD8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > 0);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04981C; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000FCCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] >>= 16;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)(ctx->r[0] & 0xFFFFu);
    ctx->r[0] &= 0x03u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[3]);
    /* nop */
    ctx->insn_count += 13u; goto L_8C049810;
L_8C049810:
    ctx->insn_count += 1u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04981C; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x000010CCu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->pr = 0x8C04981Cu;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C049334u; return;
L_8C04981C:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000FCCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x00000FD8u;
    ctx->r[3] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x00000FCCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->r[2] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[3] <<= 16;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[3] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->r[2] += 0xfffffffcu;
    ctx->r[8] = ctx->r[2];
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x000010B4u;
    ctx->r[2] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[2];
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[2] = 0x00000FE8u;
    ctx->r[0] += ctx->r[2];
    ctx->r[0] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->r[4] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] = 0x8C04AE50u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C049882u; /* nop */ ctx->insn_count += 51u; ctx->pc = _tgt; return; }
L_8C049882:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 44u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x000010C4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049922; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[0] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[0]);
    ctx->r[0] += 0xfffffffcu;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x33u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[3] <<= 16;
    ctx->r[3] <<= 8;
    ctx->r[2] = 0xFF000000u;
    ctx->r[3] &= ctx->r[2];
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x1fu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] <<= 16;
    ctx->r[2] = 0x00FF0000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[3] |= ctx->r[1];
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x1eu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] <<= 8;
    ctx->r[2] = 0x0000FF00u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[3] |= ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[3] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[0]);
    /* nop */
    ctx->insn_count += 36u; goto L_8C049916;
L_8C0498FC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->r[2] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] += 0xfffffffcu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    ctx->insn_count += 13u;
L_8C049916:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0498FCu; return; } goto L_8C0498FC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0499C6;
L_8C049922:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[3] += 0xfffffffcu;
    ctx->r[0] = 0x0000001Eu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[2] = 0x00FF0000u;
    ctx->r[0] &= ctx->r[2];
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x1fu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] <<= 8;
    ctx->r[2] = 0x0000FF00u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[0] |= ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] <<= 16;
    ctx->r[1] <<= 8;
    ctx->r[2] = 0xFF000000u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[0] |= ctx->r[1];
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x33u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 35u; goto L_8C0499BE;
L_8C049974:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] <<= 16;
    ctx->r[1] <<= 8;
    ctx->r[3] = 0xFF000000u;
    ctx->r[1] &= ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] <<= 8;
    ctx->r[3] = 0x00FF0000u;
    ctx->r[0] &= ctx->r[3];
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] = 0xFFFFFFF8u;
    sh4_op_shad(ctx, 3, 0);
    ctx->r[3] = 0x0000FF00u;
    ctx->r[0] &= ctx->r[3];
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] >>= 16;
    ctx->r[0] >>= 8;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)(ctx->r[0] & 0xFFu);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->insn_count += 37u;
L_8C0499BE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C049974u; return; } goto L_8C049974; }
L_8C0499C6:
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x000010C4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049A44; }
    ctx->r[0] = 0x00000040u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 7u; goto L_8C049A36;
L_8C0499F4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->r[2] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 1u);
    ctx->r[0] <<= 16;
    ctx->r[1] = 0x00FF0000u;
    ctx->r[0] &= ctx->r[1];
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 2u);
    ctx->r[0] <<= 8;
    ctx->r[3] = 0x0000FF00u;
    ctx->r[0] &= ctx->r[3];
    ctx->r[1] |= ctx->r[0];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[3] <<= 16;
    ctx->r[3] <<= 8;
    ctx->r[0] = 0xFF000000u;
    ctx->r[3] &= ctx->r[0];
    ctx->r[1] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[2]);
    ctx->insn_count += 33u;
L_8C049A36:
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0499F4u; return; } goto L_8C0499F4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C049A84;
L_8C049A44:
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 7u; goto L_8C049A7A;
L_8C049A60:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->r[2] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] += 0xfffffffcu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    ctx->insn_count += 13u;
L_8C049A7A:
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C049A60u; return; } goto L_8C049A60; }
L_8C049A84:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = 0x00000FD8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FDCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x38u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 18u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C049AA8u;
}

void fn_8C049ABC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C049ABC:
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x00000FCCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x00000FD8u;
    ctx->r[3] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x00000FCCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[2] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] <<= 16;
    ctx->r[0] = 0x00000300u;
    ctx->r[3] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = 0x00000001u;
    ctx->r[0] = 0x00000FD8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x00000FDCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[2], ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 40u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C049B0Cu;
}

void fn_8C049BE8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C049BE8:
    ctx->r[15] += 0xffffffe4u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[4]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[2] += 0x4u;
    ctx->r[1] += ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010B4u;
    ctx->r[1] += ctx->r[2];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] = 0u - ctx->r[1];
    ctx->r[1] += 0x1u;
    ctx->r[2] = ctx->r[1];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[2];
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[2] = 0x00000FE8u;
    ctx->r[0] += ctx->r[2];
    ctx->r[0] += ctx->r[1];
    ctx->r[3] = ctx->r[0];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[1] <<= 2;
    ctx->r[0] = 0x8C0CB774u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    ctx->r[2] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[3] += 0xfffffffcu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 44u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C049C4A; }
    ctx->r[1] = 0xFFFFFF00u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C049C4A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C049C8C;
L_8C049C4A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x000010DCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 4u);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[0]);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049C80; }
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[15] + 5u, (uint8_t)ctx->r[0]);
    ctx->r[3] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C049C88;
L_8C049C80:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x1cu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C049C88:
    /* nop */
    ctx->insn_count += 2u; goto L_8C049D1C;
L_8C049C8C:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010C4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049CD8; }
    ctx->r[0] = ctx->r[15];
    ctx->r[0] += 0x10u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[15] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[15] + 5u, (uint8_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[15] + 6u, (uint8_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[15] + 7u, (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 29u; goto L_8C049D0E;
L_8C049CD8:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x10u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[15] + 7u, (uint8_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[15] + 6u, (uint8_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[15] + 5u, (uint8_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[15] + 4u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 27u;
L_8C049D0E:
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 7u; goto L_8C049D1C;
L_8C049D1C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[1] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 5u);
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    ctx->r[0] ^= ctx->r[1];
    ctx->r[0] &= ctx->r[4];
    sh4_w8(ctx, ctx->r[3] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ~ctx->r[0];
    ctx->r[4] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    ctx->r[0] ^= ctx->r[1];
    ctx->r[0] &= ctx->r[4];
    sh4_w8(ctx, ctx->r[3] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[15] += 0x1cu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 33u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C049D5Eu;
}

void fn_8C049D64(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C049D64u: goto L_8C049D64;
        case 0x8C049E20u: goto L_8C049E20;
        case 0x8C049E38u: goto L_8C049E38;
        default: sh4_interp_step(ctx); return;
    }
L_8C049D64:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[5]);
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[3] += 0x4u;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x0000002Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->macl = ctx->r[0] * ctx->r[1];
    ctx->r[1] = ctx->macl;
    ctx->r[3] += 0x28u;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000078u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->macl = ctx->r[0] * ctx->r[1];
    ctx->r[1] = ctx->macl;
    ctx->r[0] = 0x0000044Cu;
    ctx->r[3] += ctx->r[0];
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x000010B4u;
    ctx->r[1] += ctx->r[3];
    ctx->r[1] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] = 0u - ctx->r[1];
    ctx->r[1] += 0x1u;
    ctx->r[3] = ctx->r[1];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[3];
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[3] = 0x00000FE8u;
    ctx->r[0] += ctx->r[3];
    ctx->r[0] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[1] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[1] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 4u);
    sh4_w8(ctx, ctx->r[3] + 5u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 28u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 61u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C049DEC; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 28u);
    sh4_w32(ctx, ctx->r[1] + 32u, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[3]);
    ctx->insn_count += 7u;
L_8C049DEC:
    /* nop */
    ctx->insn_count += 2u; goto L_8C049DFC;
L_8C049DFC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[1] = 0x8C0CB75Cu;
    ctx->r[1] += ctx->r[2];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] &= 0x1Fu;
    sh4_w8(ctx, ctx->r[15] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C049E2C; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 7u);
    ctx->r[4] = ctx->r[0];
    ctx->pr = 0x8C049E20u;
    /* nop */
    ctx->insn_count += 9u; ctx->pc = 0x8C04A0F0u; return;
L_8C049E20:
    ctx->r[15] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C049E3A;
L_8C049E2C:
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->pr = 0x8C049E38u;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C04A008u; return;
L_8C049E38:
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    ctx->insn_count += 1u;
L_8C049E3A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 7u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C049E6E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x000010B4u;
    ctx->r[3] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0u - ctx->r[1];
    ctx->r[1] += 0x1u;
    ctx->r[3] = ctx->r[1];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[3];
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[3] = 0x00000FE8u;
    ctx->r[0] += ctx->r[3];
    ctx->r[0] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[1] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[3]);
    ctx->insn_count += 22u;
L_8C049E6E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 13u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C049E82; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3] + 12u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3] + 13u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 6u;
L_8C049E82:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    ctx->r[2] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 12u);
    ctx->r[0] |= ctx->r[2];
    sh4_w8(ctx, ctx->r[3] + 12u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    ctx->r[2] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 12u);
    ctx->r[0] |= ctx->r[2];
    sh4_w8(ctx, ctx->r[3] + 12u, (uint8_t)ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] += 0x20u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 19u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C049EA8u;
}

void fn_8C049EB8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C049EB8:
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 7u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049EE6; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049EDC; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x00000001u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C049EE2;
L_8C049EDC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x00000000u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[3]);
    ctx->insn_count += 3u;
L_8C049EE2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C049F0E;
L_8C049EE6:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] = 0x000000FFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C049EFA; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C049EFA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C049F04;
L_8C049EFA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C049F0E;
L_8C049F04:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x00000001u;
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C049F0E;
L_8C049F0E:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C049F16u;
}

void fn_8C049F1E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C049F1E:
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] += 0xfffffffcu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010C4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 15u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049F84; }
    ctx->r[0] = ctx->r[15];
    ctx->r[0] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[3] + 11u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[3] + 10u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[3] + 9u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[3] + 8u, (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 33u; goto L_8C049FC2;
L_8C049F84:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[3] + 8u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[3] + 9u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[3] + 10u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[3] + 11u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 31u;
L_8C049FC2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[3] = 0x000000FFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[3]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C049FD8; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C049FF6;
L_8C049FD8:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[2] = 0x000000E0u;
    sh4_set_t(ctx, (int32_t)ctx->r[0] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C049FEE; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[0] + 20u, ctx->r[1]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C049FF6;
L_8C049FEE:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[0]);
    ctx->insn_count += 4u;
L_8C049FF6:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x10u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C049FFEu;
}

void fn_8C04A008(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A008u: goto L_8C04A008;
        case 0x8C04A01Eu: goto L_8C04A01E;
        case 0x8C04A026u: goto L_8C04A026;
        case 0x8C04A08Eu: goto L_8C04A08E;
        case 0x8C04A0C8u: goto L_8C04A0C8;
        case 0x8C04A0D6u: goto L_8C04A0D6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A008:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04A01Eu;
    /* nop */
    ctx->insn_count += 11u; ctx->pc = 0x8C049F1Eu; return;
L_8C04A01E:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04A026u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C049EB8u; return;
L_8C04A026:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[8] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 1u);
    ctx->r[0] ^= ctx->r[1];
    ctx->r[0] &= ctx->r[8];
    sh4_w8(ctx, ctx->r[2] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ~ctx->r[0];
    ctx->r[8] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    ctx->r[0] ^= ctx->r[1];
    ctx->r[0] &= ctx->r[8];
    sh4_w8(ctx, ctx->r[3] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010C4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 28u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04A08E; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[2] = 0x000000FFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[2]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A08E; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 8u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A08E; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] = ctx->r[5] & 0xFFu;
    /* nop */
    ctx->insn_count += 5u; goto L_8C04A084;
L_8C04A084:
    ctx->r[5] += 0x1u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C048D64u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04A08Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04A08E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A0A0; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x00000009u;
    sh4_w8(ctx, ctx->r[3] + 4u, (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04A0A6;
L_8C04A0A0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[2] + 4u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C04A0A6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 3u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A0AE; }
L_8C04A0AE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A0C8; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = 0x00000001u;
    ctx->r[0] = 0x00000010u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C04A0C8u;
    /* nop */
    ctx->insn_count += 9u; ctx->pc = 0x8C04A2D8u; return;
L_8C04A0C8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A0D6; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C04A0D6u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04A510u; return;
L_8C04A0D6:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A0E2u;
}

void fn_8C04A0F0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A0F0u: goto L_8C04A0F0;
        case 0x8C04A108u: goto L_8C04A108;
        case 0x8C04A286u: goto L_8C04A286;
        case 0x8C04A2A0u: goto L_8C04A2A0;
        case 0x8C04A2B6u: goto L_8C04A2B6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A0F0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0xfu;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C04A108u;
    /* nop */
    ctx->insn_count += 12u; ctx->pc = 0x8C049F1Eu; return;
L_8C04A108:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[2] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 15u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[0]) == 0u);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A13C; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[1] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 36u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 12u; goto L_8C04A13C;
L_8C04A13C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 15u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A168; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000004u;
    sh4_w8(ctx, ctx->r[1] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[3] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 14u; goto L_8C04A168;
L_8C04A168:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 15u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A23C; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 7u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04A194; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A190; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3] + 4u, (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04A190;
L_8C04A190:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04A22E;
L_8C04A194:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 7u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04A1FA; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04A1BE; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[2] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000001u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3] + 4u, (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 11u; goto L_8C04A1F6;
L_8C04A1BE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 36u);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[2] + 36u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x000010D8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[2] + 36u);
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04A1EC; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x000000FFu;
    sh4_w8(ctx, ctx->r[3] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 11u; goto L_8C04A1F6;
L_8C04A1EC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = 0x00000004u;
    ctx->r[2] += ctx->r[0];
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->insn_count += 5u;
L_8C04A1F6:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04A22E;
L_8C04A1FA:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + 7u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04A220; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000001u;
    sh4_w8(ctx, ctx->r[2] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x000000FFu;
    sh4_w8(ctx, ctx->r[3] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 14u; goto L_8C04A22E;
L_8C04A220:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1] + 7u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A22E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    sh4_w8(ctx, ctx->r[2] + 4u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 3u;
L_8C04A22E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04A248;
L_8C04A23C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x000000FFu;
    sh4_w8(ctx, ctx->r[2] + 4u, (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->insn_count += 6u;
L_8C04A248:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A286; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 7u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A286; }
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010C4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04A286; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A286; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] = 0xFFFFFF00u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A286; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] = ctx->r[5] & 0xFFu;
    ctx->r[5] += 0x1u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C048D64u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04A286u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04A286:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A2A0; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000010u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04A2A0u;
    /* nop */
    ctx->insn_count += 9u; ctx->pc = 0x8C04A2D8u; return;
L_8C04A2A0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A2B6; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000010u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04A2B6u;
    /* nop */
    ctx->insn_count += 7u; ctx->pc = 0x8C04A510u; return;
L_8C04A2B6:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A2C0u;
}

void fn_8C04A2D8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A2D8u: goto L_8C04A2D8;
        case 0x8C04A33Cu: goto L_8C04A33C;
        case 0x8C04A368u: goto L_8C04A368;
        case 0x8C04A394u: goto L_8C04A394;
        case 0x8C04A430u: goto L_8C04A430;
        case 0x8C04A46Eu: goto L_8C04A46E;
        case 0x8C04A4AAu: goto L_8C04A4AA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A2D8:
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] = 0x00FF0000u;
    ctx->r[0] &= ctx->r[1];
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[2] = 0x0000FF00u;
    ctx->r[0] &= ctx->r[2];
    ctx->r[1] |= ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[2] <<= 16;
    ctx->r[2] <<= 8;
    ctx->r[0] = 0xFF000000u;
    ctx->r[2] &= ctx->r[0];
    ctx->r[1] |= ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 43u; goto L_8C04A358;
L_8C04A33C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0x4u;
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 14u;
L_8C04A358:
    ctx->r[3] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04A33Cu; return; } goto L_8C04A33C; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C04A384;
L_8C04A368:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0x8u;
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 14u;
L_8C04A384:
    ctx->r[3] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04A368u; return; } goto L_8C04A368; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C04A3B0;
L_8C04A394:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0xcu;
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 14u;
L_8C04A3B0:
    ctx->r[3] = 0x00000004u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04A394u; return; } goto L_8C04A394; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[2] += 0xffffffffu;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000011u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = 0x00000010u;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A3F6; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = ctx->r[2];
    ctx->r[3] += 0x12u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] &= 0x03u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x03u;
    ctx->r[1] = 0x00000013u;
    ctx->r[1] += ctx->r[3];
    sh4_w8(ctx, ctx->r[1], (uint8_t)ctx->r[0]);
    /* nop */
    ctx->insn_count += 18u; goto L_8C04A412;
L_8C04A3F6:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = ctx->r[2];
    ctx->r[3] += 0x12u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[1] = 0x8C0CF310u;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[1]);
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000013u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->insn_count += 14u;
L_8C04A412:
    ctx->r[3] = 0x8C1120D4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x000010C4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04A460; }
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[0]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C04A44C;
L_8C04A430:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0x14u;
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 14u;
L_8C04A44C:
    ctx->r[3] = 0x0000001Fu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04A430u; return; } goto L_8C04A430; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000033u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    /* nop */
    ctx->insn_count += 6u; goto L_8C04A4A2;
L_8C04A460:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 7u; goto L_8C04A48A;
L_8C04A46E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0x14u;
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 14u;
L_8C04A48A:
    ctx->r[3] = 0x0000001Eu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04A46Eu; return; } goto L_8C04A46E; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000032u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000033u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->insn_count += 8u;
L_8C04A4A2:
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 4u; goto L_8C04A4C6;
L_8C04A4AA:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0x34u;
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 14u;
L_8C04A4C6:
    ctx->r[3] = 0x0000003Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04A4AAu; return; } goto L_8C04A4AA; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000070u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 1u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[0] |= ctx->r[1];
    ctx->r[1] = 0x00000074u;
    ctx->r[1] += ctx->r[3];
    sh4_w16(ctx, ctx->r[1], (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 3u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2] + 2u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = 0x00000076u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[3], (uint16_t)ctx->r[1]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x14u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 30u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A50Au;
}

void fn_8C04A510(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A510u: goto L_8C04A510;
        case 0x8C04A520u: goto L_8C04A520;
        case 0x8C04A55Au: goto L_8C04A55A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A510:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[6] = 0x0000001Eu;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04A520u;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C04AE14u; return;
L_8C04A520:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = ctx->r[2];
    ctx->r[3] += 0x14u;
    ctx->r[2] = 0x00000028u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x0000006Eu;
    ctx->r[0] = 0x00000015u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x0000006Fu;
    ctx->r[0] = 0x00000016u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x0000006Eu;
    ctx->r[0] = 0x00000017u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x00000065u;
    ctx->r[0] = 0x00000018u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x00000029u;
    ctx->r[0] = 0x00000019u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[3] = 0x00000006u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    /* nop */
    ctx->insn_count += 29u; goto L_8C04A56E;
L_8C04A55A:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0x14u;
    ctx->r[2] += ctx->r[3];
    ctx->r[0] = 0x00000020u;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 10u;
L_8C04A56E:
    ctx->r[2] = 0x0000001Fu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04A55Au; return; } goto L_8C04A55A; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0x00000000u;
    ctx->r[0] = 0x00000033u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[3], (uint8_t)ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A588u;
}

void fn_8C04A590(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A590u: goto L_8C04A590;
        case 0x8C04A5AAu: goto L_8C04A5AA;
        case 0x8C04A5BEu: goto L_8C04A5BE;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A590:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A5B6; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04A5AAu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04A5AA:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04A5B6:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C04A5BEu;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C04A5E8u; return;
L_8C04A5BE:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A5D2u;
}

void fn_8C04A5E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A5E8u: goto L_8C04A5E8;
        case 0x8C04A60Au: goto L_8C04A60A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A5E8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = 0x00000001u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = 0x00000009u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04A60Au; /* nop */ ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C04A60A:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A614u;
}

void fn_8C04A620(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A620u: goto L_8C04A620;
        case 0x8C04A638u: goto L_8C04A638;
        case 0x8C04A64Au: goto L_8C04A64A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A620:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A644; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04A638u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04A638:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04A644:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04A64Au;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04A674u; return;
L_8C04A64A:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A65Eu;
}

void fn_8C04A674(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A674u: goto L_8C04A674;
        case 0x8C04A68Eu: goto L_8C04A68E;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A674:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = ctx->r[2];
    ctx->r[6] = ctx->r[2];
    ctx->r[5] = 0x00000001u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04A68Eu; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C04A68E:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A698u;
}

void fn_8C04A6A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A6A0u: goto L_8C04A6A0;
        case 0x8C04A6B8u: goto L_8C04A6B8;
        case 0x8C04A6DAu: goto L_8C04A6DA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A6A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A6D4; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04A6B8u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04A6B8:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04A6D4:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04A6DAu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04A6F6u; return;
L_8C04A6DA:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A6EEu;
}

void fn_8C04A6F6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A6F6u: goto L_8C04A6F6;
        case 0x8C04A710u: goto L_8C04A710;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A6F6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = ctx->r[2];
    ctx->r[6] = ctx->r[2];
    ctx->r[5] = 0x00000004u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04A710u; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C04A710:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A71Au;
}

void fn_8C04A72C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A72Cu: goto L_8C04A72C;
        case 0x8C04A744u: goto L_8C04A744;
        case 0x8C04A756u: goto L_8C04A756;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A72C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A750; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04A744u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04A744:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04A750:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04A756u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04A780u; return;
L_8C04A756:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A76Au;
}

void fn_8C04A780(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A780u: goto L_8C04A780;
        case 0x8C04A79Au: goto L_8C04A79A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A780:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = ctx->r[2];
    ctx->r[6] = ctx->r[2];
    ctx->r[5] = 0x00000003u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04A79Au; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C04A79A:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A7A4u;
}

void fn_8C04A7AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A7ACu: goto L_8C04A7AC;
        case 0x8C04A7C4u: goto L_8C04A7C4;
        case 0x8C04A7E6u: goto L_8C04A7E6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A7AC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A7E0; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04A7C4u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04A7C4:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04A7E0:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04A7E6u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04A802u; return;
L_8C04A7E6:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A7FAu;
}

void fn_8C04A802(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A802u: goto L_8C04A802;
        case 0x8C04A81Cu: goto L_8C04A81C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A802:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = ctx->r[2];
    ctx->r[6] = ctx->r[2];
    ctx->r[5] = 0x00000002u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04A81Cu; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C04A81C:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A826u;
}

void fn_8C04A838(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A838u: goto L_8C04A838;
        case 0x8C04A854u: goto L_8C04A854;
        case 0x8C04A86Au: goto L_8C04A86A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A838:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A860; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04A854u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04A854:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04A860:
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->pr = 0x8C04A86Au;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C04A894u; return;
L_8C04A86A:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A87Eu;
}

void fn_8C04A894(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A894u: goto L_8C04A894;
        case 0x8C04A8C0u: goto L_8C04A8C0;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A894:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] <<= 16;
    ctx->r[3] <<= 8;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = 0x00000002u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = 0x0000000Au;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04A8C0u; /* nop */ ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C04A8C0:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A8CAu;
}

void fn_8C04A8D8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A8D8u: goto L_8C04A8D8;
        case 0x8C04A8F6u: goto L_8C04A8F6;
        case 0x8C04A912u: goto L_8C04A912;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A8D8:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A902; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04A8F6u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04A8F6:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04A902:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->pr = 0x8C04A912u;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C04A93Cu; return;
L_8C04A912:
    ctx->r[15] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A928u;
}

void fn_8C04A93C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A93Cu: goto L_8C04A93C;
        case 0x8C04A974u: goto L_8C04A974;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A93C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] <<= 16;
    ctx->r[2] <<= 8;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] <<= 16;
    ctx->r[2] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = 0x00000002u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = 0x0000000Bu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04A974u; /* nop */ ctx->insn_count += 28u; ctx->pc = _tgt; return; }
L_8C04A974:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A97Eu;
}

void fn_8C04A98C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04A98Cu: goto L_8C04A98C;
        case 0x8C04A9AAu: goto L_8C04A9AA;
        case 0x8C04A9DCu: goto L_8C04A9DC;
        default: sh4_interp_step(ctx); return;
    }
L_8C04A98C:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04A9C4; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04A9AAu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04A9AA:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04A9C4:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->pr = 0x8C04A9DCu;
    /* nop */
    ctx->insn_count += 12u; ctx->pc = 0x8C04AA00u; return;
L_8C04A9DC:
    ctx->r[15] += 0xcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04A9F2u;
}

void fn_8C04AA00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AA00u: goto L_8C04AA00;
        case 0x8C04AA3Au: goto L_8C04AA3A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AA00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] <<= 16;
    ctx->r[2] <<= 8;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] <<= 16;
    ctx->r[2] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = 0x00000002u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = 0x0000000Cu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04AA3Au; /* nop */ ctx->insn_count += 29u; ctx->pc = _tgt; return; }
L_8C04AA3A:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AA44u;
}

void fn_8C04AA50(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AA50u: goto L_8C04AA50;
        case 0x8C04AA6Eu: goto L_8C04AA6E;
        case 0x8C04AA8Au: goto L_8C04AA8A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AA50:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04AA7A; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04AA6Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04AA6E:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04AA7A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->pr = 0x8C04AA8Au;
    /* nop */
    ctx->insn_count += 8u; ctx->pc = 0x8C04AAB4u; return;
L_8C04AA8A:
    ctx->r[15] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AAA0u;
}

void fn_8C04AAB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AAB4u: goto L_8C04AAB4;
        case 0x8C04AAECu: goto L_8C04AAEC;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AAB4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe8u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] <<= 16;
    ctx->r[2] <<= 8;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] <<= 16;
    ctx->r[2] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = 0x00000002u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = 0x0000000Du;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 28u);
    ctx->r[2] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04AAECu; /* nop */ ctx->insn_count += 28u; ctx->pc = _tgt; return; }
L_8C04AAEC:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x18u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AAF6u;
}

void fn_8C04AB04(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AB04u: goto L_8C04AB04;
        case 0x8C04AB1Cu: goto L_8C04AB1C;
        case 0x8C04AB2Eu: goto L_8C04AB2E;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AB04:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04AB28; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04AB1Cu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04AB1C:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04AB28:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04AB2Eu;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04AB58u; return;
L_8C04AB2E:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AB42u;
}

void fn_8C04AB58(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AB58u: goto L_8C04AB58;
        case 0x8C04AB72u: goto L_8C04AB72;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AB58:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[2] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[7] = ctx->r[2];
    ctx->r[6] = ctx->r[2];
    ctx->r[5] = 0x000000FCu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04AB72u; /* nop */ ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C04AB72:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AB7Cu;
}

void fn_8C04AB84(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AB84u: goto L_8C04AB84;
        case 0x8C04AB9Eu: goto L_8C04AB9E;
        case 0x8C04ABC4u: goto L_8C04ABC4;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AB84:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04ABBC; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04AB9Eu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04AB9E:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04ABBC:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C04ABC4u;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C04ABE0u; return;
L_8C04ABC4:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04ABD8u;
}

void fn_8C04ABE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04ABE0u: goto L_8C04ABE0;
        case 0x8C04AC04u: goto L_8C04AC04;
        default: sh4_interp_step(ctx); return;
    }
L_8C04ABE0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x00000020u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000001u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = ctx->r[2];
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = 0x00000010u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04AC04u; /* nop */ ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C04AC04:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AC0Eu;
}

void fn_8C04AC20(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AC20u: goto L_8C04AC20;
        case 0x8C04AC3Au: goto L_8C04AC3A;
        case 0x8C04AC4Eu: goto L_8C04AC4E;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AC20:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04AC46; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04AC3Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04AC3A:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04AC46:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->pr = 0x8C04AC4Eu;
    /* nop */
    ctx->insn_count += 4u; ctx->pc = 0x8C04AC78u; return;
L_8C04AC4E:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AC62u;
}

void fn_8C04AC78(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AC78u: goto L_8C04AC78;
        case 0x8C04AC9Cu: goto L_8C04AC9C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AC78:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[3] = 0x00000010u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = 0x00000001u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = ctx->r[2];
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = 0x0000000Fu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04AC9Cu; /* nop */ ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C04AC9C:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04ACA6u;
}

void fn_8C04ACB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04ACB4u: goto L_8C04ACB4;
        case 0x8C04ACD2u: goto L_8C04ACD2;
        case 0x8C04ACEAu: goto L_8C04ACEA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04ACB4:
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
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04ACDE; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04ACD2u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04ACD2:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04ACDE:
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->pr = 0x8C04ACEAu;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C04AD14u; return;
L_8C04ACEA:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04ACFEu;
}

void fn_8C04AD14(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AD14u: goto L_8C04AD14;
        case 0x8C04AD3Cu: goto L_8C04AD3C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AD14:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = 0x00000001u;
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x8u;
    ctx->r[5] = 0x0000000Eu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->r[3] = 0x8C0493C4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04AD3Cu; /* nop */ ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C04AD3C:
    ctx->r[15] += 0x8u;
    ctx->r[15] += 0x14u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AD46u;
}

void fn_8C04AD54(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AD54u: goto L_8C04AD54;
        case 0x8C04AD60u: goto L_8C04AD60;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AD54:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C04AD60u;
    /* nop */
    ctx->insn_count += 6u; ctx->pc = 0x8C04AD70u; return;
L_8C04AD60:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AD68u;
}

void fn_8C04AD70(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AD70u: goto L_8C04AD70;
        case 0x8C04AD7Eu: goto L_8C04AD7E;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AD70:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x8C049ABCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04AD7Eu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04AD7E:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AD86u;
}

void fn_8C04AD94(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AD94u: goto L_8C04AD94;
        case 0x8C04ADAAu: goto L_8C04ADAA;
        case 0x8C04ADBAu: goto L_8C04ADBA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AD94:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C04AE98u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_op_tas(ctx, 0);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04ADB6; }
    ctx->r[1] = 0x8C0CB734u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[2] = 0x8C048A08u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04ADAAu; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04ADAA:
    ctx->r[15] += 0x4u;
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04ADB6:
    ctx->pr = 0x8C04ADBAu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04ADE4u; return;
L_8C04ADBA:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[2] = 0x8C04AE98u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000000u;
    sh4_w8(ctx, ctx->r[3], (uint8_t)ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04ADCEu;
}

void fn_8C04ADE4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04ADE4:
    ctx->r[15] += 0xfffffffcu;
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000FCCu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = 0x80000000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 15u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AE02u;
}

void fn_8C04AE14(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AE14u: goto L_8C04AE14;
        case 0x8C04AE28u: goto L_8C04AE28;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AE14:
    ctx->r[15] += 0xffffffecu;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 16u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    /* nop */
    ctx->insn_count += 10u; goto L_8C04AE3A;
L_8C04AE28:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    ctx->r[1] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 9u;
L_8C04AE3A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AE28u; return; } goto L_8C04AE28; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[15] += 0x14u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AE4Au;
}

void fn_8C04AE50(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04AE50:
    ctx->r[15] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x0FFFFFFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] &= ctx->r[3];
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AE60u;
}

void fn_8C04AE7E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04AE7E:
    ctx->r[2] = 0x8C1120D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0xA05F6C00u;
    ctx->r[0] = 0x000010F4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[1]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AE8Cu;
}

void fn_8C04AEA4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AEA4u: goto L_8C04AEA4;
        case 0x8C04AEB6u: goto L_8C04AEB6;
        case 0x8C04AEBEu: goto L_8C04AEBE;
        case 0x8C04AF10u: goto L_8C04AF10;
        case 0x8C04AF16u: goto L_8C04AF16;
        case 0x8C04AF18u: goto L_8C04AF18;
        case 0x8C04AF1Eu: goto L_8C04AF1E;
        case 0x8C04AF42u: goto L_8C04AF42;
        case 0x8C04AF46u: goto L_8C04AF46;
        case 0x8C04AF48u: goto L_8C04AF48;
        case 0x8C04AF4Eu: goto L_8C04AF4E;
        case 0x8C04AF6Eu: goto L_8C04AF6E;
        case 0x8C04AF74u: goto L_8C04AF74;
        case 0x8C04AF76u: goto L_8C04AF76;
        case 0x8C04AF7Cu: goto L_8C04AF7C;
        case 0x8C04AF9Au: goto L_8C04AF9A;
        case 0x8C04AF9Cu: goto L_8C04AF9C;
        case 0x8C04AFA2u: goto L_8C04AFA2;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AEA4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = 0x8C0CB7E0u;
    ctx->r[14] = ctx->r[4];
    ctx->r[3] = 0x8C046EC4u;
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04AEB6u; ctx->r[4] = ctx->r[4] & 0xFFu; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C04AEB6:
    ctx->r[3] = 0x8C046EC4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04AEBEu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04AEBE:
    ctx->r[5] = ctx->r[0];
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04AED6; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04AED6; }
    sh4_set_t(ctx, ctx->r[0] == 0xeu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04AED6; }
    sh4_set_t(ctx, ctx->r[0] == 0x14u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04AED6; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04AEDA;
L_8C04AED6:
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04AEDC;
L_8C04AEDA:
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04AEDC:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x12u;
    ctx->r[1] = 0x8C0CB7B8u;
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
L_8C04AF10:
    ctx->r[1] = 0x000000BAu;
    ctx->r[2] = 0x00000020u;
    ctx->r[4] += ctx->r[1];
    ctx->insn_count += 3u;
L_8C04AF16:
    ctx->r[3] = 0x00000006u;
    ctx->insn_count += 1u;
L_8C04AF18:
    ctx->r[6] = 0x00000000u;
    ctx->r[1] = 0x00000080u;
    ctx->r[7] = 0x00000008u;
    ctx->insn_count += 3u;
L_8C04AF1E:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04AF26; }
    ctx->r[6] |= ctx->r[1];
    ctx->insn_count += 1u;
L_8C04AF26:
    sh4_set_t(ctx, ctx->r[1] & 1u); ctx->r[1] >>= 1;
    ctx->r[7] -= 1u; sh4_set_t(ctx, ctx->r[7] == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AF1Eu; return; } goto L_8C04AF1E; }
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[6]);
    ctx->r[4] += 0x1u;
    ctx->r[3] -= 1u; sh4_set_t(ctx, ctx->r[3] == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AF18u; return; } goto L_8C04AF18; }
    ctx->r[2] -= 1u; sh4_set_t(ctx, ctx->r[2] == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0xfffffff4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AF16u; return; } goto L_8C04AF16; } }
L_8C04AF3A:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04AF42:
    ctx->r[2] = 0x00000020u;
    ctx->r[4] += 0x5u;
    ctx->insn_count += 2u;
L_8C04AF46:
    ctx->r[3] = 0x00000006u;
    ctx->insn_count += 1u;
L_8C04AF48:
    ctx->r[6] = 0x00000000u;
    ctx->r[1] = 0x00000001u;
    ctx->r[7] = 0x00000008u;
    ctx->insn_count += 3u;
L_8C04AF4E:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04AF56; }
    ctx->r[6] |= ctx->r[1];
    ctx->insn_count += 1u;
L_8C04AF56:
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[7] -= 1u; sh4_set_t(ctx, ctx->r[7] == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AF4Eu; return; } goto L_8C04AF4E; }
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[6]);
    ctx->r[4] += 0xffffffffu;
    ctx->r[3] -= 1u; sh4_set_t(ctx, ctx->r[3] == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AF48u; return; } goto L_8C04AF48; }
    ctx->r[2] -= 1u; sh4_set_t(ctx, ctx->r[2] == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0xcu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AF46u; return; } goto L_8C04AF46; } }
L_8C04AF6A:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04AF6E:
    ctx->r[1] = 0x000000C0u;
    ctx->r[2] = 0x00000020u;
    ctx->r[4] += ctx->r[1];
    ctx->insn_count += 3u;
L_8C04AF74:
    ctx->r[3] = 0x00000006u;
    ctx->insn_count += 1u;
L_8C04AF76:
    ctx->r[6] = 0x00000000u;
    ctx->r[1] = 0x00000001u;
    ctx->r[7] = 0x00000008u;
    ctx->insn_count += 3u;
L_8C04AF7C:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04AF84; }
    ctx->r[6] |= ctx->r[1];
    ctx->insn_count += 1u;
L_8C04AF84:
    ctx->r[7] -= 1u; sh4_set_t(ctx, ctx->r[7] == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AF7Cu; return; } goto L_8C04AF7C; } }
L_8C04AF8A:
    ctx->r[4] -= 1u; sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[6]);
    ctx->r[3] -= 1u; sh4_set_t(ctx, ctx->r[3] == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AF76u; return; } goto L_8C04AF76; }
    ctx->r[2] -= 1u; sh4_set_t(ctx, ctx->r[2] == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AF74u; return; } goto L_8C04AF74; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04AF9A:
    ctx->r[3] = 0x000000C0u;
    ctx->insn_count += 1u;
L_8C04AF9C:
    ctx->r[6] = 0x00000000u;
    ctx->r[1] = 0x00000080u;
    ctx->r[7] = 0x00000008u;
    ctx->insn_count += 3u;
L_8C04AFA2:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[0] = _v; }
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04AFAA; }
    ctx->r[6] |= ctx->r[1];
    ctx->insn_count += 1u;
L_8C04AFAA:
    sh4_set_t(ctx, ctx->r[1] & 1u); ctx->r[1] >>= 1;
    ctx->r[7] -= 1u; sh4_set_t(ctx, ctx->r[7] == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AFA2u; return; } goto L_8C04AFA2; }
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[6]);
    ctx->r[3] -= 1u; sh4_set_t(ctx, ctx->r[3] == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04AF9Cu; return; } goto L_8C04AF9C; } }
L_8C04AFB8:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04AFBCu;
}

void fn_8C04AFC0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04AFC0u: goto L_8C04AFC0;
        case 0x8C04AFD2u: goto L_8C04AFD2;
        case 0x8C04AFF8u: goto L_8C04AFF8;
        default: sh4_interp_step(ctx); return;
    }
L_8C04AFC0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->pr = 0x8C04AFD2u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 9u; ctx->pc = 0x8C04B070u; return;
L_8C04AFD2:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04AFDA; }
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->insn_count += 2u; ctx->pc = 0x8C04B01Cu; return;
L_8C04AFDA:
    ctx->r[0] = 0x8C0CB7C8u;
    ctx->r[2] = 0x8C1120D8u;
    ctx->r[13] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[13] = ctx->r[13] & 0xFFu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->r[13];
    sh4_set_t(ctx, (ctx->r[13] >> 31) & 1u); ctx->r[13] <<= 1;
    ctx->r[13] += ctx->r[3];
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[13] += ctx->r[2];
    ctx->pr = 0x8C04AFF8u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 15u; ctx->pc = 0x8C04B0E4u; return;
L_8C04AFF8:
    ctx->r[2] = 0x00000030u;
    ctx->r[1] = 0x8C0470FCu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = 0x00000000u;
    ctx->insn_count += 4u; ctx->pc = 0x8C04B000u; return;
    ctx->pc = 0x8C04B000u;
}

void fn_8C04B000(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B000u: goto L_8C04B000;
        case 0x8C04B00Eu: goto L_8C04B00E;
        case 0x8C04B01Cu: goto L_8C04B01C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B000:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[5] = 0x00000004u;
    ctx->r[6] = ctx->r[3];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[7] = ctx->r[3];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04B00Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04B00E:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] += 0xcu; if (_c) { goto L_8C04B01A; } }
L_8C04B016:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04B01C;
L_8C04B01A:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04B01C:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B026u;
}

void fn_8C04B026(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B026u: goto L_8C04B026;
        case 0x8C04B032u: goto L_8C04B032;
        case 0x8C04B056u: goto L_8C04B056;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B026:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->pr = 0x8C04B032u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 6u; ctx->pc = 0x8C04B070u; return;
L_8C04B032:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B03E; }
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFEu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04B03E:
    ctx->r[3] = 0x00000030u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[1] = 0x00000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[5] = 0x00000004u;
    ctx->r[6] = ctx->r[1];
    ctx->r[7] = ctx->r[1];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[2] = 0x8C0470FCu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[1]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04B056u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 12u); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C04B056:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[15] += 0xcu; if (_c) { goto L_8C04B066; } }
L_8C04B05E:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04B066:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B070u;
}

void fn_8C04B070(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B070u: goto L_8C04B070;
        case 0x8C04B07Cu: goto L_8C04B07C;
        case 0x8C04B088u: goto L_8C04B088;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B070:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C046EC4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04B07Cu; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04B07C:
    ctx->r[2] = 0x8C0474E4u;
    ctx->r[4] = ctx->r[15];
    ctx->r[14] = ctx->r[0];
    ctx->r[5] = ctx->r[0];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04B088u; ctx->r[4] += 0x4u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04B088:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B0BA; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == 0xeu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B0BA; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 4u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B0BA; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 6u);
    ctx->r[3] = 0x000000C0u;
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B0BA; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 8u);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B0BA; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 10u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B0BA; }
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 11u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B0C4; }
L_8C04B0BA:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04B0C4:
    ctx->r[0] = 0x00000001u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B0CEu;
}

void fn_8C04B0E4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B0E4:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B0F6; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B0FC; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B102; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B108;
L_8C04B0F6:
    ctx->r[3] = 0x8C04AF42u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04B0FC:
    ctx->r[3] = 0x8C04AF10u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04B102:
    ctx->r[3] = 0x8C04AF6Eu;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04B108:
    ctx->r[3] = 0x8C04AF9Au;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B10Eu;
}

void fn_8C04B120(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B120u: goto L_8C04B120;
        case 0x8C04B122u: goto L_8C04B122;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B120:
    ctx->r[6] >>= 2;
    ctx->insn_count += 1u;
L_8C04B122:
    { uint32_t _a = ctx->r[5]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[5] = _a + 4u; ctx->r[1] = _v; }
    ctx->r[6] -= 1u; sh4_set_t(ctx, ctx->r[6] == 0u);
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B122u; return; } goto L_8C04B122; } }
L_8C04B12C:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B130u;
}

void fn_8C04B130(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B130:
    ctx->r[4] += ctx->r[5];
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    { uint32_t _v = ctx->r[1]; ctx->r[1] = (_v & 0xFFFF0000u) | ((_v & 0xFFu) << 8) | ((_v >> 8) & 0xFFu); }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[1] & 0xFFFFu; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B13Au;
}

void fn_8C04B13A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B13A:
    ctx->r[4] += ctx->r[5];
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[1] & 0xFFFFu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B142u;
}

void recomp_syBtFnt_rom_addr_8C04B150(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B150:
    ctx->r[0] = 0x8C0000B4u;
    ctx->r[1] = sh4_r32(ctx, 0x8C04B160u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B15Au;
}

void recomp_syBtFnt_lock_8C04B164(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B164:
    ctx->r[0] = 0x8C0000B4u;
    ctx->r[1] = 0x00000001u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B16Eu;
}

void recomp_syBtFnt_unlock_8C04B178(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B178:
    ctx->r[0] = 0x8C0000B4u;
    ctx->r[1] = 0x00000002u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B182u;
}

void fn_8C04B194(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B194u: goto L_8C04B194;
        case 0x8C04B1A8u: goto L_8C04B1A8;
        case 0x8C04B1B0u: goto L_8C04B1B0;
        case 0x8C04B1B8u: goto L_8C04B1B8;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B194:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B1A4; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B1AC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B1B4;
L_8C04B1A4:
    ctx->pr = 0x8C04B1A8u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04B1BEu; return;
L_8C04B1A8:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B1B8;
L_8C04B1AC:
    ctx->pr = 0x8C04B1B0u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04B1E0u; return;
L_8C04B1B0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B1B8;
L_8C04B1B4:
    ctx->pr = 0x8C04B1B8u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04B1FEu; return;
L_8C04B1B8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B1BEu;
}

void fn_8C04B1BE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B1BE:
    ctx->r[6] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    ctx->r[4] = 0x0007E900u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B1DC; }
    ctx->r[2] = 0x00000015u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] > (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B1DC; }
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    ctx->r[3] = ctx->r[5];
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[5] += ctx->r[3];
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[4] += ctx->r[5];
    ctx->insn_count += 8u;
L_8C04B1DC:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B1E0u;
}

void fn_8C04B1E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B1E0:
    ctx->r[6] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    ctx->r[4] = 0x0007EF30u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B1FA; }
    ctx->r[2] = 0x00000080u;
    sh4_set_t(ctx, (int32_t)ctx->r[6] > (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B1FA; }
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    ctx->r[5] <<= 2;
    ctx->r[5] <<= 2;
    ctx->r[5] <<= 2;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[4] += ctx->r[5];
    ctx->insn_count += 6u;
L_8C04B1FA:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B1FEu;
}

void fn_8C04B1FE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B1FEu: goto L_8C04B1FE;
        case 0x8C04B210u: goto L_8C04B210;
        case 0x8C04B37Au: goto L_8C04B37A;
        case 0x8C04B3DCu: goto L_8C04B3DC;
        case 0x8C04B40Cu: goto L_8C04B40C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B1FE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[11] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->pr = 0x8C04B210u;
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 9u; ctx->pc = 0x8C04B4D2u; return;
L_8C04B210:
    ctx->r[14] = 0x00002880u;
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->r[4] = 0xFFFF81ACu;
    ctx->r[5] = ctx->r[0];
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = 0x0000005Eu; if (_c) { goto L_8C04B240; } }
L_8C04B21C:
    sh4_set_t(ctx, ctx->r[0] == 0xfffffffeu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B254; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B286; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B22C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B32A;
L_8C04B22C:
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B234; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B350;
L_8C04B234:
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B23C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B3B4;
L_8C04B23C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B240:
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B254:
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B282; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B282; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B266; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B3D6;
L_8C04B266:
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B26E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B3D6;
L_8C04B26E:
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B276; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B3D6;
L_8C04B276:
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B282; }
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B282; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B282:
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B286:
    ctx->r[0] = ctx->r[11];
    ctx->r[4] = 0x00000080u;
    ctx->r[6] = 0xFFFFFF60u;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[13] & 0xFFFFu); if (_c) { goto L_8C04B2AE; } }
L_8C04B292:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B2DC; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B2DC; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B2DC; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B2DC; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B326; }
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B326; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B2AE:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B2C8; }
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B326; }
    ctx->r[4] = ctx->r[5];
    ctx->r[4] += 0xffffffe0u;
    ctx->r[3] = ctx->r[4];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[4] <<= 2;
    ctx->insn_count += 8u; goto L_8C04B43E;
L_8C04B2C8:
    ctx->r[4] = ctx->r[5];
    ctx->r[4] += ctx->r[6];
    ctx->r[3] = ctx->r[4];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[2] = 0x00000D80u;
    ctx->r[4] += ctx->r[3];
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[2];
    ctx->insn_count += 10u; goto L_8C04B43E;
L_8C04B2DC:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B312; }
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B326; }
    sh4_set_t(ctx, ctx->r[0] == 0x5cu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B2F2; }
    sh4_set_t(ctx, ctx->r[0] == 0x7eu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B2F8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B2FA;
L_8C04B2F2:
    ctx->r[4] = 0x00000D5Cu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C04B43E;
L_8C04B2F8:
    ctx->r[13] = 0x00000020u;
    ctx->insn_count += 1u;
L_8C04B2FA:
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)(ctx->r[13] & 0xFFFFu);
    ctx->r[4] += 0xffffffe0u;
    ctx->r[3] = ctx->r[4];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[4] <<= 2;
    ctx->insn_count += 8u; goto L_8C04B43E;
L_8C04B312:
    ctx->r[4] = ctx->r[5];
    ctx->r[4] += ctx->r[6];
    ctx->r[3] = ctx->r[4];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[2] = 0x00001B00u;
    ctx->r[4] += ctx->r[3];
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[2];
    ctx->insn_count += 10u; goto L_8C04B43E;
L_8C04B326:
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B32A:
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B34C; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B34C; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B3D8; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B3D8; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B3D8; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B34C; }
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B34C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B34C:
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B350:
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B3A8; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B3A8; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B372; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B376; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B376; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B3A8; }
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B3A8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B372:
    ctx->r[13] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C04B3D8;
L_8C04B376:
    ctx->pr = 0x8C04B37Au;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04B59Cu; return;
L_8C04B37A:
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = 0xFFFFFFF8u;
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[2] = 0x0000E190u;
    sh4_op_shad(ctx, 3, 5);
    ctx->r[5] = ctx->r[5] & 0xFFu;
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    ctx->r[5] += 0xffffffdfu;
    ctx->macl = ctx->r[5] * ctx->r[12];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[5] = ctx->macl;
    ctx->r[5] += ctx->r[4];
    ctx->r[4] = 0xFFFFFA7Eu;
    ctx->r[5] += 0xffffffdfu;
    ctx->r[4] += ctx->r[5];
    ctx->r[3] = ctx->r[4];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->insn_count += 23u; goto L_8C04B438;
L_8C04B3A8:
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B3B4:
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B43C; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B43C; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B3D6; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B3D6; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B408; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B43C; }
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B43C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B3D6:
    ctx->r[13] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C04B3D8:
    ctx->pr = 0x8C04B3DCu;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04B59Cu; return;
L_8C04B3DC:
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = 0xFFFFFFF8u;
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    sh4_op_shad(ctx, 3, 5);
    ctx->r[5] = ctx->r[5] & 0xFFu;
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    ctx->r[5] += 0xffffffdfu;
    ctx->macl = ctx->r[5] * ctx->r[12];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[5] = ctx->macl;
    ctx->r[5] += ctx->r[4];
    ctx->r[5] += 0xffffffdfu;
    ctx->r[4] = ctx->r[5];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[3] = ctx->r[5];
    ctx->r[4] += ctx->r[3];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[14];
    ctx->insn_count += 22u; goto L_8C04B43E;
L_8C04B408:
    ctx->pr = 0x8C04B40Cu;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04B59Cu; return;
L_8C04B40C:
    ctx->r[4] = ctx->r[0];
    ctx->r[3] = 0xFFFFFFF8u;
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[2] = 0x00042F90u;
    sh4_op_shad(ctx, 3, 5);
    ctx->r[5] = ctx->r[5] & 0xFFu;
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[5] & 0xFFFFu);
    ctx->r[5] += 0xffffffdfu;
    ctx->macl = ctx->r[5] * ctx->r[12];
    ctx->r[4] = ctx->r[4] & 0xFFu;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[5] = ctx->macl;
    ctx->r[5] += ctx->r[4];
    ctx->r[4] = 0xFFFFEEBEu;
    ctx->r[5] += 0xffffffdfu;
    ctx->r[4] += ctx->r[5];
    ctx->r[3] = ctx->r[4];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->insn_count += 22u;
L_8C04B438:
    ctx->r[4] += ctx->r[2];
    ctx->insn_count += 2u; goto L_8C04B43E;
L_8C04B43C:
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 1u;
L_8C04B43E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[4];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B44Cu;
}

void fn_8C04B44C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B44Cu: goto L_8C04B44C;
        case 0x8C04B464u: goto L_8C04B464;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B44C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = 0x00000000u;
    ctx->r[0] = ctx->r[4];
    ctx->r[14] = ctx->r[6];
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[5]);
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[4]);
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->pr = 0x8C04B464u;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->insn_count += 12u; ctx->pc = 0x8C04B4D2u; return;
L_8C04B464:
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = 0x0000000Cu;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = 0x00000018u; if (_c) { goto L_8C04B4B6; } }
L_8C04B470:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4B6; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4A0; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4A0; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4A0; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4CA; }
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4CA; }
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4BE; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4C2; }
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04B4A0:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4B6; }
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4B6; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4BA; }
    sh4_set_t(ctx, ctx->r[0] == 0xfffffffeu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4BA; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B4BA;
L_8C04B4B6:
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[5]);
    ctx->insn_count += 2u; goto L_8C04B4C6;
L_8C04B4BA:
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C04B4C6;
L_8C04B4BE:
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C04B4C6;
L_8C04B4C2:
    ctx->r[4] = 0x00000020u;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[4]);
    ctx->insn_count += 2u;
L_8C04B4C6:
    ctx->r[0] = ctx->r[4];
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 2u;
L_8C04B4CA:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B4D2u;
}

void fn_8C04B4D2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B4D2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[7] = 0x0000FF00u;
    ctx->r[3] = ctx->r[14];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[7]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B4F4; }
    ctx->r[1] = 0x00000060u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B4EC; }
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x7fu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B4F0; }
L_8C04B4EC:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04B570;
L_8C04B4F0:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04B570;
L_8C04B4F4:
    ctx->r[2] = 0x00008397u;
    ctx->r[13] = ctx->r[4] & 0xFFFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B506; }
    ctx->r[1] = 0x0000889Eu;
    sh4_set_t(ctx, (int32_t)ctx->r[13] > (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B506; }
    ctx->r[2] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04B508;
L_8C04B506:
    ctx->r[2] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04B508:
    ctx->r[5] = ctx->r[14] & 0xFFu;
    ctx->r[3] = 0x000000FDu;
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x7fu);
    ctx->r[0] = ctx->sr & SH4_SR_T;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[3]);
    ctx->r[2] |= ctx->r[0];
    ctx->r[6] = 0x00006000u;
    ctx->r[1] = 0x0000003Fu;
    ctx->r[3] = 0x00004000u;
    ctx->r[0] = ctx->sr & SH4_SR_T;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[1]);
    ctx->r[2] |= ctx->r[0];
    ctx->r[0] = ctx->sr & SH4_SR_T;
    ctx->r[0] ^= 0x01u;
    ctx->r[2] |= ctx->r[0];
    ctx->r[0] = 0x00002000u;
    ctx->r[6] &= ctx->r[14];
    sh4_set_t(ctx, ctx->r[6] == ctx->r[0]);
    ctx->r[7] &= ctx->r[14];
    ctx->r[0] = ctx->sr & SH4_SR_T;
    sh4_set_t(ctx, ctx->r[6] == ctx->r[3]);
    ctx->r[2] |= ctx->r[0];
    ctx->r[3] = 0x00008000u;
    ctx->r[0] = ctx->sr & SH4_SR_T;
    ctx->r[2] |= ctx->r[0];
    ctx->r[0] = 0x00008000u;
    ctx->r[3] &= ctx->r[14];
    sh4_set_t(ctx, ctx->r[7] == ctx->r[0]);
    ctx->r[0] = ctx->sr & SH4_SR_T;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->r[2] |= ctx->r[0];
    ctx->r[0] = ctx->sr & SH4_SR_T;
    ctx->r[2] |= ctx->r[0];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 36u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B56E; }
    ctx->r[3] = 0x00008396u;
    sh4_set_t(ctx, (int32_t)ctx->r[13] > (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B55A; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04B570;
L_8C04B55A:
    ctx->r[3] = 0x00009872u;
    sh4_set_t(ctx, (int32_t)ctx->r[13] > (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B564; }
    ctx->r[0] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C04B570;
L_8C04B564:
    ctx->r[3] = 0x0000EAA4u;
    sh4_set_t(ctx, (int32_t)ctx->r[13] > (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B56E; }
    ctx->r[0] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C04B570;
L_8C04B56E:
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->insn_count += 1u;
L_8C04B570:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B576u;
}

void fn_8C04B59C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B59C:
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)(ctx->r[4] & 0xFFFFu);
    ctx->r[7] = 0x00000080u;
    ctx->r[2] = 0xFFFFFFF8u;
    ctx->r[3] = ctx->r[5];
    sh4_op_shad(ctx, 2, 3);
    ctx->r[4] = ctx->r[3] & 0xFFu;
    ctx->r[3] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[7]) == 0u);
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[5] & 0xFFu; if (_c) { goto L_8C04B5C8; } }
L_8C04B5B0:
    ctx->r[6] = 0x00000060u;
    ctx->r[6] &= ctx->r[4];
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B5BC; }
    ctx->r[4] += 0xffffff90u;
    ctx->insn_count += 2u; goto L_8C04B5CE;
L_8C04B5BC:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x60u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B5C8; }
    ctx->r[2] = 0x000000B0u;
    ctx->r[4] -= ctx->r[2];
    ctx->insn_count += 3u; goto L_8C04B5CE;
L_8C04B5C8:
    ctx->r[0] = 0x00002121u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04B5CE:
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[7]);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += ctx->r[4]; if (_c) { goto L_8C04B5D6; } }
L_8C04B5D4:
    ctx->r[5] += 0xffffffffu;
    ctx->insn_count += 1u;
L_8C04B5D6:
    ctx->r[3] = 0x0000009Eu;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B5E0; }
    ctx->r[5] += 0xffffffa2u;
    ctx->insn_count += 2u; goto L_8C04B5E2;
L_8C04B5E0:
    ctx->r[4] += 0xffffffffu;
    ctx->insn_count += 1u;
L_8C04B5E2:
    ctx->r[4] <<= 8;
    ctx->r[0] = ctx->r[4];
    ctx->r[5] += 0xffffffe1u;
    ctx->r[0] |= ctx->r[5];
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B5EEu;
}

void recomp_gdGdcReqCmd_8C04B5F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B5F8:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = sh4_r32(ctx, 0x8C04B604u);
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B604u;
}

void recomp_gdGdcGetCmdStat_8C04B60C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B60C:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000001u;
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B618u;
}

void recomp_gdGdcExecServer_8C04B620(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B620:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000002u;
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B62Cu;
}

void recomp_gdGdcInitSystem_8C04B634(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B634:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000003u;
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B640u;
}

void recomp_gdGdcGetDrvStat_8C04B648(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B648:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000004u;
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B654u;
}

void recomp_gdGdcG1DmaEnd_8C04B65C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B65C:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000005u;
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B668u;
}

void recomp_gdGdcReqDmaTrans_8C04B670(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B670:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000006u;
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B67Cu;
}

void recomp_gdGdcCheckDmaTrans_8C04B684(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B684:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000007u;
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B690u;
}

void recomp_gdGdcReadAbort_8C04B698(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B698:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000008u;
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B6A4u;
}

void recomp_gdGdcReset_8C04B6AC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B6AC:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000009u;
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B6B8u;
}

void recomp_gdGdcChangeDataType_8C04B6C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B6C0:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x0000000Au;
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B6CCu;
}

void recomp_gdGdcMisc0_8C04B6D6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B6D6:
    ctx->r[7] = sh4_r32(ctx, 0x8C04B6E0u);
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B6E0u;
}

void recomp_gdGdcMisc1_8C04B6EA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B6EA:
    ctx->r[7] = 0x00000001u;
    ctx->r[0] = 0x8C0000BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B6F4u;
}

void recomp_syBtSysInfo_init_8C04B6FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B6FC:
    ctx->r[7] = sh4_r32(ctx, 0x8C04B708u);
    ctx->r[0] = 0x8C0000B0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B706u;
}

void recomp_syBtSysInfo_icon_8C04B710(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B710:
    ctx->r[7] = 0x00000002u;
    ctx->r[0] = 0x8C0000B0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B71Au;
}

void recomp_syBtSysInfo_id_8C04B724(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B724:
    ctx->r[7] = 0x00000003u;
    ctx->r[0] = 0x8C0000B0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B72Eu;
}

void recomp_syFlash_info_8C04B738(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B738:
    ctx->r[7] = sh4_r32(ctx, 0x8C04B744u);
    ctx->r[0] = 0x8C0000B8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B742u;
}

void recomp_syFlash_read_8C04B74C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B74C:
    ctx->r[7] = 0x00000001u;
    ctx->r[0] = 0x8C0000B8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B756u;
}

void recomp_syFlash_write_8C04B760(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B760:
    ctx->r[7] = 0x00000002u;
    ctx->r[0] = 0x8C0000B8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B76Au;
}

void recomp_syFlash_delete_8C04B774(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04B774:
    ctx->r[7] = 0x00000003u;
    ctx->r[0] = 0x8C0000B8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B77Eu;
}

void fn_8C04B788(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B788u: goto L_8C04B788;
        case 0x8C04B78Cu: goto L_8C04B78C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B788:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B798;
L_8C04B78C:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[2] = _v; }
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B798; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04B798:
    sh4_set_t(ctx, (int32_t)ctx->r[6] > 0);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0xffffffffu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B78Cu; return; } goto L_8C04B78C; } }
L_8C04B79E:
    ctx->r[0] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B7A4u;
}

void fn_8C04B7A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B7A4u: goto L_8C04B7A4;
        case 0x8C04B7B0u: goto L_8C04B7B0;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B7A4:
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B7AA; }
    ctx->r[6] += 0x3u;
    ctx->insn_count += 1u;
L_8C04B7AA:
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] = (uint32_t)((int32_t)ctx->r[6] >> 1);
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] = (uint32_t)((int32_t)ctx->r[6] >> 1);
    ctx->insn_count += 3u; goto L_8C04B7B6;
L_8C04B7B0:
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[3] = _v; }
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[5] += 0x4u;
    ctx->insn_count += 3u;
L_8C04B7B6:
    sh4_set_t(ctx, (int32_t)ctx->r[6] > 0);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0xffffffffu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B7B0u; return; } goto L_8C04B7B0; } }
L_8C04B7BC:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B7C0u;
}

void fn_8C04B7C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B7C0u: goto L_8C04B7C0;
        case 0x8C04B7C4u: goto L_8C04B7C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B7C0:
    /* nop */
    ctx->insn_count += 2u; goto L_8C04B7CA;
L_8C04B7C4:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[3] = _v; }
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->r[5] += 0x1u;
    ctx->insn_count += 3u;
L_8C04B7CA:
    sh4_set_t(ctx, (int32_t)ctx->r[6] > 0);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0xffffffffu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B7C4u; return; } goto L_8C04B7C4; } }
L_8C04B7D0:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B7D4u;
}

void fn_8C04B7D4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B7D4u: goto L_8C04B7D4;
        case 0x8C04B7DAu: goto L_8C04B7DA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B7D4:
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = 0xFFFFFFFFu; if (_c) { goto L_8C04B7E4; } }
L_8C04B7DA:
    ctx->r[5] += 0xffffffffu;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[6]);
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B7DAu; return; } goto L_8C04B7DA; } }
L_8C04B7E4:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B7E8u;
}

void fn_8C04B7E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B7E8u: goto L_8C04B7E8;
        case 0x8C04B7FEu: goto L_8C04B7FE;
        case 0x8C04B802u: goto L_8C04B802;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B7E8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[5];
    ctx->r[14] <<= 2;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = 0x00000008u;
    ctx->r[14] <<= 2;
    ctx->r[0] = ctx->r[12];
    ctx->r[7] = 0x00000000u;
    ctx->r[14] <<= 2;
    ctx->r[0] += 0x78u;
    ctx->insn_count += 11u; goto L_8C04B814;
L_8C04B7FE:
    { uint32_t _a = ctx->r[4]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[4] = _a + 1u; ctx->r[6] = _v; }
    ctx->r[5] = ctx->r[12];
    ctx->insn_count += 2u;
L_8C04B802:
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)(ctx->r[6] & 0xFFu);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B818; }
    ctx->r[5] += 0xffffffffu;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > 0);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B802u; return; } goto L_8C04B802; } }
L_8C04B812:
    ctx->r[14] += 0xffffffffu;
    ctx->insn_count += 1u;
L_8C04B814:
    sh4_set_t(ctx, (int32_t)ctx->r[14] > 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B7FEu; return; } goto L_8C04B7FE; }
L_8C04B818:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    ctx->r[0] = ctx->r[7];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B820u;
}

void fn_8C04B820(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B820u: goto L_8C04B820;
        case 0x8C04B834u: goto L_8C04B834;
        case 0x8C04B846u: goto L_8C04B846;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B820:
    ctx->r[1] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[1] <<= 2;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[1] <<= 2;
    ctx->r[11] = 0x00000000u;
    ctx->r[12] = 0xFFFFFFFFu;
    ctx->r[7] = 0x00000008u;
    ctx->r[1] <<= 2;
    ctx->insn_count += 10u; goto L_8C04B862;
L_8C04B834:
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[7]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B840; }
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[11]);
    ctx->r[5] += 0x1u;
    ctx->r[4] += 0xfffffff8u;
    ctx->insn_count += 4u; goto L_8C04B860;
L_8C04B840:
    sh4_set_t(ctx, (int32_t)ctx->r[4] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B85C; }
    ctx->r[0] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C04B846:
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    sh4_set_t(ctx, (int32_t)ctx->r[4] > 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B850; }
    ctx->r[4] += 0xffffffffu;
    ctx->insn_count += 2u; goto L_8C04B854;
L_8C04B850:
    ctx->r[2] = 0x00000001u;
    ctx->r[6] |= ctx->r[2];
    ctx->insn_count += 2u;
L_8C04B854:
    ctx->r[0] -= 1u; sh4_set_t(ctx, ctx->r[0] == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B846u; return; } goto L_8C04B846; }
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[6]);
    ctx->insn_count += 2u; goto L_8C04B85E;
L_8C04B85C:
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[12]);
    ctx->insn_count += 1u;
L_8C04B85E:
    ctx->r[5] += 0x1u;
    ctx->insn_count += 1u;
L_8C04B860:
    ctx->r[1] += 0xffffffffu;
    ctx->insn_count += 1u;
L_8C04B862:
    sh4_set_t(ctx, (int32_t)ctx->r[1] > 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B834u; return; } goto L_8C04B834; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B86Eu;
}

void fn_8C04B86E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B86Eu: goto L_8C04B86E;
        case 0x8C04B87Cu: goto L_8C04B87C;
        case 0x8C04B892u: goto L_8C04B892;
        case 0x8C04B8AAu: goto L_8C04B8AA;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B86E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[4] = 0x0000003Cu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[5];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = 0x000000FFu;
    ctx->r[5] += 0x2u;
    ctx->insn_count += 7u;
L_8C04B87C:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[14]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B8A0; }
    ctx->r[4] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[4] > 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B87Cu; return; } goto L_8C04B87C; }
    ctx->r[3] = 0x8C04BEE8u;
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04B892u; ctx->r[4] = 0x0000003Eu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04B892:
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x0000003Eu;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B8A4; }
L_8C04B8A0:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04B8B6;
L_8C04B8A4:
    ctx->r[5] = ctx->r[13];
    ctx->r[4] = 0x00000040u;
    ctx->insn_count += 3u; goto L_8C04B8B0;
L_8C04B8AA:
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[14]);
    ctx->r[4] += 0xffffffffu;
    ctx->r[5] += 0x1u;
    ctx->insn_count += 3u;
L_8C04B8B0:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B8AAu; return; } goto L_8C04B8AA; }
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C04B8B6:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B8BEu;
}

void fn_8C04B8BE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B8BEu: goto L_8C04B8BE;
        case 0x8C04B8E0u: goto L_8C04B8E0;
        case 0x8C04B904u: goto L_8C04B904;
        case 0x8C04B910u: goto L_8C04B910;
        case 0x8C04B926u: goto L_8C04B926;
        case 0x8C04B92Eu: goto L_8C04B92E;
        case 0x8C04B956u: goto L_8C04B956;
        case 0x8C04B982u: goto L_8C04B982;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B8BE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[13] = ctx->r[4];
    ctx->r[10] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[11] = 0x8C04B74Cu;
    ctx->r[6] = 0x00000040u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->r[5] = ctx->r[10];
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C04B8E0u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C04B8E0:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04B934; } }
L_8C04B8E6:
    ctx->r[12] = sh4_r32(ctx, ctx->r[13] + 20u);
    ctx->r[4] = ctx->r[14];
    ctx->r[6] = sh4_r32(ctx, ctx->r[13] + 24u);
    ctx->r[12] += 0x1u;
    ctx->r[12] <<= 2;
    ctx->r[12] <<= 2;
    ctx->r[12] <<= 2;
    ctx->r[5] = ctx->r[12];
    ctx->r[6] <<= 2;
    ctx->r[5] += ctx->r[10];
    ctx->r[6] <<= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[6] <<= 2;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C04B904u; ctx->r[4] += ctx->r[12]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C04B904:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04B934; } }
L_8C04B90A:
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 24u);
    ctx->pr = 0x8C04B910u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 3u; ctx->pc = 0x8C04B7E8u; return;
L_8C04B910:
    sh4_w32(ctx, ctx->r[13] + 16u, ctx->r[0]);
    ctx->r[12] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13] + 2u);
    ctx->r[9] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[9] += 0x40u; if (_c) { goto L_8C04B98E; } }
L_8C04B91E:
    sh4_set_t(ctx, (int32_t)ctx->r[12] > 0);
    ctx->r[14] = ctx->r[13];
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += 0x34u; if (_c) { goto L_8C04B98A; } }
L_8C04B926:
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000040u;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C04B92Eu; ctx->r[4] = ctx->r[9]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04B92E:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04B944; } }
L_8C04B934:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04B990;
L_8C04B944:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[4] = 0x0000FFFFu;
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B98A; }
    ctx->r[8] = 0x8C04BEE8u;
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C04B956u; ctx->r[4] = 0x0000003Eu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04B956:
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x0000003Eu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[4]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04B982; }
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 20u);
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04B982; }
    ctx->r[5] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[6] = 0x00000040u;
    ctx->r[5] = ctx->r[5] & 0xFFFFu;
    ctx->r[5] += 0x1u;
    ctx->r[5] <<= 2;
    ctx->r[5] <<= 2;
    ctx->r[5] <<= 2;
    ctx->r[5] += ctx->r[10];
    ctx->pr = 0x8C04B982u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 10u; ctx->pc = 0x8C04B7A4u; return;
L_8C04B982:
    ctx->r[12] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[12] > 0);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[9] += 0x40u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B926u; return; } goto L_8C04B926; } }
L_8C04B98A:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04B990;
L_8C04B98E:
    ctx->r[0] = 0xFFFFFFFAu;
    ctx->insn_count += 1u;
L_8C04B990:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04B9A4u;
}

void fn_8C04B9A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04B9A4u: goto L_8C04B9A4;
        case 0x8C04B9D0u: goto L_8C04B9D0;
        case 0x8C04B9E0u: goto L_8C04B9E0;
        case 0x8C04B9F0u: goto L_8C04B9F0;
        case 0x8C04B9FCu: goto L_8C04B9FC;
        case 0x8C04BA22u: goto L_8C04BA22;
        case 0x8C04BA32u: goto L_8C04BA32;
        default: sh4_interp_step(ctx); return;
    }
L_8C04B9A4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[13] = ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13] + 2u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[8] = sh4_r32(ctx, ctx->r[13] + 4u); if (_c) { goto L_8C04BA4A; } }
L_8C04B9C0:
    ctx->r[14] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[12] = ctx->r[8];
    ctx->r[10] = 0x8C04B760u;
    ctx->r[6] = 0x00000040u;
    ctx->r[5] = ctx->r[14];
    ctx->r[14] += 0x40u;
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C04B9D0u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04B9D0:
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04BA40; } }
L_8C04B9D6:
    ctx->r[9] = sh4_r32(ctx, ctx->r[13] + 20u);
    ctx->r[12] += 0x40u;
    sh4_set_t(ctx, (int32_t)ctx->r[9] > 0);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[11] = 0x00000000u; if (_c) { goto L_8C04BA0E; } }
L_8C04B9E0:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[4] = 0x0000FFFFu;
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BA06; }
    ctx->r[5] = ctx->r[14];
    ctx->pr = 0x8C04B9F0u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 3u; ctx->pc = 0x8C04B86Eu; return;
L_8C04B9F0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BA06; }
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000040u;
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C04B9FCu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04B9FC:
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04BA40; } }
L_8C04BA02:
    ctx->r[11] += 0x1u;
    ctx->r[12] += 0x40u;
    ctx->insn_count += 2u;
L_8C04BA06:
    ctx->r[9] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[9] > 0);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] += 0x40u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04B9E0u; return; } goto L_8C04B9E0; } }
L_8C04BA0E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 20u);
    ctx->r[5] = ctx->r[14];
    ctx->r[3] += 0x1u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[13] + 24u);
    ctx->pr = 0x8C04BA22u;
    ctx->r[4] = ctx->r[11];
    ctx->insn_count += 10u; ctx->pc = 0x8C04B820u; return;
L_8C04BA22:
    ctx->r[6] = sh4_r32(ctx, ctx->r[13] + 24u);
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] <<= 2;
    ctx->r[6] <<= 2;
    ctx->r[6] <<= 2;
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C04BA32u; ctx->r[4] += ctx->r[8]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04BA32:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 24u);
    ctx->r[4] = ctx->r[0];
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BA44; }
L_8C04BA40:
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->insn_count += 2u; goto L_8C04BA4C;
L_8C04BA44:
    sh4_w32(ctx, ctx->r[13] + 16u, ctx->r[11]);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 3u; goto L_8C04BA4C;
L_8C04BA4A:
    ctx->r[0] = 0xFFFFFFFAu;
    ctx->insn_count += 1u;
L_8C04BA4C:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04BA60u;
}

void fn_8C04BA60(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04BA60u: goto L_8C04BA60;
        case 0x8C04BA84u: goto L_8C04BA84;
        case 0x8C04BA8Cu: goto L_8C04BA8C;
        case 0x8C04BAA8u: goto L_8C04BAA8;
        case 0x8C04BACAu: goto L_8C04BACA;
        case 0x8C04BADEu: goto L_8C04BADE;
        case 0x8C04BB0Cu: goto L_8C04BB0C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04BA60:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 2u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BB1A; }
    ctx->r[13] = ctx->r[14];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 40u);
    ctx->r[13] += 0x34u;
    ctx->r[5] = ctx->r[13];
    ctx->r[5] += 0x2u;
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->r[6] = 0x0000003Cu;
    ctx->pr = 0x8C04BA84u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 48u);
    ctx->insn_count += 9u; ctx->pc = 0x8C04B7C0u; return;
L_8C04BA84:
    ctx->r[2] = 0x8C04BEE8u;
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04BA8Cu; ctx->r[4] = 0x0000003Eu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04BA8C:
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x0000003Eu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[4]);
    ctx->r[6] = 0x00000040u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 40u);
    ctx->r[3] += 0x1u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[5] += ctx->r[3];
    ctx->pr = 0x8C04BAA8u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 14u; ctx->pc = 0x8C04B7A4u; return;
L_8C04BAA8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BAB4; }
    ctx->r[0] = 0xFFFFFFF6u;
    ctx->insn_count += 2u; goto L_8C04BB1C;
L_8C04BAB4:
    ctx->r[12] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[12] += 0x1u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[12] <<= 2;
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[12] <<= 2;
    ctx->r[12] <<= 2;
    ctx->r[5] += ctx->r[12];
    ctx->pr = 0x8C04BACAu;
    ctx->r[4] += 0x1u;
    ctx->insn_count += 11u; ctx->pc = 0x8C04B820u; return;
L_8C04BACA:
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[6] <<= 2;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[6] <<= 2;
    ctx->r[2] = 0x8C04B760u;
    ctx->r[6] <<= 2;
    ctx->r[5] += ctx->r[12];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04BADEu; ctx->r[4] += ctx->r[12]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C04BADE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[4] = ctx->r[0];
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, ctx->r[4] == ctx->r[3]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BB12; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[6] = 0x00000040u;
    ctx->r[5] = ctx->r[13];
    ctx->r[2] += 0x1u;
    ctx->r[2] <<= 2;
    ctx->r[2] <<= 2;
    ctx->r[2] <<= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[2] = 0x8C04B760u;
    ctx->r[3] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04BB0Cu; ctx->r[4] += ctx->r[3]; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
L_8C04BB0C:
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04BB16; } }
L_8C04BB12:
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->insn_count += 2u; goto L_8C04BB1C;
L_8C04BB16:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04BB1C;
L_8C04BB1A:
    ctx->r[0] = 0xFFFFFFFAu;
    ctx->insn_count += 1u;
L_8C04BB1C:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04BB28u;
}

void fn_8C04BB28(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04BB28u: goto L_8C04BB28;
        case 0x8C04BB4Eu: goto L_8C04BB4E;
        case 0x8C04BB60u: goto L_8C04BB60;
        default: sh4_interp_step(ctx); return;
    }
L_8C04BB28:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13] + 2u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BB76; }
    ctx->r[14] = sh4_r32(ctx, ctx->r[13] + 40u);
    ctx->r[6] = 0x0000003Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[14] += 0x1u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 48u);
    ctx->r[14] <<= 2;
    ctx->r[14] <<= 2;
    ctx->r[14] <<= 2;
    ctx->r[14] += ctx->r[3];
    ctx->r[4] = ctx->r[14];
    ctx->pr = 0x8C04BB4Eu;
    ctx->r[4] += 0x2u;
    ctx->insn_count += 12u; ctx->pc = 0x8C04B7C0u; return;
L_8C04BB4E:
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[2] = 0x0000FFFFu;
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BB72; }
    ctx->r[1] = 0x8C04BEE8u;
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04BB60u; ctx->r[4] = 0x0000003Eu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04BB60:
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x0000003Eu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[4]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BB72; }
    ctx->r[0] = 0xFFFFFFFCu;
    ctx->insn_count += 2u; goto L_8C04BB78;
L_8C04BB72:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04BB78;
L_8C04BB76:
    ctx->r[0] = 0xFFFFFFFAu;
    ctx->insn_count += 1u;
L_8C04BB78:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04BB80u;
}

void fn_8C04BB80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04BB80u: goto L_8C04BB80;
        case 0x8C04BBA8u: goto L_8C04BBA8;
        case 0x8C04BBBCu: goto L_8C04BBBC;
        case 0x8C04BBD2u: goto L_8C04BBD2;
        default: sh4_interp_step(ctx); return;
    }
L_8C04BB80:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 36u);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BBA4; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BBB6; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BBCE; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04BBD6;
L_8C04BBA4:
    ctx->pr = 0x8C04BBA8u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04BA60u; return;
L_8C04BBA8:
    sh4_set_t(ctx, ctx->r[0] == 0xfffffff6u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[0]; if (_c) { goto L_8C04BBB2; } }
L_8C04BBAE:
    ctx->r[3] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04BBC8;
L_8C04BBB2:
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C04BBD8;
L_8C04BBB6:
    ctx->r[2] = 0x8C04B774u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04BBBCu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04BBBC:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04BBC6; } }
L_8C04BBC2:
    ctx->r[4] = 0xFFFFFFFDu;
    ctx->insn_count += 2u; goto L_8C04BBD8;
L_8C04BBC6:
    ctx->r[3] = 0x00000002u;
    ctx->insn_count += 1u;
L_8C04BBC8:
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[3]);
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 3u; goto L_8C04BBD8;
L_8C04BBCE:
    ctx->pr = 0x8C04BBD2u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04B9A4u; return;
L_8C04BBD2:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C04BBD8;
L_8C04BBD6:
    ctx->r[4] = 0xFFFFFFFEu;
    ctx->insn_count += 1u;
L_8C04BBD8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[4];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04BBE0u;
}

void fn_8C04BBE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04BBE0u: goto L_8C04BBE0;
        case 0x8C04BC0Cu: goto L_8C04BC0C;
        case 0x8C04BC62u: goto L_8C04BC62;
        case 0x8C04BC78u: goto L_8C04BC78;
        case 0x8C04BCCAu: goto L_8C04BCCA;
        case 0x8C04BCCEu: goto L_8C04BCCE;
        default: sh4_interp_step(ctx); return;
    }
L_8C04BBE0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x00000001u;
    ctx->r[13] = ctx->r[4];
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[5]); if (_c) { goto L_8C04BBF8; } }
L_8C04BBF2:
    ctx->r[1] = 0x00000005u;
    sh4_set_t(ctx, (int32_t)ctx->r[13] >= (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BBFC; }
L_8C04BBF8:
    ctx->r[0] = 0xFFFFFFF9u;
    ctx->insn_count += 2u; goto L_8C04BCDA;
L_8C04BBFC:
    ctx->r[3] = 0x8C1126D8u;
    ctx->r[5] = ctx->r[15];
    ctx->r[14] = 0x8C0CF320u;
    ctx->r[5] += 0x4u;
    ctx->r[2] = 0x8C04B738u;
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04BC0Cu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04BC0C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = 0x00000000u;
    ctx->r[1] = 0x00007FFFu;
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = ctx->r[2];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[3] = 0xFFFFFFF1u;
    ctx->r[0] += ctx->r[1];
    sh4_op_shad(ctx, 3, 0);
    sh4_w32(ctx, ctx->r[2] + 24u, ctx->r[0]);
    ctx->r[0] = 0xFFFFFFFAu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = ctx->r[2];
    ctx->r[3] = sh4_r32(ctx, ctx->r[3] + 8u);
    sh4_op_shad(ctx, 0, 3);
    ctx->r[0] = ctx->r[2];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 24u);
    ctx->r[3] -= ctx->r[0];
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = 0x00000040u;
    sh4_w32(ctx, ctx->r[2] + 32u, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[3] + 44u, ctx->r[4]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x8C04B74Cu;
    ctx->r[5] += 0x34u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04BC62u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 4u); ctx->insn_count += 43u; ctx->pc = _tgt; return; }
L_8C04BC62:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04BC6C; } }
L_8C04BC68:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04BCDA;
L_8C04BC6C:
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = 0x0000000Cu;
    ctx->r[5] = 0x8C0CB830u;
    ctx->r[13] += 0x34u;
    ctx->pr = 0x8C04BC78u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 6u; ctx->pc = 0x8C04B788u; return;
L_8C04BC78:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BCA0; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = 0x00000010u;
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BCA0; }
    ctx->r[0] = 0x00000011u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[13]);
    sh4_w16(ctx, ctx->r[4] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4] + 2u);
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BCC0; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BCC0; }
L_8C04BCA0:
    ctx->r[0] = 0xFFFFFFF8u;
    ctx->insn_count += 2u; goto L_8C04BCDA;
L_8C04BCC0:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->pr = 0x8C04BCCAu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->insn_count += 5u; ctx->pc = 0x8C04B7D4u; return;
L_8C04BCCA:
    ctx->pr = 0x8C04BCCEu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->insn_count += 2u; ctx->pc = 0x8C04B8BEu; return;
L_8C04BCCE:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BCD8; }
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C04BCDA;
L_8C04BCD8:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04BCDA:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04BCE4u;
}

void fn_8C04BCE4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04BCE4u: goto L_8C04BCE4;
        case 0x8C04BD0Eu: goto L_8C04BD0E;
        case 0x8C04BD24u: goto L_8C04BD24;
        case 0x8C04BD42u: goto L_8C04BD42;
        case 0x8C04BD56u: goto L_8C04BD56;
        case 0x8C04BD5Au: goto L_8C04BD5A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04BCE4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x8C0CF320u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[12] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[4]; if (_c) { goto L_8C04BCFA; } }
L_8C04BCF6:
    ctx->r[0] = 0xFFFFFFF5u;
    ctx->insn_count += 2u; goto L_8C04BD66;
L_8C04BCFA:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BD08; }
    ctx->r[0] = ctx->r[13];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BD08; }
    ctx->r[0] = 0xFFFFFFFAu;
    ctx->insn_count += 2u; goto L_8C04BD66;
L_8C04BD08:
    ctx->r[2] = 0x8C04B774u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04BD0Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[12] + 4u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04BD0E:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BD18; }
    ctx->r[0] = 0xFFFFFFFDu;
    ctx->insn_count += 2u; goto L_8C04BD66;
L_8C04BD18:
    ctx->r[12] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x8C0CB830u;
    ctx->r[12] += 0x34u;
    ctx->pr = 0x8C04BD24u;
    ctx->r[5] = ctx->r[12];
    ctx->insn_count += 6u; ctx->pc = 0x8C04B7C0u; return;
L_8C04BD24:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = ctx->r[13];
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = 0x00000012u;
    sh4_w16(ctx, ctx->r[2] + 2u, (uint16_t)ctx->r[0]);
    ctx->r[0] = 0x00000011u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[12], (uint8_t)ctx->r[13]);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[3] = 0x8C04B760u;
    sh4_w8(ctx, ctx->r[0] + ctx->r[12], (uint8_t)ctx->r[2]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04BD42u; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 4u); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C04BD42:
    sh4_set_t(ctx, ctx->r[0] == 0x12u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04BD4C; } }
L_8C04BD48:
    ctx->r[0] = 0xFFFFFFFEu;
    ctx->insn_count += 2u; goto L_8C04BD66;
L_8C04BD4C:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->pr = 0x8C04BD56u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->insn_count += 5u; ctx->pc = 0x8C04B7D4u; return;
L_8C04BD56:
    ctx->pr = 0x8C04BD5Au;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    ctx->insn_count += 2u; ctx->pc = 0x8C04B8BEu; return;
L_8C04BD5A:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BD64; }
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C04BD66;
L_8C04BD64:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04BD66:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04BD70u;
}

void fn_8C04BD70(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04BD70:
    ctx->r[7] = 0x8C0CF320u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[7]);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BD7C; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFF5u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04BD7C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 28u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BD86; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFF7u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04BD86:
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BD90; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 20u);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BD94; }
L_8C04BD90:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFBu; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04BD94:
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[6] + 28u, ctx->r[2]);
    ctx->r[2] = 0x00000002u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3] + 32u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[3] + 40u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[2] + 48u, ctx->r[5]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04BDACu;
}

void fn_8C04BDAC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04BDAC:
    ctx->r[7] = 0x8C0CF320u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[7]);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BDB8; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFF5u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04BDB8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 28u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BDC2; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFF7u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04BDC2:
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BDCC; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 20u);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BDD0; }
L_8C04BDCC:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFBu; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04BDD0:
    ctx->r[2] = 0x00000002u;
    sh4_w32(ctx, ctx->r[6] + 28u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[3] + 32u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[3] + 40u, ctx->r[4]);
    ctx->r[4] = 0x00000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = ctx->r[4];
    sh4_w32(ctx, ctx->r[2] + 48u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[4]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04BDECu;
}

void fn_8C04BDEC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04BDECu: goto L_8C04BDEC;
        case 0x8C04BE16u: goto L_8C04BE16;
        case 0x8C04BE38u: goto L_8C04BE38;
        default: sh4_interp_step(ctx); return;
    }
L_8C04BDEC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x8C0CF320u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BDFE; }
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04BE66;
L_8C04BDFE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 28u);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C04BE62; } }
L_8C04BE06:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BE12; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BE34; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04BE5C;
L_8C04BE12:
    ctx->pr = 0x8C04BE16u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04BB28u; return;
L_8C04BE16:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[13]); if (_c) { goto L_8C04BE2A; } }
L_8C04BE20:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x00000003u;
    sh4_w32(ctx, ctx->r[2] + 32u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04BE56;
L_8C04BE2A:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 32u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04BE56;
L_8C04BE34:
    ctx->pr = 0x8C04BE38u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04BB80u; return;
L_8C04BE38:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04BE62; } }
L_8C04BE3E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[13]); if (_c) { goto L_8C04BE50; } }
L_8C04BE46:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = 0x00000003u;
    sh4_w32(ctx, ctx->r[3] + 32u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C04BE56;
L_8C04BE50:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[1] + 32u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C04BE56:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 44u, ctx->r[4]);
    ctx->insn_count += 3u; goto L_8C04BE62;
L_8C04BE5C:
    sh4_w32(ctx, ctx->r[4] + 28u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_w32(ctx, ctx->r[2] + 32u, ctx->r[13]);
    ctx->insn_count += 3u;
L_8C04BE62:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + 32u);
    ctx->insn_count += 2u;
L_8C04BE66:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04BE6Eu;
}

void fn_8C04BE8A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04BE8Au: goto L_8C04BE8A;
        case 0x8C04BEA2u: goto L_8C04BEA2;
        case 0x8C04BEB2u: goto L_8C04BEB2;
        default: sh4_interp_step(ctx); return;
    }
L_8C04BE8A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BE9C; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0xFFFFFFF5u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04BE9C:
    ctx->r[2] = 0x8C04B774u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04BEA2u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 4u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04BEA2:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04BEAC; } }
L_8C04BEA8:
    ctx->r[4] = 0xFFFFFFFDu;
    ctx->insn_count += 2u; goto L_8C04BEB4;
L_8C04BEAC:
    ctx->r[3] = 0x8C0CF320u;
    ctx->pr = 0x8C04BEB2u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    ctx->insn_count += 3u; ctx->pc = 0x8C04B9A4u; return;
L_8C04BEB2:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C04BEB4:
    ctx->r[0] = ctx->r[4];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04BEBCu;
}

void fn_8C04BEE8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04BEE8u: goto L_8C04BEE8;
        case 0x8C04BEF2u: goto L_8C04BEF2;
        default: sh4_interp_step(ctx); return;
    }
L_8C04BEE8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x8C0CB870u;
    ctx->r[6] = 0x0000FFFFu;
    /* nop */
    ctx->insn_count += 5u; goto L_8C04BF0C;
L_8C04BEF2:
    ctx->r[7] = ctx->r[6] & 0xFFFFu;
    ctx->r[0] = ctx->r[7];
    ctx->r[3] = 0xFFFFFFF8u;
    sh4_op_shad(ctx, 3, 0);
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[2] = ctx->r[7];
    ctx->r[2] <<= 8;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[6] = ctx->r[2];
    ctx->r[0] ^= ctx->r[3];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[6] ^= ctx->r[1];
    ctx->insn_count += 13u;
L_8C04BF0C:
    ctx->r[4] += 0xffffffffu;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04BEF2u; return; } goto L_8C04BEF2; }
    ctx->r[0] = ctx->r[6] & 0xFFFFu;
    ctx->r[0] = ~ctx->r[0];
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04BF1Cu;
}

void fn_8C04BF24(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04BF24u: goto L_8C04BF24;
        case 0x8C04BF38u: goto L_8C04BF38;
        case 0x8C04BF44u: goto L_8C04BF44;
        case 0x8C04BF5Cu: goto L_8C04BF5C;
        case 0x8C04BF64u: goto L_8C04BF64;
        case 0x8C04BF68u: goto L_8C04BF68;
        case 0x8C04BF7Au: goto L_8C04BF7A;
        case 0x8C04BF88u: goto L_8C04BF88;
        case 0x8C04BFA6u: goto L_8C04BFA6;
        case 0x8C04BFDCu: goto L_8C04BFDC;
        case 0x8C04BFE2u: goto L_8C04BFE2;
        case 0x8C04BFE6u: goto L_8C04BFE6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04BF24:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffc4u;
    ctx->r[3] = 0x8C04BBE0u;
    ctx->r[14] = ctx->r[4];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04BF38u; ctx->r[4] = 0x00000002u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C04BF38:
    sh4_set_t(ctx, ctx->r[0] == 0xfffffff8u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04BF4E; } }
L_8C04BF3E:
    ctx->r[3] = 0x8C04BCE4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04BF44u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04BF44:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BFF2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04BF52;
L_8C04BF4E:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BFF2; }
L_8C04BF52:
    ctx->r[2] = 0x8C04BD70u;
    ctx->r[12] = ctx->r[15];
    ctx->r[5] = ctx->r[12];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04BF5Cu; ctx->r[4] = 0x00000005u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04BF5C:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BFF2; }
    ctx->r[13] = 0x8C04BDECu;
    ctx->insn_count += 1u;
L_8C04BF64:
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04BF68u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04BF68:
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04BF64u; return; } goto L_8C04BF64; } }
L_8C04BF6E:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BFF2; }
    ctx->r[3] = 0x8C04B724u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04BF7Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04BF7A:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x10u; if (_c) { goto L_8C04BF98; } }
L_8C04BF82:
    ctx->r[6] = ctx->r[12];
    ctx->r[5] = 0x00000008u;
    ctx->insn_count += 3u; goto L_8C04BF90;
L_8C04BF88:
    { uint32_t _a = ctx->r[6]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[6] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[5] += 0xffffffffu;
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[3]);
    ctx->r[4] += 0x1u;
    ctx->insn_count += 4u;
L_8C04BF90:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04BF88u; return; } goto L_8C04BF88; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C04BFF6;
L_8C04BF98:
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = 0x00000000u;
    ctx->r[11] = 0x00000005u;
    ctx->r[5] += 0x7u;
    ctx->r[4] += 0x7u;
    ctx->r[7] = 0x00000001u;
    ctx->insn_count += 7u; goto L_8C04BFD0;
L_8C04BFA6:
    ctx->r[3] = ctx->r[14];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[7]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BFC8; }
    ctx->r[0] = ctx->r[6];
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[1]); if (_c) { goto L_8C04BFC8; } }
L_8C04BFB6:
    ctx->r[4] += 0xffffffffu;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[4] += 0xffffffffu;
    ctx->r[5] -= 1u; sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[4] += 0xffffffffu;
    ctx->r[5] -= 1u; sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[5] -= 1u; sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->insn_count += 9u;
L_8C04BFC8:
    ctx->r[4] += 0xffffffffu;
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, ctx->r[14] & 1u); ctx->r[14] = (uint32_t)((int32_t)ctx->r[14] >> 1);
    ctx->r[5] += 0xffffffffu;
    ctx->insn_count += 4u;
L_8C04BFD0:
    sh4_set_t(ctx, (int32_t)ctx->r[6] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04BFA6u; return; } goto L_8C04BFA6; }
    ctx->r[2] = 0x8C04BDACu;
    ctx->r[5] = ctx->r[12];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04BFDCu; ctx->r[4] = 0x00000005u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04BFDC:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04BFF2; }
L_8C04BFE2:
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C04BFE6u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04BFE6:
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04BFE2u; return; } goto L_8C04BFE2; } }
L_8C04BFEC:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04BFF6; }
L_8C04BFF2:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 2u; goto L_8C04BFF8;
L_8C04BFF6:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C04BFF8:
    ctx->r[15] += 0x3cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C006u;
}

void recomp_buInit_8C04C020(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C020:
    ctx->r[3] = 0x8C0CF32Cu;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[3] = sh4_r32(ctx, ctx->r[3]); if (_c) { goto L_8C04C02C; } }
L_8C04C028:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04C02C:
    ctx->r[3] = 0x8C0CF328u;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C036u;
}

void recomp_buExit_8C04C036(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C036:
    ctx->r[2] = 0x8C0CF328u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[3]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C040u;
}

void fn_8C04C040(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C040u: goto L_8C04C040;
        case 0x8C04C062u: goto L_8C04C062;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C040:
    ctx->r[2] = 0x8C0CF328u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C068; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C054; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C068; }
L_8C04C054:
    ctx->r[2] = 0x8C00007Eu;
    sh4_w8(ctx, ctx->r[2], (uint8_t)ctx->r[4]);
    ctx->r[3] = 0x8C0CF328u;
    ctx->r[1] = 0x8C04BF24u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C04C062u; ctx->r[4] = 0x00000002u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04C062:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04C06E; } }
L_8C04C068:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04C06E:
    ctx->r[0] = 0x00000000u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C076u;
}

void fn_8C04C076(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C076u: goto L_8C04C076;
        case 0x8C04C092u: goto L_8C04C092;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C076:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C0B4; }
    ctx->r[2] = 0x8C0CF328u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C0B4; }
    ctx->r[2] = 0x8C04BF24u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04C092u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04C092:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04C0B4; } }
L_8C04C098:
    ctx->r[3] = 0x8C00007Eu;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C0A8; }
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14], ctx->r[1]);
    ctx->insn_count += 3u; goto L_8C04C0BC;
L_8C04C0A8:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C0B4; }
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C04C0BC;
L_8C04C0B4:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04C0BC:
    ctx->r[0] = 0x00000000u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C0C4u;
}

void fn_8C04C0C4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C0C4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C0C8u; return;
    ctx->pc = 0x8C04C0C8u;
}

void fn_8C04C0C8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C0C8u: goto L_8C04C0C8;
        case 0x8C04C0D8u: goto L_8C04C0D8;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C0C8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0CF32Cu;
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] = sh4_r32(ctx, ctx->r[3]); if (_c) { goto L_8C04C0DE; } }
L_8C04C0D2:
    ctx->r[2] = 0x00000030u;
    ctx->pr = 0x8C04C0D8u;
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 3u; ctx->pc = 0x8C04C1FCu; return;
L_8C04C0D8:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C0E6; }
L_8C04C0DE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04C0E6:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 10u);
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C0F2u;
}

void fn_8C04C0F2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C0F2:
    ctx->r[0] = ctx->r[4];
    { uint32_t _tgt = ctx->pr; ctx->r[0] += 0xffffffd0u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C0F8u;
}

void fn_8C04C0F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C0F8u: goto L_8C04C0F8;
        case 0x8C04C116u: goto L_8C04C116;
        case 0x8C04C136u: goto L_8C04C136;
        case 0x8C04C146u: goto L_8C04C146;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C0F8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C11C; }
    ctx->r[3] = 0x8C0CF328u;
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C11C; }
    ctx->r[3] = 0x8C04BF24u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04C116u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04C116:
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C04C126; } }
L_8C04C11C:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04C126:
    ctx->r[3] = 0x8C00007Du;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3]);
    ctx->r[4] = (uint32_t)(int32_t)(int8_t)(ctx->r[5] & 0xFFu);
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C14A; }
    ctx->pr = 0x8C04C136u;
    ctx->r[4] = ctx->r[15];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C156u; return;
L_8C04C136:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C142; }
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C04C14C;
L_8C04C142:
    ctx->pr = 0x8C04C146u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 2u; ctx->pc = 0x8C04C0F2u; return;
L_8C04C146:
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->insn_count += 2u; goto L_8C04C14C;
L_8C04C14A:
    sh4_w32(ctx, ctx->r[14], ctx->r[4]);
    ctx->insn_count += 1u;
L_8C04C14C:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C156u;
}

void fn_8C04C156(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C156:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C15Au; return;
    ctx->pc = 0x8C04C15Au;
}

void fn_8C04C15A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C15Au: goto L_8C04C15A;
        case 0x8C04C16Au: goto L_8C04C16A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C15A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0CF32Cu;
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] = sh4_r32(ctx, ctx->r[3]); if (_c) { goto L_8C04C170; } }
L_8C04C164:
    ctx->r[2] = 0x00000000u;
    ctx->pr = 0x8C04C16Au;
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 3u; ctx->pc = 0x8C04C1FCu; return;
L_8C04C16A:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C178; }
L_8C04C170:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04C178:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 11u);
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C184u;
}

void fn_8C04C184(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C184:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C188u; return;
    ctx->pc = 0x8C04C188u;
}

void fn_8C04C188(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C188u: goto L_8C04C188;
        case 0x8C04C198u: goto L_8C04C198;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C188:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0CF32Cu;
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] = sh4_r32(ctx, ctx->r[3]); if (_c) { goto L_8C04C19E; } }
L_8C04C192:
    ctx->r[2] = 0x00000030u;
    ctx->pr = 0x8C04C198u;
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 3u; ctx->pc = 0x8C04C1FCu; return;
L_8C04C198:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C1A6; }
L_8C04C19E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0xFFFFFFFFu;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04C1A6:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 12u);
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C1B2u;
}

void fn_8C04C1B2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C1B2u: goto L_8C04C1B2;
        case 0x8C04C1D0u: goto L_8C04C1D0;
        case 0x8C04C1D6u: goto L_8C04C1D6;
        case 0x8C04C1E4u: goto L_8C04C1E4;
        case 0x8C04C1E8u: goto L_8C04C1E8;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C1B2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[2] = ctx->r[4];
    ctx->r[3] = 0x8C0CF32Cu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[3] = sh4_r32(ctx, ctx->r[3]); if (_c) { goto L_8C04C1CA; } }
L_8C04C1C2:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04C1CA:
    ctx->r[3] = 0x8C04B6FCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04C1D0u; ctx->r[4] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04C1D0:
    ctx->r[2] = 0x8C04B724u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04C1D6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04C1D6:
    ctx->r[5] = ctx->r[0];
    ctx->r[3] = 0x8C061458u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[6] = 0x00000006u;
    ctx->r[5] += 0x2u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04C1E4u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04C1E4:
    ctx->pr = 0x8C04C1E8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 2u; ctx->pc = 0x8C04C23Cu; return;
L_8C04C1E8:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C1F0; }
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C04C1F2;
L_8C04C1F0:
    ctx->r[4] = 0x00000002u;
    ctx->insn_count += 1u;
L_8C04C1F2:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C1FCu;
}

void fn_8C04C1FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C1FCu: goto L_8C04C1FC;
        case 0x8C04C204u: goto L_8C04C204;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C1FC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C04B6FCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04C204u; ctx->r[4] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04C204:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C210; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04C210:
    ctx->r[3] = 0x8C04B724u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C216u;
}

void fn_8C04C23C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C23Cu: goto L_8C04C23C;
        case 0x8C04C24Cu: goto L_8C04C24C;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C23C:
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4]);
    ctx->r[7] = 0x00000006u;
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = 0x00000000u;
    sh4_w8(ctx, ctx->r[15], (uint8_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[4] + 1u);
    sh4_w8(ctx, ctx->r[15] + 4u, (uint8_t)ctx->r[0]);
    ctx->insn_count += 8u;
L_8C04C24C:
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += ctx->r[4];
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[3] + 2u);
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[7]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += ctx->r[0]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04C24Cu; return; } goto L_8C04C24C; } }
L_8C04C25C:
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15] + 4u);
    ctx->r[4] = ctx->r[6] & 0xFFu;
    ctx->r[5] = ctx->r[4] & 0xFFu;
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[5] == ctx->r[0]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C27A; }
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[15]);
    ctx->r[2] = ~ctx->r[5];
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    sh4_set_t(ctx, ctx->r[2] == ctx->r[3]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C27A; }
    ctx->r[0] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x8u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04C27A:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x8u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C280u;
}

void recomp_syBtExit_entry_8C04C280(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C280:
    ctx->r[3] = 0x8C0CF330u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x8C0080FCu;
    ctx->r[2] = 0x000000FFu;
    ctx->r[3] = 0xA05F811Cu;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { ctx->pc = 0x8C04C2B2u; return; }
    ctx->r[2] = 0x8C0080FEu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[2]);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { ctx->pc = 0x8C04C2A4u; return; }
    ctx->r[3] = 0x8C008300u;
    { uint32_t _tgt = ctx->r[3]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C2A4u;
}

void recomp_syBtExit_menu_8C04C2A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C2A4:
    ctx->r[0] = 0x8C000064u;
    ctx->r[3] = 0x8C008000u;
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->r[3] = 0x8C0000E0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[1]; ctx->r[4] = 0x00000003u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C2B2u;
}

void recomp_syBtExit_reboot_8C04C2B2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C2B2:
    ctx->r[2] = 0x8C0000E0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[0]; ctx->r[4] = 0x00000001u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C2BAu;
}

void recomp_syBtExit_cdplayer_8C04C2BA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C2BAu: goto L_8C04C2BA;
        case 0x8C04C2C4u: goto L_8C04C2C4;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C2BA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = 0x8C042B58u;
    ctx->r[3] = 0x8C0CF330u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04C2C4u; ctx->r[3] = sh4_r32(ctx, ctx->r[3]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04C2C4:
    ctx->r[3] = 0x8C0000E0u;
    ctx->r[4] = 0x00000002u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[0]; ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C2CEu;
}

void fn_8C04C2F4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C2F4:
    ctx->r[0] = 0x00000080u;
    ctx->r[0] += ctx->r[4];
    ctx->r[2] = ctx->r[0];
    ctx->r[0] = ctx->r[2];
    ctx->r[1] = 0x000000E8u;
    ctx->r[0] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0], ctx->r[4]);
    ctx->r[0] = ctx->r[2];
    ctx->r[1] = 0x000000DCu;
    ctx->r[0] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0], ctx->r[5]);
    ctx->r[0] = ctx->r[2];
    ctx->r[1] = 0x000000E4u;
    ctx->r[0] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0], ctx->r[6]);
    ctx->r[0] = ctx->r[2];
    ctx->r[1] = 0x000000B0u;
    ctx->r[0] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0], ctx->r[7]);
    ctx->r[0] = ctx->r[2];
    ctx->r[1] = 0x000000E0u;
    ctx->r[0] += ctx->r[1];
    ctx->r[1] = ctx->sr;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[0] = ctx->r[2];
    ctx->r[1] = 0x000000F8u;
    ctx->r[0] += ctx->r[1];
    ctx->r[1] = ctx->fpscr;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 31u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C332u;
}

void fn_8C04C5D0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C5D0u: goto L_8C04C5D0;
        case 0x8C04C5F0u: goto L_8C04C5F0;
        case 0x8C04C5FCu: goto L_8C04C5FC;
        case 0x8C04C606u: goto L_8C04C606;
        case 0x8C04C60Au: goto L_8C04C60A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C5D0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C0CF338u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] = sh4_r32(ctx, ctx->r[3]); if (_c) { goto L_8C04C5E0; } }
L_8C04C5DA:
    ctx->r[3] = 0x00000001u;
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[3]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C5E6; }
L_8C04C5E0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C04C5E6:
    ctx->r[3] = 0x8C11274Cu;
    ctx->r[2] = 0x8C0CF33Cu;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->pr = 0x8C04C5F0u;
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->insn_count += 5u; ctx->pc = 0x8C04C7AAu; return;
L_8C04C5F0:
    ctx->r[6] = ctx->r[0];
    ctx->r[6] <<= 2;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->pr = 0x8C04C5FCu;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 6u; ctx->pc = 0x8C04C79Cu; return;
L_8C04C5FC:
    ctx->r[2] = 0x8C061518u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = ctx->r[0];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04C606u; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[6] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04C606:
    ctx->pr = 0x8C04C60Au;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04C892u; return;
L_8C04C60A:
    ctx->r[3] = 0x8C0CF340u;
    ctx->r[2] = 0xFFFFFFFFu;
    ctx->r[1] = 0x8C0CF344u;
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[0] = ctx->r[4];
    ctx->r[2] = 0x8C112750u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    sh4_w32(ctx, ctx->r[1], ctx->r[4]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C622u;
}

void fn_8C04C622(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C622u: goto L_8C04C622;
        case 0x8C04C646u: goto L_8C04C646;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C622:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C632; }
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C04C632:
    ctx->r[3] = 0x8C0CB618u;
    ctx->r[5] <<= 2;
    ctx->r[2] = 0x80000000u;
    ctx->r[5] += ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0x8C1108E0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->pr = 0x8C04C646u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 10u; ctx->pc = 0x8C04C78Au; return;
L_8C04C646:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C650u;
}

void fn_8C04C654(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C654u: goto L_8C04C654;
        case 0x8C04C674u: goto L_8C04C674;
        case 0x8C04C682u: goto L_8C04C682;
        case 0x8C04C686u: goto L_8C04C686;
        case 0x8C04C690u: goto L_8C04C690;
        case 0x8C04C698u: goto L_8C04C698;
        case 0x8C04C69Eu: goto L_8C04C69E;
        case 0x8C04C6A2u: goto L_8C04C6A2;
        case 0x8C04C6A6u: goto L_8C04C6A6;
        case 0x8C04C6B2u: goto L_8C04C6B2;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C654:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C04C67A; } }
L_8C04C666:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C67A; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C67A; }
    ctx->pr = 0x8C04C674u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04C82Au; return;
L_8C04C674:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C67E; }
L_8C04C67A:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04C6B4;
L_8C04C67E:
    ctx->pr = 0x8C04C682u;
    ctx->r[4] = ctx->r[15];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C7FCu; return;
L_8C04C682:
    ctx->pr = 0x8C04C686u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04C714u; return;
L_8C04C686:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C69E; }
    ctx->pr = 0x8C04C690u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04C79Cu; return;
L_8C04C690:
    ctx->r[5] = ctx->r[14];
    ctx->r[13] = ctx->r[0];
    ctx->pr = 0x8C04C698u;
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 4u; ctx->pc = 0x8C04C7B8u; return;
L_8C04C698:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04C69Eu;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 3u; ctx->pc = 0x8C04C7BCu; return;
L_8C04C69E:
    ctx->pr = 0x8C04C6A2u;
    ctx->r[4] = ctx->r[15];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C814u; return;
L_8C04C6A2:
    ctx->pr = 0x8C04C6A6u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C842u; return;
L_8C04C6A6:
    ctx->r[3] = 0x8C04C2F4u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04C6B2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C04C6B2:
    ctx->r[0] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C04C6B4:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C6BEu;
}

void fn_8C04C6BE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C6BEu: goto L_8C04C6BE;
        case 0x8C04C6DCu: goto L_8C04C6DC;
        case 0x8C04C6E0u: goto L_8C04C6E0;
        case 0x8C04C6EAu: goto L_8C04C6EA;
        case 0x8C04C6F2u: goto L_8C04C6F2;
        case 0x8C04C6F8u: goto L_8C04C6F8;
        case 0x8C04C704u: goto L_8C04C704;
        case 0x8C04C708u: goto L_8C04C708;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C6BE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C0CF340u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0xffffffffu);
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C04C6D6; } }
L_8C04C6D2:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C04C70A;
L_8C04C6D6:
    ctx->r[13] = ctx->gbr;
    ctx->pr = 0x8C04C6DCu;
    ctx->r[4] = ctx->r[15];
    ctx->insn_count += 3u; ctx->pc = 0x8C04C7FCu; return;
L_8C04C6DC:
    ctx->pr = 0x8C04C6E0u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04C714u; return;
L_8C04C6E0:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C700; }
    ctx->pr = 0x8C04C6EAu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C04C79Cu; return;
L_8C04C6EA:
    ctx->r[5] = ctx->r[13];
    ctx->r[14] = ctx->r[0];
    ctx->pr = 0x8C04C6F2u;
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 4u; ctx->pc = 0x8C04C7B8u; return;
L_8C04C6F2:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C04C6F8u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 3u; ctx->pc = 0x8C04C7BCu; return;
L_8C04C6F8:
    ctx->r[3] = 0x8C0CF344u;
    ctx->r[2] = 0x8C0CF340u;
    sh4_w32(ctx, ctx->r[2], ctx->r[14]);
    sh4_w32(ctx, ctx->r[3], ctx->r[14]);
    ctx->insn_count += 4u;
L_8C04C700:
    ctx->pr = 0x8C04C704u;
    ctx->r[4] = ctx->r[15];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C814u; return;
L_8C04C704:
    ctx->pr = 0x8C04C708u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C842u; return;
L_8C04C708:
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 1u;
L_8C04C70A:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C714u;
}

void fn_8C04C714(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C714u: goto L_8C04C714;
        case 0x8C04C71Eu: goto L_8C04C71E;
        case 0x8C04C726u: goto L_8C04C726;
        case 0x8C04C72Au: goto L_8C04C72A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C714:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->pr = 0x8C04C71Eu;
    /* nop */
    ctx->insn_count += 5u; ctx->pc = 0x8C04C7AAu; return;
L_8C04C71E:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (int32_t)ctx->r[13] > 0);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C04C738; } }
L_8C04C726:
    ctx->pr = 0x8C04C72Au;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C7C0u; return;
L_8C04C72A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C732; }
    ctx->r[0] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C04C73A;
L_8C04C732:
    ctx->r[14] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[13]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C04C726u; return; } goto L_8C04C726; }
L_8C04C738:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C04C73A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C742u;
}

void fn_8C04C742(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C742u: goto L_8C04C742;
        case 0x8C04C75Au: goto L_8C04C75A;
        case 0x8C04C760u: goto L_8C04C760;
        case 0x8C04C766u: goto L_8C04C766;
        case 0x8C04C76Au: goto L_8C04C76A;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C742:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C774; }
    ctx->r[3] = 0x8C0CF340u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[14] == ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C04C774; }
    ctx->pr = 0x8C04C75Au;
    ctx->r[4] = ctx->r[15];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C7FCu; return;
L_8C04C75A:
    ctx->r[5] = 0x00000000u;
    ctx->pr = 0x8C04C760u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 3u; ctx->pc = 0x8C04C7B8u; return;
L_8C04C760:
    ctx->r[5] = 0x00000000u;
    ctx->pr = 0x8C04C766u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 3u; ctx->pc = 0x8C04C7BCu; return;
L_8C04C766:
    ctx->pr = 0x8C04C76Au;
    ctx->r[4] = ctx->r[15];
    ctx->insn_count += 2u; ctx->pc = 0x8C04C814u; return;
L_8C04C76A:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C04C774:
    ctx->r[0] = 0xFFFFFFFFu;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C77Eu;
}

void fn_8C04C78A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C78A:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C792; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04C792:
    ctx->r[2] = 0x8C0CF348u;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C79Cu;
}

void fn_8C04C79C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C79C:
    ctx->r[2] = 0x8C11274Cu;
    ctx->r[0] = ctx->r[4];
    ctx->r[0] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    { uint32_t _tgt = ctx->pr; ctx->r[0] += ctx->r[3]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C7AAu;
}

void fn_8C04C7AA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C7AA:
    ctx->r[1] = 0x8C0CF33Cu;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[1]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C7B0u;
}

void fn_8C04C7B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C7B8:
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4], ctx->r[5]); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C7BCu;
}

void fn_8C04C7BC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C7BC:
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C7C0u;
}

void fn_8C04C7C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C7C0u: goto L_8C04C7C0;
        case 0x8C04C7C6u: goto L_8C04C7C6;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C7C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->pr = 0x8C04C7C6u;
    /* nop */
    ctx->insn_count += 3u; ctx->pc = 0x8C04C79Cu; return;
L_8C04C7C6:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[0]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C7CCu;
}

void fn_8C04C7FC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C7FC:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[4], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C814u;
}

void fn_8C04C814(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C814:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C82Au;
}

void fn_8C04C82A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C04C82A:
    ctx->r[2] = 0xFFFFFC00u;
    ctx->r[3] = 0xFFFFFFE0u;
    ctx->r[5] += ctx->r[4];
    ctx->r[5] &= ctx->r[3];
    ctx->r[5] += ctx->r[2];
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[5]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C04C83C; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C04C83C:
    ctx->r[0] = ctx->r[5];
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C842u;
}

void fn_8C04C842(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C04C842u: goto L_8C04C842;
        case 0x8C04C860u: goto L_8C04C860;
        case 0x8C04C86Eu: goto L_8C04C86E;
        case 0x8C04C87Eu: goto L_8C04C87E;
        default: sh4_interp_step(ctx); return;
    }
L_8C04C842:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[6] = 0x00000100u;
    ctx->r[14] = ctx->r[4];
    ctx->r[13] = ctx->r[4];
    ctx->r[3] = 0x8C061518u;
    ctx->r[4] = ctx->r[6];
    ctx->r[4] += 0xffffff80u;
    ctx->r[4] += ctx->r[13];
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04C860u; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C04C860:
    ctx->r[12] = ctx->r[13];
    ctx->r[2] = 0x8C061518u;
    ctx->r[6] = 0x00000040u;
    ctx->r[12] += 0x40u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C04C86Eu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C04C86E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000180u;
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    ctx->r[3] = 0x8C044594u;
    ctx->r[13] += ctx->r[2];
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[13]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C04C87Eu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C04C87E:
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[12]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[2]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C04C892u;
}
