#include "sh4_ops.h"
#include "sh4_interp.h"
#include "recomp_funcs.h"

void recomp__start_8C010000(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C010000:
    /* nop */
    /* nop */
    /* nop */
    /* nop */
    /* nop */
    /* nop */
    ctx->r[0] = 0xFF00001Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[2] = 0x000089AFu;
    ctx->r[1] &= ctx->r[2];
    ctx->r[2] = 0x00000800u;
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[0] = 0x8C0CCD7Cu;
    ctx->r[15] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[0] = 0x8C010068u;
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 18u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C010024u;
}

void recomp__start_init_ram_8C010068(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C010068u: goto L_8C010068;
        case 0x8C010072u: goto L_8C010072;
        case 0x8C010084u: goto L_8C010084;
        case 0x8C010092u: goto L_8C010092;
        case 0x8C010098u: goto L_8C010098;
        default: sh4_interp_step(ctx); return;
    }
L_8C010068:
    ctx->r[4] = 0x8C00C000u;
    ctx->r[5] = 0x41474553u;
    ctx->r[6] = 0x8C0CCD7Cu;
    /* nop */
    ctx->insn_count += 5u; goto L_8C010076;
L_8C010072:
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    ctx->r[4] += 0x4u;
    ctx->insn_count += 2u;
L_8C010076:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C010072u; return; } goto L_8C010072; }
    ctx->r[2] = 0x8C0CA31Cu;
    ctx->r[6] = 0x8C0CA320u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C010088;
L_8C010084:
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    ctx->r[4] += 0x4u;
    ctx->insn_count += 2u;
L_8C010088:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C010084u; return; } goto L_8C010084; }
    ctx->pr = 0x8C010092u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C01009Cu; return;
L_8C010092:
    ctx->r[3] = 0x8C056A20u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C010098u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C010098:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C010098u; return; } goto L_8C010098;
    ctx->pc = 0x8C01009Cu;
}

void recomp__INITSCT_8C01009C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C01009Cu: goto L_8C01009C;
        case 0x8C0100A6u: goto L_8C0100A6;
        case 0x8C0100BCu: goto L_8C0100BC;
        case 0x8C0100D0u: goto L_8C0100D0;
        case 0x8C0100E6u: goto L_8C0100E6;
        default: sh4_interp_step(ctx); return;
    }
L_8C01009C:
    ctx->r[3] = 0x8C0CA30Cu;
    ctx->r[4] = 0x00000000u;
    ctx->r[6] = 0x8C0CA318u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->insn_count += 5u; goto L_8C0100AA;
L_8C0100A6:
    sh4_w32(ctx, ctx->r[5], ctx->r[4]);
    ctx->r[5] += 0x4u;
    ctx->insn_count += 2u;
L_8C0100AA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0100A6u; return; } goto L_8C0100A6; }
    ctx->r[3] = 0x8C0CA2FCu;
    ctx->r[2] = 0x8C0CA2F4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[7] = 0x8C0CA308u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    ctx->insn_count += 6u; goto L_8C0100C2;
L_8C0100BC:
    { uint32_t _a = ctx->r[6]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[6] = _a + 1u; ctx->r[3] = _v; }
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[3]);
    ctx->r[5] += 0x1u;
    ctx->insn_count += 3u;
L_8C0100C2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0100BCu; return; } goto L_8C0100BC; }
    ctx->r[2] = 0x8C0CA350u;
    ctx->r[6] = 0x8C0CA35Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C0100D4;
L_8C0100D0:
    sh4_w8(ctx, ctx->r[5], (uint8_t)ctx->r[4]);
    ctx->r[5] += 0x1u;
    ctx->insn_count += 2u;
L_8C0100D4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0100D0u; return; } goto L_8C0100D0; }
    ctx->r[2] = 0x8C0CA340u;
    ctx->r[3] = 0x8C0CA338u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[6] = 0x8C0CA34Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->insn_count += 6u; goto L_8C0100EC;
L_8C0100E6:
    { uint32_t _a = ctx->r[5]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[5] = _a + 1u; ctx->r[2] = _v; }
    sh4_w8(ctx, ctx->r[4], (uint8_t)ctx->r[2]);
    ctx->r[4] += 0x1u;
    ctx->insn_count += 3u;
L_8C0100EC:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0100E6u; return; } goto L_8C0100E6; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0100F6u;
}

void fn_8C0347E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0347E0:
    ctx->r[3] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0347E6u;
}

void fn_8C0347E6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0347E6:
    ctx->r[1] = 0x8C10BFF4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0347EEu;
}

void fn_8C0347EE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0347EEu: goto L_8C0347EE;
        case 0x8C03484Au: goto L_8C03484A;
        case 0x8C034850u: goto L_8C034850;
        case 0x8C03485Cu: goto L_8C03485C;
        case 0x8C034868u: goto L_8C034868;
        case 0x8C034870u: goto L_8C034870;
        case 0x8C034876u: goto L_8C034876;
        case 0x8C03487Cu: goto L_8C03487C;
        case 0x8C034896u: goto L_8C034896;
        case 0x8C0348A0u: goto L_8C0348A0;
        case 0x8C0348AAu: goto L_8C0348AA;
        case 0x8C0348B0u: goto L_8C0348B0;
        case 0x8C0348B6u: goto L_8C0348B6;
        case 0x8C0348BEu: goto L_8C0348BE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0347EE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0xFFFF0000u;
    ctx->r[2] = ctx->r[4];
    ctx->r[1] = 0x8C0CA748u;
    ctx->r[14] = 0x8C10B688u;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[1]);
    ctx->r[1] = 0x00010000u;
    ctx->r[2] = 0x8C0CA7A4u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 18u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C034840; }
    ctx->r[2] = 0x01000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C034842;
L_8C034840:
    ctx->r[2] = 0x00800000u;
    ctx->insn_count += 1u;
L_8C034842:
    ctx->r[3] = 0x8C03AB24u;
    ctx->r[0] = 0x000007F8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03484Au; sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03484A:
    ctx->r[1] = 0x8C03B378u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C034850u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C034850:
    ctx->r[6] = 0x0000095Cu;
    ctx->r[5] = 0x8C0347DCu;
    ctx->r[3] = 0x8C03CA80u;
    ctx->r[6] += ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03485Cu; ctx->r[4] = 0x00000008u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03485C:
    ctx->r[6] = 0x00000964u;
    ctx->r[5] = 0x8C0347E0u;
    ctx->r[2] = 0x8C03CA80u;
    ctx->r[6] += ctx->r[14];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C034868u; ctx->r[4] = 0x0000000Bu; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C034868:
    ctx->r[3] = 0x8C03C098u;
    ctx->r[4] = 0x8C0347E6u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C034870u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C034870:
    ctx->r[3] = 0x8C03AC80u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C034876u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C034876:
    ctx->r[2] = 0x8C039498u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03487Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03487C:
    ctx->r[0] = 0x00000950u;
    ctx->r[3] = 0x0000000Fu;
    ctx->r[2] = 0x00000028u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[3]);
    ctx->r[0] += 0xfffffffcu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]);
    ctx->r[0] += 0xfffffffcu;
    ctx->r[13] = 0x00000000u;
    ctx->r[3] = 0x8C03B6E8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] += 0xfffffffcu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C034896u; sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C034896:
    ctx->r[2] = 0x8C037CE0u;
    ctx->r[6] = ctx->r[13];
    ctx->r[5] = 0x8C0347C0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0348A0u; ctx->r[4] = 0x0000001Eu; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0348A0:
    ctx->r[3] = 0x8C037CE0u;
    ctx->r[6] = ctx->r[13];
    ctx->r[5] = 0x8C0347CEu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0348AAu; ctx->r[4] = 0x0000001Au; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0348AA:
    ctx->r[2] = 0x8C03B160u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0348B0u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0348B0:
    ctx->r[3] = 0x8C039380u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0348B6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0348B6:
    ctx->r[2] = 0x8C03E25Eu;
    ctx->r[4] = 0x000007D4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0348BEu; ctx->r[4] += ctx->r[14]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0348BE:
    ctx->r[0] = 0x00000940u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] += 0x30u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0348D2u;
}

void fn_8C034940(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C034940:
    ctx->r[3] = 0xA05F8000u;
    ctx->r[4] += ctx->r[3];
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03494Au;
}

void fn_8C03494A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03494A:
    ctx->r[0] = 0xA05F8000u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C034950u;
}

void fn_8C034980(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C034980:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034996; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03499C; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0349A2; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0349A8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0349AE;
L_8C034996:
    ctx->r[2] = 0xA05F6840u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0349A4;
L_8C03499C:
    ctx->r[3] = 0xA05F6844u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0349AA;
L_8C0349A2:
    ctx->r[2] = 0xA05F6848u;
    ctx->insn_count += 1u;
L_8C0349A4:
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->insn_count += 2u; goto L_8C0349B4;
L_8C0349A8:
    ctx->r[3] = 0xA05F684Cu;
    ctx->insn_count += 1u;
L_8C0349AA:
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->insn_count += 2u; goto L_8C0349B4;
L_8C0349AE:
    ctx->r[0] = 0x0000EEEEu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0349B4:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0349BAu;
}

void fn_8C0349E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0349E0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[9] = ctx->r[7];
    ctx->insn_count += 7u; ctx->pc = 0x8C0349EEu; return;
    ctx->pc = 0x8C0349EEu;
}

void fn_8C0349EE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0349EE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[2] = 0x04000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C0349F2u; return;
    ctx->pc = 0x8C0349F2u;
}

void fn_8C0349F2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0349F2u: goto L_8C0349F2;
        case 0x8C034A5Au: goto L_8C034A5A;
        case 0x8C034A66u: goto L_8C034A66;
        default: sh4_interp_step(ctx); return;
    }
L_8C0349F2:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[7] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[7]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034A0C; }
    ctx->r[1] = 0x80000000u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[7]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C034A0C; }
    ctx->r[2] = 0x40000000u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[7]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C034A0C; }
    ctx->r[1] = 0x00008000u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[7]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034A10; }
L_8C034A0C:
    ctx->r[0] = 0x00000004u;
    ctx->insn_count += 2u; goto L_8C034A72;
L_8C034A10:
    ctx->r[7] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[10] = ctx->r[6];
    ctx->r[14] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->r[12] = ctx->r[7];
    sh4_set_t(ctx, (ctx->r[12] >> 31) & 1u); ctx->r[12] <<= 1;
    ctx->macl = ctx->r[14] * ctx->r[12];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_set_t(ctx, (ctx->r[10] >> 31) & 1u); ctx->r[10] <<= 1;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 48u);
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[14] = ctx->macl;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->r[14] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 28u);
    ctx->insn_count += 16u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += ctx->r[3]; if (_c) { goto L_8C034A36; } }
L_8C034A30:
    ctx->r[13] = ctx->r[5];
    ctx->r[4] = ctx->r[10];
    ctx->insn_count += 3u; goto L_8C034A4C;
L_8C034A36:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[13] = sh4_r32(ctx, ctx->r[15] + 44u);
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->macl = ctx->r[13] * ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[13] = ctx->macl;
    ctx->r[13] += ctx->r[3];
    ctx->r[13] >>= 2;
    ctx->r[13] <<= 2;
    ctx->r[13] += ctx->r[5];
    ctx->insn_count += 11u;
L_8C034A4C:
    ctx->r[11] = 0x00000000u;
    ctx->r[3] = ctx->r[11];
    ctx->r[4] >>= 2;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[9]);
    ctx->r[8] = ctx->r[4];
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[8] <<= 2; if (_c) { goto L_8C034A70; } }
L_8C034A5A:
    ctx->r[3] = 0x8C037F20u;
    ctx->r[5] = ctx->r[13];
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[10];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C034A66u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C034A66:
    ctx->r[11] += 0x1u;
    sh4_set_t(ctx, ctx->r[11] >= ctx->r[9]);
    ctx->r[14] += ctx->r[12];
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += ctx->r[8]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C034A5Au; return; } goto L_8C034A5A; } }
L_8C034A70:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C034A72:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C034A84u;
}

void fn_8C034AC0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C034AC0u: goto L_8C034AC0;
        case 0x8C034ADEu: goto L_8C034ADE;
        case 0x8C034B00u: goto L_8C034B00;
        case 0x8C034B18u: goto L_8C034B18;
        default: sh4_interp_step(ctx); return;
    }
L_8C034AC0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C034B04; } }
L_8C034AD6:
    ctx->r[2] = 0x8C036C48u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 12u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C034ADEu; ctx->r[4] = ctx->r[5]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C034ADE:
    ctx->r[3] = 0x80000000u;
    ctx->r[5] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] <<= 2; if (_c) { goto L_8C034AF2; } }
L_8C034AEC:
    ctx->r[0] = 0x8C0CA84Cu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C034AF4;
L_8C034AF2:
    ctx->r[0] = 0x8C0CA830u;
    ctx->insn_count += 1u;
L_8C034AF4:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = 0x8C037F20u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C034B00u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C034B00:
    /* nop */
    ctx->insn_count += 2u; goto L_8C034B1E;
L_8C034B04:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x40000000u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034B1C; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[7] = 0x00000000u;
    ctx->r[2] = 0x8C037F20u;
    ctx->r[6] = 0x00000800u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C034B18u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 28u); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C034B18:
    /* nop */
    ctx->insn_count += 2u; goto L_8C034B1E;
L_8C034B1C:
    ctx->r[13] = 0x00000004u;
    ctx->insn_count += 1u;
L_8C034B1E:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C034B2Au;
}

void fn_8C034B60(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C034B60u: goto L_8C034B60;
        case 0x8C034BA4u: goto L_8C034BA4;
        case 0x8C034BB6u: goto L_8C034BB6;
        default: sh4_interp_step(ctx); return;
    }
L_8C034B60:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[14] = 0x8C10B688u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] &= 0x03u;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C034BBE; }
    ctx->r[0] = 0x0000004Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] = 0xFFFFFFFCu;
    ctx->r[7] = 0x00000000u;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]);
    ctx->r[2] = 0x00000002u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[1]);
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000001u; if (_c) { goto L_8C034B94; } }
L_8C034B8C:
    ctx->r[0] = 0x00000958u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[6]);
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 4u; goto L_8C034B9A;
L_8C034B94:
    ctx->r[0] = 0x00000958u;
    ctx->r[5] = ctx->r[6];
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[7]);
    ctx->insn_count += 3u;
L_8C034B9A:
    ctx->r[3] = 0x8C0328E8u;
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 16u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C034BA4u; ctx->r[4] = 0x00000001u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C034BA4:
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = 0x00000040u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] = 0x8C061824u;
    ctx->r[2] += 0x1u;
    ctx->r[1] = ctx->r[2];
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C034BB6u; ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 48u); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C034BB6:
    ctx->r[1] = 0x00000040u;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C034BC0;
L_8C034BBE:
    ctx->r[4] = 0xFFFFFFFFu;
    ctx->insn_count += 1u;
L_8C034BC0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[4];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C034BC8u;
}

void fn_8C034C00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C034C00u: goto L_8C034C00;
        case 0x8C034C06u: goto L_8C034C06;
        case 0x8C034C0Au: goto L_8C034C0A;
        case 0x8C034C14u: goto L_8C034C14;
        case 0x8C034C1Au: goto L_8C034C1A;
        default: sh4_interp_step(ctx); return;
    }
L_8C034C00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = 0x8C0318E4u;
    ctx->insn_count += 3u;
L_8C034C06:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C034C0Au; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C034C0A:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C034C06u; return; } goto L_8C034C06; }
    ctx->r[3] = 0x8C03D214u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C034C14u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C034C14:
    ctx->r[2] = 0x8C03D200u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C034C1Au; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C034C1A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C034C22u;
}

void fn_8C034C60(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C034C60u: goto L_8C034C60;
        case 0x8C034E26u: goto L_8C034E26;
        default: sh4_interp_step(ctx); return;
    }
L_8C034C60:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[13] = ctx->r[4];
    ctx->r[3] = 0xFFFFFF3Fu;
    ctx->r[14] = ctx->r[5];
    ctx->r[5] = 0x8C10D214u;
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[13] + 4u);
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 8u);
    sh4_w32(ctx, ctx->r[5] + 8u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[13] + 12u);
    sh4_w32(ctx, ctx->r[5] + 12u, ctx->r[1]);
    ctx->insn_count += 23u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = ctx->r[5]; if (_c) { goto L_8C034CB0; } }
L_8C034C8E:
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034CB0; }
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034CB0; }
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0xau);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034CB0; }
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0xdu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034CB0; }
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0xeu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034CB0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C034E02;
L_8C034CB0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] &= 0x30u;
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034CBC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C034DFC;
L_8C034CBC:
    ctx->r[0] = 0x8C034D68u;
    ctx->r[6] = 0x000000FFu;
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->r[0] = sh4_r32(ctx, ctx->r[7]);
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C034CCE; }
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0xau);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C034D80; }
L_8C034CCE:
    ctx->r[4] = ctx->r[13];
    ctx->r[0] = 0x00000010u;
    ctx->r[4] += 0x20u;
    ctx->r[2] = sh4_r32(ctx, 0x8C034D6Cu);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->fpul = ctx->r[2];
    sh4_op_fmul(ctx, 4, 3);
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034CE6; }
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034CE6:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x00000014u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[1] = sh4_r32(ctx, 0x8C034D6Cu);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[3] = ctx->fpul;
    ctx->fpul = ctx->r[1];
    ctx->r[3] &= ctx->r[6];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[3] <<= 16;
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] <<= 8; if (_c) { goto L_8C034D04; } }
L_8C034D00:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034D04:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[1] = sh4_r32(ctx, 0x8C034D6Cu);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[2] = ctx->fpul;
    ctx->fpul = ctx->r[1];
    ctx->r[2] &= ctx->r[6];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] <<= 16;
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] |= ctx->r[2]; if (_c) { goto L_8C034D22; } }
L_8C034D1E:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034D22:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x0000001Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[1] = sh4_r32(ctx, 0x8C034D6Cu);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[2] = ctx->fpul;
    ctx->fpul = ctx->r[1];
    ctx->r[2] &= ctx->r[6];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] <<= 8;
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] |= ctx->r[2]; if (_c) { goto L_8C034D40; } }
L_8C034D3C:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034D40:
    sh4_op_ftrc(ctx, 3);
    ctx->r[2] = ctx->fpul;
    ctx->r[2] &= ctx->r[6];
    ctx->r[3] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[7] + 20u, ctx->r[3]);
    ctx->insn_count += 6u; goto L_8C034D84;
L_8C034D80:
    ctx->r[4] = ctx->r[13];
    ctx->r[4] += 0x10u;
    ctx->insn_count += 2u;
L_8C034D84:
    ctx->r[0] = 0x00000004u;
    ctx->r[2] = 0x4F000000u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->fpul = ctx->r[2];
    sh4_op_fmul(ctx, 4, 3);
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034D98; }
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034D98:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[1] = 0x4F000000u;
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[3] = ctx->fpul;
    ctx->fpul = ctx->r[1];
    ctx->r[3] &= ctx->r[6];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] <<= 16; if (_c) { goto L_8C034DB4; } }
L_8C034DB0:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034DB4:
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[4], 3);
    ctx->r[1] = 0x4F000000u;
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[2] = ctx->fpul;
    ctx->fpul = ctx->r[1];
    ctx->r[2] &= ctx->r[6];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] <<= 8;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] |= ctx->r[2]; if (_c) { goto L_8C034DD0; } }
L_8C034DCC:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034DD0:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x0000000Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[1] = 0x4F000000u;
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[2] = ctx->fpul;
    ctx->fpul = ctx->r[1];
    ctx->r[2] &= ctx->r[6];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] <<= 16;
    ctx->r[2] <<= 8;
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] |= ctx->r[2]; if (_c) { goto L_8C034DF0; } }
L_8C034DEC:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034DF0:
    sh4_op_ftrc(ctx, 3);
    ctx->r[2] = ctx->fpul;
    ctx->r[2] &= ctx->r[6];
    ctx->r[3] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[5] + 16u, ctx->r[3]);
    ctx->insn_count += 6u; goto L_8C034E02;
L_8C034DFC:
    ctx->r[4] = 0xFFFFFFFFu;
    sh4_w32(ctx, ctx->r[7] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[4]);
    ctx->insn_count += 3u;
L_8C034E02:
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0xfu);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034E0E; }
    ctx->r[0] = ctx->r[14];
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C034E16; }
L_8C034E0E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 16u);
    sh4_w32(ctx, ctx->r[5] + 16u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 20u);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[2]);
    ctx->insn_count += 4u;
L_8C034E16:
    ctx->r[0] = 0x8C0CF1A8u;
    ctx->r[14] <<= 2;
    ctx->r[6] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 20u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C034E26u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C034E26:
    ctx->r[6] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C034E80;
L_8C034E80:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 4u);
    ctx->r[3] = 0x00000100u;
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C034E94u;
}

void fn_8C034EC0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C034EC0:
    ctx->r[0] = 0x00000090u;
    ctx->r[6] = 0x8C10D214u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] += 0x4u;
    ctx->r[5] = 0x000000FFu;
    sh4_w32(ctx, ctx->r[6], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] += 0x4u;
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] += 0x4u;
    sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x8C034FF0u;
    sh4_w32(ctx, ctx->r[6] + 12u, ctx->r[2]);
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->r[0] = 0x00000070u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[2] = sh4_r32(ctx, 0x8C034FF4u);
    sh4_op_fmul(ctx, 4, 3);
    ctx->fpul = ctx->r[2];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 24u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034EF4; }
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034EF4:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x00000074u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[1] = sh4_r32(ctx, 0x8C034FF4u);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[3] = ctx->fpul;
    ctx->fpul = ctx->r[1];
    ctx->r[3] &= ctx->r[5];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[3] <<= 16;
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] <<= 8; if (_c) { goto L_8C034F12; } }
L_8C034F0E:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034F12:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x00000078u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[1] = sh4_r32(ctx, 0x8C034FF4u);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[2] = ctx->fpul;
    ctx->fpul = ctx->r[1];
    ctx->r[2] &= ctx->r[5];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] <<= 16;
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] |= ctx->r[2]; if (_c) { goto L_8C034F30; } }
L_8C034F2C:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034F30:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x0000007Cu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[1] = sh4_r32(ctx, 0x8C034FF4u);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[2] = ctx->fpul;
    ctx->fpul = ctx->r[1];
    ctx->r[2] &= ctx->r[5];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] <<= 8;
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] |= ctx->r[2]; if (_c) { goto L_8C034F4E; } }
L_8C034F4A:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034F4E:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x00000080u;
    ctx->r[2] = ctx->fpul;
    ctx->r[2] &= ctx->r[5];
    ctx->r[3] |= ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, 0x8C034FF4u);
    sh4_w32(ctx, ctx->r[6] + 16u, ctx->r[3]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->fpul = ctx->r[2];
    sh4_op_fmul(ctx, 4, 3);
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C034F6C; }
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034F6C:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x00000084u;
    ctx->r[1] = sh4_r32(ctx, 0x8C034FF4u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[3] = ctx->fpul;
    sh4_op_fmul(ctx, 4, 3);
    ctx->fpul = ctx->r[1];
    ctx->r[3] &= ctx->r[5];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[3] <<= 16;
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] <<= 8; if (_c) { goto L_8C034F8A; } }
L_8C034F86:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034F8A:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x00000088u;
    ctx->r[1] = sh4_r32(ctx, 0x8C034FF4u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[2] = ctx->fpul;
    sh4_op_fmul(ctx, 4, 3);
    ctx->fpul = ctx->r[1];
    ctx->r[2] &= ctx->r[5];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] <<= 16;
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] |= ctx->r[2]; if (_c) { goto L_8C034FA8; } }
L_8C034FA4:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034FA8:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x0000008Cu;
    ctx->r[1] = sh4_r32(ctx, 0x8C034FF4u);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[2] = ctx->fpul;
    sh4_op_fmul(ctx, 4, 3);
    ctx->fpul = ctx->r[1];
    ctx->r[2] &= ctx->r[5];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] <<= 8;
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] |= ctx->r[2]; if (_c) { goto L_8C034FC6; } }
L_8C034FC2:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C034FC6:
    sh4_op_ftrc(ctx, 3);
    ctx->r[2] = ctx->fpul;
    ctx->r[2] &= ctx->r[5];
    ctx->r[3] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[6] + 20u, ctx->r[3]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C034FD4u;
}

void fn_8C035000(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035000u: goto L_8C035000;
        case 0x8C03501Cu: goto L_8C03501C;
        default: sh4_interp_step(ctx); return;
    }
L_8C035000:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = ctx->r[5];
    ctx->r[0] = 0x8C0CF1A8u;
    ctx->r[14] = ctx->r[4];
    ctx->r[3] <<= 2;
    ctx->r[4] = 0x8C10D214u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03501Cu; ctx->r[5] = sh4_r32(ctx, ctx->r[14]); ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C03501C:
    ctx->r[6] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C035038;
L_8C035038:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 4u);
    ctx->r[3] = 0x00000100u;
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03504Au;
}

void fn_8C035080(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035080u: goto L_8C035080;
        case 0x8C0350A8u: goto L_8C0350A8;
        default: sh4_interp_step(ctx); return;
    }
L_8C035080:
    ctx->r[15] += 0xfffffff0u;
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x4u;
    ctx->r[3] = ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[5] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[7]);
    ctx->r[7] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 20u;
L_8C0350A8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[4];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    { uint32_t _a = ctx->r[6]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[6] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 24u);
    ctx->r[4] += 0x1cu;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->insn_count += 32u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0350A8u; return; } goto L_8C0350A8; }
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x10u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0350EEu;
}

void fn_8C035120(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035120u: goto L_8C035120;
        case 0x8C035152u: goto L_8C035152;
        default: sh4_interp_step(ctx); return;
    }
L_8C035120:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x4u;
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[0] = 0x8C035228u;
    ctx->r[5] = 0x8C10B5ECu;
    ctx->r[13] = 0x00000054u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[6]);
    ctx->r[6] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[4] = 0x000000FFu;
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->insn_count += 25u;
L_8C035152:
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[6];
    ctx->r[0] = 0x00000008u;
    ctx->r[1] = sh4_r32(ctx, 0x8C03522Cu);
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[6];
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000010u;
    { uint32_t _a = ctx->r[7]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[7] = _a + 4u; ctx->r[14] = _v; }
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 35u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] += ctx->r[6]; if (_c) { goto L_8C03519C; } }
L_8C035198:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C03519C:
    ctx->r[0] = 0x00000014u;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C03522Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[2] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] &= ctx->r[4];
    ctx->r[2] <<= 16;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] <<= 8; if (_c) { goto L_8C0351B8; } }
L_8C0351B4:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C0351B8:
    ctx->r[0] = 0x00000018u;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C03522Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 16;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] |= ctx->r[1]; if (_c) { goto L_8C0351D4; } }
L_8C0351D0:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C0351D4:
    ctx->r[0] = 0x0000001Cu;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C03522Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 8;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] |= ctx->r[1]; if (_c) { goto L_8C0351F0; } }
L_8C0351EC:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C0351F0:
    sh4_op_ftrc(ctx, 3);
    ctx->r[6] += 0x1cu;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[13]);
    ctx->r[1] = ctx->fpul;
    ctx->r[1] &= ctx->r[4];
    ctx->r[2] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[2]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C035152u; return; } goto L_8C035152; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x10u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03520Au;
}

void fn_8C035240(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035240u: goto L_8C035240;
        case 0x8C035272u: goto L_8C035272;
        default: sh4_interp_step(ctx); return;
    }
L_8C035240:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] += 0xffffffecu;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x8u;
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[13] = 0x00000054u;
    ctx->r[5] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[6]);
    ctx->r[6] = ctx->r[15];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[7]);
    ctx->r[6] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[7] = 0x00000000u;
    ctx->r[14] = 0x8C10D224u;
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 25u;
L_8C035272:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[7];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    ctx->r[1] = 0x00000018u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[7];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 3u);
    sh4_w8(ctx, ctx->r[6] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[6] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[6] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[1];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 2);
    ctx->r[2] = ctx->r[5];
    ctx->r[2] += 0x24u;
    sh4_op_float(ctx, 3);
    ctx->r[2] += ctx->r[7];
    ctx->r[7] += 0x1cu;
    sh4_set_t(ctx, ctx->r[7] >= ctx->r[13]);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[3]);
    ctx->insn_count += 65u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C035272u; return; } goto L_8C035272; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x14u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0352FEu;
}

void fn_8C0352FE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0352FEu: goto L_8C0352FE;
        case 0x8C035326u: goto L_8C035326;
        default: sh4_interp_step(ctx); return;
    }
L_8C0352FE:
    ctx->r[15] += 0xfffffff0u;
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x4u;
    ctx->r[3] = ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[5] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[7]);
    ctx->r[7] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 20u;
L_8C035326:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[4];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = 0x00000014u;
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 24u);
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->r[3] = ctx->r[5];
    { uint32_t _a = ctx->r[6]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[6] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 28u);
    ctx->r[4] += 0x1cu;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[1]);
    ctx->insn_count += 54u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C035326u; return; } goto L_8C035326; }
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x10u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C035398u;
}

void fn_8C035398(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035398u: goto L_8C035398;
        case 0x8C0353C0u: goto L_8C0353C0;
        default: sh4_interp_step(ctx); return;
    }
L_8C035398:
    ctx->r[15] += 0xfffffff0u;
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x4u;
    ctx->r[3] = ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[5] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[7]);
    ctx->r[7] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 20u;
L_8C0353C0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[4];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[1]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 24u);
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->r[3] = ctx->r[5];
    { uint32_t _a = ctx->r[6]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[6] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 28u);
    ctx->r[4] += 0x1cu;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[1]);
    ctx->insn_count += 44u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0353C0u; return; } goto L_8C0353C0; }
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x10u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03541Eu;
}

void fn_8C035440(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035440u: goto L_8C035440;
        case 0x8C035472u: goto L_8C035472;
        default: sh4_interp_step(ctx); return;
    }
L_8C035440:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x4u;
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[0] = 0x8C0355C8u;
    ctx->r[5] = 0x8C10B5ECu;
    ctx->r[13] = 0x00000054u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[6]);
    ctx->r[6] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[4] = 0x000000FFu;
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->insn_count += 25u;
L_8C035472:
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[6];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = 0x00000014u;
    ctx->r[3] += 0x24u;
    ctx->r[1] = sh4_r32(ctx, 0x8C0355CCu);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] += ctx->r[6];
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000020u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] = ctx->r[5];
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 51u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] += ctx->r[6]; if (_c) { goto L_8C0354DC; } }
L_8C0354D8:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C0354DC:
    ctx->r[0] = 0x00000024u;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C0355CCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[2] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] &= ctx->r[4];
    ctx->r[2] <<= 16;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] <<= 8; if (_c) { goto L_8C0354F8; } }
L_8C0354F4:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C0354F8:
    ctx->r[0] = 0x00000028u;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C0355CCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 16;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] |= ctx->r[1]; if (_c) { goto L_8C035514; } }
L_8C035510:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C035514:
    ctx->r[0] = 0x0000002Cu;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C0355CCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 8;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] |= ctx->r[1]; if (_c) { goto L_8C035530; } }
L_8C03552C:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C035530:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x00000030u;
    ctx->r[1] = ctx->fpul;
    ctx->r[1] &= ctx->r[4];
    ctx->r[2] |= ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, 0x8C0355CCu);
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[2]);
    ctx->r[3] = ctx->r[5];
    { uint32_t _a = ctx->r[7]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[7] = _a + 4u; ctx->r[14] = _v; }
    ctx->r[3] += 0x24u;
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fmul(ctx, 4, 3);
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 17u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] += ctx->r[6]; if (_c) { goto L_8C035556; } }
L_8C035552:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C035556:
    ctx->r[0] = 0x00000034u;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C0355CCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[2] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] &= ctx->r[4];
    ctx->r[2] <<= 16;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] <<= 8; if (_c) { goto L_8C035572; } }
L_8C03556E:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C035572:
    ctx->r[0] = 0x00000038u;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C0355CCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 16;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] |= ctx->r[1]; if (_c) { goto L_8C03558E; } }
L_8C03558A:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C03558E:
    ctx->r[0] = 0x0000003Cu;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C0355CCu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 8;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] |= ctx->r[1]; if (_c) { goto L_8C0355AA; } }
L_8C0355A6:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C0355AA:
    sh4_op_ftrc(ctx, 3);
    ctx->r[1] = ctx->fpul;
    ctx->r[1] &= ctx->r[4];
    /* nop */
    ctx->insn_count += 5u; goto L_8C0355E0;
L_8C0355E0:
    ctx->r[6] += 0x1cu;
    ctx->r[2] |= ctx->r[1];
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[13]);
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0355EE; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C035472u; return; } goto L_8C035472;
L_8C0355EE:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x10u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0355F8u;
}

void fn_8C0355F8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0355F8u: goto L_8C0355F8;
        case 0x8C03562Au: goto L_8C03562A;
        default: sh4_interp_step(ctx); return;
    }
L_8C0355F8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x4u;
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[0] = 0x8C035768u;
    ctx->r[5] = 0x8C10B5ECu;
    ctx->r[13] = 0x00000054u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[6]);
    ctx->r[6] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[4] = 0x000000FFu;
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->insn_count += 25u;
L_8C03562A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[6];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[1]);
    ctx->r[3] = ctx->r[5];
    ctx->r[14] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[3] += 0x24u;
    ctx->r[0] = 0x00000020u;
    ctx->r[1] = sh4_r32(ctx, 0x8C03576Cu);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->fpul = ctx->r[1];
    sh4_op_fmul(ctx, 4, 3);
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 41u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] += ctx->r[6]; if (_c) { goto L_8C035680; } }
L_8C03567C:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C035680:
    ctx->r[0] = 0x00000024u;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C03576Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[2] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] &= ctx->r[4];
    ctx->r[2] <<= 16;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] <<= 8; if (_c) { goto L_8C03569C; } }
L_8C035698:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C03569C:
    ctx->r[0] = 0x00000028u;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C03576Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 16;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] |= ctx->r[1]; if (_c) { goto L_8C0356B8; } }
L_8C0356B4:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C0356B8:
    ctx->r[0] = 0x0000002Cu;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C03576Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 8;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] |= ctx->r[1]; if (_c) { goto L_8C0356D4; } }
L_8C0356D0:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C0356D4:
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = 0x00000030u;
    ctx->r[1] = ctx->fpul;
    ctx->r[1] &= ctx->r[4];
    ctx->r[2] |= ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, 0x8C03576Cu);
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[2]);
    ctx->r[3] = ctx->r[5];
    { uint32_t _a = ctx->r[7]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[7] = _a + 4u; ctx->r[14] = _v; }
    ctx->r[3] += 0x24u;
    ctx->fpul = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    sh4_op_fmul(ctx, 4, 3);
    ctx->fr[2] = sh4_u2f(ctx->fpul);
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->insn_count += 17u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] += ctx->r[6]; if (_c) { goto L_8C0356FA; } }
L_8C0356F6:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C0356FA:
    ctx->r[0] = 0x00000034u;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C03576Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[2] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[2] &= ctx->r[4];
    ctx->r[2] <<= 16;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] <<= 8; if (_c) { goto L_8C035716; } }
L_8C035712:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C035716:
    ctx->r[0] = 0x00000038u;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C03576Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 16;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] |= ctx->r[1]; if (_c) { goto L_8C035732; } }
L_8C03572E:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C035732:
    ctx->r[0] = 0x0000003Cu;
    sh4_op_ftrc(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 3);
    ctx->r[0] = 0x8C03576Cu;
    sh4_op_fmov_load(ctx, ctx->r[0], 2);
    sh4_op_fmul(ctx, 4, 3);
    ctx->r[1] = ctx->fpul;
    sh4_op_fcmp_gt(ctx, 3, 2);
    ctx->r[1] &= ctx->r[4];
    ctx->r[1] <<= 8;
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] |= ctx->r[1]; if (_c) { goto L_8C03574E; } }
L_8C03574A:
    sh4_op_fadd(ctx, 2, 2);
    sh4_op_fsub(ctx, 2, 3);
    ctx->insn_count += 2u;
L_8C03574E:
    sh4_op_ftrc(ctx, 3);
    ctx->r[6] += 0x1cu;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[13]);
    ctx->r[1] = ctx->fpul;
    ctx->r[1] &= ctx->r[4];
    ctx->r[2] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[2]);
    /* nop */
    ctx->insn_count += 9u; goto L_8C035780;
L_8C035780:
    ctx->insn_count += 1u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C035786; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03562Au; return; } goto L_8C03562A;
L_8C035786:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x10u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C035790u;
}

void fn_8C035790(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035790u: goto L_8C035790;
        case 0x8C0357CEu: goto L_8C0357CE;
        default: sh4_interp_step(ctx); return;
    }
L_8C035790:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0xcu;
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[11] = 0x00000054u;
    ctx->r[5] = 0x8C10B5ECu;
    ctx->r[13] = 0x8C10D224u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[6]);
    ctx->r[6] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[7]);
    ctx->r[12] = ctx->r[13];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[7] = ctx->r[15];
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x4u;
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[7] += 0x8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[12] += 0x4u;
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 31u;
L_8C0357CE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[6];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000014u;
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[1] = 0x00000018u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 3u);
    sh4_w8(ctx, ctx->r[7] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 2u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 1u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->fpul = ctx->r[3];
    ctx->r[0] = ctx->r[1];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = 0x0000001Cu;
    sh4_op_float(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 2);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7], (uint8_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 3u);
    sh4_w8(ctx, ctx->r[14] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 2u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 1u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->r[0] = ctx->r[1];
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 2);
    ctx->r[2] = ctx->r[5];
    ctx->r[2] += 0x24u;
    sh4_op_float(ctx, 3);
    ctx->r[2] += ctx->r[6];
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[3]);
    ctx->r[2] = ctx->r[5];
    ctx->r[2] += 0x24u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += ctx->r[6];
    ctx->r[6] += 0x1cu;
    sh4_w32(ctx, ctx->r[2] + 24u, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[11]);
    ctx->insn_count += 120u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0357CEu; return; } goto L_8C0357CE; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x18u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0358CCu;
}

void fn_8C0358CC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0358CCu: goto L_8C0358CC;
        case 0x8C03590Au: goto L_8C03590A;
        default: sh4_interp_step(ctx); return;
    }
L_8C0358CC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0xcu;
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[11] = 0x00000054u;
    ctx->r[5] = 0x8C10B5ECu;
    ctx->r[13] = 0x8C10D224u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[6]);
    ctx->r[6] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[7]);
    ctx->r[12] = ctx->r[13];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[7] = ctx->r[15];
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x8u;
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[7] += 0x4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[12] += 0x4u;
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 31u;
L_8C03590A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[6];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 3u);
    sh4_w8(ctx, ctx->r[14] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 2u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    ctx->r[1] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 1u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[1];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 3u);
    sh4_w8(ctx, ctx->r[7] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[1] = 0x0000001Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 2u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 1u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[1];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    ctx->r[2] = ctx->r[5];
    sh4_w8(ctx, ctx->r[7], (uint8_t)ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x24u;
    ctx->r[2] += ctx->r[6];
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[3]);
    ctx->r[2] = ctx->r[5];
    ctx->r[2] += 0x24u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[2] += ctx->r[6];
    ctx->r[6] += 0x1cu;
    sh4_w32(ctx, ctx->r[2] + 24u, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[11]);
    ctx->insn_count += 110u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03590Au; return; } goto L_8C03590A; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x18u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0359F4u;
}

void fn_8C035A20(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035A20u: goto L_8C035A20;
        case 0x8C035A48u: goto L_8C035A48;
        default: sh4_interp_step(ctx); return;
    }
L_8C035A20:
    ctx->r[15] += 0xfffffff0u;
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x4u;
    ctx->r[3] = ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[5] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[7]);
    ctx->r[7] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 20u;
L_8C035A48:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[4];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    { uint32_t _a = ctx->r[6]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[6] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 16u);
    ctx->r[4] += 0x1cu;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->insn_count += 32u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C035A48u; return; } goto L_8C035A48; }
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x10u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C035A8Eu;
}

void fn_8C035A8E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035A8Eu: goto L_8C035A8E;
        case 0x8C035AC0u: goto L_8C035AC0;
        default: sh4_interp_step(ctx); return;
    }
L_8C035A8E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] += 0xffffffecu;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x8u;
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[13] = 0x00000054u;
    ctx->r[5] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[6]);
    ctx->r[6] = ctx->r[15];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[7]);
    ctx->r[6] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[7] = 0x00000000u;
    ctx->r[14] = 0x8C10D224u;
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 25u;
L_8C035AC0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[7];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[7];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    ctx->r[1] = 0x00000010u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[7];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 3u);
    sh4_w8(ctx, ctx->r[6] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 2u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[6] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14] + 1u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[6] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[1];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[14]);
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 2);
    ctx->r[2] = ctx->r[5];
    ctx->r[2] += 0x24u;
    sh4_op_float(ctx, 3);
    ctx->r[2] += ctx->r[7];
    ctx->r[7] += 0x1cu;
    sh4_set_t(ctx, ctx->r[7] >= ctx->r[13]);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w8(ctx, ctx->r[6], (uint8_t)ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[3]);
    ctx->insn_count += 65u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C035AC0u; return; } goto L_8C035AC0; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x14u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C035B4Cu;
}

void fn_8C035B4C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035B4Cu: goto L_8C035B4C;
        case 0x8C035B74u: goto L_8C035B74;
        default: sh4_interp_step(ctx); return;
    }
L_8C035B4C:
    ctx->r[15] += 0xfffffff0u;
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x4u;
    ctx->r[3] = ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[5] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[7]);
    ctx->r[7] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 20u;
L_8C035B74:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[4];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = 0x00000014u;
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 24u);
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->r[3] = ctx->r[5];
    { uint32_t _a = ctx->r[6]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[6] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 28u);
    ctx->r[4] += 0x1cu;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[1]);
    ctx->insn_count += 54u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C035B74u; return; } goto L_8C035B74; }
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x10u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C035BE6u;
}

void fn_8C035BE6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035BE6u: goto L_8C035BE6;
        case 0x8C035C0Eu: goto L_8C035C0E;
        default: sh4_interp_step(ctx); return;
    }
L_8C035BE6:
    ctx->r[15] += 0xfffffff0u;
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x4u;
    ctx->r[3] = ctx->r[1];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[5] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[7]);
    ctx->r[7] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 20u;
L_8C035C0E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[4];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[4];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[1]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 24u);
    sh4_w32(ctx, ctx->r[3] + 20u, ctx->r[1]);
    ctx->r[3] = ctx->r[5];
    { uint32_t _a = ctx->r[6]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[6] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[4];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 28u);
    ctx->r[4] += 0x1cu;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    sh4_w32(ctx, ctx->r[3] + 24u, ctx->r[1]);
    ctx->insn_count += 44u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C035C0Eu; return; } goto L_8C035C0E; }
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x10u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C035C6Cu;
}

void fn_8C035CA0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035CA0u: goto L_8C035CA0;
        case 0x8C035CDEu: goto L_8C035CDE;
        default: sh4_interp_step(ctx); return;
    }
L_8C035CA0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0xcu;
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[11] = 0x00000054u;
    ctx->r[5] = 0x8C10B5ECu;
    ctx->r[13] = 0x8C10D224u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[6]);
    ctx->r[6] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[7]);
    ctx->r[12] = ctx->r[13];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[7] = ctx->r[15];
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x4u;
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[7] += 0x8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[12] += 0x4u;
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 31u;
L_8C035CDE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[6];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000014u;
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000010u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[1] = 0x00000018u;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 3u);
    sh4_w8(ctx, ctx->r[7] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 2u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 1u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->fpul = ctx->r[3];
    ctx->r[0] = ctx->r[1];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] = 0x0000001Cu;
    sh4_op_float(ctx, 3);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 2);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7], (uint8_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 3u);
    sh4_w8(ctx, ctx->r[14] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 2u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 1u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    ctx->r[0] = ctx->r[1];
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 2);
    ctx->r[2] = ctx->r[5];
    ctx->r[2] += 0x24u;
    sh4_op_float(ctx, 3);
    ctx->r[2] += ctx->r[6];
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[3]);
    ctx->r[2] = ctx->r[5];
    ctx->r[2] += 0x24u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += ctx->r[6];
    ctx->r[6] += 0x1cu;
    sh4_w32(ctx, ctx->r[2] + 24u, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[11]);
    ctx->insn_count += 120u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C035CDEu; return; } goto L_8C035CDE; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x18u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C035DDCu;
}

void fn_8C035DDC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C035DDCu: goto L_8C035DDC;
        case 0x8C035E1Au: goto L_8C035E1A;
        default: sh4_interp_step(ctx); return;
    }
L_8C035DDC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0xcu;
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[11] = 0x00000054u;
    ctx->r[5] = 0x8C10B5ECu;
    ctx->r[13] = 0x8C10D224u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[6]);
    ctx->r[6] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[7]);
    ctx->r[12] = ctx->r[13];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[7] = ctx->r[15];
    ctx->r[14] = ctx->r[15];
    ctx->r[14] += 0x8u;
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[7] += 0x4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[12] += 0x4u;
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 31u;
L_8C035E1A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[3] += ctx->r[6];
    ctx->r[0] = 0x00000008u;
    sh4_op_fmov_store(ctx, ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000004u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x24u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] += ctx->r[6];
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] += 0x24u;
    ctx->r[3] += ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[1]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 3u);
    sh4_w8(ctx, ctx->r[14] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 2u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    ctx->r[1] = 0x00000018u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13] + 1u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[1];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    sh4_w8(ctx, ctx->r[14], (uint8_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 3u);
    sh4_w8(ctx, ctx->r[7] + 3u, (uint8_t)ctx->r[0]);
    ctx->r[1] = 0x0000001Cu;
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 2u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7] + 2u, (uint8_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12] + 1u);
    ctx->r[3] = ctx->r[0] & 0xFFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[1], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[0] = ctx->fpul;
    sh4_w8(ctx, ctx->r[7] + 1u, (uint8_t)ctx->r[0]);
    ctx->r[0] = ctx->r[1];
    ctx->r[3] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[12]);
    { uint32_t _a = ctx->r[4]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[4] = _a + 4u; ctx->r[2] = _v; }
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->fpul = ctx->r[3];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[2], 2);
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 2, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[3] = ctx->fpul;
    ctx->r[2] = ctx->r[5];
    sh4_w8(ctx, ctx->r[7], (uint8_t)ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] += 0x24u;
    ctx->r[2] += ctx->r[6];
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[3]);
    ctx->r[2] = ctx->r[5];
    ctx->r[2] += 0x24u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[2] += ctx->r[6];
    ctx->r[6] += 0x1cu;
    sh4_w32(ctx, ctx->r[2] + 24u, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[11]);
    ctx->insn_count += 110u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C035E1Au; return; } goto L_8C035E1A; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x18u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C035F04u;
}

void fn_8C035F40(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C035F40:
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->r[15];
    ctx->r[1] = ctx->r[0];
    sh4_w32(ctx, ctx->r[1], ctx->r[5]);
    ctx->r[5] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[0] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[0] + 8u, ctx->r[7]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[7] = 0x8C10D214u;
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[4] = ctx->r[7];
    ctx->r[4] += 0x10u;
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] = 0x00000010u;
    ctx->r[6] = ctx->r[7];
    ctx->r[6] += 0x14u;
    sh4_w32(ctx, ctx->r[5] + 56u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[5] + 60u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000040u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000014u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000044u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000018u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000048u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[3]);
    ctx->r[0] = 0x00000058u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[2]);
    ctx->r[0] = 0x0000001Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000005Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = 0x00000020u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000060u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000024u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000064u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000070u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[3]);
    ctx->r[0] = 0x00000074u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0xcu; ctx->insn_count += 84u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C035FE8u;
}

void fn_8C035FE8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C035FE8:
    ctx->r[15] += 0xfffffff4u;
    ctx->r[0] = ctx->r[15];
    ctx->r[1] = ctx->r[0];
    sh4_w32(ctx, ctx->r[1], ctx->r[5]);
    ctx->r[5] = 0x8C10B5ECu;
    sh4_w32(ctx, ctx->r[0] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[0] + 8u, ctx->r[7]);
    ctx->r[0] = 0x00000004u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_w32(ctx, ctx->r[5] + 32u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000024u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000008u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000028u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x0000000Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000002Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 52u);
    sh4_w32(ctx, ctx->r[5] + 48u, ctx->r[2]);
    ctx->r[7] = 0x8C10D214u;
    ctx->r[0] = 0x00000010u;
    ctx->r[4] = ctx->r[7];
    ctx->r[4] += 0x10u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[6] = ctx->r[7];
    ctx->r[6] += 0x14u;
    sh4_w32(ctx, ctx->r[5] + 56u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[5] + 60u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000040u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000014u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000044u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000018u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000048u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 56u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[2]);
    ctx->r[0] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    ctx->r[0] = 0x00000058u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[2]);
    ctx->r[0] = 0x0000001Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x0000005Cu;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000020u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000060u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000024u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[3], 3);
    ctx->r[0] = 0x00000064u;
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 3);
    ctx->r[0] = 0x00000068u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 60u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[2]);
    ctx->r[0] = 0x00000070u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[3]);
    ctx->r[0] = 0x00000074u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0xcu; ctx->insn_count += 95u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0360A6u;
}

void fn_8C0360A6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0360A6:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000078u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0360AAu;
}

void fn_8C0360E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0360E0u: goto L_8C0360E0;
        case 0x8C0360E8u: goto L_8C0360E8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0360E0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C03D660u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0360E8u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0360E8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0360EEu;
}

void fn_8C0361A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0361A0:
    ctx->r[4] = 0x8C10B5ECu;
    ctx->r[5] = 0x00000020u;
    ctx->r[7] = 0x00000001u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[0] |= 0x10u;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = 0x00000088u;
    ctx->r[3] |= ctx->r[5];
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[2]);
    ctx->r[0] = 0x0000008Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[3]);
    ctx->r[6] = 0x00000008u;
    ctx->insn_count += 16u; goto L_8C0361D6;
L_8C0361D6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[3] |= ctx->r[5];
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C036220;
L_8C036220:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] |= 0x10u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[0]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0xFFFFFFDFu;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[2] = 0xFFFFFFEFu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[1] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03623Au;
}

void fn_8C036240(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C036240:
    ctx->r[5] = 0x8C10B5ECu;
    ctx->r[4] = 0x00000002u;
    ctx->r[0] = 0x00000084u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] |= ctx->r[4];
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    sh4_op_fmov_store(ctx, ctx->r[0] + ctx->r[5], 4);
    ctx->insn_count += 8u; goto L_8C036266;
L_8C036266:
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[3] |= ctx->r[4];
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] = 0xFFFFFFFDu;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000078u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036278u;
}

void fn_8C0362A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0362A0u: goto L_8C0362A0;
        case 0x8C0362E0u: goto L_8C0362E0;
        case 0x8C03637Eu: goto L_8C03637E;
        case 0x8C0363B6u: goto L_8C0363B6;
        case 0x8C0363C2u: goto L_8C0363C2;
        case 0x8C0363C8u: goto L_8C0363C8;
        case 0x8C0363CEu: goto L_8C0363CE;
        default: sh4_interp_step(ctx); return;
    }
L_8C0362A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    ctx->r[14] = 0x8C10B688u;
    ctx->r[13] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[12] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    ctx->r[13] += 0xcu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[7]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 16u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[13]; if (_c) { goto L_8C0362EA; } }
L_8C0362C0:
    ctx->r[2] = 0x8C03BB20u;
    ctx->r[0] = 0x00000042u;
    ctx->r[3] = 0x8C03BD60u;
    ctx->r[0] &= ctx->r[12];
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->r[4] = 0x8C03C160u;
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[13] + 8u, ctx->r[3]);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[13] + 12u, ctx->r[4]); if (_c) { goto L_8C036360; } }
L_8C0362D6:
    ctx->r[0] = 0x00000964u;
    ctx->r[3] = 0x8C03CD60u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[12]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0362E0u; ctx->r[4] = 0x0000000Bu; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0362E0:
    ctx->r[0] = 0x00000968u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] += 0x4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]);
    ctx->insn_count += 5u; goto L_8C036360;
L_8C0362EA:
    ctx->r[1] = 0x00010000u;
    sh4_set_t(ctx, ctx->r[5] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0362FE; }
    ctx->r[5] = 0x8C03B740u;
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    ctx->r[4] = 0x8C03B9E0u;
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[13] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[13] + 12u, ctx->r[4]);
    ctx->insn_count += 7u; goto L_8C036360;
L_8C0362FE:
    ctx->r[0] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C0363D6;
L_8C036360:
    ctx->r[3] = 0x00000001u;
    ctx->r[7] = ctx->r[14];
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[3]);
    ctx->r[6] = ctx->r[14];
    ctx->r[6] += 0x14u;
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[12]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[7] += 0x20u;
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[3]);
    ctx->r[3] = 0x8C03A200u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03637Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u); ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C03637E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[0]; if (_c) { goto L_8C036398; } }
L_8C036386:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0xau);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036398; }
    ctx->r[2] = 0x0000001Eu;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03639E; }
    ctx->r[1] = 0x00000022u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] > (int32_t)ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03639E; }
L_8C036398:
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C0363A2;
L_8C03639E:
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C0363A2:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] |= 0x03u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[0]);
    ctx->r[0] = 0x00000970u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0363B6; }
    ctx->r[3] = 0x8C03E560u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0363B6u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0363B6:
    ctx->r[0] = 0x00000003u;
    ctx->r[0] &= ctx->r[12];
    ctx->r[0] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[13]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0363C2u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0363C2:
    ctx->r[3] = 0x8C03926Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0363C8u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0363C8:
    ctx->r[2] = 0x8C037840u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0363CEu; ctx->r[4] = 0x00000001u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0363CE:
    ctx->r[0] = 0x0000093Cu;
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 4u;
L_8C0363D6:
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0363E2u;
}

void fn_8C036420(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C036420:
    ctx->r[15] += 0xfffffff8u;
    ctx->r[6] = ctx->r[5];
    ctx->r[3] = 0x8C03CA80u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = 0x00000005u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->r[15] += 0x8u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036432u;
}

void fn_8C036460(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C036460:
    ctx->r[15] += 0xfffffff8u;
    ctx->r[6] = ctx->r[5];
    ctx->r[3] = 0x8C03CA80u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->r[15] += 0x8u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036472u;
}

void fn_8C0364A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0364A0:
    ctx->r[3] = 0x8C10D624u;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[2] = 0x8C10D618u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] |= 0x02u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0364B0u;
}

void fn_8C0364E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0364E0u: goto L_8C0364E0;
        case 0x8C0364F8u: goto L_8C0364F8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0364E0:
    ctx->r[0] = 0x8C036544u;
    ctx->r[6] = 0x00000080u;
    sh4_op_fmov_load(ctx, ctx->r[0], 4);
    ctx->r[0] = 0x000001FCu;
    ctx->r[7] = ctx->r[6];
    ctx->r[7] += 0x7fu;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    sh4_op_fmov_reg(ctx, 3, 2);
    sh4_op_fmul(ctx, 4, 2);
    sh4_op_ftrc(ctx, 2);
    ctx->r[5] = ctx->fpul;
    ctx->r[5] &= ctx->r[7];
    ctx->insn_count += 12u;
L_8C0364F8:
    ctx->r[6] += 0xffffffffu;
    ctx->r[2] = ctx->r[5];
    ctx->r[1] = ctx->r[6];
    ctx->r[1] <<= 2;
    ctx->r[0] = ctx->r[1];
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[4], 3);
    ctx->r[0] = sh4_r32(ctx, 0x8C036548u);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[5] = ctx->fpul;
    ctx->r[5] &= ctx->r[7];
    ctx->r[3] = ctx->r[5];
    ctx->r[3] <<= 8;
    ctx->r[3] |= ctx->r[2];
    ctx->r[2] = ctx->r[3] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[1], ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 18u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0364F8u; return; } goto L_8C0364F8; }
    ctx->r[3] = sh4_r32(ctx, 0x8C03654Cu);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x04u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036528u;
}

void fn_8C036560(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C036560:
    ctx->r[2] = 0x8C10D620u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = 0x8C10D618u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x01u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036572u;
}

void fn_8C0365A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0365A0:
    ctx->r[15] += 0xfffffff8u;
    ctx->r[6] = ctx->r[5];
    ctx->r[3] = 0x8C03CA80u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = 0x00000002u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->r[15] += 0x8u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0365B2u;
}

void fn_8C0365E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0365E0:
    ctx->r[15] += 0xfffffffcu;
    ctx->r[5] = ctx->r[4];
    ctx->r[3] = 0x8C03CA80u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = 0x0000000Bu;
    ctx->r[6] = 0x8C10BFECu;
    { uint32_t _tgt = ctx->r[3]; ctx->r[15] += 0x4u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0365F0u;
}

void fn_8C036680(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C036680u: goto L_8C036680;
        case 0x8C03677Cu: goto L_8C03677C;
        case 0x8C036788u: goto L_8C036788;
        case 0x8C036794u: goto L_8C036794;
        case 0x8C0367C2u: goto L_8C0367C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C036680:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffff80u;
    ctx->r[3] = 0x8C0CA7B0u;
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x60u;
    ctx->r[12] = ctx->r[15];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[13] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[12] += 0x60u;
    ctx->r[8] = ctx->r[7];
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[13] += 0x40u;
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 20u);
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 24u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 28u);
    sh4_w32(ctx, ctx->r[2] + 24u, ctx->r[1]);
    ctx->r[1] = ctx->r[15];
    sh4_w32(ctx, ctx->r[2] + 28u, ctx->r[0]);
    ctx->r[1] += 0x40u;
    ctx->r[2] = 0x8C0CA7D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 4u);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 8u);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 20u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 24u);
    sh4_w32(ctx, ctx->r[1] + 24u, ctx->r[0]);
    ctx->r[0] = ctx->r[15];
    sh4_w32(ctx, ctx->r[1] + 28u, ctx->r[3]);
    ctx->r[1] = 0x8C0CA7F0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + 4u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 8u);
    sh4_w32(ctx, ctx->r[0] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + 12u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 16u);
    sh4_w32(ctx, ctx->r[0] + 16u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + 20u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 28u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 24u);
    sh4_w32(ctx, ctx->r[0] + 24u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + 28u, ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 36u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 32u);
    sh4_w32(ctx, ctx->r[0] + 32u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + 36u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 40u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 44u);
    sh4_w32(ctx, ctx->r[0] + 40u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + 44u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 48u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 52u);
    sh4_w32(ctx, ctx->r[0] + 48u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + 52u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 56u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 60u);
    sh4_w32(ctx, ctx->r[0] + 56u, ctx->r[3]);
    ctx->r[3] = 0x00000001u;
    ctx->r[7] = 0x00800000u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[6]) == 0u);
    sh4_w32(ctx, ctx->r[0] + 60u, ctx->r[2]);
    ctx->insn_count += 92u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[13]; if (_c) { goto L_8C036760; } }
L_8C036738:
    ctx->r[3] = 0x81000040u;
    ctx->r[5] <<= 16;
    ctx->r[5] |= ctx->r[7];
    ctx->insn_count += 4u; goto L_8C036766;
L_8C036760:
    ctx->r[3] = 0xA0000000u;
    ctx->r[5] <<= 16;
    ctx->r[5] |= ctx->r[7];
    ctx->insn_count += 3u;
L_8C036766:
    ctx->r[11] = ctx->r[6];
    ctx->r[5] |= ctx->r[3];
    ctx->r[11] <<= 2;
    ctx->r[9] = 0x8C034700u;
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    ctx->r[5] = ctx->r[13];
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[6] = 0x00000020u;
    ctx->r[10] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C03677Cu; ctx->r[4] = ctx->r[10]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03677C:
    dc_sq_pref(ctx, ctx->r[10]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[10] = 0x00000002u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[2] += 0x20u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[11], ctx->r[2]);
    ctx->insn_count += 6u;
L_8C036788:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[5] = ctx->r[15];
    ctx->r[6] = 0x00000040u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C036794u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C036794:
    dc_sq_pref(ctx, ctx->r[13]);
    ctx->r[13] += 0x20u;
    dc_sq_pref(ctx, ctx->r[13]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[10] -= 1u; sh4_set_t(ctx, ctx->r[10] == 0u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[3] += 0x40u;
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[11], ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C036788u; return; } goto L_8C036788; } }
L_8C0367A6:
    ctx->r[3] = sh4_r32(ctx, ctx->r[8]);
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = 0x00000020u;
    sh4_w32(ctx, ctx->r[12] + 16u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[8] + 4u);
    sh4_w32(ctx, ctx->r[12] + 20u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[8] + 8u);
    sh4_w32(ctx, ctx->r[12] + 24u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[8] + 12u);
    sh4_w32(ctx, ctx->r[12] + 28u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C0367C2u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C0367C2:
    dc_sq_pref(ctx, ctx->r[13]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[1] = 0x00000080u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->r[3] += 0x20u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[11], ctx->r[3]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 17u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0367E4u;
}

void fn_8C036820(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C036820u: goto L_8C036820;
        case 0x8C03687Eu: goto L_8C03687E;
        default: sh4_interp_step(ctx); return;
    }
L_8C036820:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0x8C10B688u;
    ctx->r[0] = ctx->r[4];
    ctx->r[13] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 32u);
    ctx->r[7] = 0x00000003u;
    ctx->r[6] = 0x00000023u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 36u);
    ctx->insn_count += 16u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = sh4_r32(ctx, ctx->r[14] + 12u); if (_c) { goto L_8C036850; } }
L_8C036840:
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03685E; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036870; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036882; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C036892;
L_8C036850:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[13]; if (_c) { goto L_8C036894; } }
L_8C036858:
    sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[5] = ctx->r[13];
    ctx->insn_count += 3u; goto L_8C036894;
L_8C03685E:
    ctx->r[0] = ctx->r[12];
    ctx->r[0] &= ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x21u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[13]; if (_c) { goto L_8C036894; } }
L_8C036868:
    ctx->r[2] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 4u; goto L_8C036894;
L_8C036870:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[6] = ctx->r[14];
    ctx->r[2] = 0x8C03A200u;
    ctx->r[7] = ctx->r[15];
    ctx->r[6] += 0x14u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03687Eu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03687E:
    ctx->r[5] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C03688E;
L_8C036882:
    ctx->r[0] = ctx->r[12];
    ctx->r[0] &= ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03688E; }
    sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->r[5] = 0x00000002u;
    ctx->insn_count += 2u;
L_8C03688E:
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C036894;
L_8C036892:
    ctx->r[4] = 0x0000EEEEu;
    ctx->insn_count += 1u;
L_8C036894:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 36u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[5]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0368A6; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[0] |= 0x02u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[0]);
    ctx->insn_count += 6u;
L_8C0368A6:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0368B4u;
}

void fn_8C036940(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C036940u: goto L_8C036940;
        case 0x8C036C36u: goto L_8C036C36;
        default: sh4_interp_step(ctx); return;
    }
L_8C036940:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0x0000FF00u;
    ctx->r[11] = 0x00000000u;
    ctx->r[3] = 0x00001000u;
    ctx->r[12] = ctx->r[11];
    ctx->r[14] &= ctx->r[7];
    ctx->r[13] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[14] == ctx->r[3]);
    ctx->r[7] = ctx->r[7] & 0xFFu;
    ctx->insn_count += 17u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[7]); if (_c) { goto L_8C036968; } }
L_8C036962:
    ctx->r[1] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03696E; }
L_8C036968:
    ctx->r[3] = 0x00000003u;
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C036972;
L_8C03696E:
    ctx->r[1] = 0x00000002u;
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 2u;
L_8C036972:
    ctx->r[3] = 0x00000500u;
    ctx->r[10] = 0x00000001u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[3]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = 0x00000004u; if (_c) { goto L_8C036982; } }
L_8C03697C:
    ctx->r[1] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03698A; }
L_8C036982:
    ctx->r[3] = 0x28000000u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[10]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C036A22;
L_8C03698A:
    ctx->r[1] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036996; }
    ctx->r[2] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0369C0; }
L_8C036996:
    ctx->r[2] = 0x30000000u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[10]);
    ctx->insn_count += 3u; goto L_8C0369EE;
L_8C0369C0:
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[10]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0369DC; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0369E0; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0369E6; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0369EC; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0369F2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C036A20;
L_8C0369DC:
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[11]);
    ctx->insn_count += 2u; goto L_8C036A22;
L_8C0369E0:
    ctx->r[2] = 0x08000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0369EE;
L_8C0369E6:
    ctx->r[1] = 0x10000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0369F4;
L_8C0369EC:
    ctx->r[2] = 0x18000000u;
    ctx->insn_count += 1u;
L_8C0369EE:
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[2]);
    ctx->insn_count += 2u; goto L_8C036A22;
L_8C0369F2:
    ctx->r[1] = 0x20000000u;
    ctx->insn_count += 1u;
L_8C0369F4:
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[1]);
    ctx->insn_count += 2u; goto L_8C036A22;
L_8C036A20:
    ctx->r[12] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C036A22:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[5]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[6]); if (_c) { goto L_8C036A92; } }
L_8C036A2C:
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036A54; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036A58; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036A5C; }
    ctx->r[1] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036A80; }
    ctx->r[1] = 0x00000100u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036A84; }
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036A88; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036A8C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C036A90;
L_8C036A54:
    ctx->r[13] = 0x00000008u;
    ctx->insn_count += 2u; goto L_8C036A92;
L_8C036A58:
    ctx->r[13] = 0x00000010u;
    ctx->insn_count += 2u; goto L_8C036A92;
L_8C036A5C:
    ctx->r[13] = 0x00000018u;
    ctx->insn_count += 2u; goto L_8C036A92;
L_8C036A80:
    ctx->r[13] = 0x00000020u;
    ctx->insn_count += 2u; goto L_8C036A92;
L_8C036A84:
    ctx->r[13] = 0x00000028u;
    ctx->insn_count += 2u; goto L_8C036A92;
L_8C036A88:
    ctx->r[13] = 0x00000030u;
    ctx->insn_count += 2u; goto L_8C036A92;
L_8C036A8C:
    ctx->r[13] = 0x00000038u;
    ctx->insn_count += 2u; goto L_8C036A92;
L_8C036A90:
    ctx->r[12] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C036A92:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B18; }
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036AC0; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036AC4; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036AC8; }
    ctx->r[1] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B00; }
    ctx->r[1] = 0x00000100u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B04; }
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B0A; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B10; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C036B16;
L_8C036AC0:
    ctx->r[13] |= ctx->r[10];
    ctx->insn_count += 2u; goto L_8C036B18;
L_8C036AC4:
    ctx->r[2] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C036B12;
L_8C036AC8:
    ctx->r[1] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C036B0C;
L_8C036B00:
    ctx->r[13] |= ctx->r[7];
    ctx->insn_count += 2u; goto L_8C036B18;
L_8C036B04:
    ctx->r[3] = 0x00000005u;
    ctx->r[13] |= ctx->r[3];
    ctx->insn_count += 3u; goto L_8C036B18;
L_8C036B0A:
    ctx->r[1] = 0x00000006u;
    ctx->insn_count += 1u;
L_8C036B0C:
    ctx->r[13] |= ctx->r[1];
    ctx->insn_count += 2u; goto L_8C036B18;
L_8C036B10:
    ctx->r[2] = 0x00000007u;
    ctx->insn_count += 1u;
L_8C036B12:
    ctx->r[13] |= ctx->r[2];
    ctx->insn_count += 2u; goto L_8C036B18;
L_8C036B16:
    ctx->r[12] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C036B18:
    ctx->r[3] = 0x00000900u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[3]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B3C; }
    ctx->r[1] = 0x00000B00u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B3C; }
    ctx->r[0] = 0x00000D00u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B3C; }
    ctx->r[2] = 0x00000500u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B3C; }
    ctx->r[1] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B3C; }
    sh4_set_t(ctx, ctx->r[5] == ctx->r[6]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B3C; }
    ctx->r[12] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C036B3C:
    ctx->r[3] = 0x00000F00u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[3]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[11]); if (_c) { goto L_8C036B68; } }
L_8C036B44:
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B68; }
    ctx->r[0] = 0x00001200u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B68; }
    ctx->r[2] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B68; }
    ctx->r[1] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B68; }
    ctx->r[2] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B68; }
    ctx->r[1] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036B70; }
L_8C036B68:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[3] = 0x80000000u;
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[2]);
    ctx->insn_count += 4u;
L_8C036B70:
    ctx->r[1] = 0x00001200u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036B7E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[3] = 0x00000100u;
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[2]);
    ctx->insn_count += 4u;
L_8C036B7E:
    ctx->r[5] = 0x00000B00u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[5]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036B8A; }
    ctx->r[2] = 0x00000900u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036B92; }
L_8C036B8A:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[3] = 0x04000000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C036B92:
    ctx->r[2] = 0x00000300u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036BAA; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036BAA; }
    ctx->r[0] = 0x00001000u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036BAA; }
    ctx->r[2] = 0x00001100u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036BB2; }
L_8C036BAA:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[3] = 0x40000000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C036BB2:
    sh4_set_t(ctx, ctx->r[14] == ctx->r[5]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036BBE; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[3] = 0x02000000u;
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[2]);
    ctx->insn_count += 4u;
L_8C036BBE:
    ctx->r[1] = 0x00000500u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036C26; }
    ctx->r[2] = 0x00000600u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036C26; }
    ctx->r[0] = 0x00000700u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[0]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036C26; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C036C20;
L_8C036C20:
    ctx->r[2] = 0x00000800u;
    sh4_set_t(ctx, ctx->r[14] == ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036C2E; }
L_8C036C26:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[3] = 0x00008000u;
    ctx->r[1] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C036C2E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[2] |= ctx->r[13];
    ctx->pr = 0x8C036C36u;
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[2]);
    ctx->insn_count += 4u; ctx->pc = 0x8C036D70u; return;
L_8C036C36:
    ctx->r[0] = ctx->r[12];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036C48u;
}

void fn_8C036C48(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C036C48:
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036C4E; }
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C036C4E:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036CC0; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036CC4; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036CC8; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036CE8; }
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036CCC; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036CD0; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036CD4; }
    ctx->r[1] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036CD8; }
    ctx->r[1] = 0x00000100u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036CDC; }
    ctx->r[1] = 0x00000200u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036CE0; }
    ctx->r[1] = 0x00000400u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036CE4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C036CE8;
L_8C036CC0:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036CC4:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036CC8:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000002u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036CCC:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000004u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036CD0:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000005u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036CD4:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000006u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036CD8:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000007u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036CDC:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000008u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036CE0:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000009u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036CE4:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x0000000Au; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036CE8:
    ctx->r[0] = 0x00000003u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036CEEu;
}

void fn_8C036CEE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C036CEE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[5] = 0x80000000u;
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036D06; }
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036D44; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036D52; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036D5C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C036D6A;
L_8C036D06:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036D40; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000002u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036D40:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036D44:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036D4E; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000004u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036D4E:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000003u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036D52:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036D6A; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000006u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036D5C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036D66; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000008u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036D66:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000007u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C036D6A:
    ctx->r[0] = 0x00000005u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036D70u;
}

void fn_8C036D70(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C036D70:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u; ctx->pc = 0x8C036D74u; return;
    ctx->pc = 0x8C036D74u;
}

void fn_8C036D74(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C036D74u: goto L_8C036D74;
        case 0x8C036D82u: goto L_8C036D82;
        case 0x8C036D92u: goto L_8C036D92;
        case 0x8C036DA2u: goto L_8C036DA2;
        case 0x8C036DAAu: goto L_8C036DAA;
        default: sh4_interp_step(ctx); return;
    }
L_8C036D74:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036D86; }
    ctx->pr = 0x8C036D82u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C036F5Cu; return;
L_8C036D82:
    /* nop */
    ctx->insn_count += 2u; goto L_8C036D92;
L_8C036D86:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[3] = 0x40000000u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036D96; }
    ctx->pr = 0x8C036D92u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C036E32u; return;
L_8C036D92:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C036DAC;
L_8C036D96:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[2] = 0x00008000u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036DA6; }
    ctx->pr = 0x8C036DA2u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C036EB6u; return;
L_8C036DA2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C036DAA;
L_8C036DA6:
    ctx->pr = 0x8C036DAAu;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 2u; ctx->pc = 0x8C036DE0u; return;
L_8C036DAA:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C036DAC:
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[4]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036DB4u;
}

void fn_8C036DE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C036DE0u: goto L_8C036DE0;
        case 0x8C036E04u: goto L_8C036E04;
        default: sh4_interp_step(ctx); return;
    }
L_8C036DE0:
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->macl = ctx->r[6] * ctx->r[5];
    ctx->r[3] = 0x80000000u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = ctx->macl; if (_c) { goto L_8C036E22; } }
L_8C036DF0:
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[5]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] = 0x00000001u; if (_c) { goto L_8C036DFE; } }
L_8C036DFA:
    ctx->r[1] = ctx->r[6];
    ctx->insn_count += 2u; goto L_8C036E00;
L_8C036DFE:
    ctx->r[1] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C036E00:
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036E14; }
L_8C036E04:
    ctx->macl = ctx->r[6] * ctx->r[5];
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    sh4_set_t(ctx, ctx->r[1] & 1u); ctx->r[1] >>= 1;
    ctx->r[3] = ctx->macl;
    sh4_set_t(ctx, ctx->r[1] > ctx->r[0]);
    ctx->r[7] += ctx->r[3];
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C036E04u; return; } goto L_8C036E04; }
L_8C036E14:
    sh4_set_t(ctx, ctx->r[6] == ctx->r[5]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036E1C; }
    ctx->r[7] += 0x4u;
    ctx->insn_count += 2u; goto L_8C036E22;
L_8C036E1C:
    ctx->macl = ctx->r[6] * ctx->r[5];
    ctx->r[6] = ctx->macl;
    ctx->r[7] += ctx->r[6];
    ctx->insn_count += 3u;
L_8C036E22:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036E2C; }
    sh4_set_t(ctx, (ctx->r[7] >> 31) & 1u); ctx->r[7] <<= 1;
    ctx->insn_count += 2u; goto L_8C036E2E;
L_8C036E2C:
    ctx->r[7] <<= 2;
    ctx->insn_count += 1u;
L_8C036E2E:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[7]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036E32u;
}

void fn_8C036E32(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C036E32u: goto L_8C036E32;
        case 0x8C036E5Au: goto L_8C036E5A;
        default: sh4_interp_step(ctx); return;
    }
L_8C036E32:
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    ctx->r[3] = 0x80000000u;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->macl = ctx->r[6] * ctx->r[5];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = ctx->macl; if (_c) { goto L_8C036EA0; } }
L_8C036E46:
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[5]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] = 0x00000001u; if (_c) { goto L_8C036E54; } }
L_8C036E50:
    ctx->r[4] = ctx->r[6];
    ctx->insn_count += 2u; goto L_8C036E56;
L_8C036E54:
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C036E56:
    sh4_set_t(ctx, ctx->r[4] > ctx->r[0]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036E6A; }
L_8C036E5A:
    ctx->macl = ctx->r[6] * ctx->r[5];
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    sh4_set_t(ctx, ctx->r[4] & 1u); ctx->r[4] >>= 1;
    ctx->r[3] = ctx->macl;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[0]);
    ctx->r[7] += ctx->r[3];
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C036E5Au; return; } goto L_8C036E5A; }
L_8C036E6A:
    sh4_set_t(ctx, ctx->r[6] == ctx->r[5]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036E72; }
    ctx->r[7] += 0x2u;
    ctx->insn_count += 2u; goto L_8C036E78;
L_8C036E72:
    ctx->macl = ctx->r[6] * ctx->r[5];
    ctx->r[6] = ctx->macl;
    ctx->r[7] += ctx->r[6];
    ctx->insn_count += 3u;
L_8C036E78:
    ctx->r[7] += 0xau;
    ctx->insn_count += 2u; goto L_8C036EAE;
L_8C036EA0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036EAE; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 16u);
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036EAE; }
    ctx->r[7] += 0x10u;
    ctx->insn_count += 1u;
L_8C036EAE:
    ctx->r[3] = 0x00000800u;
    ctx->r[7] += ctx->r[3];
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[7]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036EB6u;
}

void fn_8C036EB6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C036EB6:
    ctx->r[3] = 0x80000000u;
    ctx->insn_count += 1u; ctx->pc = 0x8C036EB8u; return;
    ctx->pc = 0x8C036EB8u;
}

void fn_8C036EB8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C036EB8u: goto L_8C036EB8;
        case 0x8C036EDCu: goto L_8C036EDC;
        default: sh4_interp_step(ctx); return;
    }
L_8C036EB8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->macl = ctx->r[6] * ctx->r[7];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->r[5] = ctx->macl;
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000001u; if (_c) { goto L_8C036F42; } }
L_8C036ECA:
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    sh4_set_t(ctx, ctx->r[7] & 1u); ctx->r[7] >>= 1;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[7]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C036ED6; }
    ctx->r[0] = ctx->r[6];
    ctx->insn_count += 2u; goto L_8C036ED8;
L_8C036ED6:
    ctx->r[0] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C036ED8:
    sh4_set_t(ctx, ctx->r[0] > ctx->r[14]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036EEC; }
L_8C036EDC:
    ctx->macl = ctx->r[6] * ctx->r[7];
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    sh4_set_t(ctx, ctx->r[7] & 1u); ctx->r[7] >>= 1;
    sh4_set_t(ctx, ctx->r[0] & 1u); ctx->r[0] >>= 1;
    ctx->r[3] = ctx->macl;
    sh4_set_t(ctx, ctx->r[0] > ctx->r[14]);
    ctx->r[5] += ctx->r[3];
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C036EDCu; return; } goto L_8C036EDC; }
L_8C036EEC:
    sh4_set_t(ctx, ctx->r[6] == ctx->r[7]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036EF4; }
    ctx->r[5] += 0x1u;
    ctx->insn_count += 2u; goto L_8C036EFA;
L_8C036EF4:
    ctx->macl = ctx->r[6] * ctx->r[7];
    ctx->r[6] = ctx->macl;
    ctx->r[5] += ctx->r[6];
    ctx->insn_count += 3u;
L_8C036EFA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[2] = 0x28000000u;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036F40; }
    ctx->r[5] += 0x2bu;
    ctx->insn_count += 2u; goto L_8C036F42;
L_8C036F40:
    ctx->r[5] += 0xbu;
    ctx->insn_count += 1u;
L_8C036F42:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[2] = 0x28000000u;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036F56; }
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036F54; }
    ctx->r[5] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C036F56;
L_8C036F54:
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->insn_count += 1u;
L_8C036F56:
    ctx->r[0] = ctx->r[5];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036F5Cu;
}

void fn_8C036F5C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C036F5Cu: goto L_8C036F5C;
        case 0x8C036F80u: goto L_8C036F80;
        case 0x8C036FA2u: goto L_8C036FA2;
        default: sh4_interp_step(ctx); return;
    }
L_8C036F5C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[11] = ctx->r[4];
    ctx->r[13] = sh4_r32(ctx, ctx->r[11] + 12u);
    sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    sh4_set_t(ctx, ctx->r[13] & 1u); ctx->r[13] >>= 1;
    ctx->r[14] = sh4_r32(ctx, ctx->r[11] + 16u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[14]);
    sh4_set_t(ctx, ctx->r[14] & 1u); ctx->r[14] >>= 1;
    ctx->macl = ctx->r[13] * ctx->r[14];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[12] = ctx->macl;
    ctx->pr = 0x8C036F80u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 18u; ctx->pc = 0x8C036C48u; return;
L_8C036F80:
    ctx->r[3] = 0x80000000u;
    ctx->r[4] = ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[11] + 24u);
    ctx->r[5] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] <<= 2; if (_c) { goto L_8C036FCC; } }
L_8C036F8E:
    sh4_set_t(ctx, ctx->r[13] & 1u); ctx->r[13] >>= 1;
    sh4_set_t(ctx, ctx->r[14] & 1u); ctx->r[14] >>= 1;
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[14]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000001u; if (_c) { goto L_8C036F9C; } }
L_8C036F98:
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C036F9E;
L_8C036F9C:
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 1u;
L_8C036F9E:
    sh4_set_t(ctx, ctx->r[4] > ctx->r[6]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036FB2; }
L_8C036FA2:
    ctx->macl = ctx->r[13] * ctx->r[14];
    sh4_set_t(ctx, ctx->r[13] & 1u); ctx->r[13] >>= 1;
    sh4_set_t(ctx, ctx->r[14] & 1u); ctx->r[14] >>= 1;
    sh4_set_t(ctx, ctx->r[4] & 1u); ctx->r[4] >>= 1;
    ctx->r[3] = ctx->macl;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[6]);
    ctx->r[12] += ctx->r[3];
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C036FA2u; return; } goto L_8C036FA2; }
L_8C036FB2:
    sh4_set_t(ctx, ctx->r[13] == ctx->r[14]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C036FBA; }
    ctx->r[12] += 0x2u;
    ctx->insn_count += 2u; goto L_8C036FC0;
L_8C036FBA:
    ctx->macl = ctx->r[13] * ctx->r[14];
    ctx->r[13] = ctx->macl;
    ctx->r[12] += ctx->r[13];
    ctx->insn_count += 3u;
L_8C036FC0:
    ctx->r[0] = 0x8C0CA84Cu;
    ctx->r[12] += 0xau;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[12] += ctx->r[3];
    /* nop */
    ctx->insn_count += 6u; goto L_8C036FD2;
L_8C036FCC:
    ctx->r[0] = 0x8C0CA830u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[12] += ctx->r[2];
    ctx->insn_count += 3u;
L_8C036FD2:
    ctx->r[0] = ctx->r[12];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C036FE2u;
}

void fn_8C037020(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037020u: goto L_8C037020;
        case 0x8C037030u: goto L_8C037030;
        case 0x8C037036u: goto L_8C037036;
        default: sh4_interp_step(ctx); return;
    }
L_8C037020:
    ctx->r[3] = 0x8C10B6D4u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x03u) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03703A; }
    ctx->r[1] = 0x8C034C00u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C037030u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C037030:
    ctx->r[2] = 0x8C03AB5Eu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C037036u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C037036:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C03703C;
L_8C03703A:
    ctx->r[4] = 0x0000EEEEu;
    ctx->insn_count += 1u;
L_8C03703C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037042u;
}

void recomp_kmFlipFrameBuffer_8C037080(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037080u: goto L_8C037080;
        case 0x8C03708Eu: goto L_8C03708E;
        case 0x8C0370BAu: goto L_8C0370BA;
        case 0x8C0370BEu: goto L_8C0370BE;
        case 0x8C0370C2u: goto L_8C0370C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C037080:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C03A920u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03708Eu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03708E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0370E8; }
    ctx->r[0] = 0x00000940u;
    ctx->r[4] = 0x8C10B688u;
    ctx->r[3] = ctx->r[0];
    ctx->r[2] = 0x00100000u;
    ctx->r[3] += ctx->r[4];
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x8u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[14] = 0x8C03CD60u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[13]);
    ctx->insn_count += 16u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0370DA; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0370DA; }
L_8C0370BA:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0370BEu; ctx->r[4] = 0x00000007u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0370BE:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0370C2u; ctx->r[4] = 0x0000000Cu; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C0370C2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[13]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0370DA; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0370BAu; return; } goto L_8C0370BA; }
L_8C0370DA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0370E8; }
    ctx->r[4] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0370EA;
L_8C0370E8:
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0370EA:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0370F6u;
}

void fn_8C037120(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C037120:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[1] = 0x0000000Au;
    ctx->r[2] = 0x8C10D2CCu;
    ctx->r[14] = ctx->r[5];
    ctx->insn_count += 4u; ctx->pc = 0x8C037128u; return;
    ctx->pc = 0x8C037128u;
}

void fn_8C037128(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037128u: goto L_8C037128;
        case 0x8C03715Eu: goto L_8C03715E;
        case 0x8C0371AAu: goto L_8C0371AA;
        case 0x8C0372E8u: goto L_8C0372E8;
        case 0x8C0372F0u: goto L_8C0372F0;
        case 0x8C0372F8u: goto L_8C0372F8;
        default: sh4_interp_step(ctx); return;
    }
L_8C037128:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[13] = 0x8C034940u;
    ctx->r[3] += ctx->r[4];
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[1]);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] = 0x00000000u; if (_c) { goto L_8C037162; } }
L_8C03713C:
    ctx->r[3] = 0x8C10D2BCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == ctx->r[4]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037164; }
    ctx->r[2] = 0x8C10D2BCu;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    ctx->r[0] = ctx->r[2];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] = 0x8C10D2CCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] += ctx->r[1];
    ctx->r[1] = 0x8C10D2A4u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[4] = 0x000000ECu;
    ctx->r[2] += 0xffffffe8u;
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C03715Eu; ctx->r[5] = sh4_r32(ctx, ctx->r[2]); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C03715E:
    /* nop */
    ctx->insn_count += 2u; goto L_8C037164;
L_8C037162:
    ctx->r[12] = 0x00000012u;
    ctx->insn_count += 1u;
L_8C037164:
    ctx->r[3] = 0x8C10D2D0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] += ctx->r[14];
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037172; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0372FC;
L_8C037172:
    ctx->r[2] = 0x8C10D2D4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] += ctx->r[14];
    sh4_set_t(ctx, (int32_t)ctx->r[1] > 0);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037180; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0372FC;
L_8C037180:
    ctx->r[2] = 0x8C10D2C0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[14]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03718C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0372FE;
L_8C03718C:
    ctx->r[1] = 0x8C10D2D0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x8C10D2D4u;
    ctx->r[0] += ctx->r[14];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] += ctx->r[14];
    ctx->r[3] <<= 16;
    ctx->r[0] |= ctx->r[3];
    ctx->r[3] = 0x8C10D2A8u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[11] = 0x000000F0u;
    ctx->r[2] += 0xffffffd4u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C0371AAu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C0371AA:
    ctx->r[2] = 0x8C10D25Cu;
    ctx->r[3] = 0xFFF003FFu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (int32_t)ctx->r[14] > 0);
    ctx->r[6] &= ctx->r[3];
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000003u; if (_c) { goto L_8C037268; } }
L_8C0371B8:
    ctx->r[0] = 0x8C10D2E8u;
    ctx->r[2] = 0x8C10D2C8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] >= (int32_t)ctx->r[14]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = sh4_r32(ctx, ctx->r[2]); if (_c) { goto L_8C037220; } }
L_8C0371C4:
    ctx->r[4] -= ctx->r[14];
    ctx->insn_count += 2u; goto L_8C037226;
L_8C037220:
    ctx->r[1] = 0x8C10D2E8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] -= ctx->r[3];
    ctx->insn_count += 3u;
L_8C037226:
    ctx->r[1] = 0x8C10D2C8u;
    ctx->r[2] = ctx->r[14];
    ctx->r[2] += ctx->r[4];
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[2] > ctx->r[3]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03723C; }
    ctx->r[2] = 0x8C10D2E8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x8C10D2C8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[4] -= ctx->r[3];
    ctx->insn_count += 5u;
L_8C03723C:
    ctx->r[3] = 0x8C10D2C8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[4]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037248; }
    ctx->r[0] = 0x8C10D2C8u;
    sh4_w32(ctx, ctx->r[0], ctx->r[4]);
    ctx->insn_count += 2u;
L_8C037248:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0372CA; }
    ctx->r[1] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0372CA; }
    ctx->r[3] = ctx->r[11];
    ctx->r[3] -= ctx->r[4];
    ctx->r[4] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] >>= 1;
    ctx->r[4] -= ctx->r[3];
    /* nop */
    ctx->insn_count += 7u; goto L_8C0372CA;
L_8C037268:
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037280; }
    ctx->r[1] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037280; }
    ctx->r[4] = 0x000001DEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C0372CA;
L_8C037280:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= 0x42u;
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0372C8; }
    ctx->r[1] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0372C0; }
    ctx->r[2] = 0x8C10D2B8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0x00000000u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[4]);
    sh4_op_addc(ctx, 2, 4);
    sh4_set_t(ctx, ctx->r[4] & 1u); ctx->r[4] = (uint32_t)((int32_t)ctx->r[4] >> 1);
    ctx->insn_count += 7u; goto L_8C0372C4;
L_8C0372C0:
    ctx->r[2] = 0x8C10D2B8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C0372C4:
    ctx->r[4] += 0xfffffffeu;
    ctx->insn_count += 2u; goto L_8C0372CA;
L_8C0372C8:
    ctx->r[4] = 0x000000EEu;
    ctx->insn_count += 1u;
L_8C0372CA:
    ctx->r[2] = 0x000003FFu;
    ctx->r[3] = 0x8C10D25Cu;
    ctx->r[4] &= ctx->r[2];
    ctx->r[4] <<= 8;
    ctx->r[4] <<= 2;
    ctx->r[4] |= ctx->r[6];
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[1] = 0x8C10D2C0u;
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    ctx->r[2] = 0x8C10D264u;
    ctx->r[3] = 0xFFFFFFFEu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] &= ctx->r[3];
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C0372E8u; ctx->r[4] = 0x00000044u; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C0372E8:
    ctx->r[3] = 0x8C10D25Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C0372F0u; ctx->r[4] = 0x0000005Cu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0372F0:
    ctx->r[2] = 0x8C10D264u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C0372F8u; ctx->r[4] = 0x00000044u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0372F8:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0372FE;
L_8C0372FC:
    ctx->r[12] = 0x00000012u;
    ctx->insn_count += 1u;
L_8C0372FE:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[12];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03730Cu;
}

void fn_8C037340(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037340u: goto L_8C037340;
        case 0x8C037380u: goto L_8C037380;
        case 0x8C03738Eu: goto L_8C03738E;
        case 0x8C03739Cu: goto L_8C03739C;
        case 0x8C0373B2u: goto L_8C0373B2;
        case 0x8C0373C0u: goto L_8C0373C0;
        case 0x8C0373D2u: goto L_8C0373D2;
        case 0x8C0373E0u: goto L_8C0373E0;
        default: sh4_interp_step(ctx); return;
    }
L_8C037340:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[11] = ctx->r[4];
    ctx->r[3] = ctx->r[11];
    ctx->r[4] = 0x00000002u;
    ctx->r[13] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->r[12] = ctx->r[6];
    ctx->insn_count += 17u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C037364; } }
L_8C037362:
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C037364:
    ctx->r[3] = 0x8C0CF270u;
    ctx->r[8] = 0x8C03EA7Eu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[9] = 0x8C03E94Eu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[10] = 0x00000001u; if (_c) { goto L_8C037392; } }
L_8C037372:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[10]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037384; }
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[12];
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C037380u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C037380:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03738E;
L_8C037384:
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[12];
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C03738Eu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03738E:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C0373E2;
L_8C037392:
    ctx->r[1] = 0x8C03EF40u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03739Cu; ctx->r[4] = ctx->r[15]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03739C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0373C4; }
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[10]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0373B6; }
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[12];
    ctx->r[7] = 0x00000001u;
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C0373B2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0373B2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0373C0;
L_8C0373B6:
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[12];
    ctx->r[7] = 0x00000001u;
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C0373C0u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0373C0:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C0373E2;
L_8C0373C4:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[10]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0373D6; }
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[12];
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C0373D2u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0373D2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0373E0;
L_8C0373D6:
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[12];
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C0373E0u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0373E0:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C0373E2:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0373F8u;
}

void fn_8C037420(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037420u: goto L_8C037420;
        case 0x8C037432u: goto L_8C037432;
        default: sh4_interp_step(ctx); return;
    }
L_8C037420:
    ctx->r[2] = 0x8C0CF288u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[6]);
    sh4_set_t(ctx, ctx->r[7] >= ctx->r[3]);
    ctx->r[3] = 0x8C03E700u;
    ctx->r[7] = ctx->sr & SH4_SR_T;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037432u; /* nop */ ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C037432:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037438u;
}

void fn_8C037460(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C037460:
    ctx->r[3] = 0x0000001Fu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03746E; }
    ctx->r[1] = ctx->r[4];
    ctx->r[4] = 0xFFFFFFE0u;
    ctx->r[1] += 0x20u;
    ctx->r[4] &= ctx->r[1];
    ctx->insn_count += 4u;
L_8C03746E:
    ctx->r[2] = 0x00400000u;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037478; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000003u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C037478:
    ctx->r[6] = 0x8C0CF270u;
    ctx->r[0] = 0x0000004Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[6], ctx->r[4]);
    ctx->r[0] = 0x00000054u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[6], ctx->r[5]);
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037488u;
}

void fn_8C0374C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0374C0u: goto L_8C0374C0;
        case 0x8C0374ECu: goto L_8C0374EC;
        case 0x8C0374FAu: goto L_8C0374FA;
        case 0x8C037506u: goto L_8C037506;
        default: sh4_interp_step(ctx); return;
    }
L_8C0374C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = 0x0000001Fu;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]); if (_c) { goto L_8C0374D6; } }
L_8C0374D2:
    ctx->r[2] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C0374DE;
L_8C0374D6:
    ctx->r[3] = ctx->r[4];
    ctx->r[2] = 0xFFFFFFE0u;
    ctx->r[3] += 0x20u;
    ctx->r[2] &= ctx->r[3];
    ctx->insn_count += 4u;
L_8C0374DE:
    ctx->r[5] = ctx->r[2];
    ctx->r[3] = 0x8C037340u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[6] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0374ECu; ctx->r[4] = 0x00000002u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C0374EC:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037508; }
    ctx->r[3] = 0x8C037E00u;
    ctx->r[8] = sh4_r32(ctx, ctx->r[15] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0374FAu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0374FA:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->r[3] = 0x8C037E00u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[8] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037506u; ctx->r[4] += 0x4u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C037506:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->insn_count += 1u;
L_8C037508:
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037514u;
}

void fn_8C037540(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037540u: goto L_8C037540;
        case 0x8C037574u: goto L_8C037574;
        case 0x8C037582u: goto L_8C037582;
        case 0x8C03758Eu: goto L_8C03758E;
        default: sh4_interp_step(ctx); return;
    }
L_8C037540:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x0000001Fu;
    ctx->r[14] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[6]); if (_c) { goto L_8C03755A; } }
L_8C037556:
    ctx->r[2] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C037562;
L_8C03755A:
    ctx->r[3] = ctx->r[4];
    ctx->r[2] = 0xFFFFFFE0u;
    ctx->r[3] += 0x20u;
    ctx->r[2] &= ctx->r[3];
    ctx->insn_count += 4u;
L_8C037562:
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x8C037420u;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037574u; ctx->r[4] = 0x00000002u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C037574:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037590; }
    ctx->r[3] = 0x8C037E00u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[14]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037582u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C037582:
    ctx->r[3] = 0x8C037E00u;
    ctx->r[4] = ctx->r[13];
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->r[8] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03758Eu; ctx->r[4] += 0x4u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03758E:
    sh4_w32(ctx, ctx->r[8], ctx->r[0]);
    ctx->insn_count += 1u;
L_8C037590:
    ctx->r[0] = ctx->r[12];
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0375A0u;
}

void fn_8C0375C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0375C0u: goto L_8C0375C0;
        case 0x8C0375D0u: goto L_8C0375D0;
        case 0x8C03761Cu: goto L_8C03761C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0375C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    ctx->r[2] = 0x8C03EDA0u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C0375D0u; ctx->r[4] += 0x8u; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C0375D0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0375F8; }
    ctx->r[3] = 0x00000014u;
    ctx->r[2] = ctx->r[15];
    ctx->r[15] -= ctx->r[3];
    ctx->r[2] += 0x8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 4u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 12u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[4] = 0x00000001u;
    ctx->insn_count += 17u; goto L_8C037618;
L_8C0375F8:
    ctx->r[2] = 0x00000014u;
    ctx->r[3] = ctx->r[15];
    ctx->r[15] -= ctx->r[2];
    ctx->r[3] += 0x8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = 0x00000000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3] + 16u);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->insn_count += 16u;
L_8C037618:
    ctx->pr = 0x8C03761Cu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C037624u; return;
L_8C03761C:
    ctx->r[15] += 0x30u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037624u;
}

void fn_8C037624(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037624u: goto L_8C037624;
        case 0x8C03764Cu: goto L_8C03764C;
        case 0x8C037662u: goto L_8C037662;
        case 0x8C037696u: goto L_8C037696;
        case 0x8C0376A4u: goto L_8C0376A4;
        case 0x8C0376B8u: goto L_8C0376B8;
        case 0x8C0376DEu: goto L_8C0376DE;
        case 0x8C0376EEu: goto L_8C0376EE;
        case 0x8C0376FCu: goto L_8C0376FC;
        case 0x8C037714u: goto L_8C037714;
        case 0x8C037724u: goto L_8C037724;
        case 0x8C037770u: goto L_8C037770;
        case 0x8C037780u: goto L_8C037780;
        case 0x8C03778Cu: goto L_8C03778C;
        default: sh4_interp_step(ctx); return;
    }
L_8C037624:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C0CF2B4u;
    ctx->r[8] = ctx->r[4];
    ctx->r[13] = 0x00000000u;
    ctx->r[12] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    ctx->r[14] = ctx->r[13];
    ctx->r[4] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 19u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] += 0x2cu; if (_c) { goto L_8C03768A; } }
L_8C03764A:
    ctx->r[7] = 0x0000F000u;
    ctx->insn_count += 1u;
L_8C03764C:
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    ctx->r[3] &= ctx->r[7];
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037680; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[12] + 16u);
    ctx->r[2] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[6]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[13]; if (_c) { goto L_8C037680; } }
L_8C037662:
    ctx->r[3] = ctx->r[4];
    ctx->r[1] = ctx->r[5];
    ctx->r[3] += 0xcu;
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03767A; }
    ctx->r[11] = ctx->r[5];
    ctx->r[14] = ctx->r[4];
    ctx->r[4] = ctx->r[13];
    ctx->r[5] = ctx->r[6];
    ctx->insn_count += 4u;
L_8C03767A:
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[6]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C037662u; return; } goto L_8C037662; }
L_8C037680:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037686; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->insn_count += 1u;
L_8C037686:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03764Cu; return; } goto L_8C03764C; }
L_8C03768A:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037692; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C037790;
L_8C037692:
    ctx->pr = 0x8C037696u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C0377CAu; return;
L_8C037696:
    ctx->r[14] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0376A0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03778C;
L_8C0376A0:
    ctx->r[4] = ctx->r[14];
    ctx->r[4] += 0xcu;
    ctx->insn_count += 2u;
L_8C0376A4:
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[4], ctx->r[13]);
    ctx->r[3] += 0x4cu;
    ctx->r[4] += 0x4u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[3]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0376A4u; return; } goto L_8C0376A4; }
    ctx->r[4] = 0x8C0CF2B4u;
    ctx->r[11] = ctx->r[13];
    ctx->pr = 0x8C0376B8u;
    ctx->r[5] = ctx->r[14];
    ctx->insn_count += 4u; ctx->pc = 0x8C03780Cu; return;
L_8C0376B8:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[10] = 0x8C03E94Eu;
    ctx->r[2] |= ctx->r[3];
    ctx->r[3] = 0x8C0CF270u;
    ctx->r[9] = 0x8C03EA7Eu;
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = sh4_r32(ctx, ctx->r[12] + 12u); if (_c) { goto L_8C0376F2; } }
L_8C0376CE:
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0376E2; }
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] += 0x8u;
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C0376DEu; ctx->r[4] = 0x00000004u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0376DE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0376EE;
L_8C0376E2:
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] += 0x8u;
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C0376EEu; ctx->r[4] = 0x00000004u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0376EE:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C037782;
L_8C0376F2:
    ctx->r[1] = 0x8C03EF40u;
    ctx->r[5] = ctx->r[15];
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0376FCu; ctx->r[4] = ctx->r[15]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0376FC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037760; }
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037718; }
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] += 0x8u;
    ctx->r[7] = 0x00000001u;
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C037714u; ctx->r[4] = 0x00000004u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C037714:
    /* nop */
    ctx->insn_count += 2u; goto L_8C037724;
L_8C037718:
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] += 0x8u;
    ctx->r[7] = 0x00000001u;
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C037724u; ctx->r[4] = 0x00000004u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C037724:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 2u; goto L_8C037782;
L_8C037760:
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037774; }
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] += 0x8u;
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C037770u; ctx->r[4] = 0x00000004u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C037770:
    /* nop */
    ctx->insn_count += 2u; goto L_8C037780;
L_8C037774:
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = ctx->r[13];
    ctx->r[6] += 0x8u;
    ctx->r[7] = 0x00000000u;
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C037780u; ctx->r[4] = 0x00000004u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C037780:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C037782:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037790; }
    ctx->r[3] = 0x8C03EEC8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03778Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03778C:
    ctx->r[0] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C0377B6;
L_8C037790:
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] >>= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->macl = ctx->r[11] * ctx->r[3];
    ctx->r[11] <<= 2;
    ctx->r[3] = ctx->macl;
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = ctx->r[14];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] += 0xcu;
    ctx->r[11] += ctx->r[3];
    sh4_w32(ctx, ctx->r[11], ctx->r[2]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[0] |= 0x02u;
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 19u;
L_8C0377B6:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0377CAu;
}

void fn_8C0377CA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0377CAu: goto L_8C0377CA;
        case 0x8C0377DCu: goto L_8C0377DC;
        default: sh4_interp_step(ctx); return;
    }
L_8C0377CA:
    ctx->r[4] = 0x8C0CF270u;
    ctx->r[5] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = ctx->r[5];
    ctx->r[14] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[7] = 0x00000001u;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[14]);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0x0000004Cu; if (_c) { goto L_8C037806; } }
L_8C0377DC:
    ctx->macl = ctx->r[5] * ctx->r[6];
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[1] = ctx->macl;
    ctx->r[1] += ctx->r[3];
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1]);
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[7]) == 0u);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037800; }
    ctx->macl = ctx->r[5] * ctx->r[6];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[14] = ctx->macl;
    ctx->r[2] += ctx->r[14];
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[7]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] += ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C037800:
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[14]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0377DCu; return; } goto L_8C0377DC; }
L_8C037806:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03780Cu;
}

void fn_8C03780C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03780C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037816; }
    ctx->r[3] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C037818;
L_8C037816:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C037818:
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[3]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4], ctx->r[5]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03781Eu;
}

void fn_8C037840(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037840u: goto L_8C037840;
        case 0x8C037858u: goto L_8C037858;
        case 0x8C03786Eu: goto L_8C03786E;
        case 0x8C037878u: goto L_8C037878;
        case 0x8C037880u: goto L_8C037880;
        default: sh4_interp_step(ctx); return;
    }
L_8C037840:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = 0x8C034940u;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037862; }
    ctx->r[2] = 0x8C10D264u;
    ctx->r[3] = 0xFFFFFFFEu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] &= ctx->r[3];
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C037858u; ctx->r[4] = 0x00000044u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C037858:
    ctx->r[3] = 0x8C10D2A0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] |= 0x08u;
    ctx->r[5] = ctx->r[0];
    ctx->insn_count += 5u; goto L_8C037872;
L_8C037862:
    ctx->r[2] = 0x8C10D264u;
    ctx->r[3] = 0xFFFFFFFEu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] &= ctx->r[3];
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03786Eu; ctx->r[4] = 0x00000044u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03786E:
    ctx->r[3] = 0x8C10D2A0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C037872:
    ctx->r[4] = 0x000000E8u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C037878u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C037878:
    ctx->r[2] = 0x8C10D264u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C037880u; ctx->r[4] = 0x00000044u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C037880:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037888u;
}

void fn_8C0378C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0378C0u: goto L_8C0378C0;
        case 0x8C0379AAu: goto L_8C0379AA;
        case 0x8C037B46u: goto L_8C037B46;
        case 0x8C037B56u: goto L_8C037B56;
        case 0x8C037B5Cu: goto L_8C037B5C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0378C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[13] = 0x8C122C40u;
    sh4_set_t(ctx, ctx->r[0] == 0x11u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0378D4; }
    ctx->r[14] = sh4_r32(ctx, ctx->r[13] + 24u);
    ctx->insn_count += 2u; goto L_8C0378D6;
L_8C0378D4:
    ctx->r[14] = sh4_r32(ctx, ctx->r[13] + 28u);
    ctx->insn_count += 1u;
L_8C0378D6:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0378DE; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C037B5C;
L_8C0378DE:
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[12] = 0x8C0346A0u;
    sh4_set_t(ctx, ctx->r[0] == 0x11u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037906; }
    sh4_set_t(ctx, ctx->r[0] == 0x12u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037940; }
    sh4_set_t(ctx, ctx->r[0] == 0x13u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037946; }
    sh4_set_t(ctx, ctx->r[0] == 0x19u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037950; }
    sh4_set_t(ctx, ctx->r[0] == 0x18u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037956; }
    sh4_set_t(ctx, ctx->r[0] == 0x17u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03795C; }
    sh4_set_t(ctx, ctx->r[0] == 0x16u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037962; }
    sh4_set_t(ctx, ctx->r[0] == 0x15u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0379A0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C0379AA;
L_8C037906:
    ctx->r[3] = 0x00004000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C037948;
L_8C037940:
    ctx->r[3] = 0x00008000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C037948;
L_8C037946:
    ctx->r[3] = 0x00000100u;
    ctx->insn_count += 1u;
L_8C037948:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 30u);
    ctx->r[0] |= ctx->r[3];
    sh4_w16(ctx, ctx->r[14] + 30u, (uint16_t)ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C0379AA;
L_8C037950:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 30u);
    ctx->r[0] |= 0x01u;
    ctx->insn_count += 3u; goto L_8C0379A4;
L_8C037956:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 30u);
    ctx->r[0] |= 0x02u;
    ctx->insn_count += 3u; goto L_8C0379A4;
L_8C03795C:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 30u);
    ctx->r[0] |= 0x04u;
    ctx->insn_count += 3u; goto L_8C0379A4;
L_8C037962:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 30u);
    ctx->r[0] |= 0x08u;
    ctx->insn_count += 3u; goto L_8C0379A4;
L_8C0379A0:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 30u);
    ctx->r[0] |= 0x10u;
    ctx->insn_count += 2u;
L_8C0379A4:
    sh4_w16(ctx, ctx->r[14] + 30u, (uint16_t)ctx->r[0]);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0379AAu; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 48u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0379AA:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 28u);
    ctx->r[4] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 30u);
    ctx->r[5] = ctx->r[4];
    ctx->r[6] = ctx->r[0];
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14] + 28u);
    ctx->r[5] &= ctx->r[6];
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[5] = ctx->r[5] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[5] == ctx->r[0]);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0379C4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C037B5C;
L_8C0379C4:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[6] = 0x00000008u;
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = 0x00000000u; if (_c) { goto L_8C0379D2; } }
L_8C0379CE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C037AC0;
L_8C0379D2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 48u);
    ctx->r[3] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[2] > ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0379DE; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C037AC0;
L_8C0379DE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000001u; if (_c) { goto L_8C037A32; } }
L_8C0379E6:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 48u);
    ctx->r[0] = ctx->r[4];
    ctx->r[6] = 0xFFA0002Cu;
    ctx->r[1] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 52u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 56u);
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[1]);
    sh4_w16(ctx, ctx->r[14] + 30u, (uint16_t)ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6]);
    sh4_w32(ctx, ctx->r[6], ctx->r[4]);
    ctx->r[3] = 0xFFA00020u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[0] = 0xFFA00028u;
    ctx->r[1] >>= 2;
    ctx->r[1] >>= 2;
    sh4_set_t(ctx, ctx->r[1] & 1u); ctx->r[1] >>= 1;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[2] = 0x000012C1u;
    sh4_w32(ctx, ctx->r[6], ctx->r[2]);
    ctx->r[2] = 0xFFA00040u;
    ctx->r[1] = 0x00008201u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = 0xA05F6800u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = 0xA05F6808u;
    ctx->r[3] = 0xA05F6804u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 38u; goto L_8C037A74;
L_8C037A32:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 48u);
    ctx->r[0] = ctx->r[4];
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 52u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 20u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 56u);
    ctx->r[2] = 0xA05F7C80u;
    ctx->r[1] += ctx->r[3];
    ctx->r[3] = 0x6702007Fu;
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[1]);
    sh4_w16(ctx, ctx->r[14] + 30u, (uint16_t)ctx->r[0]);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[0] = 0xA05F7C00u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[1] = 0xA05F7C04u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[3] = 0xA05F7C08u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0xA05F7C0Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 60u);
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[1] += 0xcu;
    sh4_w32(ctx, ctx->r[1], ctx->r[4]);
    ctx->r[3] += 0xcu;
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[2] += 0xcu;
    ctx->insn_count += 33u;
L_8C037A74:
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->insn_count += 2u; goto L_8C037B5C;
L_8C037AC0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037AD2; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037AEE; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037B0A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C037B24;
L_8C037AD2:
    ctx->r[0] = 0x00000030u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[2] += 0xffffffffu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x0000002Eu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[3] += 0x1u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[3]);
    ctx->r[3] = 0x0000001Fu;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[2] &= ctx->r[3];
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[2]);
    sh4_w32(ctx, ctx->r[13] + 32u, ctx->r[4]);
    ctx->insn_count += 14u; goto L_8C037B24;
L_8C037AEE:
    ctx->r[0] = 0x00000036u;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[3] += 0xffffffffu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[3]);
    ctx->r[0] = 0x00000034u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[3] = 0x0000001Fu;
    ctx->r[2] += 0x1u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[2] &= ctx->r[3];
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[2]);
    sh4_w32(ctx, ctx->r[13] + 36u, ctx->r[4]);
    ctx->insn_count += 14u; goto L_8C037B24;
L_8C037B0A:
    ctx->r[0] = 0x0000003Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[3] += 0xffffffffu;
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[3]);
    ctx->r[0] = 0x0000003Au;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[3] = 0x0000001Fu;
    ctx->r[2] += 0x1u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[13]);
    ctx->r[2] &= ctx->r[3];
    sh4_w16(ctx, ctx->r[0] + ctx->r[13], (uint16_t)ctx->r[2]);
    sh4_w32(ctx, ctx->r[13] + 40u, ctx->r[4]);
    ctx->insn_count += 13u;
L_8C037B24:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037B2E; }
    sh4_w32(ctx, ctx->r[13] + 28u, ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C037B30;
L_8C037B2E:
    sh4_w32(ctx, ctx->r[13] + 24u, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C037B30:
    ctx->r[2] = 0xFFD8000Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 36u);
    ctx->r[1] -= ctx->r[3];
    ctx->r[3] = 0x8C061664u;
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037B46u; ctx->r[0] = 0x00000064u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C037B46:
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 24u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037B56; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 24u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037B56u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C037B56:
    ctx->r[2] = 0x8C03D060u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C037B5Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C037B5C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000001u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037B68u;
}

void fn_8C037B68(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037B68u: goto L_8C037B68;
        case 0x8C037B8Au: goto L_8C037B8A;
        case 0x8C037B98u: goto L_8C037B98;
        default: sh4_interp_step(ctx); return;
    }
L_8C037B68:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] = 0x8C122C40u;
    sh4_set_t(ctx, ctx->r[0] == 0x1bu);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = sh4_r32(ctx, ctx->r[5] + 28u); if (_c) { goto L_8C037B80; } }
L_8C037B78:
    sh4_set_t(ctx, ctx->r[0] == 0x1cu);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037B8E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C037B98;
L_8C037B80:
    ctx->r[13] = sh4_r32(ctx, ctx->r[5] + 16u);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037B98; }
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C037B8Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C037B8A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C037B98;
L_8C037B8E:
    ctx->r[13] = sh4_r32(ctx, ctx->r[5] + 20u);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037B98; }
    { uint32_t _tgt = ctx->r[13]; ctx->pr = 0x8C037B98u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C037B98:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000001u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037BA2u;
}

void fn_8C037BE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037BE0u: goto L_8C037BE0;
        case 0x8C037BF0u: goto L_8C037BF0;
        default: sh4_interp_step(ctx); return;
    }
L_8C037BE0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[5] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C034940u;
    ctx->r[4] = 0x000000BCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037BF0u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C037BF0:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037BF8u;
}

void fn_8C037BF8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037BF8u: goto L_8C037BF8;
        case 0x8C037C08u: goto L_8C037C08;
        default: sh4_interp_step(ctx); return;
    }
L_8C037BF8:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[5] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C034940u;
    ctx->r[4] = 0x000000C0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037C08u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C037C08:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037C10u;
}

void fn_8C037C40(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037C40u: goto L_8C037C40;
        case 0x8C037C50u: goto L_8C037C50;
        default: sh4_interp_step(ctx); return;
    }
L_8C037C40:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037C50u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C037C50:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037C5E; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C037C5E:
    ctx->r[5] = 0x000007FFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] &= ctx->r[5];
    ctx->r[0] = 0x00000088u;
    ctx->r[2] &= ctx->r[5];
    ctx->r[3] <<= 16;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] |= ctx->r[2];
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[3]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037C7Eu;
}

void fn_8C037C7E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037C7Eu: goto L_8C037C7E;
        case 0x8C037C8Eu: goto L_8C037C8E;
        default: sh4_interp_step(ctx); return;
    }
L_8C037C7E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037C8Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C037C8E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037C9C; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C037C9C:
    ctx->r[5] = 0x000007FFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] &= ctx->r[5];
    ctx->r[0] = 0x00000088u;
    ctx->r[2] &= ctx->r[5];
    ctx->r[3] <<= 16;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] |= ctx->r[2];
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[3]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037CBCu;
}

void fn_8C037CE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C037CE0:
    ctx->r[15] += 0xfffffffcu;
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[7] = 0x8C10D6CCu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = ctx->r[4];
    ctx->r[2] = ctx->r[7];
    ctx->r[0] <<= 2;
    ctx->r[3] = ctx->r[7];
    ctx->r[2] += 0x30u;
    ctx->r[0] <<= 2;
    ctx->r[2] += ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->r[2] = ctx->r[7];
    ctx->r[3] += 0x30u;
    ctx->r[2] += 0x30u;
    ctx->r[3] += ctx->r[0];
    ctx->r[0] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[0] + 4u, ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x4u; ctx->insn_count += 39u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037D2Eu;
}

void fn_8C037D60(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037D60u: goto L_8C037D60;
        case 0x8C037D6Eu: goto L_8C037D6E;
        case 0x8C037D9Cu: goto L_8C037D9C;
        case 0x8C037DAAu: goto L_8C037DAA;
        case 0x8C037DB2u: goto L_8C037DB2;
        default: sh4_interp_step(ctx); return;
    }
L_8C037D60:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C03AAA0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037D6Eu; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C037D6E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037D78; }
    ctx->r[0] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C037DC0;
L_8C037D78:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[14] = 0x8C034940u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[13] = ctx->r[4];
    ctx->r[13] += 0x18u;
    ctx->r[3] += 0x1u;
    ctx->r[5] = ctx->r[3];
    ctx->r[5] <<= 2;
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] = ctx->r[13];
    ctx->r[4] = 0x00000140u;
    ctx->r[3] += 0x30u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += ctx->r[3];
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C037D9Cu; ctx->r[5] = sh4_r32(ctx, ctx->r[5]); ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C037D9C:
    ctx->r[5] = ctx->r[13];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = 0x00000124u;
    ctx->r[5] += 0x30u;
    ctx->r[5] += ctx->r[3];
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C037DAAu; ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 4u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C037DAA:
    ctx->r[4] = 0x00000160u;
    ctx->r[5] = 0x80000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C037DB2u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C037DB2:
    ctx->r[4] = 0x00000144u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[3] = 0x8C03494Au;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->r[3]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C037DC0:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037DCAu;
}

void fn_8C037E00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C037E00:
    ctx->r[5] = 0xFFFFFFF8u;
    ctx->r[6] = 0x00400000u;
    ctx->r[2] = 0x00000003u;
    ctx->r[5] &= ctx->r[4];
    ctx->r[3] = 0x00000004u;
    sh4_set_t(ctx, ctx->r[5] & 1u); ctx->r[5] >>= 1;
    ctx->r[2] &= ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->r[5] += ctx->r[2];
    ctx->insn_count += 10u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037E16; }
    ctx->r[5] += ctx->r[6];
    ctx->insn_count += 1u;
L_8C037E16:
    ctx->r[3] = 0x00800000u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037E1E; }
    ctx->r[5] += ctx->r[6];
    ctx->insn_count += 1u;
L_8C037E1E:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037E22u;
}

void fn_8C037E60(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037E60u: goto L_8C037E60;
        case 0x8C037E7Eu: goto L_8C037E7E;
        default: sh4_interp_step(ctx); return;
    }
L_8C037E60:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[5]); if (_c) { goto L_8C037E74; } }
L_8C037E6A:
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C037E74:
    ctx->r[2] = 0x8C034700u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0xA4000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C037E7Eu; ctx->r[5] += ctx->r[3]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C037E7E:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037E88u;
}

void fn_8C037EC0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037EC0u: goto L_8C037EC0;
        case 0x8C037EDEu: goto L_8C037EDE;
        default: sh4_interp_step(ctx); return;
    }
L_8C037EC0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[4]); if (_c) { goto L_8C037ED4; } }
L_8C037ECA:
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C037ED4:
    ctx->r[2] = 0x8C034700u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0xA5000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C037EDEu; ctx->r[4] += ctx->r[3]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C037EDE:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C037EE8u;
}

void fn_8C037F20(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C037F20u: goto L_8C037F20;
        case 0x8C037F70u: goto L_8C037F70;
        case 0x8C037F88u: goto L_8C037F88;
        case 0x8C037F8Cu: goto L_8C037F8C;
        case 0x8C037F90u: goto L_8C037F90;
        case 0x8C037F9Eu: goto L_8C037F9E;
        case 0x8C037FB0u: goto L_8C037FB0;
        case 0x8C037FB8u: goto L_8C037FB8;
        case 0x8C037FECu: goto L_8C037FEC;
        case 0x8C037FF8u: goto L_8C037FF8;
        case 0x8C037FFEu: goto L_8C037FFE;
        case 0x8C03801Cu: goto L_8C03801C;
        case 0x8C038026u: goto L_8C038026;
        case 0x8C038030u: goto L_8C038030;
        case 0x8C038038u: goto L_8C038038;
        case 0x8C03803Cu: goto L_8C03803C;
        case 0x8C038050u: goto L_8C038050;
        case 0x8C038058u: goto L_8C038058;
        default: sh4_interp_step(ctx); return;
    }
L_8C037F20:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[12] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->r[9] = ctx->r[4];
    ctx->r[10] = ctx->r[5];
    ctx->insn_count += 15u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[7]; if (_c) { goto L_8C037F44; } }
L_8C037F3E:
    ctx->r[0] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03805A;
L_8C037F44:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0x0000001Fu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[9]) == 0u);
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[0]); if (_c) { goto L_8C037F58; } }
L_8C037F54:
    /* nop */
    ctx->insn_count += 2u; goto L_8C038044;
L_8C037F58:
    ctx->r[1] = 0x0000001Fu;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[10]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037F62; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038044;
L_8C037F62:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037F6A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038044;
L_8C037F6A:
    ctx->r[3] = 0x8C03C280u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037F70u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C037F70:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037F78; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038044;
L_8C037F78:
    ctx->r[11] = 0xFFFFFFE0u;
    ctx->r[11] &= ctx->r[12];
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038004; }
    ctx->r[2] = 0x8C03A920u;
    ctx->r[8] = 0x8C03A580u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C037F88u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C037F88:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C037F9A; }
L_8C037F8C:
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C037F90u; ctx->r[4] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C037F90:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[0]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C037F8Cu; return; } goto L_8C037F8C; } }
L_8C037F96:
    /* nop */
    ctx->insn_count += 2u; goto L_8C037FE0;
L_8C037F9A:
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C037F9Eu; ctx->r[4] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C037F9E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[0]; if (_c) { goto L_8C037FE0; } }
L_8C037FA4:
    ctx->r[4] = 0xA4000000u;
    ctx->r[6] = ctx->r[12];
    ctx->r[2] = 0x8C034700u;
    ctx->r[5] = ctx->r[10];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C037FB0u; ctx->r[4] += ctx->r[9]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C037FB0:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038058; }
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C037FB8u; ctx->r[4] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C037FB8:
    /* nop */
    ctx->insn_count += 2u; goto L_8C038058;
L_8C037FE0:
    ctx->r[2] = 0x8C030EE0u;
    ctx->r[5] = ctx->r[9];
    ctx->r[7] = ctx->r[11];
    ctx->r[6] = ctx->r[10];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C037FECu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C037FEC:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C037FF8; }
    ctx->r[2] = 0x8C03D720u;
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C037FF8u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C037FF8:
    ctx->r[3] = 0x8C03D1A0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C037FFEu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C037FFE:
    ctx->r[2] = 0x8C10E978u;
    ctx->r[13] = ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->insn_count += 3u;
L_8C038004:
    ctx->r[6] = 0x0000001Fu;
    ctx->r[6] &= ctx->r[12];
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03801C; }
    ctx->r[3] = 0xA4000000u;
    ctx->r[4] = ctx->r[9];
    ctx->r[2] = 0x8C034700u;
    ctx->r[5] = ctx->r[10];
    ctx->r[5] += ctx->r[11];
    ctx->r[4] += ctx->r[11];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03801Cu; ctx->r[4] += ctx->r[3]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03801C:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038058; }
    ctx->r[2] = 0x8C03A920u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C038026u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C038026:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038058; }
    ctx->r[2] = 0x8C03C280u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C038030u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C038030:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038058; }
    ctx->r[14] = 0x00000101u;
    ctx->r[12] = 0x8C03C6A0u;
    ctx->insn_count += 2u;
L_8C038038:
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C03803Cu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03803C:
    sh4_set_t(ctx, ctx->r[0] == ctx->r[14]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C038038u; return; } goto L_8C038038; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038058;
L_8C038044:
    ctx->r[4] = 0xA4000000u;
    ctx->r[6] = ctx->r[12];
    ctx->r[3] = 0x8C034700u;
    ctx->r[5] = ctx->r[10];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C038050u; ctx->r[4] += ctx->r[9]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C038050:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038058; }
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C038058u; ctx->r[4] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C038058:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03805A:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03806Eu;
}

void fn_8C0380C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0380C0u: goto L_8C0380C0;
        case 0x8C0380E2u: goto L_8C0380E2;
        default: sh4_interp_step(ctx); return;
    }
L_8C0380C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    ctx->r[3] = 0x10000000u;
    ctx->r[5] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[6] = 0x00000018u;
    ctx->r[4] = 0x80000000u;
    ctx->r[5] += 0x4u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]);
    ctx->r[3] = 0x8C037EC0u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0380E2u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C0380E2:
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000018u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0380EAu;
}

void fn_8C0380EA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0380EAu: goto L_8C0380EA;
        case 0x8C038124u: goto L_8C038124;
        case 0x8C038156u: goto L_8C038156;
        case 0x8C0381EAu: goto L_8C0381EA;
        case 0x8C038210u: goto L_8C038210;
        case 0x8C038232u: goto L_8C038232;
        case 0x8C03825Eu: goto L_8C03825E;
        case 0x8C038294u: goto L_8C038294;
        case 0x8C038410u: goto L_8C038410;
        case 0x8C038482u: goto L_8C038482;
        default: sh4_interp_step(ctx); return;
    }
L_8C0380EA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFC58u;
    ctx->r[15] += ctx->r[0];
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += 0x18u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[13] = ctx->r[4];
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->r[12] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 8u);
    ctx->r[7] = ctx->r[12];
    ctx->r[9] = 0x00000108u;
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[10] = 0x80000000u;
    ctx->r[2] = ctx->r[12];
    ctx->r[9] += ctx->r[15];
    ctx->r[1] = ctx->macl;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 12u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 29u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] = 0x00000054u; if (_c) { goto L_8C0381D6; } }
L_8C038124:
    ctx->macl = ctx->r[7] * ctx->r[11];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->r[7];
    ctx->r[3] <<= 2;
    ctx->r[6] = ctx->r[12];
    ctx->r[2] = ctx->r[0];
    ctx->r[2] += 0x30u;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[14] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[3] = 0x7F000000u;
    ctx->r[14] += ctx->r[9];
    ctx->r[2] = ctx->r[1];
    ctx->r[4] = ctx->r[14];
    ctx->r[2] &= ctx->r[3];
    ctx->r[5] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[1]);
    ctx->r[5] += 0x18u;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[2] = ctx->r[7];
    ctx->r[2] <<= 2;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[12]);
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    ctx->insn_count += 25u;
L_8C038156:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = 0u - ctx->r[6];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[8] = 0x00000003u;
    sh4_op_shld(ctx, 3, 0);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[8] &= ctx->r[0];
    ctx->r[0] = 0x8C0CA8ECu;
    ctx->r[1] = ctx->r[3];
    ctx->r[1] += 0x30u;
    ctx->r[1] += ctx->r[2];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 4u);
    ctx->r[4] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->r[2] += ctx->r[3];
    ctx->r[3] = ctx->r[8];
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[2] <<= 2;
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[3] = ctx->macl;
    ctx->r[1] += ctx->r[3];
    ctx->insn_count += 29u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]); if (_c) { goto L_8C0381C0; } }
L_8C038190:
    sh4_w32(ctx, ctx->r[4], ctx->r[10]);
    ctx->insn_count += 2u; goto L_8C0381C2;
L_8C0381C0:
    sh4_w32(ctx, ctx->r[4], ctx->r[12]);
    ctx->insn_count += 1u;
L_8C0381C2:
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += 0x54u;
    ctx->r[5] += 0xcu;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C038156u; return; } goto L_8C038156; } }
L_8C0381CE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[7] += 0x1u;
    sh4_set_t(ctx, ctx->r[7] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C038124u; return; } goto L_8C038124; }
L_8C0381D6:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x8C10E964u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 12u);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x80u) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0381F0; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C0381EAu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->insn_count += 3u; ctx->pc = 0x8C0380C0u; return;
L_8C0381EA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[2] += ctx->r[0];
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C0381F0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->r[1] = 0x00000000u;
    ctx->r[8] = ctx->r[12];
    ctx->r[14] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 8u);
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[2]);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += 0x48u; if (_c) { goto L_8C038210; } }
L_8C03820C:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03841C;
L_8C038210:
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[8]);
    sh4_w32(ctx, ctx->r[15] + 60u, ctx->r[12]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[12]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 36u);
    sh4_set_t(ctx, ctx->r[8] == ctx->r[3]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03822A; }
    ctx->r[0] = 0x00000040u;
    ctx->r[1] = ctx->r[15];
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[15]);
    ctx->r[1] += 0x40u;
    ctx->r[0] |= 0x01u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 6u;
L_8C03822A:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 20u);
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C038232u; ctx->r[4] += 0x28u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C038232:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 44u);
    ctx->r[2] = 0x0000003Fu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 48u);
    ctx->r[3] = 0x0000003Fu;
    ctx->r[2] &= ctx->r[4];
    ctx->r[3] &= ctx->r[5];
    ctx->r[2] <<= 2;
    ctx->r[3] <<= 8;
    ctx->r[3] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 52u);
    ctx->macl = ctx->r[2] * ctx->r[5];
    ctx->r[2] = 0x00000000u;
    ctx->r[5] = ctx->macl;
    ctx->r[5] += ctx->r[4];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 12u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 20u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[12]; if (_c) { goto L_8C03825E; } }
L_8C03825A:
    /* nop */
    ctx->insn_count += 2u; goto L_8C0383DE;
L_8C03825E:
    ctx->macl = ctx->r[4] * ctx->r[11];
    ctx->r[3] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[2] = ctx->r[4];
    ctx->r[3] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[3] <<= 2;
    ctx->r[5] = ctx->macl;
    ctx->macl = ctx->r[4] * ctx->r[11];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[7] = ctx->r[4];
    ctx->r[5] += ctx->r[9];
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[3] += ctx->r[14];
    sh4_set_t(ctx, (ctx->r[7] >> 31) & 1u); ctx->r[7] <<= 1;
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[3] = ctx->r[4];
    ctx->r[6] = ctx->macl;
    ctx->r[7] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[12]);
    ctx->r[7] <<= 2;
    sh4_set_t(ctx, (ctx->r[7] >> 31) & 1u); ctx->r[7] <<= 1;
    ctx->r[6] += ctx->r[9];
    ctx->r[7] += ctx->r[14];
    ctx->r[6] += 0x18u;
    ctx->r[7] += 0x4u;
    ctx->insn_count += 27u;
L_8C038294:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 60u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[6]; if (_c) { goto L_8C0382E0; } }
L_8C03829C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C0382E2;
L_8C0382E0:
    sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->insn_count += 1u;
L_8C0382E2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[1];
    ctx->r[3] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[7], ctx->r[3]);
    ctx->r[3] = 0x00000005u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[7] += 0x4u;
    ctx->r[2] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 17u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += 0xcu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C038294u; return; } goto L_8C038294; } }
L_8C038304:
    ctx->r[5] = ctx->r[4];
    ctx->r[0] = ctx->r[13];
    ctx->r[5] <<= 2;
    ctx->r[0] += 0x48u;
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, (ctx->r[0] & 0x40u) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[2] = ctx->r[13]; if (_c) { goto L_8C03832C; } }
L_8C038316:
    ctx->r[6] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[3] = ctx->r[4];
    ctx->r[6] += ctx->r[3];
    ctx->r[6] <<= 2;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[6] += ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[6]);
    ctx->r[6] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 12u);
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[3]);
    ctx->insn_count += 11u;
L_8C03832C:
    ctx->r[2] += 0x48u;
    ctx->r[3] = 0x00004000u;
    ctx->r[2] += ctx->r[5];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[3] = ctx->r[13]; if (_c) { goto L_8C038350; } }
L_8C03833A:
    ctx->r[6] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[2] = ctx->r[4];
    ctx->r[6] += ctx->r[2];
    ctx->r[6] <<= 2;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[6] += ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[6]);
    ctx->r[6] += 0x4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 4u);
    sh4_w32(ctx, ctx->r[6] + 12u, ctx->r[2]);
    ctx->insn_count += 11u;
L_8C038350:
    ctx->r[3] += 0x48u;
    ctx->r[2] = 0x00040000u;
    ctx->r[3] += ctx->r[5];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[2]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038372; }
    ctx->r[6] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[3] = ctx->r[4];
    ctx->r[6] += ctx->r[3];
    ctx->r[6] <<= 2;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[6] += ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[6]);
    ctx->r[6] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_w32(ctx, ctx->r[6] + 16u, ctx->r[3]);
    ctx->insn_count += 11u;
L_8C038372:
    sh4_set_t(ctx, (int32_t)ctx->r[4] > 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0383D2; }
    ctx->r[0] = ctx->r[13];
    ctx->r[0] += 0x48u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, (ctx->r[0] & 0x80u) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0383A2; }
    ctx->r[2] = ctx->r[4];
    ctx->r[1] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[3] = ctx->r[4];
    ctx->r[1] += 0xffffffffu;
    ctx->r[2] += ctx->r[3];
    ctx->r[3] = ctx->r[1];
    ctx->r[2] <<= 2;
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[3];
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[14];
    ctx->r[0] = sh4_r32(ctx, ctx->r[1] + 8u);
    ctx->r[2] += ctx->r[14];
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[0]);
    ctx->insn_count += 17u;
L_8C0383A2:
    ctx->r[3] = ctx->r[13];
    ctx->r[3] += 0x48u;
    ctx->r[5] += ctx->r[3];
    ctx->r[3] = 0x00008000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0383D2; }
    ctx->r[0] = ctx->r[4];
    ctx->r[1] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[2] = ctx->r[4];
    ctx->r[1] += 0xffffffffu;
    ctx->r[0] += ctx->r[2];
    ctx->r[2] = ctx->r[1];
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[2];
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[14];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 16u);
    ctx->r[0] += ctx->r[14];
    sh4_w32(ctx, ctx->r[0] + 16u, ctx->r[2]);
    ctx->insn_count += 17u;
L_8C0383D2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0383DE; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03825Eu; return; } goto L_8C03825E;
L_8C0383DE:
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x40u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03841C; }
    ctx->r[6] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[5] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[3] = ctx->r[6];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[6] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->macl = ctx->r[8] * ctx->r[4];
    ctx->r[6] <<= 2;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[4] = ctx->macl;
    ctx->r[3] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[3];
    ctx->r[3] = 0x8C037EC0u;
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C038410u; ctx->r[4] += ctx->r[2]; ctx->insn_count += 20u; ctx->pc = _tgt; return; }
L_8C038410:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[8] += 0x1u;
    sh4_set_t(ctx, ctx->r[8] >= ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03841C; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C038210u; return; } goto L_8C038210;
L_8C03841C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[3] += 0xffffffffu;
    ctx->r[0] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[0];
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[14];
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] |= ctx->r[10];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[3] = ctx->r[6];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    /* nop */
    ctx->insn_count += 17u; goto L_8C038460;
L_8C038460:
    ctx->r[6] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 40u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[5] = ctx->r[14];
    ctx->r[4] = ctx->macl;
    ctx->r[2] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[4] += ctx->r[2];
    ctx->r[2] = 0x8C037EC0u;
    ctx->r[4] <<= 2;
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C038482u; ctx->r[4] += ctx->r[1]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C038482:
    ctx->r[1] = 0x000003A8u;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C038498u;
}

void fn_8C0384C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0384C0u: goto L_8C0384C0;
        case 0x8C0384D8u: goto L_8C0384D8;
        case 0x8C038520u: goto L_8C038520;
        case 0x8C038612u: goto L_8C038612;
        case 0x8C038638u: goto L_8C038638;
        default: sh4_interp_step(ctx); return;
    }
L_8C0384C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffdcu;
    ctx->r[3] = 0x8C03AAA0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0384D8u; ctx->r[9] = ctx->r[4]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C0384D8:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03858E; }
    ctx->r[6] = ctx->r[9];
    ctx->r[4] = sh4_r32(ctx, ctx->r[6] + 12u);
    ctx->r[5] = ctx->r[9];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] += 0x18u; if (_c) { goto L_8C03858E; } }
L_8C0384E8:
    ctx->r[2] = 0x00000008u;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03858E; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 8u);
    ctx->r[10] = 0x00000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 4u);
    ctx->r[13] = ctx->r[10];
    ctx->r[8] = sh4_r32(ctx, ctx->r[6] + 12u);
    ctx->r[12] = ctx->r[15];
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[7] = 0x8C0CA8ECu;
    ctx->r[2] = ctx->r[13];
    ctx->r[11] = ctx->r[10];
    ctx->r[12] += 0x4u;
    ctx->r[4] = ctx->macl;
    ctx->macl = ctx->r[4] * ctx->r[8];
    ctx->r[4] <<= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[8] = ctx->macl;
    ctx->r[3] = ctx->r[8];
    sh4_set_t(ctx, (ctx->r[8] >> 31) & 1u); ctx->r[8] <<= 1;
    ctx->r[8] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 12u);
    ctx->r[8] <<= 2;
    sh4_set_t(ctx, (ctx->r[8] >> 31) & 1u); ctx->r[8] <<= 1;
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 25u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = 0x00000003u; if (_c) { goto L_8C038584; } }
L_8C038520:
    ctx->r[14] = ctx->r[13];
    ctx->r[3] = ctx->r[6];
    ctx->r[14] <<= 2;
    ctx->r[3] += 0x48u;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[14] += ctx->r[3];
    ctx->r[14] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[0] = ctx->r[14];
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= ctx->r[4];
    ctx->r[0] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[7]);
    ctx->r[0] = ctx->r[14];
    ctx->r[0] >>= 8;
    ctx->r[0] &= ctx->r[4];
    ctx->r[0] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[7]);
    ctx->r[0] = ctx->r[14];
    ctx->r[0] >>= 8;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= ctx->r[4];
    ctx->r[0] <<= 2;
    ctx->r[2] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[7]);
    ctx->r[0] = ctx->r[14];
    ctx->r[0] >>= 16;
    ctx->r[0] &= ctx->r[4];
    ctx->r[0] <<= 2;
    ctx->r[2] += ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[7]);
    ctx->r[0] = ctx->r[14];
    ctx->r[0] &= ctx->r[4];
    ctx->r[0] <<= 2;
    ctx->r[2] += ctx->r[1];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[7]);
    ctx->r[14] = ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[14] += ctx->r[3];
    ctx->r[0] = ctx->r[13];
    ctx->macl = ctx->r[14] * ctx->r[2];
    ctx->r[13] += 0x1u;
    ctx->r[0] <<= 2;
    ctx->r[14] = ctx->macl;
    sh4_w32(ctx, ctx->r[0] + ctx->r[12], ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 12u);
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[3]);
    ctx->insn_count += 50u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[11] += ctx->r[14]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C038520u; return; } goto L_8C038520; } }
L_8C038584:
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[1] = ctx->r[11];
    ctx->r[1] += ctx->r[8];
    sh4_set_t(ctx, ctx->r[1] > ctx->r[3]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0385C0; }
L_8C03858E:
    ctx->r[0] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03863A;
L_8C0385C0:
    ctx->r[4] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[4] -= ctx->r[11];
    ctx->r[7] = 0xFFFFFF00u;
    ctx->r[4] -= ctx->r[8];
    ctx->r[4] >>= 2;
    ctx->r[3] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[4] >> 31) & 1u); ctx->r[4] <<= 1;
    ctx->r[2] -= ctx->r[11];
    ctx->r[4] += ctx->r[3];
    ctx->r[3] = 0xFFFFFF80u;
    ctx->r[2] += ctx->r[7];
    ctx->r[2] &= ctx->r[3];
    ctx->r[3] = 0xFF000000u;
    sh4_w32(ctx, ctx->r[5] + 16u, ctx->r[2]);
    ctx->r[2] = 0xFFFFFFE0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[4] += ctx->r[1];
    ctx->r[4] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[5] + 24u, ctx->r[4]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5] + 16u);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[5] + 24u);
    ctx->r[7] += ctx->r[0];
    ctx->r[0] = 0x00000088u;
    sh4_w32(ctx, ctx->r[5] + 20u, ctx->r[7]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[5] + 36u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[0] -= ctx->r[2];
    ctx->r[1] &= ctx->r[3];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[7] = ctx->r[10];
    ctx->r[1] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[1]);
    ctx->r[1] = 0x00000000u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 12u);
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[2]);
    ctx->insn_count += 41u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[10]; if (_c) { goto L_8C038634; } }
L_8C038612:
    ctx->r[3] = ctx->r[4];
    ctx->r[2] = ctx->r[5];
    ctx->r[1] = sh4_r32(ctx, ctx->r[5] + 16u);
    ctx->r[3] <<= 2;
    ctx->r[2] += 0x30u;
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[1] += ctx->r[7];
    ctx->r[3] += ctx->r[2];
    ctx->r[0] <<= 2;
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 12u);
    ctx->r[4] += 0x1u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[2]);
    ctx->r[7] += ctx->r[3];
    ctx->insn_count += 17u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C038612u; return; } goto L_8C038612; }
L_8C038634:
    ctx->pr = 0x8C038638u;
    ctx->r[4] = ctx->r[9];
    ctx->insn_count += 2u; ctx->pc = 0x8C0380EAu; return;
L_8C038638:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03863A:
    ctx->r[15] += 0x24u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03864Eu;
}

void fn_8C038680(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C038680:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0xDFFFFFFFu;
    ctx->r[2] &= ctx->r[3];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4], ctx->r[2]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03868Au;
}

void fn_8C0386C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0386C0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0x40000000u;
    ctx->r[2] |= ctx->r[3];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4], ctx->r[2]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0386CAu;
}

void fn_8C038700(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C038700:
    ctx->r[3] = 0x00000001u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C038706u;
}

void fn_8C038706(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C038706:
    ctx->r[0] = 0x000000B8u;
    ctx->r[2] = 0x00000000u;
    ctx->r[3] = 0x8C038F80u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[2]);
    ctx->r[0] += 0xcu;
    ctx->r[2] = 0x8C039620u;
    ctx->r[3] = 0x8C038700u;
    { uint32_t _tgt = ctx->r[2]; sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[3]); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03871Cu;
}

void fn_8C03871C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03871Cu: goto L_8C03871C;
        case 0x8C03872Au: goto L_8C03872A;
        case 0x8C038732u: goto L_8C038732;
        case 0x8C03873Au: goto L_8C03873A;
        case 0x8C038742u: goto L_8C038742;
        case 0x8C03874Au: goto L_8C03874A;
        case 0x8C038752u: goto L_8C038752;
        case 0x8C03875Au: goto L_8C03875A;
        case 0x8C038766u: goto L_8C038766;
        case 0x8C038772u: goto L_8C038772;
        default: sh4_interp_step(ctx); return;
    }
L_8C03871C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C10D250u;
    ctx->r[14] = 0x8C034940u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03872Au; ctx->r[4] = 0x00000068u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03872A:
    ctx->r[2] = 0x8C10D254u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C038732u; ctx->r[4] = 0x0000006Cu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C038732:
    ctx->r[3] = 0x8C10D25Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03873Au; ctx->r[4] = 0x0000005Cu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03873A:
    ctx->r[2] = 0x8C10D260u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C038742u; ctx->r[4] = 0x0000004Cu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C038742:
    ctx->r[4] = 0x00000118u;
    ctx->r[3] = 0x8C10D298u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03874Au; ctx->r[5] = sh4_r32(ctx, ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03874A:
    ctx->r[4] = 0x000000F4u;
    ctx->r[2] = 0x8C10D29Cu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C038752u; ctx->r[5] = sh4_r32(ctx, ctx->r[2]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C038752:
    ctx->r[3] = 0x8C10D268u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03875Au; ctx->r[4] = 0x00000048u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03875A:
    ctx->r[2] = 0x8C10D264u;
    ctx->r[3] = 0xFFFFFFFEu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[5] &= ctx->r[3];
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C038766u; ctx->r[4] = 0x00000044u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C038766:
    ctx->r[3] = 0x8C10D2A0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = 0x000000E8u;
    ctx->r[0] |= 0x08u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C038772u; ctx->r[5] = ctx->r[0]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C038772:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C038778u;
}

void fn_8C0387C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0387C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000058u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[4] = ctx->r[15];
    ctx->r[4] += 0x8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x00000054u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[5] = 0x000007FFu;
    ctx->r[2] &= ctx->r[5];
    ctx->r[2] <<= 16;
    ctx->r[3] &= ctx->r[5];
    ctx->r[3] |= ctx->r[2];
    ctx->r[2] = 0x8C10D250u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[0] = 0x00000060u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x0000005Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[1] &= ctx->r[5];
    ctx->r[3] &= ctx->r[5];
    ctx->r[3] <<= 16;
    ctx->r[1] |= ctx->r[3];
    ctx->r[3] = 0x8C10D254u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[0] = 0x00000048u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[6] = 0x0000001Fu;
    ctx->r[5] = 0x0000000Fu;
    ctx->r[1] &= ctx->r[6];
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[2] &= ctx->r[5];
    ctx->r[0] = 0x00000050u;
    ctx->r[2] |= ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[1] &= ctx->r[5];
    ctx->r[1] <<= 8;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[2] |= ctx->r[1];
    ctx->r[1] = 0x8C10D258u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[2] = 0x8C10D2C4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = 0x8C10D2C8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[5] = 0x000003FFu;
    ctx->r[7] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[14] &= ctx->r[5];
    ctx->r[0] = 0x8C10D2C0u;
    ctx->r[14] <<= 16;
    ctx->r[13] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[14] <<= 2;
    ctx->r[7] &= ctx->r[5];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (int32_t)ctx->r[1] > 0);
    ctx->insn_count += 63u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] <<= 2; if (_c) { goto L_8C038880; } }
L_8C03883E:
    ctx->r[1] = 0x8C10D2C0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[13] -= ctx->r[2];
    ctx->r[3] = 0x8C10D25Cu;
    ctx->r[13] &= ctx->r[5];
    ctx->r[13] <<= 8;
    ctx->r[13] <<= 2;
    ctx->r[7] |= ctx->r[13];
    ctx->r[7] |= ctx->r[14];
    sh4_w32(ctx, ctx->r[3], ctx->r[7]);
    ctx->insn_count += 11u; goto L_8C03888E;
L_8C038880:
    ctx->r[13] &= ctx->r[5];
    ctx->r[1] = 0x8C10D25Cu;
    ctx->r[13] <<= 8;
    ctx->r[13] <<= 2;
    ctx->r[7] |= ctx->r[13];
    ctx->r[7] |= ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[7]);
    ctx->insn_count += 7u;
L_8C03888E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[1] = 0x8C10D298u;
    ctx->r[2] <<= 8;
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[3] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[5] = 0x00000001u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 28u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[2] &= ctx->r[5];
    ctx->r[0] &= ctx->r[5];
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    ctx->r[2] <<= 16;
    ctx->r[0] <<= 16;
    ctx->r[3] |= ctx->r[2];
    ctx->r[2] = 0x8C10D29Cu;
    ctx->r[0] <<= 2;
    ctx->r[3] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = 0x000001FFu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] += 0xffffffc4u;
    ctx->r[0] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 44u);
    ctx->r[7] = 0x00000007u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 48u);
    ctx->r[0] &= ctx->r[5];
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[1] &= ctx->r[7];
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 52u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 8;
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 56u);
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[0] <<= 16;
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = 0x8C10D268u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 40u);
    ctx->r[2] = 0x00000016u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 60u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 32u);
    ctx->r[1] &= ctx->r[5];
    ctx->r[0] &= 0x03u;
    ctx->r[3] &= ctx->r[5];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[0] <<= 2;
    ctx->r[3] |= ctx->r[1];
    ctx->r[3] |= ctx->r[0];
    ctx->r[0] = 0x00000040u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[7] &= ctx->r[0];
    ctx->r[0] = 0x00000070u;
    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[7] <<= 2;
    ctx->r[7] <<= 2;
    ctx->r[1] = ctx->r[1] & 0xFFu;
    ctx->r[1] <<= 8;
    ctx->r[3] |= ctx->r[7];
    ctx->r[0] = 0x00000068u;
    ctx->r[3] |= ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x00000064u;
    ctx->r[6] &= ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[6] <<= 16;
    ctx->r[1] &= ctx->r[5];
    sh4_op_shad(ctx, 2, 1);
    ctx->r[3] |= ctx->r[6];
    ctx->r[3] |= ctx->r[1];
    ctx->r[0] = 0x0000006Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] = 0x00000017u;
    ctx->r[1] &= ctx->r[5];
    sh4_op_shad(ctx, 2, 1);
    ctx->r[3] |= ctx->r[1];
    ctx->r[1] = 0x8C10D264u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 89u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C038940u;
}

void fn_8C038960(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C038960u: goto L_8C038960;
        case 0x8C038B4Au: goto L_8C038B4A;
        case 0x8C038B7Cu: goto L_8C038B7C;
        case 0x8C038B90u: goto L_8C038B90;
        case 0x8C038BAAu: goto L_8C038BAA;
        case 0x8C038BCEu: goto L_8C038BCE;
        case 0x8C038BF4u: goto L_8C038BF4;
        case 0x8C038C02u: goto L_8C038C02;
        case 0x8C038C52u: goto L_8C038C52;
        case 0x8C038CF2u: goto L_8C038CF2;
        case 0x8C038D20u: goto L_8C038D20;
        case 0x8C038E7Cu: goto L_8C038E7C;
        case 0x8C038E96u: goto L_8C038E96;
        case 0x8C038F3Cu: goto L_8C038F3C;
        case 0x8C038F40u: goto L_8C038F40;
        default: sh4_interp_step(ctx); return;
    }
L_8C038960:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF34u;
    ctx->r[15] += ctx->r[0];
    ctx->r[3] = 0x8C0CA8FCu;
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x40u;
    ctx->r[6] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[9] = ctx->r[15];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[9] += 0x2cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[6] += 0x40u;
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 16u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 20u);
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[1]);
    ctx->r[1] = ctx->r[15];
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[0]);
    ctx->r[1] += 0x2cu;
    ctx->r[2] = 0x8C0CA914u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 4u);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[0]);
    ctx->r[1] = 0x8C0CA928u;
    ctx->r[0] = ctx->r[15];
    ctx->r[0] += 0x18u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 4u);
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 12u);
    sh4_w32(ctx, ctx->r[0] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + 12u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1] + 16u);
    sh4_w32(ctx, ctx->r[0] + 16u, ctx->r[3]);
    ctx->r[0] = ctx->r[4];
    ctx->r[0] <<= 2;
    ctx->r[3] = 0x8C10D244u;
    ctx->r[12] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[6] = 0x00000001u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 65u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000000u; if (_c) { goto L_8C0389F2; } }
L_8C0389E2:
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0389F2; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0389F2; }
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    ctx->insn_count += 2u; goto L_8C0389F4;
L_8C0389F2:
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[13]);
    ctx->insn_count += 1u;
L_8C0389F4:
    ctx->r[3] = 0x8C10D2B4u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] = 0x8C10D2B8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038A40; }
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038A40; }
    ctx->r[1] = 0x00000002u;
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[1]);
    ctx->insn_count += 3u; goto L_8C038A42;
L_8C038A40:
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[6]);
    ctx->insn_count += 1u;
L_8C038A42:
    ctx->r[14] = ctx->r[15];
    ctx->r[0] = 0x00000040u;
    ctx->r[14] += 0x58u;
    ctx->r[3] = 0x8C10D244u;
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[14] + 56u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[14] + 52u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] = 0x00000070u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] = 0x00000068u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] = 0x00000064u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 18u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038A6E; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038A7A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038A72;
L_8C038A6E:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038A7A; }
L_8C038A72:
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[6]);
    ctx->r[8] = ctx->r[6];
    ctx->insn_count += 4u; goto L_8C038A86;
L_8C038A7A:
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038A8A; }
    ctx->r[8] = 0x00000002u;
    ctx->insn_count += 1u;
L_8C038A86:
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[13]);
    ctx->insn_count += 2u; goto L_8C038A8E;
L_8C038A8A:
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[6]);
    ctx->r[8] = ctx->r[6];
    ctx->insn_count += 2u;
L_8C038A8E:
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038AA0; }
    sh4_set_t(ctx, ctx->r[0] == 0x18u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038ACC; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038B00; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038B0A;
L_8C038AA0:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038AAE; }
    ctx->r[2] = 0x00000003u;
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[13]);
    ctx->insn_count += 4u; goto L_8C038B08;
L_8C038AAE:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038AB8; }
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[6]);
    ctx->insn_count += 3u; goto L_8C038B08;
L_8C038AB8:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038AC4; }
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[13]);
    ctx->insn_count += 3u; goto L_8C038AC8;
L_8C038AC4:
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[6]);
    ctx->insn_count += 2u;
L_8C038AC8:
    sh4_w32(ctx, ctx->r[14] + 44u, ctx->r[13]);
    ctx->insn_count += 2u; goto L_8C038B0A;
L_8C038ACC:
    ctx->r[3] = 0x00000004u;
    ctx->r[2] = 0x00000002u;
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[2]);
    ctx->insn_count += 5u; goto L_8C038B08;
L_8C038B00:
    ctx->r[3] = 0x00000003u;
    ctx->r[2] = 0x00000006u;
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C038B08:
    sh4_w32(ctx, ctx->r[14] + 44u, ctx->r[13]);
    ctx->insn_count += 1u;
L_8C038B0A:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = 0x00000020u; if (_c) { goto L_8C038B26; } }
L_8C038B16:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038B26; }
    ctx->r[3] = 0x8C10D244u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038B26; }
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[6]);
    ctx->insn_count += 2u; goto L_8C038B28;
L_8C038B26:
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[13]);
    ctx->insn_count += 1u;
L_8C038B28:
    ctx->macl = ctx->r[7] * ctx->r[12];
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[2]);
    ctx->r[3] = ctx->macl;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[13]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= 0);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[3]); if (_c) { goto L_8C038B3A; } }
L_8C038B38:
    ctx->r[3] += 0x3fu;
    ctx->insn_count += 1u;
L_8C038B3A:
    ctx->r[2] = 0xFFFFFFFAu;
    sh4_op_shad(ctx, 2, 3);
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C038B4Au; ctx->r[0] = ctx->r[4]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C038B4A:
    ctx->r[2] = 0x00000000u;
    ctx->r[0] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->r[11] = 0x00000008u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[3]);
    sh4_op_addc(ctx, 2, 3);
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] = (uint32_t)((int32_t)ctx->r[3] >> 1);
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[10] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 15u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[10] += 0xffffffffu; if (_c) { goto L_8C038BB4; } }
L_8C038B68:
    ctx->r[2] = 0x8C10D244u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038B98; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[3] = 0x8C0615B0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C038B7Cu; ctx->r[0] = ctx->r[4]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C038B7C:
    ctx->r[3] = 0x8C10D2D8u;
    ctx->r[0] += 0x1u;
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[1] = ctx->r[12];
    ctx->r[3] += 0x4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C038B90u; ctx->r[0] = ctx->r[11]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C038B90:
    ctx->macl = ctx->r[0] * ctx->r[7];
    ctx->r[0] = ctx->macl;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C038C5A;
L_8C038B98:
    ctx->r[3] = 0x8C10D2D8u;
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[10]);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[1] = ctx->r[12];
    ctx->r[3] += 0x4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C038BAAu; ctx->r[0] = ctx->r[11]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C038BAA:
    ctx->macl = ctx->r[0] * ctx->r[7];
    ctx->r[0] = ctx->macl;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[6]);
    ctx->insn_count += 5u; goto L_8C038C5A;
L_8C038BB4:
    ctx->r[2] = 0x8C10D244u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[6]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038BD8; }
    ctx->r[3] = 0x8C10D2D8u;
    ctx->r[1] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[10]);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[1] = ctx->r[12];
    ctx->r[3] += 0x4u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C038BCEu; ctx->r[0] = ctx->r[11]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C038BCE:
    ctx->macl = ctx->r[0] * ctx->r[7];
    ctx->r[0] = ctx->macl;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[6]);
    ctx->insn_count += 5u; goto L_8C038C5A;
L_8C038BD8:
    ctx->r[0] = 0x8C10D244u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038C40; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] = 0x8C10D2D8u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[3] = 0x8C0615B0u;
    ctx->r[1] = ctx->r[12];
    ctx->r[2] = 0x8C10D2DCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C038BF4u; ctx->r[0] = ctx->r[11]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C038BF4:
    ctx->macl = ctx->r[0] * ctx->r[7];
    ctx->r[0] = ctx->macl;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[3] = 0x8C0615B0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C038C02u; ctx->r[0] = ctx->r[4]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C038C02:
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C038C5A;
L_8C038C40:
    ctx->r[1] = 0x8C10D2D8u;
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[10]);
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[3] = 0x8C0615B0u;
    ctx->r[1] = ctx->r[12];
    ctx->r[2] = 0x8C10D2DCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C038C52u; ctx->r[0] = ctx->r[11]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C038C52:
    ctx->macl = ctx->r[0] * ctx->r[7];
    ctx->r[0] = ctx->macl;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[6]);
    ctx->insn_count += 4u;
L_8C038C5A:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038C62; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038D60;
L_8C038C62:
    ctx->r[1] = 0x8C10D244u;
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] += 0xfffffffeu;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[6]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000002u; if (_c) { goto L_8C038C7A; } }
L_8C038C74:
    ctx->r[0] = 0x00000401u;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C038E66;
L_8C038C7A:
    ctx->r[2] = 0x8C10D244u;
    ctx->r[3] = 0xFFFFFFECu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] &= ctx->r[3];
    sh4_set_t(ctx, ctx->r[0] == 0x64u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038CE0; }
    sh4_set_t(ctx, ctx->r[0] == 0x68u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038CE0; }
    sh4_set_t(ctx, ctx->r[0] == 0x60u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038CF6; }
    sh4_set_t(ctx, ctx->r[0] == 0x40u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038CF6; }
    sh4_set_t(ctx, ctx->r[0] == 0x44u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038CF6; }
    sh4_set_t(ctx, ctx->r[0] == 0x24u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038D14; }
    sh4_set_t(ctx, ctx->r[0] == 0x28u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038D14; }
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038D26; }
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038D26; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038D26; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038E66;
L_8C038CE0:
    ctx->r[1] = 0x8C10D304u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[9]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->r[2] = 0x8C0615B0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C038CF2u; ctx->r[0] = ctx->r[4]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C038CF2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C038D20;
L_8C038CF6:
    ctx->r[1] = 0x8C10D2D8u;
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[0] = 0x8C10D2DCu;
    ctx->r[3] = ctx->r[2];
    sh4_w32(ctx, ctx->r[0], ctx->r[2]);
    ctx->r[3] = 0x8C10D304u;
    ctx->r[1] = ctx->r[15];
    ctx->r[1] += 0x18u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] <<= 2;
    ctx->r[2] += ctx->r[1];
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[0]);
    ctx->insn_count += 15u; goto L_8C038D36;
L_8C038D14:
    ctx->r[1] = 0x00000401u;
    ctx->r[2] = 0x8C0615B0u;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C038D20u; ctx->r[0] = ctx->r[4]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C038D20:
    ctx->r[0] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C038E66;
L_8C038D26:
    ctx->r[1] = 0x8C10D2D8u;
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[0] = 0x8C10D2DCu;
    ctx->r[3] = ctx->r[2];
    sh4_w32(ctx, ctx->r[0], ctx->r[2]);
    ctx->r[2] = 0x00000800u;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->insn_count += 8u;
L_8C038D36:
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[6]);
    ctx->insn_count += 2u; goto L_8C038E66;
L_8C038D60:
    ctx->r[3] = 0x8C10D244u;
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000042u; if (_c) { goto L_8C038D7C; } }
L_8C038D74:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038E00; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038D92;
L_8C038D7C:
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] &= 0x2Cu;
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038D8E; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038E00; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038D92;
L_8C038D8E:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038E00; }
L_8C038D92:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038DAC; }
    ctx->r[2] = 0x8C10D304u;
    ctx->r[0] = ctx->r[15];
    ctx->r[0] += 0x18u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] <<= 2;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[3]);
    ctx->insn_count += 8u; goto L_8C038DB0;
L_8C038DAC:
    ctx->r[2] = 0x00000800u;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C038DB0:
    ctx->r[3] = 0x8C10D2D8u;
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[1] = 0x8C10D2DCu;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[0] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[0]);
    ctx->insn_count += 10u; goto L_8C038E64;
L_8C038E00:
    ctx->r[2] = 0x8C10D244u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[6]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038E0E; }
    ctx->r[0] = 0x00000400u;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[0]);
    ctx->insn_count += 3u; goto L_8C038E64;
L_8C038E0E:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038E24; }
    ctx->r[1] = 0x8C10D304u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[9]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->insn_count += 6u; goto L_8C038E64;
L_8C038E24:
    ctx->r[0] = 0x8C10D244u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038E60; }
    ctx->r[2] = 0x00000401u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C038E62;
L_8C038E60:
    ctx->r[2] = 0x00000400u;
    ctx->insn_count += 1u;
L_8C038E62:
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->insn_count += 1u;
L_8C038E64:
    ctx->r[5] = ctx->r[6];
    ctx->insn_count += 1u;
L_8C038E66:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[2] = 0x00000040u;
    ctx->r[1] = ctx->r[7];
    ctx->r[3] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[3] = 0x00000080u;
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[2]);
    ctx->r[2] = 0x8C0615B0u;
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[3]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C038E7Cu; ctx->r[0] = ctx->r[4]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C038E7C:
    ctx->macl = ctx->r[0] * ctx->r[5];
    ctx->r[3] = 0x8C10D2E0u;
    ctx->r[0] = ctx->macl;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->macl = ctx->r[1] * ctx->r[8];
    ctx->r[3] = 0x8C0615B0u;
    ctx->r[1] = ctx->macl;
    ctx->macl = ctx->r[1] * ctx->r[2];
    ctx->r[1] = ctx->macl;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C038E96u; ctx->r[0] = ctx->r[4]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C038E96:
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[3] = 0x8C10D2E4u;
    ctx->r[0] += ctx->r[1];
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[0] = ctx->r[3];
    ctx->r[4] = 0x0000000Fu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    sh4_set_t(ctx, ctx->r[2] > ctx->r[4]);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[2] = 0x00000009u; if (_c) { goto L_8C038EAE; } }
L_8C038EAA:
    ctx->r[3] = 0x8C10D2E4u;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->insn_count += 2u;
L_8C038EAE:
    ctx->r[0] = 0x0000004Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]);
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x00000006u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[3]);
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x10u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038EC4; }
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[11]);
    ctx->insn_count += 3u; goto L_8C038ECA;
L_8C038EC4:
    ctx->r[0] = 0x00000050u;
    ctx->r[2] = 0x0000000Bu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C038ECA:
    ctx->r[0] = 0x00000058u;
    ctx->r[3] = 0x8C10D244u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] = 0x00000054u;
    ctx->r[7] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[7]);
    ctx->r[0] = 0x00000060u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038EEA; }
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038F2C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038F24;
L_8C038EEA:
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] &= 0x2Cu;
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C038F20; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038F2C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C038F24;
L_8C038F20:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C038F2C; }
L_8C038F24:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C038F30;
L_8C038F2C:
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[10]);
    ctx->insn_count += 2u;
L_8C038F30:
    ctx->r[3] = 0x8C061980u;
    ctx->r[0] = 0x00000074u;
    ctx->r[2] = ctx->r[14];
    ctx->r[15] -= ctx->r[0];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C038F3Cu; ctx->r[1] = ctx->r[15]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C038F3C:
    ctx->pr = 0x8C038F40u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C0387C0u; return;
L_8C038F40:
    ctx->r[1] = 0x8C10D2E8u;
    sh4_w32(ctx, ctx->r[1], ctx->r[13]);
    ctx->r[3] = 0x8C10D2ECu;
    sh4_w32(ctx, ctx->r[3], ctx->r[13]);
    ctx->r[1] = 0x00000140u;
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C038F60u;
}

void fn_8C038F80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C038F80u: goto L_8C038F80;
        case 0x8C0390F2u: goto L_8C0390F2;
        case 0x8C0390FAu: goto L_8C0390FA;
        case 0x8C039100u: goto L_8C039100;
        case 0x8C039186u: goto L_8C039186;
        case 0x8C03918Eu: goto L_8C03918E;
        case 0x8C039196u: goto L_8C039196;
        case 0x8C03919Eu: goto L_8C03919E;
        case 0x8C0391A6u: goto L_8C0391A6;
        case 0x8C0391AEu: goto L_8C0391AE;
        case 0x8C0391B6u: goto L_8C0391B6;
        case 0x8C0391BEu: goto L_8C0391BE;
        case 0x8C0391CAu: goto L_8C0391CA;
        case 0x8C0391D2u: goto L_8C0391D2;
        default: sh4_interp_step(ctx); return;
    }
L_8C038F80:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[5] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C10D2BCu;
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[2] = 0x8C10D2C0u;
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->r[0] = 0x000000F8u;
    ctx->r[3] += 0x10u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[0] += 0xfffffff8u;
    ctx->r[1] = 0x8C10D2D0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[0] += 0x4u;
    ctx->r[2] = 0x8C10D2D4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[0] = 0x00000054u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 44u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x00000050u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x0000005Cu;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x00000068u;
    ctx->r[3] <<= 2;
    ctx->r[1] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x00000060u;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[1] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 48u);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[1] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[1] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 40u);
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[1] |= ctx->r[3];
    ctx->r[3] = 0x00000007u;
    sh4_op_shad(ctx, 3, 2);
    ctx->r[0] = 0x00000048u;
    ctx->r[1] |= ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[2] <<= 8;
    ctx->r[1] |= ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] <<= 8;
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[1] |= ctx->r[2];
    ctx->r[2] = 0x8C10D27Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[5] = 0x000007FFu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[1] &= ctx->r[5];
    ctx->r[1] <<= 16;
    ctx->r[3] &= ctx->r[5];
    ctx->r[3] |= ctx->r[1];
    ctx->r[1] = 0x8C10D288u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[3] = 0x8C10D280u;
    ctx->r[2] &= ctx->r[5];
    ctx->r[2] <<= 16;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 20u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[2] &= ctx->r[5];
    ctx->r[2] <<= 16;
    ctx->r[0] &= ctx->r[5];
    ctx->r[0] |= ctx->r[2];
    ctx->r[2] = 0x8C10D28Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[0] &= ctx->r[5];
    ctx->r[0] <<= 16;
    ctx->r[1] &= ctx->r[5];
    ctx->r[1] |= ctx->r[0];
    ctx->r[0] = 0x8C10D290u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[0] = 0x00000074u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x00000078u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] &= ctx->r[5];
    ctx->r[1] &= ctx->r[5];
    ctx->r[1] <<= 16;
    ctx->r[3] |= ctx->r[1];
    ctx->r[1] = 0x8C10D284u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 28u);
    ctx->r[6] = 0x0000000Fu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[5] = 0x0000007Fu;
    ctx->r[2] &= ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 32u);
    ctx->r[2] <<= 8;
    ctx->r[3] &= ctx->r[5];
    ctx->r[3] |= ctx->r[2];
    ctx->r[2] = 0x000003FFu;
    ctx->r[0] = 0x00000016u;
    ctx->r[1] &= ctx->r[2];
    ctx->r[1] <<= 8;
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[3] |= ctx->r[1];
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 36u);
    ctx->r[1] &= ctx->r[5];
    sh4_op_shad(ctx, 0, 1);
    ctx->r[3] |= ctx->r[1];
    ctx->r[1] = 0x8C10D294u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 52u);
    ctx->r[0] &= 0x01u;
    ctx->r[3] = ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 56u);
    ctx->r[0] &= 0x01u;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[3] |= ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 60u);
    ctx->r[0] &= 0x01u;
    ctx->r[0] <<= 2;
    ctx->r[3] |= ctx->r[0];
    ctx->r[0] = 0x00000040u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] &= 0x01u;
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[3] |= ctx->r[0];
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x0000006Cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[6] &= ctx->r[2];
    ctx->r[6] <<= 2;
    ctx->r[0] &= 0x01u;
    ctx->r[6] <<= 2;
    ctx->r[0] <<= 8;
    ctx->r[3] |= ctx->r[6];
    ctx->r[3] |= ctx->r[0];
    ctx->r[0] = 0x00000070u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] &= 0x3Fu;
    ctx->r[0] <<= 16;
    ctx->r[2] = 0x8C10D2A0u;
    ctx->r[3] |= ctx->r[0];
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[0] = 0x8C10D2BCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] += 0x38u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] += ctx->r[3];
    ctx->r[3] = 0x8C10D2A4u;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[0] = 0x8C10D2C0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[3] += 0x2cu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] += 0xfffffff4u;
    ctx->r[0] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[1] += ctx->r[2];
    ctx->r[2] = 0x8C10D2A8u;
    ctx->r[1] <<= 16;
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[1] = 0x8C03494Au;
    ctx->r[14] = 0x8C034940u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0390F2u; ctx->r[4] = 0x00000044u; ctx->insn_count += 185u; ctx->pc = _tgt; return; }
L_8C0390F2:
    ctx->r[5] = 0x00800000u;
    ctx->r[5] &= ctx->r[0];
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0390FAu; ctx->r[4] = 0x00000044u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0390FA:
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C039100u; ctx->r[4] = 0x0000005Cu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C039100:
    ctx->r[3] = 0x8C10D284u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C039180;
L_8C039180:
    ctx->r[4] = 0x000000CCu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C039186u; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C039186:
    ctx->r[4] = 0x000000D0u;
    ctx->r[2] = 0x8C10D27Cu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03918Eu; ctx->r[5] = sh4_r32(ctx, ctx->r[2]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03918E:
    ctx->r[4] = 0x000000D4u;
    ctx->r[3] = 0x8C10D288u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C039196u; ctx->r[5] = sh4_r32(ctx, ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C039196:
    ctx->r[4] = 0x000000D8u;
    ctx->r[2] = 0x8C10D28Cu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03919Eu; ctx->r[5] = sh4_r32(ctx, ctx->r[2]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03919E:
    ctx->r[4] = 0x000000DCu;
    ctx->r[3] = 0x8C10D290u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0391A6u; ctx->r[5] = sh4_r32(ctx, ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0391A6:
    ctx->r[4] = 0x000000E0u;
    ctx->r[2] = 0x8C10D294u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0391AEu; ctx->r[5] = sh4_r32(ctx, ctx->r[2]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0391AE:
    ctx->r[4] = 0x000000ECu;
    ctx->r[3] = 0x8C10D2A4u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0391B6u; ctx->r[5] = sh4_r32(ctx, ctx->r[3]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0391B6:
    ctx->r[4] = 0x000000F0u;
    ctx->r[2] = 0x8C10D2A8u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0391BEu; ctx->r[5] = sh4_r32(ctx, ctx->r[2]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0391BE:
    ctx->r[3] = 0x8C10D2A0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = 0x000000E8u;
    ctx->r[0] |= 0x08u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0391CAu; ctx->r[5] = ctx->r[0]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0391CA:
    ctx->r[4] = 0x000000C8u;
    ctx->r[2] = 0x8C10D280u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C0391D2u; ctx->r[5] = sh4_r32(ctx, ctx->r[2]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0391D2:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0391D8u;
}

void fn_8C0391D8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0391D8:
    ctx->r[3] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->r[5] = 0x00000042u;
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] &= ctx->r[4]; if (_c) { goto L_8C039240; } }
L_8C0391E2:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0391F0; }
    ctx->r[3] = 0x8C10D2B8u;
    ctx->r[2] = 0x00000200u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C039254;
L_8C0391F0:
    ctx->r[1] = 0x8C10D2B8u;
    ctx->r[0] = 0x000001E0u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C039254;
L_8C039240:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03924E; }
    ctx->r[2] = 0x8C10D2B8u;
    ctx->r[3] = 0x00000100u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->insn_count += 4u; goto L_8C039254;
L_8C03924E:
    ctx->r[1] = 0x8C10D2B8u;
    ctx->r[0] = 0x000000F0u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->insn_count += 3u;
L_8C039254:
    ctx->r[3] = 0x00000010u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039262; }
    ctx->r[2] = 0x8C10D2B4u;
    ctx->r[1] = 0x00000280u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C039268;
L_8C039262:
    ctx->r[0] = 0x8C10D2B4u;
    ctx->r[2] = 0x00000140u;
    sh4_w32(ctx, ctx->r[0], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C039268:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03926Cu;
}

void fn_8C03926C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03926Cu: goto L_8C03926C;
        case 0x8C039276u: goto L_8C039276;
        case 0x8C03927Au: goto L_8C03927A;
        default: sh4_interp_step(ctx); return;
    }
L_8C03926C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C10D248u;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->pr = 0x8C039276u;
    ctx->r[5] = 0x00000000u;
    ctx->insn_count += 5u; ctx->pc = 0x8C038960u; return;
L_8C039276:
    ctx->pr = 0x8C03927Au;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03871Cu; return;
L_8C03927A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039280u;
}

void fn_8C0392A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0392A0u: goto L_8C0392A0;
        case 0x8C0392AAu: goto L_8C0392AA;
        default: sh4_interp_step(ctx); return;
    }
L_8C0392A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C03A920u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0392AAu; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0392AA:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0392C6; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0392B8; }
    ctx->r[3] = 0x00000001u;
    ctx->insn_count += 2u; goto L_8C0392BA;
L_8C0392B8:
    ctx->r[3] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C0392BA:
    ctx->r[1] = 0x8C10E974u;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0392C6:
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0392D0u;
}

void fn_8C039300(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039300u: goto L_8C039300;
        case 0x8C03930Eu: goto L_8C03930E;
        default: sh4_interp_step(ctx); return;
    }
L_8C039300:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03930Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03930E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03931C; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03931C:
    ctx->r[0] = 0x00000088u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039332; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 36u);
    ctx->r[3] = 0x00010000u;
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 36u, ctx->r[2]);
    ctx->insn_count += 5u; goto L_8C03933A;
L_8C039332:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 36u);
    ctx->r[3] = 0xFFFEFFFFu;
    ctx->r[1] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 36u, ctx->r[1]);
    ctx->insn_count += 4u;
L_8C03933A:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039344u;
}

void fn_8C039380(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C039380:
    ctx->r[4] = 0x8C10D6CCu;
    ctx->r[5] = 0x0000EEEEu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03939E; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 10u;
L_8C03939E:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[5]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0393A2u;
}

void fn_8C0393E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C0393E0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0x20000000u;
    ctx->r[2] |= ctx->r[3];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4], ctx->r[2]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0393EAu;
}

void fn_8C039420(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C039420:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[3] = 0xBFFFFFFFu;
    ctx->r[2] &= ctx->r[3];
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4], ctx->r[2]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03942Au;
}

void fn_8C039460(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039460u: goto L_8C039460;
        case 0x8C039472u: goto L_8C039472;
        case 0x8C039486u: goto L_8C039486;
        default: sh4_interp_step(ctx); return;
    }
L_8C039460:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = 0x00000200u;
    ctx->r[11] = 0x8C034940u;
    ctx->r[14] = 0x00000080u;
    ctx->insn_count += 9u;
L_8C039472:
    ctx->r[14] += 0xffffffffu;
    ctx->r[0] = 0x8C10D418u;
    ctx->r[3] = ctx->r[14];
    ctx->r[3] <<= 2;
    sh4_w32(ctx, ctx->r[0] + ctx->r[3], ctx->r[12]);
    ctx->r[4] = ctx->r[14];
    ctx->r[4] <<= 2;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C039486u; ctx->r[4] += ctx->r[13]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C039486:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039472u; return; } goto L_8C039472; }
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039498u;
}

void fn_8C039498(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039498u: goto L_8C039498;
        case 0x8C0394A4u: goto L_8C0394A4;
        case 0x8C0394A8u: goto L_8C0394A8;
        default: sh4_interp_step(ctx); return;
    }
L_8C039498:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C061518u;
    ctx->r[4] = 0x8C10D418u;
    ctx->r[6] = 0x00000210u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0394A4u; ctx->r[5] = 0x00000000u; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C0394A4:
    ctx->pr = 0x8C0394A8u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C039460u; return;
L_8C0394A8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000078u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0394AEu;
}

void fn_8C0394AE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0394AEu: goto L_8C0394AE;
        case 0x8C0394D0u: goto L_8C0394D0;
        case 0x8C0394D8u: goto L_8C0394D8;
        default: sh4_interp_step(ctx); return;
    }
L_8C0394AE:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C10D618u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0394E0; }
    ctx->r[2] = 0xFFFFFFFBu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[12] = 0x00000200u;
    ctx->r[14] = 0x00000000u;
    ctx->r[11] = 0x8C034940u;
    ctx->r[13] = ctx->r[12];
    ctx->insn_count += 8u;
L_8C0394D0:
    ctx->r[0] = 0x8C10D418u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C0394D8u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0394D8:
    ctx->r[14] += 0x4u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[12]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0394D0u; return; } goto L_8C0394D0; } }
L_8C0394E0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000078u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0394EEu;
}

void fn_8C039520(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039520u: goto L_8C039520;
        case 0x8C039530u: goto L_8C039530;
        case 0x8C03954Au: goto L_8C03954A;
        case 0x8C039562u: goto L_8C039562;
        case 0x8C03957Au: goto L_8C03957A;
        default: sh4_interp_step(ctx); return;
    }
L_8C039520:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C10D618u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039530; }
    ctx->pr = 0x8C039530u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C0394AEu; return;
L_8C039530:
    ctx->r[3] = 0x8C10D618u;
    ctx->r[14] = 0x8C034940u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03954A; }
    ctx->r[2] = 0xFFFFFFF7u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[4] = 0x000000B4u;
    ctx->r[0] = 0x8C10D61Cu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03954Au; ctx->r[5] = sh4_r32(ctx, ctx->r[0]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03954A:
    ctx->r[3] = 0x8C10D618u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x01u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039562; }
    ctx->r[2] = 0xFFFFFFFEu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[4] = 0x000000B0u;
    ctx->r[0] = 0x8C10D620u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C039562u; ctx->r[5] = sh4_r32(ctx, ctx->r[0]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C039562:
    ctx->r[3] = 0x8C10D618u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x02u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03957A; }
    ctx->r[2] = 0xFFFFFFFDu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[4] = 0x000000B8u;
    ctx->r[0] = 0x8C10D624u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03957Au; ctx->r[5] = sh4_r32(ctx, ctx->r[0]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03957A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039580u;
}

void fn_8C039580(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C039580:
    ctx->r[0] = 0x8C10D418u;
    ctx->insn_count += 1u; ctx->pc = 0x8C039582u; return;
    ctx->pc = 0x8C039582u;
}

void fn_8C039582(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039582u: goto L_8C039582;
        case 0x8C039592u: goto L_8C039592;
        case 0x8C039620u: goto L_8C039620;
        case 0x8C03962Au: goto L_8C03962A;
        default: sh4_interp_step(ctx); return;
    }
L_8C039582:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    sh4_set_t(ctx, (ctx->r[0] & 0x1Fu) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039598; }
    ctx->r[2] = 0x8C03D840u;
    ctx->r[6] = 0x8C10D418u;
    ctx->r[7] = 0x00000200u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C039592u; ctx->r[5] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C039592:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C039598:
    ctx->r[2] = 0x8C10D418u;
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = 0x8C03D840u;
    ctx->r[7] = 0x00000200u;
    ctx->r[6] = ctx->r[2];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C039620:
    ctx->r[6] = 0x000000D0u;
    ctx->r[5] = 0x00000000u;
    ctx->r[7] = 0x8C10D30Cu;
    ctx->r[6] += ctx->r[7];
    ctx->r[4] = ctx->r[7];
    ctx->insn_count += 5u;
L_8C03962A:
    sh4_w32(ctx, ctx->r[4] + 40u, ctx->r[5]);
    ctx->r[4] += 0x34u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[6]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03962Au; return; } goto L_8C03962A; }
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039636u;
}

void fn_8C039636(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039636u: goto L_8C039636;
        case 0x8C039668u: goto L_8C039668;
        default: sh4_interp_step(ctx); return;
    }
L_8C039636:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] += 0xffffffe8u;
    ctx->r[3] = 0x8C0CA93Cu;
    ctx->r[2] = ctx->r[15];
    ctx->r[7] = 0x8C10D30Cu;
    ctx->r[13] = 0x00000000u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[5] = ctx->r[7];
    ctx->r[6] = ctx->r[7];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 16u);
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[0]);
    ctx->r[0] = 0x000000D0u;
    ctx->r[0] += ctx->r[7];
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[0]);
    ctx->insn_count += 25u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = 0x00000001u; if (_c) { goto L_8C03967C; } }
L_8C039668:
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 40u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039674; }
    ctx->r[13] = ctx->r[7];
    ctx->r[5] = ctx->r[6];
    ctx->insn_count += 3u; goto L_8C03967C;
L_8C039674:
    ctx->r[5] += 0x34u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[0]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += 0x34u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039668u; return; } goto L_8C039668; } }
L_8C03967C:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0396C0; }
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x18u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C0396C0:
    ctx->r[1] = 0x8C10D248u;
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[5] + 40u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[5] + 28u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5] + 36u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->r[2] = ctx->r[15];
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[0]);
    ctx->r[0] = ctx->r[1];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[5] + 8u, ctx->r[3]);
    ctx->r[3] = 0x8C10D2B4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[5] + 12u, ctx->r[2]);
    ctx->r[2] = 0x8C10D2B8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[5] + 16u, ctx->r[1]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->macl = ctx->r[0] * ctx->r[1];
    ctx->r[0] = ctx->r[5];
    ctx->r[1] = ctx->macl;
    ctx->r[1] >>= 2;
    ctx->r[1] >>= 2;
    ctx->r[1] >>= 2;
    sh4_w32(ctx, ctx->r[5] + 44u, ctx->r[1]);
    ctx->r[15] += 0x18u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; } ctx->insn_count += 35u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039706u;
}

void fn_8C039706(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039706u: goto L_8C039706;
        case 0x8C03971Cu: goto L_8C03971C;
        default: sh4_interp_step(ctx); return;
    }
L_8C039706:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] += 0xfffffffcu;
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C03973E; } }
L_8C039710:
    ctx->r[6] = 0x8C10D30Cu;
    ctx->r[7] = 0x00000001u;
    ctx->r[3] = 0x000000D0u;
    ctx->r[1] = ctx->r[6];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[1] += ctx->r[3];
    ctx->insn_count += 6u;
L_8C03971C:
    sh4_set_t(ctx, ctx->r[6] == ctx->r[4]);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] += 0x34u; if (_c) { goto L_8C039724; } }
L_8C039722:
    ctx->r[14] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C039724:
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[1]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03971Cu; return; } goto L_8C03971C; }
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039736; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 40u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039736; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 28u);
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->insn_count += 2u;
L_8C039736:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03973E:
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039746u;
}

void fn_8C039780(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039780u: goto L_8C039780;
        case 0x8C039796u: goto L_8C039796;
        default: sh4_interp_step(ctx); return;
    }
L_8C039780:
    ctx->r[15] += 0xfffffffcu;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000000u; if (_c) { goto L_8C0397B0; } }
L_8C039788:
    ctx->r[5] = ctx->r[4];
    ctx->r[4] = 0x8C10D30Cu;
    ctx->r[3] = 0x000000D0u;
    ctx->r[7] = 0x00000001u;
    ctx->r[1] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[1] += ctx->r[3];
    ctx->insn_count += 7u;
L_8C039796:
    sh4_set_t(ctx, ctx->r[4] == ctx->r[5]);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x34u; if (_c) { goto L_8C03979E; } }
L_8C03979C:
    ctx->r[6] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C03979E:
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[1]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039796u; return; } goto L_8C039796; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0397B0; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 40u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0397B0; }
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[5] + 40u, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C0397B0:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x4u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0397B6u;
}

void fn_8C0397B6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C0397B6u: goto L_8C0397B6;
        case 0x8C0397FCu: goto L_8C0397FC;
        case 0x8C039802u: goto L_8C039802;
        case 0x8C039876u: goto L_8C039876;
        case 0x8C03987Cu: goto L_8C03987C;
        default: sh4_interp_step(ctx); return;
    }
L_8C0397B6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[6] = 0x00000001u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C10D244u;
    ctx->r[12] = 0x8C034940u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0397DA; }
    ctx->r[1] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] &= 0x2Cu;
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0397DA; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0397E2; }
L_8C0397DA:
    ctx->r[3] = 0x8C10D2FCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039840; }
L_8C0397E2:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03986A; }
    ctx->r[14] = sh4_r32(ctx, ctx->r[4] + 28u);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03986A; }
    ctx->r[2] = 0x8C10D2FCu;
    ctx->r[13] = sh4_r32(ctx, ctx->r[5] + 28u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039870; }
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C0397FCu; ctx->r[4] = 0x00000060u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C0397FC:
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C039802u; ctx->r[4] = 0x00000064u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C039802:
    /* nop */
    ctx->insn_count += 2u; goto L_8C039870;
L_8C039840:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039854; }
    ctx->r[14] = 0x8C10D2D8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[4] + 28u);
    ctx->r[13] = 0x8C10D2DCu;
    ctx->r[14] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[4] + 28u);
    ctx->insn_count += 8u; goto L_8C039866;
L_8C039854:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03986A; }
    ctx->r[14] = 0x8C10D2D8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[5] + 28u);
    ctx->r[13] = 0x8C10D2DCu;
    ctx->r[14] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[5] + 28u);
    ctx->insn_count += 7u;
L_8C039866:
    ctx->r[13] += ctx->r[3];
    ctx->insn_count += 2u; goto L_8C039870;
L_8C03986A:
    ctx->r[0] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03987E;
L_8C039870:
    ctx->r[5] = ctx->r[14];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C039876u; ctx->r[4] = 0x00000050u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C039876:
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C03987Cu; ctx->r[4] = 0x00000054u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03987C:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03987E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039888u;
}

void fn_8C039888(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039888u: goto L_8C039888;
        case 0x8C0398C2u: goto L_8C0398C2;
        case 0x8C0398CCu: goto L_8C0398CC;
        default: sh4_interp_step(ctx); return;
    }
L_8C039888:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffdcu;
    ctx->r[3] = 0x8C0CA954u;
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0xcu;
    ctx->r[5] = ctx->r[15];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] += 0xcu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[6] = ctx->r[15];
    ctx->r[6] += 0x4u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 16u);
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[0]);
    ctx->r[0] = ctx->r[4];
    ctx->r[0] <<= 2;
    ctx->r[1] = 0x8C03A360u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[5] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C0398C2u; ctx->r[4] = 0x00000007u; ctx->insn_count += 29u; ctx->pc = _tgt; return; }
L_8C0398C2:
    ctx->r[3] = 0x8C03A360u;
    ctx->r[5] = 0x00000000u;
    ctx->r[6] = ctx->r[15];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C0398CCu; ctx->r[4] = 0x00000008u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C0398CC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->macl = ctx->r[2] * ctx->r[3];
    ctx->r[4] = ctx->macl;
    ctx->macl = ctx->r[4] * ctx->r[1];
    ctx->r[4] = ctx->macl;
    ctx->r[15] += 0x24u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C0398E2u;
}

void fn_8C039920(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039920u: goto L_8C039920;
        case 0x8C03992Au: goto L_8C03992A;
        case 0x8C03993Cu: goto L_8C03993C;
        default: sh4_interp_step(ctx); return;
    }
L_8C039920:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->pr = 0x8C03992Au;
    ctx->r[5] = ctx->r[15];
    ctx->insn_count += 5u; ctx->pc = 0x8C039944u; return;
L_8C03992A:
    ctx->r[5] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039938; }
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000007u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C039938:
    ctx->pr = 0x8C03993Cu;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->insn_count += 2u; ctx->pc = 0x8C03997Cu; return;
L_8C03993C:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039944u;
}

void fn_8C039944(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039944u: goto L_8C039944;
        case 0x8C039966u: goto L_8C039966;
        default: sh4_interp_step(ctx); return;
    }
L_8C039944:
    ctx->r[2] = 0x8C0CF288u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[3]);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000000u; if (_c) { goto L_8C039952; } }
L_8C03994E:
    sh4_w16(ctx, ctx->r[5], (uint16_t)ctx->r[6]);
    ctx->insn_count += 2u; goto L_8C039956;
L_8C039952:
    ctx->r[1] = 0x00000001u;
    sh4_w16(ctx, ctx->r[5], (uint16_t)ctx->r[1]);
    ctx->insn_count += 2u;
L_8C039956:
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5]);
    ctx->r[0] = 0x8C0CF294u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = ctx->r[6]; if (_c) { goto L_8C039978; } }
L_8C039966:
    ctx->r[1] = sh4_r32(ctx, ctx->r[5] + 12u);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039972; }
    ctx->r[7] = ctx->r[5];
    ctx->r[5] = ctx->r[6];
    ctx->insn_count += 3u; goto L_8C039974;
L_8C039972:
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->insn_count += 1u;
L_8C039974:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039966u; return; } goto L_8C039966; }
L_8C039978:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[7]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03997Cu;
}

void fn_8C03997C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03997Cu: goto L_8C03997C;
        case 0x8C0399B0u: goto L_8C0399B0;
        case 0x8C0399C0u: goto L_8C0399C0;
        case 0x8C0399E4u: goto L_8C0399E4;
        case 0x8C039A2Eu: goto L_8C039A2E;
        case 0x8C039A40u: goto L_8C039A40;
        case 0x8C039A50u: goto L_8C039A50;
        case 0x8C039A88u: goto L_8C039A88;
        default: sh4_interp_step(ctx); return;
    }
L_8C03997C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[0] = ctx->r[4];
    sh4_w16(ctx, ctx->r[15] + 4u, (uint16_t)ctx->r[0]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 4u);
    ctx->r[6] = ctx->r[5];
    ctx->r[11] = 0x8C0CF270u;
    ctx->r[14] = ctx->r[5];
    ctx->r[10] = ctx->r[0];
    ctx->r[10] <<= 2;
    ctx->r[5] = ctx->r[11];
    ctx->r[5] += 0x24u;
    ctx->r[10] <<= 2;
    ctx->r[9] = 0x8C03ED50u;
    ctx->r[5] += ctx->r[10];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0x4u;
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C0399B0u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 26u; ctx->pc = _tgt; return; }
L_8C0399B0:
    ctx->r[4] = ctx->r[11];
    ctx->r[4] += 0x24u;
    ctx->r[4] += ctx->r[10];
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[12] = 0x00000000u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[12]; if (_c) { goto L_8C0399E0; } }
L_8C0399C0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[2] += ctx->r[6];
    sh4_set_t(ctx, ctx->r[5] == ctx->r[2]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C0399D4; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[2] += ctx->r[5];
    sh4_set_t(ctx, ctx->r[6] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C0399DA; }
L_8C0399D4:
    ctx->r[13] = ctx->r[4];
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 3u; goto L_8C0399DC;
L_8C0399DA:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->insn_count += 1u;
L_8C0399DC:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0399C0u; return; } goto L_8C0399C0; }
L_8C0399E0:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039A74; }
L_8C0399E4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[2] += ctx->r[3];
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[14]; if (_c) { goto L_8C039A20; } }
L_8C0399F2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[13] + 12u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[13] + 16u);
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[13] + 16u, ctx->r[1]);
    ctx->insn_count += 7u; goto L_8C039A28;
L_8C039A20:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 16u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[13] + 16u, ctx->r[2]);
    ctx->insn_count += 4u;
L_8C039A28:
    ctx->r[3] = 0x8C03ECCCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C039A2Eu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C039A2E:
    ctx->r[8] = ctx->r[11];
    ctx->r[8] += 0x24u;
    ctx->r[8] += ctx->r[10];
    ctx->r[6] = ctx->r[13];
    ctx->r[5] = ctx->r[8];
    ctx->r[4] = ctx->r[8];
    ctx->r[5] += 0xcu;
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C039A40u; ctx->r[4] += 0x8u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C039A40:
    ctx->r[4] = ctx->r[11];
    ctx->r[4] += 0x24u;
    ctx->r[4] += ctx->r[10];
    ctx->r[14] = ctx->r[13];
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[12]; if (_c) { goto L_8C039A70; } }
L_8C039A50:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[2] += ctx->r[5];
    sh4_set_t(ctx, ctx->r[6] == ctx->r[2]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039A64; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[2] += ctx->r[6];
    sh4_set_t(ctx, ctx->r[5] == ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039A6A; }
L_8C039A64:
    ctx->r[13] = ctx->r[4];
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 3u; goto L_8C039A6C;
L_8C039A6A:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->insn_count += 1u;
L_8C039A6C:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039A50u; return; } goto L_8C039A50; }
L_8C039A70:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C0399E4u; return; } goto L_8C0399E4; }
L_8C039A74:
    ctx->r[5] = ctx->r[11];
    ctx->r[5] += 0x24u;
    ctx->r[5] += ctx->r[10];
    ctx->r[3] = 0x8C03ED10u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[6] = ctx->r[14];
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] += 0xcu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C039A88u; ctx->r[4] += 0x8u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C039A88:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039A9Eu;
}

void fn_8C039AC0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C039AC0:
    ctx->r[5] = 0x8C0CF270u;
    ctx->r[0] = 0x0000004Cu;
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[4]);
    ctx->r[0] = 0x00000054u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[5], ctx->r[4]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039AD0u;
}

void fn_8C039B00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039B00u: goto L_8C039B00;
        case 0x8C039B12u: goto L_8C039B12;
        case 0x8C039B32u: goto L_8C039B32;
        default: sh4_interp_step(ctx); return;
    }
L_8C039B00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    ctx->r[3] = 0x8C03EDA0u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C039B12u; ctx->r[4] += 0x8u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C039B12:
    ctx->r[3] = 0x00000014u;
    ctx->r[2] = ctx->r[15];
    ctx->r[15] -= ctx->r[3];
    ctx->r[2] += 0x8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 4u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 12u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->pr = 0x8C039B32u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->insn_count += 16u; ctx->pc = 0x8C039B3Au; return;
L_8C039B32:
    ctx->r[15] += 0x30u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039B3Au;
}

void fn_8C039B3A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039B3Au: goto L_8C039B3A;
        case 0x8C039B5Au: goto L_8C039B5A;
        case 0x8C039B6Eu: goto L_8C039B6E;
        case 0x8C039BC4u: goto L_8C039BC4;
        case 0x8C039BE6u: goto L_8C039BE6;
        case 0x8C039BF6u: goto L_8C039BF6;
        case 0x8C039BFCu: goto L_8C039BFC;
        default: sh4_interp_step(ctx); return;
    }
L_8C039B3A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[7] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[3] = 0x8C0CF2B4u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[13] = ctx->r[15];
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->r[13] += 0x18u;
    ctx->insn_count += 15u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = sh4_r32(ctx, ctx->r[13] + 16u); if (_c) { goto L_8C039BA8; } }
L_8C039B58:
    ctx->r[9] = 0x0000F000u;
    ctx->insn_count += 1u;
L_8C039B5A:
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    ctx->r[3] &= ctx->r[9];
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039B9E; }
    ctx->r[2] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[12]);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = ctx->r[7]; if (_c) { goto L_8C039B9E; } }
L_8C039B6E:
    ctx->r[3] = ctx->r[5];
    ctx->r[1] = ctx->r[6];
    ctx->r[3] += 0xcu;
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039B98; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->r[0] >>= 2;
    ctx->macl = ctx->r[6] * ctx->r[0];
    ctx->r[0] = ctx->macl;
    ctx->r[0] <<= 2;
    ctx->r[0] += ctx->r[2];
    sh4_set_t(ctx, ctx->r[0] == ctx->r[4]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039B98; }
    ctx->r[10] = ctx->r[6];
    ctx->r[14] = ctx->r[5];
    ctx->r[5] = ctx->r[7];
    ctx->r[6] = ctx->r[12];
    ctx->insn_count += 4u;
L_8C039B98:
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[12]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039B6Eu; return; } goto L_8C039B6E; }
L_8C039B9E:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039BA4; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->insn_count += 1u;
L_8C039BA4:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039B5Au; return; } goto L_8C039B5A; }
L_8C039BA8:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039C00; }
    ctx->r[2] = ctx->r[14];
    ctx->r[2] += 0xcu;
    ctx->r[10] <<= 2;
    ctx->r[12] = ctx->r[7];
    ctx->r[3] = 0x00000000u;
    ctx->r[4] = ctx->r[7];
    ctx->r[10] += ctx->r[2];
    sh4_w32(ctx, ctx->r[10], ctx->r[7]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[13] + 16u);
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[6]);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000001u; if (_c) { goto L_8C039BDC; } }
L_8C039BC4:
    ctx->r[3] = ctx->r[14];
    ctx->r[1] = ctx->r[4];
    ctx->r[3] += 0xcu;
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { goto L_8C039BD8; } }
L_8C039BD6:
    ctx->r[12] = ctx->r[5];
    ctx->insn_count += 1u;
L_8C039BD8:
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[6]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039BC4u; return; } goto L_8C039BC4; }
L_8C039BDC:
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039BFC; }
    ctx->r[3] = 0x8C039920u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C039BE6u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 8u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C039BE6:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039BF0; }
    ctx->r[0] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C039C02;
L_8C039BF0:
    ctx->r[4] = 0x8C0CF2B4u;
    ctx->pr = 0x8C039BF6u;
    ctx->r[5] = ctx->r[14];
    ctx->insn_count += 3u; ctx->pc = 0x8C039C10u; return;
L_8C039BF6:
    ctx->r[2] = 0x8C03EEC8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C039BFCu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C039BFC:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C039C02;
L_8C039C00:
    ctx->r[0] = 0x00000007u;
    ctx->insn_count += 1u;
L_8C039C02:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039C10u;
}

void fn_8C039C10(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039C10u: goto L_8C039C10;
        case 0x8C039C1Au: goto L_8C039C1A;
        default: sh4_interp_step(ctx); return;
    }
L_8C039C10:
    ctx->r[6] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[7] = 0x00000000u;
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] = ctx->r[7]; if (_c) { goto L_8C039C2C; } }
L_8C039C1A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 4u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039C26; }
    ctx->r[0] = ctx->r[6];
    ctx->r[6] = ctx->r[7];
    ctx->insn_count += 3u; goto L_8C039C28;
L_8C039C26:
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 4u);
    ctx->insn_count += 1u;
L_8C039C28:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039C1Au; return; } goto L_8C039C1A; }
L_8C039C2C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039C60; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[5] + 4u);
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 3u; goto L_8C039C64;
L_8C039C60:
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 4u);
    sh4_w32(ctx, ctx->r[0] + 4u, ctx->r[2]);
    ctx->insn_count += 2u;
L_8C039C64:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039C68u;
}

void fn_8C039C80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039C80u: goto L_8C039C80;
        case 0x8C039C96u: goto L_8C039C96;
        case 0x8C039CA2u: goto L_8C039CA2;
        case 0x8C039CB0u: goto L_8C039CB0;
        case 0x8C039CBEu: goto L_8C039CBE;
        case 0x8C039CD2u: goto L_8C039CD2;
        case 0x8C039CECu: goto L_8C039CEC;
        default: sh4_interp_step(ctx); return;
    }
L_8C039C80:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0x8C0CF270u;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x24u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0x4u;
    ctx->pr = 0x8C039C96u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 11u; ctx->pc = 0x8C039E00u; return;
L_8C039C96:
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x34u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0x4u;
    ctx->pr = 0x8C039CA2u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 6u; ctx->pc = 0x8C039E00u; return;
L_8C039CA2:
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x24u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0xcu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C039CB0u;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 7u; ctx->pc = 0x8C039E00u; return;
L_8C039CB0:
    ctx->r[5] = ctx->r[14];
    ctx->r[5] += 0x34u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0xcu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C039CBEu;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 7u; ctx->pc = 0x8C039E00u; return;
L_8C039CBE:
    ctx->r[13] = ctx->r[14];
    ctx->r[13] += 0x24u;
    ctx->r[5] = ctx->r[13];
    ctx->r[7] = ctx->r[13];
    ctx->r[5] += 0xcu;
    ctx->r[4] = ctx->r[13];
    ctx->r[7] += 0x4u;
    ctx->r[6] = ctx->r[13];
    ctx->pr = 0x8C039CD2u;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 10u; ctx->pc = 0x8C039ED4u; return;
L_8C039CD2:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039CEE; }
    ctx->r[13] = ctx->r[14];
    ctx->r[13] += 0x34u;
    ctx->r[5] = ctx->r[13];
    ctx->r[7] = ctx->r[13];
    ctx->r[5] += 0xcu;
    ctx->r[4] = ctx->r[13];
    ctx->r[7] += 0x4u;
    ctx->r[6] = ctx->r[13];
    ctx->pr = 0x8C039CECu;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 10u; ctx->pc = 0x8C039ED4u; return;
L_8C039CEC:
    ctx->r[4] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C039CEE:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039CFAu;
}

void fn_8C039CFA(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039CFAu: goto L_8C039CFA;
        case 0x8C039D22u: goto L_8C039D22;
        case 0x8C039D2Cu: goto L_8C039D2C;
        case 0x8C039D60u: goto L_8C039D60;
        case 0x8C039D64u: goto L_8C039D64;
        case 0x8C039D78u: goto L_8C039D78;
        case 0x8C039D90u: goto L_8C039D90;
        case 0x8C039D96u: goto L_8C039D96;
        case 0x8C039D9Au: goto L_8C039D9A;
        case 0x8C039DAEu: goto L_8C039DAE;
        default: sh4_interp_step(ctx); return;
    }
L_8C039CFA:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFF7FCu;
    ctx->r[15] += ctx->r[0];
    ctx->r[14] = 0x00000800u;
    ctx->r[13] = ctx->r[6];
    ctx->r[10] = 0x8C0347B8u;
    ctx->r[9] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[13] > ctx->r[14]);
    ctx->insn_count += 17u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[8] = ctx->r[5]; if (_c) { goto L_8C039D82; } }
L_8C039D1C:
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C039D22:
    ctx->r[3] = 0x8C037E60u;
    ctx->r[5] = ctx->r[8];
    ctx->r[6] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C039D2Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C039D2C:
    ctx->r[12] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[11] = 0x00000040u;
    ctx->insn_count += 3u; goto L_8C039D68;
L_8C039D60:
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C039D64u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C039D64:
    ctx->r[11] += 0xffffffffu;
    ctx->r[12] += 0x20u;
    ctx->insn_count += 2u;
L_8C039D68:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039D60u; return; } goto L_8C039D60; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = 0x8C037F20u;
    ctx->r[6] = ctx->r[14];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C039D78u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C039D78:
    ctx->r[13] -= ctx->r[14];
    sh4_set_t(ctx, ctx->r[13] > ctx->r[14]);
    ctx->r[8] += ctx->r[14];
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[9] += ctx->r[14]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039D22u; return; } goto L_8C039D22; } }
L_8C039D82:
    ctx->r[4] = ctx->r[15];
    ctx->r[3] = 0x8C037E60u;
    ctx->r[6] = ctx->r[13];
    ctx->r[4] += 0x4u;
    ctx->r[5] = ctx->r[8];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C039D90u; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C039D90:
    ctx->r[14] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[12] = 0x00000040u;
    ctx->insn_count += 3u; goto L_8C039D9E;
L_8C039D96:
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C039D9Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C039D9A:
    ctx->r[12] += 0xffffffffu;
    ctx->r[14] += 0x20u;
    ctx->insn_count += 2u;
L_8C039D9E:
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039D96u; return; } goto L_8C039D96; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[7] = 0x00000000u;
    ctx->r[3] = 0x8C037F20u;
    ctx->r[6] = ctx->r[13];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C039DAEu; ctx->r[4] = ctx->r[9]; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C039DAE:
    ctx->r[1] = 0x00000804u;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039DC4u;
}

void fn_8C039E00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039E00u: goto L_8C039E00;
        case 0x8C039E24u: goto L_8C039E24;
        case 0x8C039E4Cu: goto L_8C039E4C;
        case 0x8C039E56u: goto L_8C039E56;
        case 0x8C039E60u: goto L_8C039E60;
        case 0x8C039E6Au: goto L_8C039E6A;
        case 0x8C039E8Au: goto L_8C039E8A;
        case 0x8C039E94u: goto L_8C039E94;
        default: sh4_interp_step(ctx); return;
    }
L_8C039E00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[9] = ctx->r[4];
    ctx->r[3] = sh4_r32(ctx, ctx->r[9]);
    ctx->r[10] = ctx->r[5];
    ctx->r[8] = 0x00000000u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 16u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = ctx->r[8]; if (_c) { goto L_8C039EA0; } }
L_8C039E20:
    ctx->r[4] = sh4_r32(ctx, ctx->r[9]);
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 2u;
L_8C039E24:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, ctx->r[2] > ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039E2E; }
    ctx->r[14] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C039E2E:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x1u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039E24u; return; } goto L_8C039E24; } }
L_8C039E36:
    ctx->r[2] = 0x00000001u;
    sh4_set_t(ctx, (int32_t)ctx->r[12] > (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039EA0; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[10]);
    sh4_set_t(ctx, ctx->r[1] == ctx->r[14]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039E56; }
    ctx->r[1] = 0x8C03ED50u;
    ctx->r[5] = ctx->r[10];
    ctx->r[6] = ctx->r[14];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C039E4Cu; ctx->r[4] = ctx->r[9]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C039E4C:
    ctx->r[3] = 0x8C03ED34u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = sh4_r32(ctx, ctx->r[10]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C039E56u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C039E56:
    ctx->r[12] += 0xfffffffeu;
    sh4_set_t(ctx, (int32_t)ctx->r[12] > 0);
    ctx->r[11] = ctx->r[12];
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[8]); if (_c) { goto L_8C039EA0; } }
L_8C039E60:
    ctx->r[14] = sh4_r32(ctx, ctx->r[9]);
    sh4_set_t(ctx, (int32_t)ctx->r[11] > 0);
    ctx->r[13] = ctx->r[14];
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = ctx->r[8]; if (_c) { goto L_8C039E7C; } }
L_8C039E6A:
    ctx->r[14] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, ctx->r[2] > ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] += 0x1u; if (_c) { goto L_8C039E78; } }
L_8C039E76:
    ctx->r[13] = ctx->r[14];
    ctx->insn_count += 1u;
L_8C039E78:
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039E6Au; return; } goto L_8C039E6A; }
L_8C039E7C:
    sh4_set_t(ctx, ctx->r[14] == ctx->r[13]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039E94; }
    ctx->r[3] = 0x8C03ED50u;
    ctx->r[5] = ctx->r[10];
    ctx->r[6] = ctx->r[13];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C039E8Au; ctx->r[4] = ctx->r[9]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C039E8A:
    ctx->r[2] = 0x8C03ED34u;
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = ctx->r[14];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C039E94u; ctx->r[4] = ctx->r[10]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C039E94:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[11] += 0xffffffffu;
    ctx->r[3] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[12]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[3]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039E60u; return; } goto L_8C039E60; } }
L_8C039EA0:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039EB4u;
}

void fn_8C039EB4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039EB4u: goto L_8C039EB4;
        case 0x8C039EBCu: goto L_8C039EBC;
        default: sh4_interp_step(ctx); return;
    }
L_8C039EB4:
    ctx->r[3] = 0x8C0CF2B4u;
    ctx->r[7] = 0x00000000u;
    ctx->r[6] = ctx->r[7];
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C039EBC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 8u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039EC6; }
    ctx->r[6] = ctx->r[5];
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 2u;
L_8C039EC6:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039ECC; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->insn_count += 1u;
L_8C039ECC:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039EBCu; return; } goto L_8C039EBC; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[6]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C039ED4u;
}

void fn_8C039ED4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C039ED4u: goto L_8C039ED4;
        case 0x8C039F00u: goto L_8C039F00;
        case 0x8C039F3Cu: goto L_8C039F3C;
        case 0x8C039F74u: goto L_8C039F74;
        case 0x8C039FA8u: goto L_8C039FA8;
        case 0x8C039FB0u: goto L_8C039FB0;
        case 0x8C039FD8u: goto L_8C039FD8;
        case 0x8C039FEAu: goto L_8C039FEA;
        case 0x8C03A028u: goto L_8C03A028;
        case 0x8C03A02Eu: goto L_8C03A02E;
        case 0x8C03A03Au: goto L_8C03A03A;
        case 0x8C03A05Cu: goto L_8C03A05C;
        case 0x8C03A07Au: goto L_8C03A07A;
        default: sh4_interp_step(ctx); return;
    }
L_8C039ED4:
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
    ctx->r[14] = sh4_r32(ctx, ctx->r[8]);
    ctx->r[9] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 15u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = sh4_r32(ctx, ctx->r[6]); if (_c) { goto L_8C039EF6; } }
L_8C039EF2:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03A094;
L_8C039EF6:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039EFE; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03A094;
L_8C039EFE:
    ctx->r[10] = 0x00000002u;
    ctx->insn_count += 1u;
L_8C039F00:
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[10]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[11] = 0x00000000u; if (_c) { goto L_8C039F18; } }
L_8C039F0A:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039F16; }
    ctx->r[11] = ctx->r[10];
    ctx->insn_count += 2u; goto L_8C039F18;
L_8C039F16:
    ctx->r[11] = 0x00000001u;
    ctx->insn_count += 1u;
L_8C039F18:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[11]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039F20; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03A050;
L_8C039F20:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[2] += ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] == ctx->r[1]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039F30; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03A02E;
L_8C039F30:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (ctx->r[0] & 0x1Fu) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039FA8; }
    ctx->r[3] = 0x8C03EC44u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C039F3Cu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C039F3C:
    ctx->r[12] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039F46; }
    ctx->r[0] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C03A096;
L_8C039F46:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[12] + 12u, ctx->r[3]);
    ctx->r[3] = 0xFFFFFFE0u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] += 0x1fu;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[1] -= ctx->r[2];
    ctx->r[2] = ctx->r[1];
    sh4_w32(ctx, ctx->r[12] + 16u, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[0] -= ctx->r[2];
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[0]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 18u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C039FA0; }
    ctx->r[1] = 0x8C03ED10u;
    ctx->r[5] = ctx->r[9];
    ctx->r[6] = ctx->r[12];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C039F74u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C039F74:
    /* nop */
    ctx->insn_count += 2u; goto L_8C039FA8;
L_8C039FA0:
    ctx->r[2] = 0x8C03ED34u;
    ctx->r[5] = ctx->r[12];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C039FA8u; ctx->r[4] = ctx->r[9]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C039FA8:
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[13] + 16u);
    ctx->pr = 0x8C039FB0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->insn_count += 4u; ctx->pc = 0x8C039CFAu; return;
L_8C039FB0:
    ctx->r[12] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[0] = ctx->r[11];
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->r[2] = ctx->r[12];
    ctx->r[2] -= ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    sh4_w32(ctx, ctx->r[13] + 12u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 16u);
    ctx->r[2] += ctx->r[3];
    ctx->insn_count += 13u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[2]); if (_c) { goto L_8C039FD4; } }
L_8C039FCA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 20u);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C03A004;
L_8C039FD4:
    ctx->pr = 0x8C039FD8u;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 2u; ctx->pc = 0x8C039EB4u; return;
L_8C039FD8:
    ctx->r[6] = ctx->r[0];
    ctx->r[4] = ctx->r[6];
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[4] += 0xcu;
    ctx->r[5] = ctx->r[4];
    sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[2]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[7] >>= 2;
    ctx->r[7] <<= 2;
    ctx->insn_count += 9u;
L_8C039FEA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C039FF8; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] -= ctx->r[7];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 4u;
L_8C039FF8:
    ctx->r[3] = ctx->r[6];
    ctx->r[3] += 0x4cu;
    ctx->r[4] += 0x4u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[3]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039FEAu; return; } goto L_8C039FEA; } }
L_8C03A004:
    ctx->r[12] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A02E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[12] + 12u);
    ctx->r[2] += ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] == ctx->r[1]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A02E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] = ctx->r[9];
    ctx->r[3] = sh4_r32(ctx, ctx->r[12] + 16u);
    ctx->r[6] = ctx->r[12];
    ctx->r[2] += ctx->r[3];
    ctx->r[3] = 0x8C03ED50u;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03A028u; ctx->r[4] = ctx->r[8]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C03A028:
    ctx->r[2] = 0x8C03ECCCu;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03A02Eu; ctx->r[4] = ctx->r[12]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03A02E:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A048; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 12u);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A048; }
L_8C03A03A:
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 8u);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A048; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 12u);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03A03Au; return; } goto L_8C03A03A; }
L_8C03A048:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A08C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03A094;
L_8C03A050:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A094; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 12u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A06A; }
L_8C03A05C:
    ctx->r[14] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A094; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 12u);
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03A05Cu; return; } goto L_8C03A05C; }
L_8C03A06A:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A094; }
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A094; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 12u);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A088; }
L_8C03A07A:
    ctx->r[13] = sh4_r32(ctx, ctx->r[13] + 8u);
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A094; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 12u);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[2]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03A07Au; return; } goto L_8C03A07A; }
L_8C03A088:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A094; }
L_8C03A08C:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A094; }
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C039F00u; return; } goto L_8C039F00;
L_8C03A094:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03A096:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A0AAu;
}

void fn_8C03A0E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03A0E0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = 0x00000003u;
    ctx->r[6] &= ctx->r[1];
    ctx->r[3] &= ctx->r[1];
    ctx->r[3] <<= 8;
    ctx->r[6] <<= 2;
    ctx->r[7] &= ctx->r[1];
    ctx->r[3] <<= 2;
    ctx->r[6] <<= 2;
    ctx->r[7] <<= 8;
    ctx->r[3] <<= 2;
    ctx->r[6] |= ctx->r[7];
    ctx->r[6] |= ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] &= ctx->r[1];
    ctx->r[3] &= ctx->r[1];
    ctx->r[3] <<= 16;
    ctx->r[6] |= ctx->r[3];
    ctx->r[6] |= ctx->r[5];
    ctx->r[5] = 0x00100000u;
    ctx->r[5] |= ctx->r[6];
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 24u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A110u;
}

void fn_8C03A140(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03A140u: goto L_8C03A140;
        case 0x8C03A152u: goto L_8C03A152;
        default: sh4_interp_step(ctx); return;
    }
L_8C03A140:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C03AAA0u;
    ctx->r[13] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03A152u; ctx->r[14] = 0x00000001u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C03A152:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A15C; }
    ctx->r[0] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03A18E;
L_8C03A15C:
    ctx->r[3] = 0x02000000u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = sh4_r32(ctx, ctx->r[15]); if (_c) { goto L_8C03A176; } }
L_8C03A164:
    ctx->r[3] = 0x01000000u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] += 0x1u; if (_c) { goto L_8C03A16E; } }
L_8C03A16C:
    ctx->r[14] += 0x1u;
    ctx->insn_count += 1u;
L_8C03A16E:
    ctx->r[3] = 0x00400000u;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A176; }
    ctx->r[14] += 0x1u;
    ctx->insn_count += 1u;
L_8C03A176:
    ctx->r[0] = 0x00000088u;
    ctx->r[1] = 0x00000007u;
    ctx->r[3] = 0x00FFFFFFu;
    ctx->r[14] &= ctx->r[1];
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[14] <<= 16;
    ctx->r[14] <<= 8;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[0] = 0x00000000u;
    ctx->r[2] &= ctx->r[3];
    ctx->r[2] |= ctx->r[14];
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[2]);
    ctx->insn_count += 12u;
L_8C03A18E:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A198u;
}

void fn_8C03A198(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03A198u: goto L_8C03A198;
        case 0x8C03A1A6u: goto L_8C03A1A6;
        default: sh4_interp_step(ctx); return;
    }
L_8C03A198:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03A1A6u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03A1A6:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A1E0; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03A1E0:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] += 0x18u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 36u);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A1F4u;
}

void fn_8C03A200(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03A200u: goto L_8C03A200;
        case 0x8C03A264u: goto L_8C03A264;
        default: sh4_interp_step(ctx); return;
    }
L_8C03A200:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffd4u;
    ctx->r[3] = 0x8C0CA96Cu;
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x18u;
    ctx->r[11] = ctx->r[15];
    ctx->r[10] = ctx->r[15];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[11] += 0x4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[14] = ctx->r[7];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[13] = ctx->r[4];
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[0]);
    ctx->r[10] += 0x18u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 12u);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 16u);
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[1]);
    ctx->r[1] = ctx->r[15];
    ctx->r[2] = 0x8C0CA980u;
    ctx->r[1] += 0x4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 4u);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2] + 12u);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[0]);
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 16u);
    ctx->r[12] = 0x00000042u;
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[0]);
    ctx->r[12] &= ctx->r[13];
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->insn_count += 47u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[6], ctx->r[1]); if (_c) { goto L_8C03A266; } }
L_8C03A25E:
    ctx->r[2] = 0x8C03C100u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03A264u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03A264:
    ctx->r[7] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C03A266:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] = ctx->r[13];
    ctx->r[6] = 0x00000001u;
    ctx->r[5] = ctx->r[7];
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->r[4] &= ctx->r[6];
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] <<= 2; if (_c) { goto L_8C03A2C0; } }
L_8C03A276:
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A29E; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A294; }
    ctx->r[0] = 0x0000002Cu;
    ctx->r[0] &= ctx->r[13];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A294; }
    ctx->r[0] = ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C03A336;
L_8C03A294:
    ctx->r[0] = ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[10]);
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C03A336;
L_8C03A29E:
    ctx->r[2] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A2BA; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A2B6; }
    ctx->r[0] = 0x0000002Cu;
    ctx->r[0] &= ctx->r[13];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A2B6; }
    ctx->r[3] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C03A2E2;
L_8C03A2B6:
    sh4_w32(ctx, ctx->r[14], ctx->r[6]);
    ctx->insn_count += 2u; goto L_8C03A336;
L_8C03A2BA:
    ctx->r[2] = 0x00000004u;
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C03A336;
L_8C03A2C0:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A2CA; }
    ctx->r[3] = 0x00000000u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03A2E2;
L_8C03A2CA:
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A320; }
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A2E8; }
    ctx->r[0] = 0x0000002Cu;
    ctx->r[0] &= ctx->r[13];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A2E8; }
    ctx->r[0] = ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[11]);
    ctx->insn_count += 2u;
L_8C03A2E2:
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    /* nop */
    ctx->insn_count += 3u; goto L_8C03A336;
L_8C03A2E8:
    ctx->r[0] = ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[10]);
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    /* nop */
    ctx->insn_count += 5u; goto L_8C03A336;
L_8C03A320:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A334; }
    ctx->r[0] = 0x0000002Cu;
    ctx->r[0] &= ctx->r[13];
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A334; }
    ctx->r[3] = 0x00000002u;
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C03A336;
L_8C03A334:
    sh4_w32(ctx, ctx->r[14], ctx->r[6]);
    ctx->insn_count += 1u;
L_8C03A336:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x2cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A348u;
}

void fn_8C03A360(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03A360u: goto L_8C03A360;
        case 0x8C03A3CCu: goto L_8C03A3CC;
        case 0x8C03A3E0u: goto L_8C03A3E0;
        default: sh4_interp_step(ctx); return;
    }
L_8C03A360:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe0u;
    ctx->r[3] = 0x8C0CA994u;
    ctx->r[2] = ctx->r[15];
    ctx->r[2] += 0x8u;
    ctx->r[13] = ctx->r[5];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 4u);
    ctx->r[5] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[14] = ctx->r[6];
    ctx->r[12] = 0x8C03A540u;
    ctx->r[5] += 0x8u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 12u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 8u);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[0]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 16u);
    sh4_w32(ctx, ctx->r[2] + 16u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[2] + 20u, ctx->r[0]);
    ctx->r[0] = ctx->r[4];
    ctx->r[1] = 0x0000000Cu;
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[1]);
    ctx->insn_count += 29u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A39E; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03A4FE;
L_8C03A39E:
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x8C03A3B4u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = 0x8C03A3AAu + ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03A3CC:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A3D8; }
    ctx->r[4] = ctx->r[13];
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_w32(ctx, ctx->r[14], ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C03A4FE;
L_8C03A3D8:
    ctx->r[2] = 0x8C10D2B4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C03A4FE;
L_8C03A3E0:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A3EA; }
    ctx->r[4] = ctx->r[13];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->insn_count += 3u; goto L_8C03A4CA;
L_8C03A3EA:
    ctx->r[1] = 0x8C10D2FCu;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A422; }
    ctx->r[2] = 0x8C10D244u;
    ctx->r[4] = 0x00000001u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] &= ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A41A; }
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= 0x2Cu;
    sh4_set_t(ctx, ctx->r[0] == 0x20u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A41A; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A41A; }
    ctx->r[1] = 0x8C10D2B8u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[2] = 0x00000000u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[3]);
    sh4_op_addc(ctx, 2, 3);
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] = (uint32_t)((int32_t)ctx->r[3] >> 1);
    ctx->insn_count += 7u; goto L_8C03A4FC;
L_8C03A41A:
    ctx->r[2] = 0x8C10D2B8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14], ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C03A4FE;
L_8C03A422:
    ctx->r[2] = 0x8C10D300u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14], ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C03A4FE;
L_8C03A4CA:
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 2u; goto L_8C03A4FE;
L_8C03A4FC:
    sh4_w32(ctx, ctx->r[14], ctx->r[3]);
    ctx->insn_count += 1u;
L_8C03A4FE:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x20u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A50Cu;
}

void fn_8C03A540(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03A540:
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->r[0] = 0x00000010u;
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] &= ctx->r[4]; if (_c) { goto L_8C03A556; } }
L_8C03A548:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A550; }
    ctx->r[7] = 0x00000028u;
    ctx->insn_count += 2u; goto L_8C03A566;
L_8C03A550:
    ctx->r[7] = 0x00000014u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03A566;
L_8C03A556:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A55E; }
    ctx->r[7] = 0x00000014u;
    ctx->insn_count += 2u; goto L_8C03A560;
L_8C03A55E:
    ctx->r[7] = 0x0000000Au;
    ctx->insn_count += 1u;
L_8C03A560:
    ctx->r[2] = 0x00000020u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A56A; }
L_8C03A566:
    ctx->r[4] = 0x0000000Fu;
    ctx->insn_count += 2u; goto L_8C03A56C;
L_8C03A56A:
    ctx->r[4] = 0x00000008u;
    ctx->insn_count += 1u;
L_8C03A56C:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A572; }
    sh4_w32(ctx, ctx->r[5], ctx->r[7]);
    ctx->insn_count += 1u;
L_8C03A572:
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] = 0x00000000u; if (_c) { goto L_8C03A57A; } }
L_8C03A578:
    sh4_w32(ctx, ctx->r[6], ctx->r[4]);
    ctx->insn_count += 1u;
L_8C03A57A:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A57Eu;
}

void fn_8C03A580(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03A580u: goto L_8C03A580;
        case 0x8C03A6E8u: goto L_8C03A6E8;
        default: sh4_interp_step(ctx); return;
    }
L_8C03A580:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0x8C122C40u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[4] = 0x00000000u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[4]; if (_c) { goto L_8C03A5AA; } }
L_8C03A596:
    ctx->r[0] = ctx->sr;
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[3];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 10u;
L_8C03A5AA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000020u; if (_c) { goto L_8C03A5C4; } }
L_8C03A5B8:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A620; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A64A; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03A67C;
L_8C03A5C4:
    ctx->r[0] = 0x00000030u;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A5EA; }
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] = ctx->r[14];
    ctx->r[2] += 0x1u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x0000002Cu;
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[13] += 0x1u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[13]);
    ctx->r[13] += 0xffffffffu;
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)(ctx->r[13] & 0xFFFFu);
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[3] += 0x40u;
    ctx->insn_count += 15u; goto L_8C03A66E;
L_8C03A5EA:
    ctx->r[13] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C03A67C;
L_8C03A620:
    ctx->r[0] = 0x00000036u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A646; }
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] = 0x00000840u;
    ctx->r[2] += 0x1u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x00000032u;
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[13] += 0x1u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[13]);
    ctx->r[13] += 0xffffffffu;
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)(ctx->r[13] & 0xFFFFu);
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[3] += ctx->r[14];
    ctx->insn_count += 15u; goto L_8C03A66E;
L_8C03A646:
    ctx->r[13] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C03A67C;
L_8C03A64A:
    ctx->r[0] = 0x0000003Cu;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A67A; }
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] = 0x00001040u;
    ctx->r[2] += 0x1u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->r[0] = 0x00000038u;
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] += ctx->r[14];
    ctx->r[13] += 0x1u;
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[13]);
    ctx->r[13] += 0xffffffffu;
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)(ctx->r[13] & 0xFFFFu);
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    ctx->r[13] <<= 2;
    ctx->insn_count += 14u;
L_8C03A66E:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[13] += ctx->r[3];
    ctx->r[3] = 0x0000001Fu;
    ctx->r[2] &= ctx->r[3];
    sh4_w16(ctx, ctx->r[0] + ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->insn_count += 6u; goto L_8C03A67C;
L_8C03A67A:
    ctx->r[13] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C03A67C:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A6E0; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] += 0xffffffffu;
    ctx->r[2] = ctx->r[3];
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]); if (_c) { goto L_8C03A69E; } }
L_8C03A68C:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 9u;
L_8C03A69E:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C03A706;
L_8C03A6E0:
    ctx->r[3] = 0x8C034754u;
    ctx->r[5] = 0x00000040u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03A6E8u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03A6E8:
    ctx->r[4] = 0x00000001u;
    sh4_w32(ctx, ctx->r[13] + 40u, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[13] + 32u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = 0x80000000u;
    ctx->r[2] += 0x1u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[2]);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[13], ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[3]);
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[0] = ctx->r[13]; if (_c) { goto L_8C03A706; } }
L_8C03A704:
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C03A706:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A710u;
}

void fn_8C03A740(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03A740:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 36u); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A744u;
}

void fn_8C03A760(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03A760u: goto L_8C03A760;
        case 0x8C03A784u: goto L_8C03A784;
        case 0x8C03A7A0u: goto L_8C03A7A0;
        case 0x8C03A7C4u: goto L_8C03A7C4;
        case 0x8C03A89Cu: goto L_8C03A89C;
        default: sh4_interp_step(ctx); return;
    }
L_8C03A760:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[7] = 0x8C0CF270u;
    ctx->r[13] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[13]);
    ctx->r[9] = ctx->r[13];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[13]);
    sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[7] + 44u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 18u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[8] = ctx->r[13]; if (_c) { goto L_8C03A79A; } }
L_8C03A784:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 16u);
    sh4_set_t(ctx, ctx->r[2] > ctx->r[8]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A78C; }
    ctx->r[8] = sh4_r32(ctx, ctx->r[6] + 16u);
    ctx->insn_count += 1u;
L_8C03A78C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 16u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03A784u; return; } goto L_8C03A784; }
L_8C03A79A:
    ctx->r[6] = sh4_r32(ctx, ctx->r[7] + 60u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A7B6; }
L_8C03A7A0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 16u);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[9]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 16u); if (_c) { goto L_8C03A7AA; } }
L_8C03A7A8:
    ctx->r[9] = sh4_r32(ctx, ctx->r[6] + 16u);
    ctx->insn_count += 1u;
L_8C03A7AA:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03A7A0u; return; } goto L_8C03A7A0; }
L_8C03A7B6:
    ctx->r[0] = 0x00000044u;
    ctx->r[12] = sh4_r32(ctx, ctx->r[0] + ctx->r[7]);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03A7C2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03A8B6;
L_8C03A7C2:
    ctx->r[14] = 0x00000010u;
    ctx->insn_count += 1u;
L_8C03A7C4:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[12]);
    ctx->r[3] = 0x0000F000u;
    ctx->r[1] = 0x00001000u;
    ctx->r[0] = ctx->r[0] & 0xFFFFu;
    ctx->r[0] &= ctx->r[3];
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A820; }
    ctx->r[1] = 0x00002000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A826; }
    ctx->r[1] = 0x00003000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A82C; }
    ctx->r[1] = 0x00004000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A832; }
    ctx->r[1] = 0x00005000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A838; }
    ctx->r[1] = 0x00006000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A83E; }
    ctx->r[1] = 0x00007000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A880; }
    ctx->r[1] = 0x00008000u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A886; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03A88C;
L_8C03A820:
    ctx->r[7] = 0x00000090u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03A834;
L_8C03A826:
    ctx->r[7] = 0x000000A0u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03A834;
L_8C03A82C:
    ctx->r[7] = 0x000000C0u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03A834;
L_8C03A832:
    ctx->r[7] = 0x000000E0u;
    ctx->insn_count += 1u;
L_8C03A834:
    ctx->r[6] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C03A890;
L_8C03A838:
    ctx->r[7] = 0x00000200u;
    ctx->r[6] = 0x00000008u;
    ctx->insn_count += 3u; goto L_8C03A890;
L_8C03A83E:
    ctx->r[7] = 0x00000360u;
    ctx->r[6] = 0x00000004u;
    ctx->insn_count += 3u; goto L_8C03A890;
L_8C03A880:
    ctx->r[7] = 0x00000800u;
    ctx->r[6] = 0x00000002u;
    ctx->insn_count += 3u; goto L_8C03A890;
L_8C03A886:
    ctx->r[7] = 0x00000D60u;
    ctx->r[6] = 0x00000001u;
    ctx->insn_count += 3u; goto L_8C03A890;
L_8C03A88C:
    ctx->r[6] = ctx->r[13];
    ctx->r[7] = ctx->r[13];
    ctx->insn_count += 2u;
L_8C03A890:
    ctx->r[3] = 0x00000000u;
    ctx->r[10] = ctx->r[13];
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[6]);
    ctx->r[11] = ctx->r[12];
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] += 0xcu; if (_c) { goto L_8C03A8B0; } }
L_8C03A89C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[11]);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[10] += 0x1u; if (_c) { goto L_8C03A8AA; } }
L_8C03A8A4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += ctx->r[7];
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C03A8AA:
    sh4_set_t(ctx, ctx->r[10] >= ctx->r[6]);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[11] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03A89Cu; return; } goto L_8C03A89C; } }
L_8C03A8B0:
    ctx->r[12] = sh4_r32(ctx, ctx->r[12] + 4u);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03A7C4u; return; } goto L_8C03A7C4; }
L_8C03A8B6:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, ctx->r[8] >= ctx->r[9]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] += ctx->r[3];
    ctx->r[2] += ctx->r[1];
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A8CA; }
    ctx->r[3] = ctx->r[9];
    ctx->insn_count += 2u; goto L_8C03A8CC;
L_8C03A8CA:
    ctx->r[3] = ctx->r[8];
    ctx->insn_count += 1u;
L_8C03A8CC:
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[15] += 0xcu;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A8E2u;
}

void fn_8C03A920(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03A920:
    ctx->r[4] = 0x8C10D6CCu;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 4u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A926u;
}

void fn_8C03A960(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03A960:
    ctx->r[3] = 0x8C10E978u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[3]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A966u;
}

void fn_8C03A9A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03A9A0u: goto L_8C03A9A0;
        case 0x8C03A9B2u: goto L_8C03A9B2;
        default: sh4_interp_step(ctx); return;
    }
L_8C03A9A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C03AAA0u;
    ctx->r[13] = 0x0000EEEEu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03A9B2u; ctx->r[14] = ctx->r[5]; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C03A9B2:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03A9D8; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] += 0x18u; if (_c) { goto L_8C03A9D8; } }
L_8C03A9BE:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[13] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 20u);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 24u);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 40u);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 44u);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[3]);
    ctx->insn_count += 13u;
L_8C03A9D8:
    ctx->r[0] = ctx->r[13];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03A9E4u;
}

void fn_8C03AA20(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03AA20u: goto L_8C03AA20;
        case 0x8C03AA30u: goto L_8C03AA30;
        default: sh4_interp_step(ctx); return;
    }
L_8C03AA20:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03AA30u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03AA30:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03AA5E; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03AA5E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[1] = ctx->r[4];
    ctx->r[1] += 0x48u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] <<= 2;
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[2] += ctx->r[1];
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0xEFFFFFFFu;
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[1] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    /* nop */
    ctx->insn_count += 16u; goto L_8C03AA68;
L_8C03AA5E:
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03AA68:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03AA72u;
}

void fn_8C03AAA0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03AAA0u: goto L_8C03AAA0;
        case 0x8C03AAB6u: goto L_8C03AAB6;
        default: sh4_interp_step(ctx); return;
    }
L_8C03AAA0:
    ctx->r[5] = 0x8C10EA44u;
    ctx->r[6] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[2] = ctx->r[6];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[14] = ctx->r[6];
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[13] = 0x0000008Cu;
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = 0x00000001u; if (_c) { goto L_8C03AAD0; } }
L_8C03AAB6:
    ctx->macl = ctx->r[6] * ctx->r[13];
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x18u;
    ctx->r[0] = ctx->macl;
    ctx->r[0] += ctx->r[3];
    sh4_set_t(ctx, ctx->r[4] == ctx->r[0]);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03AAC8; }
    ctx->r[14] = ctx->r[7];
    ctx->insn_count += 2u; goto L_8C03AAD0;
L_8C03AAC8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03AAB6u; return; } goto L_8C03AAB6; }
L_8C03AAD0:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    ctx->r[0] = ctx->r[14];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03AAD8u;
}

void fn_8C03AB12(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03AB12:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] = 0x00000000u; if (_c) { goto L_8C03AB20; } }
L_8C03AB1A:
    ctx->r[5] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[5]);
    ctx->insn_count += 3u;
L_8C03AB20:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03AB24u;
}

void fn_8C03AB24(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03AB24u: goto L_8C03AB24;
        case 0x8C03AB30u: goto L_8C03AB30;
        case 0x8C03AB44u: goto L_8C03AB44;
        case 0x8C03AB58u: goto L_8C03AB58;
        default: sh4_interp_step(ctx); return;
    }
L_8C03AB24:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C03C41Eu;
    ctx->r[4] = 0x8C10D3DCu;
    ctx->r[5] = 0x8C10D3F4u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03AB30u; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03AB30:
    ctx->r[3] = 0x8C10D238u;
    ctx->r[2] = 0x8C038706u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x8C10D3F0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[4] = 0x8C10D3DCu;
    ctx->r[5] = 0x8C10D22Cu;
    ctx->r[6] = 0x8C10D244u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03AB44u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C03AB44:
    ctx->r[2] = 0x8C10E954u;
    ctx->r[3] = 0x8C03AB12u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[0] = 0x8C10D3F0u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[4] = 0x8C10D3DCu;
    ctx->r[5] = 0x8C10E948u;
    ctx->r[6] = 0x8C10E960u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03AB58u; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C03AB58:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03AB5Eu;
}

void fn_8C03AB5E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03AB5Eu: goto L_8C03AB5E;
        case 0x8C03AB72u: goto L_8C03AB72;
        case 0x8C03AB7Cu: goto L_8C03AB7C;
        default: sh4_interp_step(ctx); return;
    }
L_8C03AB5E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = 0x8C10D3ECu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03AB72; }
    ctx->r[1] = 0x8C10D3ECu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] = 0x8C10D3DCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03AB72u; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03AB72:
    ctx->r[3] = 0x8C061518u;
    ctx->r[6] = 0x00000018u;
    ctx->r[4] = 0x8C10D3DCu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03AB7Cu; ctx->r[5] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03AB7C:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03AB82u;
}

void fn_8C03ABE0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03ABE0u: goto L_8C03ABE0;
        case 0x8C03AC0Eu: goto L_8C03AC0E;
        case 0x8C03AC12u: goto L_8C03AC12;
        case 0x8C03AC36u: goto L_8C03AC36;
        case 0x8C03AC3Au: goto L_8C03AC3A;
        default: sh4_interp_step(ctx); return;
    }
L_8C03ABE0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0xFFD8000Cu;
    ctx->r[10] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[11] = 0x000003FFu;
    ctx->r[3] = 0x00000001u;
    ctx->r[12] = 0x0000010Cu;
    ctx->r[13] = 0x00003D09u;
    ctx->r[9] = 0x8C03494Au;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[10];
    ctx->r[2] -= ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[13]);
    ctx->insn_count += 23u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[8] = 0x00000000u; if (_c) { goto L_8C03AC26; } }
L_8C03AC0E:
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C03AC12u; ctx->r[4] = ctx->r[12]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03AC12:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[11]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03AC1C; }
    sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->insn_count += 2u; goto L_8C03AC26;
L_8C03AC1C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[10];
    ctx->r[2] -= ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[13]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03AC0Eu; return; } goto L_8C03AC0E; }
L_8C03AC26:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03AC4A; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[10];
    ctx->r[2] -= ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[13]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03AC4A; }
L_8C03AC36:
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C03AC3Au; ctx->r[4] = ctx->r[12]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03AC3A:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[11]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03AC4A; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[10];
    ctx->r[2] -= ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[13]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03AC36u; return; } goto L_8C03AC36; }
L_8C03AC4A:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03AC60u;
}

void fn_8C03AC80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03AC80u: goto L_8C03AC80;
        case 0x8C03ACA2u: goto L_8C03ACA2;
        case 0x8C03ACA8u: goto L_8C03ACA8;
        case 0x8C03ADC6u: goto L_8C03ADC6;
        case 0x8C03ADCCu: goto L_8C03ADCC;
        case 0x8C03ADD2u: goto L_8C03ADD2;
        case 0x8C03ADD8u: goto L_8C03ADD8;
        case 0x8C03ADDEu: goto L_8C03ADDE;
        case 0x8C03ADE2u: goto L_8C03ADE2;
        case 0x8C03ADE6u: goto L_8C03ADE6;
        case 0x8C03ADEEu: goto L_8C03ADEE;
        case 0x8C03ADF4u: goto L_8C03ADF4;
        case 0x8C03ADFAu: goto L_8C03ADFA;
        case 0x8C03AE00u: goto L_8C03AE00;
        case 0x8C03AE10u: goto L_8C03AE10;
        case 0x8C03AE68u: goto L_8C03AE68;
        case 0x8C03AE6Eu: goto L_8C03AE6E;
        case 0x8C03AE74u: goto L_8C03AE74;
        case 0x8C03AE7Au: goto L_8C03AE7A;
        case 0x8C03AE80u: goto L_8C03AE80;
        case 0x8C03AE86u: goto L_8C03AE86;
        case 0x8C03AE8Eu: goto L_8C03AE8E;
        case 0x8C03AE96u: goto L_8C03AE96;
        case 0x8C03AE9Cu: goto L_8C03AE9C;
        case 0x8C03AEA2u: goto L_8C03AEA2;
        case 0x8C03AEAAu: goto L_8C03AEAA;
        case 0x8C03AEB2u: goto L_8C03AEB2;
        case 0x8C03AEBAu: goto L_8C03AEBA;
        case 0x8C03AEC0u: goto L_8C03AEC0;
        case 0x8C03AEC8u: goto L_8C03AEC8;
        case 0x8C03AEE2u: goto L_8C03AEE2;
        default: sh4_interp_step(ctx); return;
    }
L_8C03AC80:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[13] = 0xFFFF0000u;
    ctx->r[14] = 0x00000000u;
    ctx->r[3] = 0x8C10E970u;
    ctx->r[11] = ctx->r[14];
    ctx->r[12] = 0x0DD18957u;
    ctx->r[13] &= ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[13]);
    ctx->r[10] = 0x8C03494Au;
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C03ACA2u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C03ACA2:
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C03ACA8u; ctx->r[4] = 0x00000004u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03ACA8:
    ctx->r[3] = 0x8C10E960u;
    ctx->r[5] = 0x00000005u;
    ctx->r[4] = ctx->r[0];
    sh4_w32(ctx, ctx->r[3], ctx->r[5]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x17FD11DBu;
    sh4_set_t(ctx, ctx->r[1] == ctx->r[2]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03ACBE; }
    ctx->r[1] = 0x8C10E960u;
    sh4_w32(ctx, ctx->r[1], ctx->r[5]);
    ctx->insn_count += 3u; goto L_8C03AD22;
L_8C03ACBE:
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03ACCA; }
    ctx->r[0] = 0x8C10E960u;
    sh4_w32(ctx, ctx->r[0], ctx->r[5]);
    ctx->insn_count += 3u; goto L_8C03AD22;
L_8C03ACCA:
    ctx->r[1] = 0x00000011u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03AD22; }
    ctx->r[11] = 0x00800408u;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->r[3] = 0x8C10E960u;
    ctx->r[0] = 0x00000006u;
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[3], ctx->r[0]); if (_c) { goto L_8C03AD20; } }
L_8C03ACDC:
    ctx->r[12] = 0x15D1C951u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03AD22;
L_8C03AD20:
    ctx->r[12] = 0x15D1C955u;
    ctx->insn_count += 1u;
L_8C03AD22:
    ctx->r[3] = 0xA05F689Cu;
    ctx->r[2] = 0x8C10E96Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->r[0] = ctx->r[5];
    ctx->r[4] = 0x00000101u;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0x0000007Fu; if (_c) { goto L_8C03AD54; } }
L_8C03AD34:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03AD5A; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03AD64; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03ADA0; }
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03ADA0; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03ADA0; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03ADA8; }
    sh4_set_t(ctx, ctx->r[0] == 0x9u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03ADAE; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03ADB6;
L_8C03AD54:
    ctx->r[1] = 0x8C10E964u;
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    ctx->insn_count += 3u; goto L_8C03AD60;
L_8C03AD5A:
    ctx->r[0] = 0x8C10E964u;
    ctx->r[1] = 0x00000001u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->insn_count += 3u;
L_8C03AD60:
    ctx->r[13] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C03ADBE;
L_8C03AD64:
    ctx->r[1] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C03ADB0;
L_8C03ADA0:
    ctx->r[13] = 0x00010101u;
    ctx->r[1] = 0x8C10E964u;
    sh4_w32(ctx, ctx->r[1], ctx->r[6]);
    ctx->insn_count += 4u; goto L_8C03ADBE;
L_8C03ADA8:
    ctx->r[1] = 0x8C10E964u;
    sh4_w32(ctx, ctx->r[1], ctx->r[6]);
    ctx->insn_count += 3u; goto L_8C03ADBC;
L_8C03ADAE:
    ctx->r[1] = 0x0000006Fu;
    ctx->insn_count += 1u;
L_8C03ADB0:
    ctx->r[0] = 0x8C10E964u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->insn_count += 3u; goto L_8C03ADBC;
L_8C03ADB6:
    ctx->r[0] = 0x8C10E964u;
    ctx->r[1] = 0x000000EFu;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->insn_count += 3u;
L_8C03ADBC:
    ctx->r[13] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C03ADBE:
    ctx->r[4] = 0x000000A8u;
    ctx->r[14] = 0x8C034940u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03ADC6u; ctx->r[5] = ctx->r[12]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03ADC6:
    ctx->r[4] = 0x000000A0u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03ADCCu; ctx->r[5] = 0x00000020u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03ADCC:
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03ADD2u; ctx->r[4] = 0x00000008u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03ADD2:
    ctx->r[4] = 0x000000E4u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03ADD8u; ctx->r[5] = 0x00000003u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03ADD8:
    ctx->r[5] = 0x00000009u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03ADDEu; ctx->r[4] = 0x00000048u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03ADDE:
    ctx->pr = 0x8C03ADE2u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03ABE0u; return;
L_8C03ADE2:
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C03ADE6u; ctx->r[4] = 0x00000044u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03ADE6:
    ctx->r[5] = 0x00800000u;
    ctx->r[5] &= ctx->r[0];
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03ADEEu; ctx->r[4] = 0x00000044u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03ADEE:
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03ADF4u; ctx->r[4] = 0x0000005Cu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03ADF4:
    ctx->r[5] = 0x02800000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03ADFAu; ctx->r[4] = 0x00000068u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03ADFA:
    ctx->r[5] = 0x01E00000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AE00u; ctx->r[4] = 0x0000006Cu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03AE00:
    ctx->r[3] = 0x8C10E960u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03AE60; }
    ctx->r[4] = 0x00000110u;
    ctx->r[5] = 0x00093F39u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AE10u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03AE10:
    ctx->r[4] = 0x00000098u;
    ctx->r[5] = ctx->r[11];
    ctx->insn_count += 3u; goto L_8C03AE64;
L_8C03AE60:
    ctx->r[4] = 0x00000110u;
    ctx->r[5] = 0x00092039u;
    ctx->insn_count += 2u;
L_8C03AE64:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AE68u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03AE68:
    ctx->r[5] = 0x000000A0u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AE6Eu; ctx->r[4] = 0x0000004Cu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03AE6E:
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AE74u; ctx->r[4] = 0x00000074u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03AE74:
    ctx->r[5] = 0x3F800000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AE7Au; ctx->r[4] = 0x00000078u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03AE7A:
    ctx->r[4] = 0x00000084u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AE80u; ctx->r[5] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03AE80:
    ctx->r[5] = ctx->r[13];
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AE86u; ctx->r[4] = 0x00000030u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03AE86:
    ctx->r[4] = 0x000000B0u;
    ctx->r[5] = 0x007F7F7Fu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AE8Eu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03AE8E:
    ctx->r[4] = 0x000000B4u;
    ctx->r[5] = 0x007F7F7Fu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AE96u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03AE96:
    ctx->r[4] = 0x000000C0u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AE9Cu; ctx->r[5] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03AE9C:
    ctx->r[4] = 0x000000BCu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AEA2u; ctx->r[5] = 0xFFFFFFFFu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03AEA2:
    ctx->r[5] = 0x00000007u;
    ctx->r[4] = ctx->r[5];
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AEAAu; ctx->r[4] += 0x79u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03AEAA:
    ctx->r[4] = 0x00000088u;
    ctx->r[5] = 0x3727C5A0u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AEB2u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03AEB2:
    ctx->r[4] = 0x0000008Cu;
    ctx->r[5] = 0x01203000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AEBAu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03AEBA:
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AEC0u; ctx->r[4] = 0x00000074u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03AEC0:
    ctx->r[2] = 0x8C10E960u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03AECC; }
L_8C03AEC8:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03AEC8u; return; } goto L_8C03AEC8;
L_8C03AECC:
    ctx->r[3] = 0x8C10E960u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = 0x0000007Cu; if (_c) { goto L_8C03AEDC; } }
L_8C03AED6:
    ctx->r[5] = 0x0027DF77u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03AEDE;
L_8C03AEDC:
    ctx->r[5] = 0x0007DF77u;
    ctx->insn_count += 1u;
L_8C03AEDE:
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03AEE2u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03AEE2:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03AEF4u;
}

void fn_8C03AF80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03AF80u: goto L_8C03AF80;
        case 0x8C03AFF6u: goto L_8C03AFF6;
        case 0x8C03AFFAu: goto L_8C03AFFA;
        case 0x8C03AFFEu: goto L_8C03AFFE;
        case 0x8C03B06Cu: goto L_8C03B06C;
        case 0x8C03B070u: goto L_8C03B070;
        case 0x8C03B074u: goto L_8C03B074;
        case 0x8C03B090u: goto L_8C03B090;
        default: sh4_interp_step(ctx); return;
    }
L_8C03AF80:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000048u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[3] = 0x0000001Fu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = 0x8C0CF270u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 24u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[2]);
    ctx->r[0] = 0x0000004Cu;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[5]) == 0u);
    ctx->insn_count += 18u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03AFA8; }
    ctx->r[3] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C03AFB0;
L_8C03AFA8:
    ctx->r[1] = ctx->r[5];
    ctx->r[3] = 0xFFFFFFE0u;
    ctx->r[1] += 0x20u;
    ctx->r[3] &= ctx->r[1];
    ctx->insn_count += 4u;
L_8C03AFB0:
    ctx->r[7] = ctx->r[4];
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[4]);
    ctx->r[13] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[12] = 0x8C034940u;
    ctx->r[10] = 0x8C03EC44u;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->r[6] = 0x01000000u;
    ctx->r[11] = 0x000000E4u;
    ctx->r[5] = 0x00800000u;
    ctx->insn_count += 14u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[4] = 0u - ctx->r[4]; if (_c) { goto L_8C03B040; } }
L_8C03AFCC:
    sh4_set_t(ctx, ctx->r[7] == ctx->r[6]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03AFE0; }
    ctx->r[0] = 0x00000050u;
    ctx->r[4] += ctx->r[6];
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[6]);
    ctx->insn_count += 8u; goto L_8C03AFEE;
L_8C03AFE0:
    ctx->r[0] = 0x00000050u;
    ctx->r[4] += ctx->r[5];
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[5]);
    ctx->insn_count += 7u;
L_8C03AFEE:
    ctx->r[5] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[13]);
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C03AFF6u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03AFF6:
    ctx->pr = 0x8C03AFFAu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03B0D2u; return;
L_8C03AFFA:
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C03AFFEu; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03AFFE:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B096; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 44u);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 44u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 48u);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[4]);
    ctx->insn_count += 11u; goto L_8C03B0B0;
L_8C03B040:
    sh4_set_t(ctx, ctx->r[7] == ctx->r[6]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03B054; }
    ctx->r[0] = 0x00000050u;
    ctx->r[4] += ctx->r[5];
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 8u; goto L_8C03B062;
L_8C03B054:
    ctx->r[0] = 0x00000050u;
    ctx->r[5] = 0x00400000u;
    ctx->r[4] += ctx->r[5];
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[3]);
    ctx->insn_count += 7u;
L_8C03B062:
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[5]);
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C03B06Cu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03B06C:
    ctx->pr = 0x8C03B070u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03B0D2u; return;
L_8C03B070:
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C03B074u; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03B074:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B096; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 44u);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 44u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 48u);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C03B090u; sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[4]); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03B090:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03B09A; }
L_8C03B096:
    ctx->r[0] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C03B0C4;
L_8C03B09A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 24u);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 60u);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[4]);
    ctx->insn_count += 11u;
L_8C03B0B0:
    ctx->r[0] = 0x0000004Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B0C2; }
    ctx->r[0] = 0x00000054u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[0] = 0x00000050u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 5u;
L_8C03B0C2:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03B0C4:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B0D2u;
}

void fn_8C03B0D2(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03B0D2u: goto L_8C03B0D2;
        case 0x8C03B0E0u: goto L_8C03B0E0;
        case 0x8C03B118u: goto L_8C03B118;
        default: sh4_interp_step(ctx); return;
    }
L_8C03B0D2:
    ctx->r[4] = 0x8C0CF270u;
    ctx->r[5] = 0x00000000u;
    ctx->r[2] = ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = ctx->r[5]; if (_c) { goto L_8C03B0FA; } }
L_8C03B0E0:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[3] = ctx->r[6];
    ctx->r[0] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 32u);
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[6] += 0x1u;
    ctx->r[0] += ctx->r[2];
    sh4_w16(ctx, ctx->r[0], (uint16_t)ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[3]);
    ctx->insn_count += 13u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03B0E0u; return; } goto L_8C03B0E0; }
L_8C03B0FA:
    ctx->r[0] = 0x00000040u;
    ctx->r[6] = ctx->r[5];
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4] + 36u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 40u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 44u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 48u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 52u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 56u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 60u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 15u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = 0x0000004Cu; if (_c) { goto L_8C03B12E; } }
L_8C03B118:
    ctx->macl = ctx->r[6] * ctx->r[7];
    ctx->r[3] = 0x00000048u;
    ctx->r[3] += ctx->r[4];
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[6] += 0x1u;
    ctx->r[0] = ctx->macl;
    ctx->r[0] += ctx->r[3];
    sh4_w16(ctx, ctx->r[0], (uint16_t)ctx->r[5]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[2]);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03B118u; return; } goto L_8C03B118; }
L_8C03B12E:
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[5]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B136u;
}

void fn_8C03B160(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03B160u: goto L_8C03B160;
        case 0x8C03B18Au: goto L_8C03B18A;
        case 0x8C03B1A0u: goto L_8C03B1A0;
        case 0x8C03B1A8u: goto L_8C03B1A8;
        case 0x8C03B1B0u: goto L_8C03B1B0;
        case 0x8C03B1B8u: goto L_8C03B1B8;
        case 0x8C03B1C0u: goto L_8C03B1C0;
        case 0x8C03B1C8u: goto L_8C03B1C8;
        case 0x8C03B1D0u: goto L_8C03B1D0;
        case 0x8C03B1D8u: goto L_8C03B1D8;
        case 0x8C03B1E0u: goto L_8C03B1E0;
        case 0x8C03B1E8u: goto L_8C03B1E8;
        default: sh4_interp_step(ctx); return;
    }
L_8C03B160:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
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
    ctx->r[1] = 0x8C10D628u;
    ctx->r[2] = 0x8C122C40u;
    ctx->r[5] = 0x00001840u;
    ctx->r[3] = 0x8C034754u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03B18Au; ctx->r[4] = ctx->r[2]; ctx->insn_count += 21u; ctx->pc = _tgt; return; }
L_8C03B18A:
    ctx->r[13] = 0x8C0378C0u;
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = 0x00001840u;
    ctx->r[6] = 0x00000000u;
    ctx->r[4] = 0x8C122C40u;
    ctx->r[5] = ctx->r[13];
    ctx->r[14] = 0x8C037CE0u;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03B1A0u; ctx->r[4] = 0x00000011u; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03B1A0:
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03B1A8u; ctx->r[4] = 0x00000012u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03B1A8:
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03B1B0u; ctx->r[4] = 0x00000013u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03B1B0:
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03B1B8u; ctx->r[4] = 0x00000019u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03B1B8:
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03B1C0u; ctx->r[4] = 0x00000018u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03B1C0:
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03B1C8u; ctx->r[4] = 0x00000017u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03B1C8:
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03B1D0u; ctx->r[4] = 0x00000016u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03B1D0:
    ctx->r[5] = ctx->r[13];
    ctx->r[6] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03B1D8u; ctx->r[4] = 0x00000015u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03B1D8:
    ctx->r[5] = 0x8C037B68u;
    ctx->r[6] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03B1E0u; ctx->r[4] = 0x0000001Cu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03B1E0:
    ctx->r[5] = 0x8C037B68u;
    ctx->r[6] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03B1E8u; ctx->r[4] = 0x0000001Bu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03B1E8:
    ctx->r[3] = 0xA05F6884u;
    ctx->r[2] = 0x00000000u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0xA05F6888u;
    ctx->r[1] = 0x00000001u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B212u;
}

void fn_8C03B260(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03B260u: goto L_8C03B260;
        case 0x8C03B2ACu: goto L_8C03B2AC;
        case 0x8C03B2B4u: goto L_8C03B2B4;
        case 0x8C03B2C0u: goto L_8C03B2C0;
        case 0x8C03B2C8u: goto L_8C03B2C8;
        default: sh4_interp_step(ctx); return;
    }
L_8C03B260:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x80800000u;
    ctx->r[13] = ctx->r[4];
    ctx->r[14] = 0x8C10E97Cu;
    ctx->r[0] = 0x00000040u;
    ctx->r[4] = 0xFF000000u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    ctx->r[3] = 0x00000000u;
    ctx->r[2] = 0x20800000u;
    ctx->r[5] = 0x3727C5ACu;
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[3]);
    ctx->r[3] = 0x440C0000u;
    ctx->r[2] = 0x43160000u;
    ctx->r[6] = 0x43820000u;
    ctx->r[7] = 0x40000000u;
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[14] + 44u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 52u, ctx->r[3]);
    ctx->r[3] = 0x0000003Cu;
    sh4_w32(ctx, ctx->r[14] + 56u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[14] + 60u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[4]);
    ctx->r[0] = 0x0000001Cu;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[3] = 0x8C03D5A0u;
    sh4_op_fmov_load(ctx, ctx->r[0] + ctx->r[14], 4);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03B2ACu; ctx->r[4] = ctx->r[13]; ctx->insn_count += 38u; ctx->pc = _tgt; return; }
L_8C03B2AC:
    ctx->r[2] = 0x8C03A198u;
    ctx->r[5] = ctx->r[15];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03B2B4u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03B2B4:
    ctx->r[3] = 0x8C037EC0u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[5] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03B2C0u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03B2C0:
    ctx->r[2] = 0x8C03A140u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 8u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03B2C8u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03B2C8:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B2D2u;
}

void fn_8C03B320(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03B320:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B324u;
}

void fn_8C03B324(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03B324u: goto L_8C03B324;
        case 0x8C03B32Cu: goto L_8C03B32C;
        default: sh4_interp_step(ctx); return;
    }
L_8C03B324:
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000080u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[4] = ctx->r[6];
    ctx->insn_count += 4u;
L_8C03B32C:
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[3] += 0x8u;
    ctx->r[3] += ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[3] = ctx->r[5];
    ctx->r[3] += 0x8u;
    ctx->r[3] += ctx->r[4];
    ctx->r[4] += 0x8u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[6]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03B32Cu; return; } goto L_8C03B32C; } }
L_8C03B344:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B348u;
}

void fn_8C03B348(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03B348u: goto L_8C03B348;
        case 0x8C03B35Cu: goto L_8C03B35C;
        default: sh4_interp_step(ctx); return;
    }
L_8C03B348:
    ctx->r[3] = 0x8C03B324u;
    ctx->r[6] = 0x00000000u;
    ctx->r[7] = 0x00000080u;
    ctx->r[2] = 0x00000010u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[3]);
    ctx->r[3] = 0x8C03B320u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[4] = ctx->r[6];
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[3]);
    ctx->insn_count += 10u;
L_8C03B35C:
    ctx->r[2] = ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[2] += 0x8u;
    ctx->r[2] += ctx->r[4];
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = ctx->r[5];
    ctx->r[2] += 0x8u;
    ctx->r[2] += ctx->r[4];
    ctx->r[4] += 0x8u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[7]);
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[6]); if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03B35Cu; return; } goto L_8C03B35C; } }
L_8C03B374:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B378u;
}

void fn_8C03B378(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03B378:
    ctx->r[2] = 0x8C10D638u;
    ctx->r[3] = 0x8C03B348u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[1] = 0x8C10D3F0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] = 0x8C10D3DCu;
    ctx->r[5] = 0x8C10D62Cu;
    ctx->r[6] = 0x8C10D644u;
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B38Cu;
}

void fn_8C03B3E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03B3E0u: goto L_8C03B3E0;
        case 0x8C03B438u: goto L_8C03B438;
        case 0x8C03B440u: goto L_8C03B440;
        default: sh4_interp_step(ctx); return;
    }
L_8C03B3E0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0x8C10D6CCu;
    ctx->r[5] = 0x0000000Fu;
    sh4_set_t(ctx, ctx->r[4] > ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[5]); if (_c) { goto L_8C03B444; } }
L_8C03B3F6:
    ctx->r[2] = 0x00000020u;
    sh4_set_t(ctx, ctx->r[4] >= ctx->r[2]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B43C; }
    ctx->r[5] = ctx->r[4];
    ctx->r[5] += 0xfffffff0u;
    ctx->r[3] = 0x8C0CF1F0u;
    ctx->r[5] <<= 2;
    ctx->r[0] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[5] >> 31) & 1u); ctx->r[5] <<= 1;
    sh4_set_t(ctx, ctx->r[0] == 0x12u);
    ctx->r[5] += ctx->r[3];
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[4]); if (_c) { goto L_8C03B41A; } }
L_8C03B410:
    ctx->r[7] = 0xFFA0002Cu;
    ctx->r[2] = 0xFFFFFFFCu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[6] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[7], ctx->r[6]);
    ctx->insn_count += 5u;
L_8C03B41A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[13] = ctx->r[4];
    ctx->r[13] <<= 2;
    ctx->r[2] = ctx->r[14];
    ctx->r[2] += 0x30u;
    ctx->r[13] <<= 2;
    ctx->r[3] = 0x8C10D91Cu;
    ctx->r[13] += ctx->r[2];
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 8u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[13]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03B438u; ctx->r[4] = ctx->r[3]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C03B438:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03B444;
L_8C03B43C:
    sh4_set_t(ctx, ctx->r[4] > ctx->r[5]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03B444; }
L_8C03B440:
    /* nop */
    ctx->insn_count += 2u; if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03B440u; return; } goto L_8C03B440;
L_8C03B444:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B454u;
}

void fn_8C03B454(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03B454:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000001u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B458u;
}

void fn_8C03B458(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03B458u: goto L_8C03B458;
        case 0x8C03B46Cu: goto L_8C03B46C;
        case 0x8C03B48Eu: goto L_8C03B48E;
        default: sh4_interp_step(ctx); return;
    }
L_8C03B458:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[13] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[12] = 0x8C043098u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C03B496; } }
L_8C03B46C:
    ctx->r[1] = ctx->r[14];
    ctx->r[3] = ctx->r[13];
    ctx->r[1] <<= 2;
    ctx->r[3] += 0x30u;
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 12u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B48E; }
    ctx->r[4] = ctx->r[14];
    ctx->r[3] = ctx->r[13];
    ctx->r[4] <<= 2;
    ctx->r[3] += 0x30u;
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[3];
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C03B48Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 12u); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B48E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[14] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[14] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03B46Cu; return; } goto L_8C03B46C; }
L_8C03B496:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B4A2u;
}

void fn_8C03B4E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03B4E0u: goto L_8C03B4E0;
        case 0x8C03B4FAu: goto L_8C03B4FA;
        case 0x8C03B50Cu: goto L_8C03B50C;
        case 0x8C03B55Eu: goto L_8C03B55E;
        case 0x8C03B56Eu: goto L_8C03B56E;
        case 0x8C03B57Eu: goto L_8C03B57E;
        case 0x8C03B58Eu: goto L_8C03B58E;
        case 0x8C03B59Eu: goto L_8C03B59E;
        case 0x8C03B5AEu: goto L_8C03B5AE;
        case 0x8C03B5BEu: goto L_8C03B5BE;
        case 0x8C03B5CEu: goto L_8C03B5CE;
        case 0x8C03B5DEu: goto L_8C03B5DE;
        case 0x8C03B5EEu: goto L_8C03B5EE;
        case 0x8C03B5FEu: goto L_8C03B5FE;
        case 0x8C03B60Eu: goto L_8C03B60E;
        case 0x8C03B61Eu: goto L_8C03B61E;
        case 0x8C03B62Eu: goto L_8C03B62E;
        default: sh4_interp_step(ctx); return;
    }
L_8C03B4E0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[5] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[3] = 0x8C03B458u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[6] = 0x00000238u;
    ctx->r[2] = 0x8C061518u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[3]);
    ctx->r[14] = sh4_r32(ctx, ctx->r[4] + 8u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03B4FAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C03B4FA:
    ctx->r[3] = 0x8C03B454u;
    ctx->r[2] = 0x00000020u;
    ctx->r[13] = 0x00000000u;
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[3]);
    ctx->r[3] = ctx->r[2];
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    sh4_w32(ctx, ctx->r[14], ctx->r[2]);
    ctx->insn_count += 9u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = ctx->r[13]; if (_c) { goto L_8C03B53C; } }
L_8C03B50C:
    ctx->r[4] = ctx->r[5];
    ctx->r[3] = ctx->r[14];
    ctx->r[4] <<= 2;
    ctx->r[2] = 0x8C03B454u;
    ctx->r[3] += 0x30u;
    ctx->r[4] <<= 2;
    ctx->r[3] += ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[3] = ctx->r[14];
    ctx->r[2] = ctx->r[14];
    ctx->r[3] += 0x30u;
    ctx->r[2] += 0x30u;
    ctx->r[3] += ctx->r[4];
    ctx->r[2] += ctx->r[4];
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[13]);
    ctx->r[3] = ctx->r[14];
    sh4_w32(ctx, ctx->r[2] + 4u, ctx->r[13]);
    ctx->r[3] += 0x30u;
    ctx->r[5] += 0x1u;
    ctx->r[4] += ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[13]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= (int32_t)ctx->r[2]);
    ctx->insn_count += 24u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03B50Cu; return; } goto L_8C03B50C; }
L_8C03B53C:
    ctx->r[0] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[12] = 0x8C03B3E0u;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[0]);
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[4] = 0x00000C10u;
    ctx->r[6] = 0x00000010u;
    ctx->r[11] = 0x8C042CE0u;
    ctx->r[7] = 0x0000001Au;
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B55Eu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C03B55E:
    ctx->r[1] = 0x000001DCu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x00000C20u;
    ctx->r[7] = 0x0000001Cu;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B56Eu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B56E:
    ctx->r[1] = 0x000001FCu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x00000C30u;
    ctx->r[7] = 0x0000001Bu;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B57Eu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B57E:
    ctx->r[1] = 0x000001ECu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x00000950u;
    ctx->r[7] = 0x00000014u;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B58Eu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B58E:
    ctx->r[1] = 0x0000017Cu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x00000960u;
    ctx->r[7] = 0x00000013u;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B59Eu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B59E:
    ctx->r[1] = 0x0000016Cu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x00000970u;
    ctx->r[7] = 0x00000019u;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B5AEu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B5AE:
    ctx->r[1] = 0x000001CCu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x00000980u;
    ctx->r[7] = 0x00000018u;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B5BEu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B5BE:
    ctx->r[1] = 0x000001BCu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x00000990u;
    ctx->r[7] = 0x00000017u;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B5CEu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B5CE:
    ctx->r[1] = 0x000001ACu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x000009A0u;
    ctx->r[7] = 0x00000016u;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B5DEu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B5DE:
    ctx->r[1] = 0x0000019Cu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x000009B0u;
    ctx->r[7] = 0x00000011u;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B5EEu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B5EE:
    ctx->r[1] = 0x0000014Cu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x000009C0u;
    ctx->r[7] = 0x00000012u;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B5FEu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B5FE:
    ctx->r[1] = 0x0000015Cu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x000009E0u;
    ctx->r[7] = 0x00000015u;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B60Eu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B60E:
    ctx->r[1] = 0x0000018Cu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x00000900u;
    ctx->r[7] = 0x0000001Du;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B61Eu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B61E:
    ctx->r[1] = 0x0000020Cu;
    ctx->r[6] = 0x00000010u;
    ctx->r[4] = 0x00000920u;
    ctx->r[7] = 0x0000001Eu;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    { uint32_t _tgt = ctx->r[11]; ctx->pr = 0x8C03B62Eu; ctx->r[5] = ctx->r[12]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03B62E:
    ctx->r[1] = 0x0000021Cu;
    ctx->r[4] = 0x0000000Eu;
    ctx->r[3] = 0x00280FECu;
    ctx->r[1] += ctx->r[14];
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0x00000230u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[4]);
    ctx->r[0] = 0x00000234u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[14], ctx->r[13]);
    /* nop */
    ctx->insn_count += 11u; goto L_8C03B6C0;
L_8C03B6C0:
    ctx->r[2] = 0xA05F6900u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[1] = 0xA05F6908u;
    sh4_w32(ctx, ctx->r[1], ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 20u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B6E8u;
}

void fn_8C03B6E8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03B6E8:
    ctx->r[2] = 0x8C10D910u;
    ctx->r[3] = 0x8C03B4E0u;
    ctx->r[1] = 0x8C10D3F0u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] = 0x8C10D3DCu;
    ctx->r[5] = 0x8C10D904u;
    ctx->r[6] = 0x8C10D6CCu;
    { uint32_t _tgt = ctx->r[0]; /* nop */ ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B6FCu;
}

void fn_8C03B740(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03B740u: goto L_8C03B740;
        case 0x8C03B74Eu: goto L_8C03B74E;
        case 0x8C03B9B0u: goto L_8C03B9B0;
        default: sh4_interp_step(ctx); return;
    }
L_8C03B740:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF04u;
    ctx->r[15] += ctx->r[0];
    ctx->r[2] = 0x8C0391D8u;
    ctx->r[3] = 0x8C10D244u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03B74Eu; sh4_w32(ctx, ctx->r[3], ctx->r[4]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03B74E:
    ctx->r[3] = 0x00000353u;
    ctx->r[4] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B770; }
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B770; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B770; }
    ctx->r[3] = 0x00000218u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C03B774;
L_8C03B770:
    ctx->r[1] = 0x0000010Cu;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C03B774:
    ctx->r[3] = 0x0000008Cu;
    ctx->r[2] = 0x00000334u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = 0x8C10D244u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B79C; }
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B79C; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B79C; }
    ctx->r[2] = 0x00000214u;
    ctx->r[3] = 0x00000024u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    ctx->insn_count += 5u; goto L_8C03B7A4;
L_8C03B79C:
    ctx->r[3] = 0x0000010Au;
    ctx->r[1] = 0x00000012u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->insn_count += 4u;
L_8C03B7A4:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[2] = 0x00000057u;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = 0x00000015u; if (_c) { goto L_8C03B7E0; } }
L_8C03B7B2:
    ctx->r[1] = 0x00000104u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03B7E2;
L_8C03B7E0:
    ctx->r[1] = 0x00000102u;
    ctx->insn_count += 1u;
L_8C03B7E2:
    ctx->r[0] = 0x00000074u;
    ctx->r[3] = 0x8C10D244u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[1]);
    ctx->r[0] = 0x00000078u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B806; }
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B806; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B806; }
    ctx->r[3] = 0x0000000Cu;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C03B80A;
L_8C03B806:
    ctx->r[1] = 0x00000006u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C03B80A:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B826; }
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B826; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B826; }
    ctx->r[3] = 0x0000016Cu;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C03B82A;
L_8C03B826:
    ctx->r[1] = 0x00000319u;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C03B82A:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B880; }
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B880; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B880; }
    ctx->r[3] = 0x0000001Fu;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[3]);
    ctx->insn_count += 3u; goto L_8C03B884;
L_8C03B880:
    ctx->r[1] = 0x0000000Fu;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C03B884:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[5] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03B89C; }
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B8B4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03B8B0;
L_8C03B89C:
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B8AC; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B8B4; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03B8B0;
L_8C03B8AC:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B8B4; }
L_8C03B8B0:
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C03B8B6;
L_8C03B8B4:
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[5]);
    ctx->insn_count += 1u;
L_8C03B8B6:
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = 0x8C10D244u;
    ctx->r[7] = 0x00000016u;
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 60u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x00000070u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[7]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x10u) == 0u);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B900; }
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->insn_count += 3u; goto L_8C03B904;
L_8C03B900:
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->insn_count += 2u;
L_8C03B904:
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x000000A0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x0000004Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x00000054u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x00000058u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x00000068u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x000000F8u;
    ctx->r[2] = 0x000001E0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = 0x00000064u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->r[0] = 0x00000060u;
    ctx->r[3] = 0x8C10D244u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[4];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 28u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000017u; if (_c) { goto L_8C03B944; } }
L_8C03B93C:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B980; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03B958;
L_8C03B944:
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B954; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B980; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03B958;
L_8C03B954:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03B980; }
L_8C03B958:
    ctx->r[0] = 0x000000F0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[6]);
    ctx->insn_count += 3u; goto L_8C03B984;
L_8C03B980:
    ctx->r[0] = 0x000000F0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[7]);
    ctx->insn_count += 2u;
L_8C03B984:
    ctx->r[0] = 0x000000F4u;
    ctx->r[3] = 0x000000F0u;
    ctx->r[2] = 0x8C10D2F8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[6]);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = ctx->r[2];
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[1]);
    sh4_op_addc(ctx, 3, 1);
    sh4_set_t(ctx, ctx->r[1] & 1u); ctx->r[1] = (uint32_t)((int32_t)ctx->r[1] >> 1);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] += ctx->r[3];
    ctx->r[3] = 0x8C10D2F0u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[1] = 0x8C10D2F4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[0] = 0x8C10D24Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03B9B0u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C03B9B0:
    ctx->r[1] = 0x000000FCu;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03B9BAu;
}

void fn_8C03B9E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03B9E0u: goto L_8C03B9E0;
        case 0x8C03B9F6u: goto L_8C03B9F6;
        case 0x8C03BAB8u: goto L_8C03BAB8;
        default: sh4_interp_step(ctx); return;
    }
L_8C03B9E0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF04u;
    ctx->r[15] += ctx->r[0];
    ctx->r[3] = 0x8C10D244u;
    ctx->r[13] = ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[2] = 0x8C0391D8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03B9F6u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03B9F6:
    ctx->r[3] = 0x00000353u;
    ctx->r[0] = 0x00000074u;
    ctx->r[2] = 0x00000211u;
    ctx->r[14] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[5] = 0x00000024u;
    ctx->r[3] = 0x00000088u;
    ctx->r[4] = 0x00000208u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = 0x00000051u;
    ctx->r[2] = 0x00000343u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[2] = 0x00000003u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[3] = 0x00000319u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[2]);
    ctx->r[2] = 0x0000000Fu;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[3]);
    ctx->r[3] = 0x00000015u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000078u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[15] + 60u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000070u;
    ctx->r[3] = 0x00000016u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[3] = 0x00000010u;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[3]) == 0u);
    ctx->insn_count += 40u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = 0x00000001u; if (_c) { goto L_8C03BA4C; } }
L_8C03BA46:
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->insn_count += 3u; goto L_8C03BA50;
L_8C03BA4C:
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->insn_count += 2u;
L_8C03BA50:
    ctx->r[0] = 0x00000048u;
    ctx->r[6] = 0x000001E0u;
    ctx->r[3] = 0x00000090u;
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x0000004Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000054u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000058u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000068u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000060u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000064u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[6]);
    ctx->r[4] = 0x00000023u;
    ctx->r[0] = 0x000000F8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[3] += 0x15u;
    ctx->r[0] = 0x000000F0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x000000F4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x000000F8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = 0x000000F0u;
    ctx->r[3] = 0x8C10D2F8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x000000F4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    sh4_w32(ctx, ctx->r[3], ctx->r[6]);
    ctx->r[0] = ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] += ctx->r[2];
    ctx->r[2] = 0x8C10D2F0u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = 0x8C10D2F4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0x8C10D24Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03BAB8u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 52u; ctx->pc = _tgt; return; }
L_8C03BAB8:
    ctx->r[1] = 0x000000FCu;
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03BAC6u;
}

void fn_8C03BB20(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03BB20u: goto L_8C03BB20;
        case 0x8C03BB34u: goto L_8C03BB34;
        case 0x8C03BD2Au: goto L_8C03BD2A;
        default: sh4_interp_step(ctx); return;
    }
L_8C03BB20:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF04u;
    ctx->r[15] += ctx->r[0];
    ctx->r[3] = 0x8C10D244u;
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[2] = 0x8C0391D8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03BB34u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C03BB34:
    ctx->r[6] = 0x00000001u;
    ctx->r[5] = ctx->r[14];
    ctx->r[5] &= ctx->r[6];
    ctx->r[3] = 0x00000359u;
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BB54; }
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BB54; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BB54; }
    ctx->r[2] = 0x0000020Cu;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C03BB58;
L_8C03BB54:
    ctx->r[1] = 0x00000106u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C03BB58:
    ctx->r[2] = 0x00000345u;
    ctx->r[0] = ctx->r[5];
    ctx->r[4] = 0x00000102u;
    ctx->r[3] = 0x0000007Eu;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = 0x00000012u; if (_c) { goto L_8C03BB7A; } }
L_8C03BB6A:
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BB7A; }
    ctx->r[3] = 0x00000204u;
    ctx->r[2] = 0x00000024u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[3]);
    ctx->insn_count += 5u; goto L_8C03BB7E;
L_8C03BB7A:
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    ctx->insn_count += 2u;
L_8C03BB7E:
    ctx->r[2] = 0x00000020u;
    ctx->r[3] = 0x0000003Fu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[14]) == 0u);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BBC0; }
    ctx->r[1] = 0x00000104u;
    ctx->r[0] = 0x00000074u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C03BBC4;
L_8C03BBC0:
    ctx->r[0] = 0x00000074u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->insn_count += 2u;
L_8C03BBC4:
    ctx->r[0] = 0x00000078u;
    ctx->r[3] = 0x00000015u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BBDC; }
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BBDC; }
    ctx->r[2] = 0x00000006u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C03BBE0;
L_8C03BBDC:
    ctx->r[1] = 0x00000003u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C03BBE0:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BBF2; }
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BBF2; }
    ctx->r[2] = 0x0000016Cu;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C03BBF6;
L_8C03BBF2:
    ctx->r[1] = 0x00000319u;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C03BBF6:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BC08; }
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BC08; }
    ctx->r[2] = 0x0000001Fu;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C03BC0C;
L_8C03BC08:
    ctx->r[1] = 0x0000000Fu;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C03BC0C:
    ctx->r[0] = ctx->r[5];
    ctx->r[4] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[4]);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03BC40; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BC56; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03BC52;
L_8C03BC40:
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BC4E; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BC56; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03BC52;
L_8C03BC4E:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BC56; }
L_8C03BC52:
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[6]);
    ctx->insn_count += 2u; goto L_8C03BC58;
L_8C03BC56:
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C03BC58:
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[4]);
    ctx->r[3] = 0x00000016u;
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[4]);
    ctx->r[2] = 0x00000010u;
    sh4_w32(ctx, ctx->r[15] + 60u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000070u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[14]) == 0u);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BC78; }
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->insn_count += 3u; goto L_8C03BC7C;
L_8C03BC78:
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[6]);
    ctx->insn_count += 2u;
L_8C03BC7C:
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x000000A4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[6]);
    ctx->r[0] = 0x0000004Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000054u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000058u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000068u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x000000F8u;
    ctx->r[2] = 0x000001E0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = 0x00000064u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->r[0] = 0x00000060u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 25u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03BCE0; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BCF8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03BCF2;
L_8C03BCE0:
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BCEE; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BCF8; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03BCF2;
L_8C03BCEE:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BCF8; }
L_8C03BCF2:
    ctx->r[0] = 0x000000F0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[7]);
    ctx->insn_count += 3u; goto L_8C03BCFE;
L_8C03BCF8:
    ctx->r[0] = 0x000000F0u;
    ctx->r[2] = 0x00000011u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C03BCFE:
    ctx->r[0] = 0x000000F4u;
    ctx->r[3] = 0x000000F0u;
    ctx->r[2] = 0x8C10D2F8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[7]);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = ctx->r[2];
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[1]);
    sh4_op_addc(ctx, 3, 1);
    sh4_set_t(ctx, ctx->r[1] & 1u); ctx->r[1] = (uint32_t)((int32_t)ctx->r[1] >> 1);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] += ctx->r[3];
    ctx->r[3] = 0x8C10D2F0u;
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->r[1] = 0x8C10D2F4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[0] = 0x8C10D24Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03BD2Au; ctx->r[4] = ctx->r[15]; ctx->insn_count += 22u; ctx->pc = _tgt; return; }
L_8C03BD2A:
    ctx->r[1] = 0x000000FCu;
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03BD36u;
}

void fn_8C03BD60(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03BD60u: goto L_8C03BD60;
        case 0x8C03BD7Au: goto L_8C03BD7A;
        case 0x8C03BDA4u: goto L_8C03BDA4;
        case 0x8C03C086u: goto L_8C03C086;
        default: sh4_interp_step(ctx); return;
    }
L_8C03BD60:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFEF0u;
    ctx->r[15] += ctx->r[0];
    ctx->r[3] = 0x8C10D244u;
    ctx->r[14] = ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[2] = 0x8C0391D8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03BD7Au; ctx->r[4] = ctx->r[14]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C03BD7A:
    ctx->r[12] = 0x00000042u;
    ctx->r[12] &= ctx->r[14];
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->r[13] = 0x00000020u;
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] &= ctx->r[14]; if (_c) { goto L_8C03BDCA; } }
L_8C03BD88:
    ctx->r[2] = 0x8C0CA9ACu;
    ctx->r[3] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 4u);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 12u);
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[1]);
    ctx->pr = 0x8C03BDA4u;
    ctx->r[4] = ctx->r[14];
    ctx->insn_count += 14u; ctx->pc = 0x8C03C100u; return;
L_8C03BDA4:
    ctx->r[2] = 0x8C10D304u;
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[1] = ctx->r[2];
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[0] = ctx->r[15];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->r[3] <<= 2;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[3]);
    ctx->r[3] = 0x8C10D2B8u;
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[3], ctx->r[2]); if (_c) { goto L_8C03BDCA; } }
L_8C03BDBA:
    ctx->r[1] = 0x8C10D2B8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[1] = 0x00000000u;
    ctx->r[3] = 0x8C10D2B8u;
    sh4_set_t(ctx, (int32_t)ctx->r[1] > (int32_t)ctx->r[2]);
    sh4_op_addc(ctx, 1, 2);
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 8u;
L_8C03BDCA:
    ctx->r[3] = 0x0000008Du;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = 0x00000001u;
    ctx->r[2] = 0x0000034Bu;
    ctx->r[5] &= ctx->r[6];
    ctx->r[1] = 0x0000035Fu;
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[3]);
    ctx->r[3] = 0x0000003Fu;
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[3]);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BDF6; }
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BDF6; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BDF6; }
    ctx->r[2] = 0x00000270u;
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C03BDFA;
L_8C03BDF6:
    ctx->r[1] = 0x00000138u;
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C03BDFA:
    ctx->r[0] = ctx->r[12];
    ctx->r[4] = 0x00000134u;
    ctx->r[7] = 0x0000026Cu;
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[11] = 0x00000016u; if (_c) { goto L_8C03BE76; } }
L_8C03BE06:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BE60; }
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BE60; }
    ctx->r[2] = 0x0000002Cu;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[7]);
    ctx->insn_count += 4u; goto L_8C03BE64;
L_8C03BE60:
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[11]);
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[4]);
    ctx->insn_count += 2u;
L_8C03BE64:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BE70; }
    ctx->r[0] = 0x00000088u;
    ctx->r[2] = 0x00000136u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C03BEC4;
L_8C03BE70:
    ctx->r[0] = 0x00000088u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->insn_count += 3u; goto L_8C03BEC4;
L_8C03BE76:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BE8A; }
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BE8A; }
    ctx->r[2] = 0x0000002Cu;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[7]);
    ctx->insn_count += 4u; goto L_8C03BE8E;
L_8C03BE8A:
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[11]);
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[4]);
    ctx->insn_count += 2u;
L_8C03BE8E:
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BEC0; }
    ctx->r[0] = 0x00000088u;
    ctx->r[2] = 0x00000136u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C03BEC4;
L_8C03BEC0:
    ctx->r[0] = 0x00000088u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->insn_count += 2u;
L_8C03BEC4:
    ctx->r[0] = 0x0000008Cu;
    ctx->r[3] = 0x00000015u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = 0x00000000u; if (_c) { goto L_8C03BEEA; } }
L_8C03BED2:
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BEEA; }
    ctx->r[2] = 0x0000016Au;
    ctx->r[3] = 0x0000001Fu;
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[2]);
    ctx->r[2] = 0x00000005u;
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[6]);
    ctx->insn_count += 9u; goto L_8C03BEFA;
L_8C03BEEA:
    ctx->r[2] = 0x0000031Fu;
    ctx->r[0] = 0x00000044u;
    ctx->r[3] = 0x0000000Fu;
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[2]);
    ctx->r[2] = 0x00000003u;
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->insn_count += 8u;
L_8C03BEFA:
    ctx->r[0] = 0x00000048u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x0000004Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000054u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 11u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03BF18; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BF60; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03BF22;
L_8C03BF18:
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03BF22; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BF60; }
L_8C03BF22:
    ctx->r[0] = 0x00000058u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->insn_count += 3u; goto L_8C03BF66;
L_8C03BF60:
    ctx->r[0] = 0x00000058u;
    ctx->r[2] = 0x00000002u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->insn_count += 3u;
L_8C03BF66:
    ctx->r[3] = 0x00000010u;
    ctx->r[0] = 0x00000084u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[11]); if (_c) { goto L_8C03BF76; } }
L_8C03BF70:
    ctx->r[0] = 0x00000080u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->insn_count += 3u; goto L_8C03BF7A;
L_8C03BF76:
    ctx->r[0] = 0x00000080u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[6]);
    ctx->insn_count += 2u;
L_8C03BF7A:
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[15] + 60u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[6]);
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[6]);
    ctx->r[0] = 0x00000060u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000064u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000068u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000070u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x0000007Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000074u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000078u;
    ctx->r[4] = 0x000000F0u;
    ctx->r[3] = 0x000000AEu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x0000010Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = ctx->r[12];
    sh4_set_t(ctx, ctx->r[0] == 0x42u);
    ctx->insn_count += 28u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03C040; }
    ctx->r[2] = 0x8C0CA9C0u;
    ctx->r[3] = ctx->r[15];
    ctx->r[4] = ctx->r[15];
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 4u);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    sh4_w32(ctx, ctx->r[3] + 4u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2] + 12u);
    sh4_w32(ctx, ctx->r[3] + 8u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[3] + 12u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2] + 16u);
    sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[1]);
    ctx->r[3] = 0x8C10D304u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] <<= 2;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x00000108u;
    ctx->r[4] = ctx->r[1];
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[1]);
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 23u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BFE8; }
    ctx->r[1] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03BFE8; }
    ctx->r[4] += 0xffffffffu;
    ctx->insn_count += 1u;
L_8C03BFE8:
    ctx->r[0] = 0x00000104u;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]); if (_c) { goto L_8C03C002; } }
L_8C03BFF0:
    ctx->r[1] = 0x8C10D2B8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = 0x00000000u;
    ctx->r[0] = 0x8C10D2F8u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    sh4_op_addc(ctx, 3, 2);
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    sh4_w32(ctx, ctx->r[0], ctx->r[2]);
    ctx->insn_count += 9u; goto L_8C03C062;
L_8C03C002:
    ctx->r[3] = 0x8C10D2B8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[2] = 0x8C10D2F8u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 5u; goto L_8C03C062;
L_8C03C040:
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 4u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0x0000002Eu; if (_c) { goto L_8C03C056; } }
L_8C03C048:
    ctx->r[3] = 0x0000002Cu;
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C056; }
    ctx->r[0] = 0x00000104u;
    ctx->r[2] = 0x0000002Du;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[2]);
    ctx->insn_count += 4u; goto L_8C03C05A;
L_8C03C056:
    ctx->r[0] = 0x00000104u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[6]);
    ctx->insn_count += 2u;
L_8C03C05A:
    ctx->r[0] = 0x00000108u;
    ctx->r[3] = 0x8C10D2F8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[6]);
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->insn_count += 4u;
L_8C03C062:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 32u);
    ctx->r[3] = 0x00000000u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    sh4_op_addc(ctx, 3, 2);
    ctx->r[3] = 0x8C10D2F8u;
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] = (uint32_t)((int32_t)ctx->r[2] >> 1);
    ctx->r[1] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = 0x8C10D2F0u;
    ctx->r[2] += ctx->r[1];
    sh4_w32(ctx, ctx->r[0], ctx->r[2]);
    ctx->r[2] = 0x8C10D2F4u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 32u);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[0] = 0x8C10D24Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[4] = ctx->r[15];
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03C086u; ctx->r[4] += 0x14u; ctx->insn_count += 18u; ctx->pc = _tgt; return; }
L_8C03C086:
    ctx->r[1] = 0x00000110u;
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C098u;
}

void fn_8C03C098(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03C098:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C0A4; }
    ctx->r[2] = 0x8C10D308u;
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03C0A4:
    ctx->r[3] = 0x8C10D308u;
    ctx->r[2] = 0x8C038700u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[0] = 0x0000EEEEu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C0B0u;
}

void fn_8C03C100(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03C100u: goto L_8C03C100;
        case 0x8C03C10Eu: goto L_8C03C10E;
        default: sh4_interp_step(ctx); return;
    }
L_8C03C100:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[2] = 0x8C10D308u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03C10Eu; ctx->r[4] = ctx->r[15]; ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03C10E:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03C11A; }
    ctx->r[2] = 0x00000004u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] > (int32_t)ctx->r[2]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03C11E; }
L_8C03C11A:
    ctx->r[1] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[1]);
    ctx->insn_count += 2u;
L_8C03C11E:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C128u;
}

void fn_8C03C160(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03C160u: goto L_8C03C160;
        case 0x8C03C176u: goto L_8C03C176;
        case 0x8C03C228u: goto L_8C03C228;
        default: sh4_interp_step(ctx); return;
    }
L_8C03C160:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = 0xFFFFFF04u;
    ctx->r[15] += ctx->r[0];
    ctx->r[3] = 0x8C10D244u;
    ctx->r[13] = ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[2] = 0x8C0391D8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03C176u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03C176:
    ctx->r[3] = 0x00000359u;
    ctx->r[0] = 0x00000074u;
    ctx->r[2] = 0x0000020Cu;
    ctx->r[14] = 0x00000000u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[3]);
    ctx->r[3] = 0x0000007Eu;
    ctx->r[4] = 0x00000208u;
    ctx->r[5] = 0x00000028u;
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = 0x0000003Fu;
    ctx->r[2] = 0x00000345u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[2] = 0x00000003u;
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[3]);
    ctx->r[3] = 0x00000319u;
    sh4_w32(ctx, ctx->r[15] + 28u, ctx->r[2]);
    ctx->r[2] = 0x0000000Fu;
    sh4_w32(ctx, ctx->r[15] + 32u, ctx->r[3]);
    ctx->r[3] = 0x00000015u;
    sh4_w32(ctx, ctx->r[15] + 36u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x00000078u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = 0x00000040u;
    sh4_w32(ctx, ctx->r[15] + 52u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[15] + 56u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[15] + 60u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000044u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000070u;
    ctx->r[3] = 0x00000016u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[3] = 0x00000010u;
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[3]) == 0u);
    ctx->insn_count += 40u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[4] = 0x00000001u; if (_c) { goto L_8C03C1CC; } }
L_8C03C1C6:
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->insn_count += 3u; goto L_8C03C1D0;
L_8C03C1CC:
    ctx->r[0] = 0x0000006Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->insn_count += 2u;
L_8C03C1D0:
    ctx->r[0] = 0x00000048u;
    ctx->r[3] = 0x000000A8u;
    sh4_w32(ctx, ctx->r[15] + 40u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[15] + 44u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[15] + 48u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x0000004Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000050u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000054u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000058u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x0000005Cu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000068u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000060u;
    ctx->r[4] = 0x000001E0u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000064u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[4]);
    ctx->r[0] = 0x000000F8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[3]);
    ctx->r[0] = 0x000000F0u;
    ctx->r[3] = 0x8C10D2F8u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    ctx->r[0] = 0x000000F4u;
    sh4_w32(ctx, ctx->r[0] + ctx->r[15], ctx->r[5]);
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[0] = ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[1] += ctx->r[2];
    ctx->r[2] = 0x8C10D2F0u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[1] = 0x8C10D2F4u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[0] = 0x8C10D24Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03C228u; ctx->r[4] = ctx->r[15]; ctx->insn_count += 44u; ctx->pc = _tgt; return; }
L_8C03C228:
    ctx->r[1] = 0x000000FCu;
    ctx->r[0] = ctx->r[14];
    ctx->r[15] += ctx->r[1];
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C236u;
}

void fn_8C03C280(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03C280:
    ctx->r[3] = 0x8C10E974u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[3]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C286u;
}

void fn_8C03C2C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03C2C0u: goto L_8C03C2C0;
        case 0x8C03C2D8u: goto L_8C03C2D8;
        default: sh4_interp_step(ctx); return;
    }
L_8C03C2C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[14] = 0x00000000u;
    ctx->r[3] = 0x8C03AAA0u;
    ctx->r[13] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03C2D8u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C03C2D8:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03C2E2; }
    ctx->r[0] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03C352;
L_8C03C2E2:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = 0xFFFFFFE0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[4] += 0x18u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[4] + 24u);
    ctx->r[3] = 0xFFFFFF00u;
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] += ctx->r[6];
    ctx->r[5] += ctx->r[3];
    ctx->insn_count += 13u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] &= ctx->r[2]; if (_c) { goto L_8C03C30C; } }
L_8C03C2FC:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 16u);
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[1]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C306; }
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 2u; goto L_8C03C344;
L_8C03C306:
    ctx->r[13] = 0x0000EEEEu;
    ctx->r[5] = ctx->r[14];
    ctx->insn_count += 3u; goto L_8C03C344;
L_8C03C30C:
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 40u);
    sh4_set_t(ctx, ctx->r[5] > ctx->r[1]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03C340; }
    ctx->r[5] = 0u - ctx->r[7];
    ctx->insn_count += 2u; goto L_8C03C344;
L_8C03C340:
    ctx->r[13] = 0x0000EEEEu;
    ctx->r[5] = ctx->r[14];
    ctx->insn_count += 2u;
L_8C03C344:
    ctx->r[3] = 0xFFFFFF00u;
    ctx->r[6] += ctx->r[5];
    ctx->r[2] = ctx->r[6];
    ctx->r[0] = ctx->r[13];
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[2]);
    ctx->insn_count += 7u;
L_8C03C352:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C35Cu;
}

void fn_8C03C380(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03C380u: goto L_8C03C380;
        case 0x8C03C386u: goto L_8C03C386;
        default: sh4_interp_step(ctx); return;
    }
L_8C03C380:
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C390; }
L_8C03C386:
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5] + 4u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03C386u; return; } goto L_8C03C386; }
L_8C03C390:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C394u;
}

void fn_8C03C394(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03C394u: goto L_8C03C394;
        case 0x8C03C39Eu: goto L_8C03C39E;
        case 0x8C03C3AAu: goto L_8C03C3AA;
        default: sh4_interp_step(ctx); return;
    }
L_8C03C394:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[14] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C3B0; }
L_8C03C39E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C3AA; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 20u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03C3AAu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03C3AA:
    ctx->r[14] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03C39Eu; return; } goto L_8C03C39E; }
L_8C03C3B0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C3B8u;
}

void fn_8C03C3B8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03C3B8u: goto L_8C03C3B8;
        case 0x8C03C3C2u: goto L_8C03C3C2;
        default: sh4_interp_step(ctx); return;
    }
L_8C03C3B8:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[7] = 0x00000000u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[0] = 0x00000001u; if (_c) { goto L_8C03C3D8; } }
L_8C03C3C2:
    sh4_set_t(ctx, ctx->r[4] == ctx->r[5]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03C3D2; }
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C3D2; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[6]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03C3D2; }
    ctx->r[7] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C03C3D2:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03C3C2u; return; } goto L_8C03C3C2; }
L_8C03C3D8:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[7]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C3DCu;
}

void fn_8C03C3DC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03C3DCu: goto L_8C03C3DC;
        case 0x8C03C3F0u: goto L_8C03C3F0;
        case 0x8C03C40Cu: goto L_8C03C40C;
        default: sh4_interp_step(ctx); return;
    }
L_8C03C3DC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = ctx->r[5];
    ctx->r[5] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    ctx->r[13] = ctx->r[4];
    ctx->pr = 0x8C03C3F0u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 10u; ctx->pc = 0x8C03C3B8u; return;
L_8C03C3F0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03C410; }
    sh4_w32(ctx, ctx->r[14], ctx->r[13]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[13] + 4u);
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[14]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C40C; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03C40Cu; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03C40C:
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C03C412;
L_8C03C410:
    ctx->r[4] = 0x0000EEEEu;
    ctx->insn_count += 1u;
L_8C03C412:
    ctx->r[0] = ctx->r[4];
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C41Eu;
}

void fn_8C03C41E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03C41Eu: goto L_8C03C41E;
        case 0x8C03C460u: goto L_8C03C460;
        case 0x8C03C470u: goto L_8C03C470;
        default: sh4_interp_step(ctx); return;
    }
L_8C03C41E:
    ctx->r[2] = 0x8C03C380u;
    ctx->r[6] = 0x00000000u;
    ctx->r[3] = 0x8C03C394u;
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[2]);
    ctx->r[2] = 0x8C03C3DCu;
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[3]);
    ctx->r[3] = 0x8C0CA9D4u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[2]);
    ctx->r[2] = 0x8C0CAA34u;
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[5] + 8u, ctx->r[2]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[6]; ctx->insn_count += 15u; ctx->pc = _tgt; return; }
L_8C03C460:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[5] = ctx->r[4];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C034940u;
    ctx->r[4] = 0x00000108u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03C470u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03C470:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C478u;
}

void fn_8C03C478(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03C478u: goto L_8C03C478;
        case 0x8C03C4A8u: goto L_8C03C4A8;
        case 0x8C03C4BCu: goto L_8C03C4BC;
        case 0x8C03C4C4u: goto L_8C03C4C4;
        case 0x8C03C540u: goto L_8C03C540;
        case 0x8C03C564u: goto L_8C03C564;
        case 0x8C03C576u: goto L_8C03C576;
        case 0x8C03C59Eu: goto L_8C03C59E;
        default: sh4_interp_step(ctx); return;
    }
L_8C03C478:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[10] = 0x8C034940u;
    ctx->r[14] = 0x00000000u;
    ctx->r[2] = 0x8C10E938u;
    ctx->r[13] = 0x00000001u;
    sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[13]) == 0u);
    ctx->insn_count += 17u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C4AC; }
    ctx->r[1] = 0x8C10E944u;
    ctx->r[4] = 0x00000108u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_w32(ctx, ctx->r[15], ctx->r[0]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[14]);
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C03C4A8u; ctx->r[5] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03C4A8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[15], ctx->r[2]);
    ctx->insn_count += 2u;
L_8C03C4AC:
    ctx->r[3] = 0x8C10E938u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x02u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C4D2; }
    ctx->r[13] = 0x00001000u;
    ctx->r[12] = ctx->r[14];
    ctx->r[9] = 0x00000400u;
    ctx->r[11] = ctx->r[14];
    ctx->insn_count += 4u;
L_8C03C4BC:
    ctx->r[0] = 0x8C10D938u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[12]);
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C03C4C4u; ctx->r[4] = ctx->r[13]; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03C4C4:
    ctx->r[11] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[11] >= (int32_t)ctx->r[9]);
    ctx->r[13] += 0x4u;
    ctx->insn_count += 5u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[12] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03C4BCu; return; } goto L_8C03C4BC; } }
L_8C03C4CE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03C5AC;
L_8C03C4D2:
    ctx->r[1] = 0x8C10E938u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & 0x04u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C5AC; }
    ctx->r[2] = 0x8C10E93Cu;
    ctx->r[10] = 0xA05F9000u;
    ctx->r[8] = 0x8C034700u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] = 0x00000020u; if (_c) { goto L_8C03C56A; } }
L_8C03C4E8:
    ctx->r[12] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C03C566;
L_8C03C540:
    ctx->r[1] = 0x8C10E93Cu;
    ctx->r[2] = ctx->r[13];
    sh4_op_shad(ctx, 12, 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C564; }
    ctx->r[9] = ctx->r[12];
    ctx->r[9] <<= 2;
    ctx->r[9] <<= 2;
    ctx->r[3] = 0x8C10D938u;
    ctx->r[5] = ctx->r[9];
    ctx->r[4] = ctx->r[9];
    ctx->r[5] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[6] = 0x00000040u;
    ctx->r[5] += ctx->r[3];
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C03C564u; ctx->r[4] += ctx->r[10]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C03C564:
    ctx->r[12] += 0x1u;
    ctx->insn_count += 1u;
L_8C03C566:
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03C540u; return; } goto L_8C03C540; }
L_8C03C56A:
    ctx->r[3] = 0x8C10E940u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C5A4; }
    ctx->r[12] = ctx->r[14];
    ctx->insn_count += 2u; goto L_8C03C5A0;
L_8C03C576:
    ctx->r[1] = 0x8C10E940u;
    ctx->r[3] = ctx->r[13];
    sh4_op_shad(ctx, 12, 3);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[2]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C59E; }
    ctx->r[9] = ctx->r[12];
    ctx->r[3] = 0x00000200u;
    ctx->r[9] <<= 2;
    ctx->r[2] = 0x8C10D938u;
    ctx->r[9] <<= 2;
    ctx->r[9] += ctx->r[3];
    ctx->r[5] = ctx->r[9];
    ctx->r[4] = ctx->r[9];
    ctx->r[5] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[6] = 0x00000040u;
    ctx->r[5] += ctx->r[2];
    { uint32_t _tgt = ctx->r[8]; ctx->pr = 0x8C03C59Eu; ctx->r[4] += ctx->r[10]; ctx->insn_count += 14u; ctx->pc = _tgt; return; }
L_8C03C59E:
    ctx->r[12] += 0x1u;
    ctx->insn_count += 1u;
L_8C03C5A0:
    sh4_set_t(ctx, (int32_t)ctx->r[12] >= (int32_t)ctx->r[11]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03C576u; return; } goto L_8C03C576; }
L_8C03C5A4:
    ctx->r[2] = 0x8C10E93Cu;
    sh4_w32(ctx, ctx->r[2], ctx->r[14]);
    ctx->r[3] = 0x8C10E940u;
    sh4_w32(ctx, ctx->r[3], ctx->r[14]);
    ctx->insn_count += 4u;
L_8C03C5AC:
    ctx->r[2] = 0x8C10E938u;
    sh4_w32(ctx, ctx->r[2], ctx->r[14]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C5C6u;
}

void fn_8C03C600(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03C600:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[12] = ctx->r[6];
    ctx->insn_count += 4u; ctx->pc = 0x8C03C608u; return;
    ctx->pc = 0x8C03C608u;
}

void fn_8C03C608(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03C608:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    sh4_set_t(ctx, (int32_t)ctx->r[12] > 0);
    ctx->insn_count += 2u; ctx->pc = 0x8C03C60Cu; return;
    ctx->pc = 0x8C03C60Cu;
}

void fn_8C03C60C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03C60C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[6] = 0x00000000u;
    ctx->insn_count += 2u; ctx->pc = 0x8C03C610u; return;
    ctx->pc = 0x8C03C610u;
}

void fn_8C03C610(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03C610u: goto L_8C03C610;
        case 0x8C03C63Au: goto L_8C03C63A;
        case 0x8C03C640u: goto L_8C03C640;
        default: sh4_interp_step(ctx); return;
    }
L_8C03C610:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[9] = ctx->r[6]; if (_c) { goto L_8C03C64C; } }
L_8C03C618:
    ctx->r[2] = 0x00000400u;
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += ctx->r[12];
    sh4_set_t(ctx, (int32_t)ctx->r[3] > (int32_t)ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C64C; }
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03C64C; }
    ctx->r[3] = 0x00001000u;
    ctx->r[14] = ctx->r[4];
    ctx->r[10] = 0x8C034940u;
    ctx->r[14] <<= 2;
    sh4_set_t(ctx, (int32_t)ctx->r[12] > 0);
    ctx->r[13] = 0x00000000u;
    ctx->r[11] = ctx->r[6];
    ctx->r[14] += ctx->r[3];
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += ctx->r[5]; if (_c) { goto L_8C03C64E; } }
L_8C03C63A:
    { uint32_t _a = ctx->r[13]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[13] = _a + 4u; ctx->r[5] = _v; }
    { uint32_t _tgt = ctx->r[10]; ctx->pr = 0x8C03C640u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03C640:
    ctx->r[11] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[11] >= (int32_t)ctx->r[12]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += 0x4u; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03C63Au; return; } goto L_8C03C63A; } }
L_8C03C648:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03C64E;
L_8C03C64C:
    ctx->r[9] = 0x00000012u;
    ctx->insn_count += 1u;
L_8C03C64E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = ctx->r[9];
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C660u;
}

void fn_8C03C6A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03C6A0u: goto L_8C03C6A0;
        case 0x8C03C6DAu: goto L_8C03C6DA;
        case 0x8C03C71Cu: goto L_8C03C71C;
        case 0x8C03C798u: goto L_8C03C798;
        default: sh4_interp_step(ctx); return;
    }
L_8C03C6A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= 0);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03C6B0; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03C7E0;
L_8C03C6B0:
    ctx->r[0] = ctx->sr;
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] >>= 2;
    ctx->r[0] >>= 2;
    ctx->r[0] &= 0x0Fu;
    ctx->r[7] = ctx->r[0];
    ctx->r[0] = ctx->sr;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] |= 0xF0u;
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[5] = 0x8C122C40u;
    ctx->r[0] = 0x0000002Eu;
    ctx->r[11] = 0x00000000u;
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[0] = 0x00000030u;
    ctx->r[12] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] = ctx->r[11];
    ctx->r[14] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[12]);
    ctx->insn_count += 21u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0x0000001Fu; if (_c) { goto L_8C03C70C; } }
L_8C03C6DA:
    ctx->r[1] = ctx->r[13];
    ctx->r[1] <<= 2;
    ctx->r[3] = ctx->r[5];
    ctx->r[1] <<= 2;
    ctx->r[3] += 0x40u;
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += 0x1u; if (_c) { goto L_8C03C704; } }
L_8C03C6F0:
    ctx->r[1] = ctx->sr;
    ctx->r[0] = ctx->r[7];
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[1] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[1];
    /* nop */
    ctx->insn_count += 10u; goto L_8C03C7BE;
L_8C03C704:
    ctx->r[14] += 0x1u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[12]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] &= ctx->r[6]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03C6DAu; return; } goto L_8C03C6DA; } }
L_8C03C70C:
    ctx->r[0] = 0x00000034u;
    ctx->r[14] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[0] = 0x00000036u;
    ctx->r[12] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[12]);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = ctx->r[11]; if (_c) { goto L_8C03C788; } }
L_8C03C71C:
    ctx->r[1] = ctx->r[14];
    ctx->r[3] = 0x00000840u;
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[3] += ctx->r[5];
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] += 0x1u; if (_c) { goto L_8C03C780; } }
L_8C03C732:
    ctx->r[1] = ctx->sr;
    ctx->r[0] = ctx->r[7];
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[1] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[1];
    /* nop */
    ctx->insn_count += 10u; goto L_8C03C7BE;
L_8C03C780:
    ctx->r[13] += 0x1u;
    sh4_set_t(ctx, ctx->r[13] >= ctx->r[12]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[14] &= ctx->r[6]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03C71Cu; return; } goto L_8C03C71C; } }
L_8C03C788:
    ctx->r[0] = 0x0000003Au;
    ctx->r[13] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[0] = 0x0000003Cu;
    ctx->r[12] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] = 0x00000000u;
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[12]);
    ctx->insn_count += 8u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[11]; if (_c) { goto L_8C03C7CE; } }
L_8C03C798:
    ctx->r[1] = ctx->r[13];
    ctx->r[3] = 0x00001040u;
    ctx->r[1] <<= 2;
    ctx->r[1] <<= 2;
    ctx->r[3] += ctx->r[5];
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 11u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] += 0x1u; if (_c) { goto L_8C03C7C6; } }
L_8C03C7AE:
    ctx->r[1] = ctx->sr;
    ctx->r[0] = ctx->r[7];
    ctx->r[3] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[1] &= ctx->r[3];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[1];
    ctx->insn_count += 8u;
L_8C03C7BE:
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->r[0] = 0x00000100u;
    /* nop */
    ctx->insn_count += 4u; goto L_8C03C7E2;
L_8C03C7C6:
    ctx->r[14] += 0x1u;
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[12]);
    ctx->insn_count += 4u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[13] &= ctx->r[6]; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03C798u; return; } goto L_8C03C798; } }
L_8C03C7CE:
    ctx->r[3] = ctx->sr;
    ctx->r[0] = ctx->r[7];
    ctx->r[2] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[3] &= ctx->r[2];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[3];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 9u;
L_8C03C7E0:
    ctx->r[0] = 0x00000101u;
    ctx->insn_count += 1u;
L_8C03C7E2:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03C7ECu;
}

void fn_8C03C820(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03C820:
    ctx->r[7] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[2] = 0x00000016u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[7]);
    ctx->r[6] = 0x00000000u;
    ctx->r[13] = sh4_r32(ctx, ctx->r[7] + 4u);
    ctx->r[1] = ctx->r[6];
    ctx->r[3] = 0xFC300000u;
    ctx->r[0] &= 0x0Fu;
    sh4_op_shld(ctx, 2, 0);
    ctx->r[5] = 0x8C10E97Cu;
    ctx->r[13] &= ctx->r[3];
    ctx->r[13] |= ctx->r[0];
    ctx->r[0] = ctx->r[5];
    ctx->r[0] += 0x8u;
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[0];
    ctx->r[0] = ctx->r[5];
    sh4_w32(ctx, ctx->r[1], ctx->r[13]);
    ctx->r[6] += 0x1u;
    ctx->r[1] = ctx->r[6];
    ctx->r[0] += 0x8u;
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[6] += 0x1u;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    ctx->r[1] = ctx->r[6];
    ctx->r[0] = ctx->r[5];
    ctx->r[1] <<= 2;
    ctx->r[6] += 0x1u;
    ctx->r[0] += 0x8u;
    ctx->r[14] = ctx->r[13];
    ctx->r[1] += ctx->r[0];
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[2] = 0u - ctx->r[2];
    ctx->r[7] = ctx->r[13];
    ctx->r[14] >>= 16;
    sh4_w32(ctx, ctx->r[1], ctx->r[0]);
    sh4_op_shld(ctx, 2, 7);
    ctx->r[1] = ctx->r[6];
    ctx->r[14] >>= 8;
    ctx->r[2] = ctx->r[5];
    ctx->r[13] >>= 16;
    ctx->r[13] >>= 8;
    sh4_set_t(ctx, ctx->r[14] & 1u); ctx->r[14] >>= 1;
    ctx->r[0] = 0x00000001u;
    ctx->r[1] <<= 2;
    ctx->r[7] &= ctx->r[0];
    ctx->r[2] += 0x8u;
    ctx->r[13] &= ctx->r[0];
    ctx->r[14] &= ctx->r[0];
    ctx->r[0] = ctx->r[4];
    ctx->r[1] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + 16u);
    ctx->r[6] += 0x1u;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[2] = ctx->r[5];
    ctx->r[1] = ctx->r[6];
    ctx->r[2] += 0x8u;
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[2];
    ctx->r[6] += 0x1u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + 20u);
    ctx->r[0] += 0x18u;
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[2] = ctx->r[5];
    ctx->r[1] = ctx->r[6];
    ctx->r[2] += 0x8u;
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->insn_count += 77u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { goto L_8C03C904; } }
L_8C03C8BA:
    ctx->r[2] = ctx->r[5];
    ctx->r[0] = ctx->r[6];
    ctx->r[2] += 0x8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 28u);
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->r[6] += 0x1u;
    ctx->r[0] += ctx->r[2];
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[0], ctx->r[1]); if (_c) { goto L_8C03C8DE; } }
L_8C03C8CE:
    ctx->r[2] = ctx->r[5];
    ctx->r[0] = ctx->r[6];
    ctx->r[2] += 0x8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 32u);
    ctx->r[0] <<= 2;
    ctx->r[0] += ctx->r[2];
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->r[6] += 0x1u;
    ctx->insn_count += 8u;
L_8C03C8DE:
    ctx->r[2] = ctx->r[5];
    ctx->r[3] = ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 36u);
    ctx->r[2] += 0x8u;
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->insn_count += 10u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { goto L_8C03C914; } }
L_8C03C8F2:
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = ctx->r[6];
    ctx->r[3] += 0x8u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 40u);
    ctx->r[2] <<= 2;
    ctx->r[2] += ctx->r[3];
    ctx->r[6] += 0x1u;
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 9u; goto L_8C03C914;
L_8C03C904:
    ctx->r[1] = ctx->r[5];
    ctx->r[2] = ctx->r[6];
    ctx->r[1] += 0x8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 36u);
    ctx->r[2] <<= 2;
    ctx->r[2] += ctx->r[1];
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[6] += 0x1u;
    ctx->insn_count += 8u;
L_8C03C914:
    ctx->r[2] = ctx->r[5];
    ctx->r[3] = ctx->r[6];
    ctx->r[2] += 0x8u;
    ctx->r[1] = ctx->r[4];
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 44u);
    ctx->r[6] += 0x1u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = ctx->r[5];
    ctx->r[3] = ctx->r[6];
    ctx->r[2] += 0x8u;
    ctx->r[3] <<= 2;
    ctx->r[3] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1] + 48u);
    ctx->r[6] += 0x1u;
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = ctx->r[5];
    ctx->r[3] = ctx->r[6];
    ctx->r[2] += 0x8u;
    ctx->r[3] <<= 2;
    ctx->r[1] += 0x34u;
    ctx->r[3] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 28u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { goto L_8C03C99A; } }
L_8C03C94C:
    ctx->r[3] = ctx->r[5];
    ctx->r[1] = ctx->r[6];
    ctx->r[3] += 0x8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 56u);
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->r[6] += 0x1u;
    ctx->r[1] += ctx->r[3];
    ctx->insn_count += 10u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[1], ctx->r[2]); if (_c) { goto L_8C03C970; } }
L_8C03C960:
    ctx->r[3] = ctx->r[5];
    ctx->r[1] = ctx->r[6];
    ctx->r[3] += 0x8u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 60u);
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[6] += 0x1u;
    ctx->insn_count += 8u;
L_8C03C970:
    ctx->r[2] = ctx->r[5];
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] <<= 2;
    ctx->r[2] += 0x8u;
    ctx->r[3] += ctx->r[2];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { goto L_8C03C9AC; } }
L_8C03C986:
    ctx->r[3] = ctx->r[5];
    ctx->r[0] = 0x00000044u;
    ctx->r[2] = ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] += 0x8u;
    ctx->r[2] <<= 2;
    ctx->r[6] += 0x1u;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 10u; goto L_8C03C9AC;
L_8C03C99A:
    ctx->r[0] = 0x00000040u;
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] += 0x8u;
    ctx->r[2] <<= 2;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[6] += 0x1u;
    ctx->insn_count += 9u;
L_8C03C9AC:
    ctx->r[2] = ctx->r[5];
    ctx->r[3] = ctx->r[6];
    ctx->r[2] += 0x8u;
    ctx->r[1] = ctx->r[4];
    ctx->r[3] <<= 2;
    ctx->r[1] += 0x48u;
    ctx->r[3] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] += 0x1u;
    ctx->r[1] = ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = ctx->r[5];
    ctx->r[3] = ctx->r[6];
    ctx->r[2] += 0x8u;
    ctx->r[3] <<= 2;
    ctx->r[1] += 0x4cu;
    ctx->r[3] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] += 0x1u;
    ctx->r[1] = ctx->r[4];
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = ctx->r[5];
    ctx->r[3] = ctx->r[6];
    ctx->r[2] += 0x8u;
    ctx->r[3] <<= 2;
    ctx->r[1] += 0x50u;
    ctx->r[3] += ctx->r[2];
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->insn_count += 32u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { goto L_8C03CA40; } }
L_8C03C9EC:
    ctx->r[3] = ctx->r[5];
    ctx->r[1] = ctx->r[6];
    ctx->r[3] += 0x8u;
    ctx->r[2] = ctx->r[4];
    ctx->r[1] <<= 2;
    ctx->r[2] += 0x54u;
    ctx->r[1] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->r[6] += 0x1u;
    ctx->insn_count += 12u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[1], ctx->r[3]); if (_c) { goto L_8C03CA16; } }
L_8C03CA04:
    ctx->r[0] = 0x00000058u;
    ctx->r[3] = ctx->r[5];
    ctx->r[1] = ctx->r[6];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] += 0x8u;
    ctx->r[1] <<= 2;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[6] += 0x1u;
    ctx->insn_count += 9u;
L_8C03CA16:
    ctx->r[2] = ctx->r[5];
    ctx->r[0] = 0x0000005Cu;
    ctx->r[3] = ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] <<= 2;
    ctx->r[2] += 0x8u;
    ctx->r[3] += ctx->r[2];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    ctx->insn_count += 11u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0x1u; if (_c) { goto L_8C03CA52; } }
L_8C03CA2C:
    ctx->r[3] = ctx->r[5];
    ctx->r[0] = 0x00000060u;
    ctx->r[2] = ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] += 0x8u;
    ctx->r[2] <<= 2;
    ctx->r[6] += 0x1u;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->insn_count += 10u; goto L_8C03CA52;
L_8C03CA40:
    ctx->r[0] = 0x0000005Cu;
    ctx->r[3] = ctx->r[5];
    ctx->r[2] = ctx->r[6];
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] += 0x8u;
    ctx->r[2] <<= 2;
    ctx->r[2] += ctx->r[3];
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    ctx->r[6] += 0x1u;
    ctx->insn_count += 9u;
L_8C03CA52:
    ctx->r[6] <<= 2;
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[6]);
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03CA5Eu;
}

void fn_8C03CA80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03CA80:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03CA8A; }
    ctx->r[2] = 0x8C03E440u;
    { uint32_t _tgt = ctx->r[2]; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03CA8A:
    ctx->r[7] = ctx->r[4];
    ctx->r[0] = 0x8C10D64Cu;
    ctx->r[7] <<= 2;
    sh4_set_t(ctx, (ctx->r[7] >> 31) & 1u); ctx->r[7] <<= 1;
    ctx->r[3] = ctx->r[0];
    sh4_w32(ctx, ctx->r[0] + ctx->r[7], ctx->r[5]);
    ctx->r[7] += ctx->r[3];
    sh4_w32(ctx, ctx->r[7] + 4u, ctx->r[6]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03CA9Eu;
}

void fn_8C03CAC0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03CAC0u: goto L_8C03CAC0;
        case 0x8C03CACEu: goto L_8C03CACE;
        default: sh4_interp_step(ctx); return;
    }
L_8C03CAC0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03CACEu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03CACE:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03CADC; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03CADC:
    ctx->r[0] = 0x00000088u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000001u; if (_c) { goto L_8C03CB02; } }
L_8C03CAEA:
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03CB4C; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03CB06; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03CB40; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03CB44; }
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03CB48; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03CB4C;
L_8C03CB02:
    ctx->r[4] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C03CB4E;
L_8C03CB06:
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C03CB4E;
L_8C03CB40:
    ctx->r[4] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C03CB4E;
L_8C03CB44:
    ctx->r[4] = 0x00000004u;
    ctx->insn_count += 2u; goto L_8C03CB4E;
L_8C03CB48:
    ctx->r[4] = 0x00000006u;
    ctx->insn_count += 2u; goto L_8C03CB4E;
L_8C03CB4C:
    ctx->r[4] = ctx->r[6];
    ctx->insn_count += 1u;
L_8C03CB4E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[1] = 0x00000007u;
    ctx->r[3] = 0xFFFFFFF8u;
    ctx->r[4] &= ctx->r[1];
    ctx->r[2] &= ctx->r[3];
    ctx->r[2] |= ctx->r[4];
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[2]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03CB66u;
}

void fn_8C03CB66(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03CB66u: goto L_8C03CB66;
        case 0x8C03CB74u: goto L_8C03CB74;
        default: sh4_interp_step(ctx); return;
    }
L_8C03CB66:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03CB74u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03CB74:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03CBC0; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03CBC0:
    ctx->r[0] = 0x00000088u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03CBD4; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[0] |= 0x08u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[0]);
    ctx->insn_count += 4u; goto L_8C03CBDC;
L_8C03CBD4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[3] = 0xFFFFFFF7u;
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    ctx->insn_count += 4u;
L_8C03CBDC:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03CBE6u;
}

void fn_8C03CC20(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03CC20u: goto L_8C03CC20;
        case 0x8C03CC2Cu: goto L_8C03CC2C;
        default: sh4_interp_step(ctx); return;
    }
L_8C03CC20:
    ctx->r[5] = 0x00000254u;
    ctx->r[1] = 0x00000000u;
    ctx->r[6] = 0x8C10EA44u;
    ctx->r[0] = 0x00000001u;
    ctx->r[7] = 0x00000160u;
    ctx->r[5] += ctx->r[6];
    ctx->insn_count += 6u;
L_8C03CC2C:
    sh4_set_t(ctx, ctx->r[5] == ctx->r[4]);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] += 0x2cu; if (_c) { goto L_8C03CC34; } }
L_8C03CC32:
    ctx->r[1] = ctx->r[0];
    ctx->insn_count += 1u;
L_8C03CC34:
    ctx->r[2] = 0x00000254u;
    ctx->r[2] += ctx->r[6];
    ctx->r[2] += ctx->r[7];
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[2]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03CC2Cu; return; } goto L_8C03CC2C; }
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[1]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03CC42u;
}

void fn_8C03CC42(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03CC42u: goto L_8C03CC42;
        case 0x8C03CC54u: goto L_8C03CC54;
        default: sh4_interp_step(ctx); return;
    }
L_8C03CC42:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03CC92; }
    ctx->r[6] = ctx->r[4];
    ctx->r[14] = 0x00000008u;
    ctx->r[7] = 0x00000001u;
    ctx->r[4] = 0x00000000u;
    ctx->r[13] = 0x0000002Cu;
    ctx->insn_count += 5u;
L_8C03CC54:
    ctx->r[0] = 0x00000248u;
    ctx->r[2] = ctx->r[7];
    sh4_op_shad(ctx, 4, 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 6u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03CC88; }
    ctx->macl = ctx->r[4] * ctx->r[13];
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[3] = ctx->r[7];
    sh4_op_shad(ctx, 4, 3);
    ctx->r[2] |= ctx->r[3];
    ctx->r[3] = 0x00000254u;
    ctx->r[7] = ctx->macl;
    ctx->r[3] += ctx->r[6];
    sh4_w32(ctx, ctx->r[0] + ctx->r[6], ctx->r[2]);
    ctx->r[0] += 0x4u;
    ctx->r[3] += ctx->r[7];
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[3] = 0x00000254u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[6]);
    ctx->r[3] += ctx->r[6];
    ctx->r[2] += 0x1u;
    ctx->r[7] += ctx->r[3];
    sh4_w32(ctx, ctx->r[0] + ctx->r[6], ctx->r[2]);
    sh4_w32(ctx, ctx->r[5], ctx->r[7]);
    ctx->insn_count += 20u; goto L_8C03CC8E;
L_8C03CC88:
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[14]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03CC54u; return; } goto L_8C03CC54; }
L_8C03CC8E:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C03CC94;
L_8C03CC92:
    ctx->r[0] = 0x0000EEEEu;
    ctx->insn_count += 1u;
L_8C03CC94:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03CC9Au;
}

void fn_8C03CCDC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03CCDCu: goto L_8C03CCDC;
        case 0x8C03CCE4u: goto L_8C03CCE4;
        default: sh4_interp_step(ctx); return;
    }
L_8C03CCDC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->pr = 0x8C03CCE4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->insn_count += 4u; ctx->pc = 0x8C03CC20u; return;
L_8C03CCE4:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03CCF2; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03CCF2:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = 0x00000001u;
    ctx->r[4] = 0x8C10EA44u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[0] = 0x00000248u;
    sh4_op_shad(ctx, 3, 2);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] = ~ctx->r[2];
    ctx->r[3] &= ctx->r[2];
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[3]);
    ctx->r[0] += 0x4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 19u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03CD18u;
}

void fn_8C03CD60(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03CD60u: goto L_8C03CD60;
        case 0x8C03CD7Au: goto L_8C03CD7A;
        default: sh4_interp_step(ctx); return;
    }
L_8C03CD60:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[2] = ctx->r[4];
    ctx->r[3] = 0x8C10D64Cu;
    ctx->r[2] <<= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[2] >> 31) & 1u); ctx->r[2] <<= 1;
    ctx->r[2] += ctx->r[3];
    ctx->r[4] = ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03CD7Au; ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 4u); ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C03CD7A:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03CD82u;
}

void fn_8C03CDC0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03CDC0u: goto L_8C03CDC0;
        case 0x8C03CEF8u: goto L_8C03CEF8;
        case 0x8C03CF66u: goto L_8C03CF66;
        case 0x8C03CF9Au: goto L_8C03CF9A;
        case 0x8C03CFA0u: goto L_8C03CFA0;
        case 0x8C03CFA6u: goto L_8C03CFA6;
        case 0x8C03CFACu: goto L_8C03CFAC;
        default: sh4_interp_step(ctx); return;
    }
L_8C03CDC0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = ctx->r[4];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[11] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[7] = 0xA05F7C18u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[5] = 0xA05F7C10u;
    ctx->r[6] = ctx->r[7];
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[4] = ctx->r[5];
    ctx->r[9] = 0xFFA00020u;
    ctx->r[6] += 0xfffffffcu;
    ctx->r[10] = 0xA05F6800u;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->r[13] = 0xFFA0002Cu;
    ctx->r[4] += 0x70u;
    ctx->r[8] = 0x00008201u;
    ctx->insn_count += 24u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] = 0x00000001u; if (_c) { goto L_8C03CE28; } }
L_8C03CDF0:
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03CEA0; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03CDFC; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03CEF2;
L_8C03CDFC:
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03CE04; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03CF60;
L_8C03CE04:
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03CE0C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03CF92;
L_8C03CE0C:
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03CE14; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03CFDC;
L_8C03CE14:
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03CE1C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03CFDC;
L_8C03CE1C:
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03CE24; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03CFDC;
L_8C03CE24:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03CFFE;
L_8C03CE28:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    sh4_w32(ctx, ctx->r[13], ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[9], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[1] = 0xFFA00028u;
    ctx->r[2] >>= 2;
    ctx->r[2] >>= 2;
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] >>= 1;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[3] = 0x000012C1u;
    sh4_w32(ctx, ctx->r[13], ctx->r[3]);
    ctx->r[2] = 0xFFA00040u;
    sh4_w32(ctx, ctx->r[2], ctx->r[8]);
    /* nop */
    ctx->insn_count += 16u; goto L_8C03CEC2;
L_8C03CEA0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & 0x08u) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03CECE; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    sh4_w32(ctx, ctx->r[13], ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[9], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[1] = 0xFFA00028u;
    ctx->r[2] >>= 2;
    ctx->r[2] >>= 2;
    sh4_set_t(ctx, ctx->r[2] & 1u); ctx->r[2] >>= 1;
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[3] = 0x000012C1u;
    sh4_w32(ctx, ctx->r[13], ctx->r[3]);
    ctx->r[2] = 0xFFA00040u;
    sh4_w32(ctx, ctx->r[2], ctx->r[8]);
    ctx->insn_count += 14u;
L_8C03CEC2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[10], ctx->r[3]);
    ctx->r[3] = 0xA05F6804u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[3], ctx->r[0]);
    ctx->insn_count += 6u; goto L_8C03CF8C;
L_8C03CECE:
    ctx->r[3] = 0x6702007Fu;
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[1] = 0xA05F7C00u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[1], ctx->r[2]);
    ctx->r[0] = 0xA05F7C04u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[0], ctx->r[3]);
    ctx->r[3] = 0xA05F7C08u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[3], ctx->r[2]);
    ctx->r[2] = 0xA05F7C0Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 60u);
    sh4_w32(ctx, ctx->r[2], ctx->r[1]);
    sh4_w32(ctx, ctx->r[5], ctx->r[11]);
    sh4_w32(ctx, ctx->r[6], ctx->r[12]);
    sh4_w32(ctx, ctx->r[7], ctx->r[12]);
    ctx->insn_count += 18u; goto L_8C03CFFE;
L_8C03CEF2:
    ctx->r[2] = 0x8C03DC80u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03CEF8u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 48u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03CEF8:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    sh4_w32(ctx, ctx->r[13], ctx->r[11]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[9], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[1] = 0xFFA00028u;
    ctx->r[3] >>= 2;
    ctx->r[3] >>= 2;
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] >>= 1;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = 0x000012C1u;
    sh4_w32(ctx, ctx->r[13], ctx->r[2]);
    ctx->r[3] = 0xFFA00040u;
    sh4_w32(ctx, ctx->r[3], ctx->r[8]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[10], ctx->r[2]);
    ctx->r[2] = 0xA05F6804u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->insn_count += 20u; goto L_8C03CF8C;
L_8C03CF60:
    ctx->r[2] = 0x8C037D60u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03CF66u; ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 48u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03CF66:
    ctx->r[3] = sh4_r32(ctx, ctx->r[13]);
    sh4_w32(ctx, ctx->r[13], ctx->r[11]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[9], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[1] = 0xFFA00028u;
    ctx->r[3] >>= 2;
    ctx->r[3] >>= 2;
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] >>= 1;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = 0x000012C1u;
    sh4_w32(ctx, ctx->r[13], ctx->r[2]);
    ctx->r[3] = 0xFFA00040u;
    sh4_w32(ctx, ctx->r[3], ctx->r[8]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[10], ctx->r[2]);
    ctx->r[2] = 0xA05F6804u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->insn_count += 19u;
L_8C03CF8C:
    ctx->r[1] = 0xA05F6808u;
    sh4_w32(ctx, ctx->r[1], ctx->r[12]);
    ctx->insn_count += 3u; goto L_8C03CFFE;
L_8C03CF92:
    ctx->r[12] = 0x8C034940u;
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C03CF9Au; ctx->r[4] = 0x00000008u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03CF9A:
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C03CFA0u; ctx->r[4] = 0x00000008u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03CFA0:
    ctx->r[4] = 0x0000014Cu;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C03CFA6u; ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 52u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03CFA6:
    ctx->r[4] = 0x00000148u;
    { uint32_t _tgt = ctx->r[12]; ctx->pr = 0x8C03CFACu; ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 48u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03CFAC:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13]);
    ctx->r[3] = 0x00000000u;
    sh4_w32(ctx, ctx->r[13], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[9], ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[1] = 0xFFA00028u;
    ctx->r[3] >>= 2;
    ctx->r[3] >>= 2;
    sh4_set_t(ctx, ctx->r[3] & 1u); ctx->r[3] >>= 1;
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[2] = 0x000012C1u;
    sh4_w32(ctx, ctx->r[13], ctx->r[2]);
    ctx->r[3] = 0xFFA00040u;
    sh4_w32(ctx, ctx->r[3], ctx->r[8]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[10], ctx->r[2]);
    ctx->r[2] = 0xA05F6804u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[2], ctx->r[0]);
    ctx->r[0] = 0xA05F6808u;
    ctx->r[1] = 0x00000001u;
    sh4_w32(ctx, ctx->r[0], ctx->r[1]);
    ctx->insn_count += 24u; goto L_8C03CFFE;
L_8C03CFDC:
    ctx->r[2] = 0x6702007Fu;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[1] = 0xA05F7C00u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 20u);
    sh4_w32(ctx, ctx->r[1], ctx->r[3]);
    ctx->r[0] = 0xA05F7C04u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_w32(ctx, ctx->r[0], ctx->r[2]);
    ctx->r[2] = 0xA05F7C08u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[3] = 0xA05F7C0Cu;
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 48u);
    sh4_w32(ctx, ctx->r[3], ctx->r[1]);
    sh4_w32(ctx, ctx->r[5], ctx->r[11]);
    sh4_w32(ctx, ctx->r[6], ctx->r[12]);
    sh4_w32(ctx, ctx->r[7], ctx->r[12]);
    ctx->insn_count += 17u;
L_8C03CFFE:
    ctx->r[2] = 0xFFD8000Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x00000003u;
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[1]);
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 14u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D01Au;
}

void fn_8C03D060(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D060u: goto L_8C03D060;
        case 0x8C03D0BCu: goto L_8C03D0BC;
        case 0x8C03D11Eu: goto L_8C03D11E;
        case 0x8C03D194u: goto L_8C03D194;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D060:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x8C122C40u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 8u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D076; }
    ctx->r[0] = 0x00000102u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03D196;
L_8C03D076:
    ctx->r[0] = 0x00000030u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 28u);
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[12] = 0x00000008u;
    ctx->r[13] = 0x00000000u;
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 24u); if (_c) { goto L_8C03D0E0; } }
L_8C03D086:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 32u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D0E0; }
    ctx->r[0] = 0x0000002Eu;
    ctx->r[3] = ctx->r[14];
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] += 0x40u;
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[12]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D0AA; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D0AE; }
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C03D0B4;
L_8C03D0AA:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D0B2; }
L_8C03D0AE:
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C03D0B4;
L_8C03D0B2:
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C03D0B4:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D11E; }
    ctx->pr = 0x8C03D0BCu;
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[4]);
    ctx->insn_count += 2u; ctx->pc = 0x8C03CDC0u; return;
L_8C03D0BC:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03D11E;
L_8C03D0E0:
    ctx->r[0] = 0x00000036u;
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[2] > 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D11E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 36u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D11E; }
    ctx->r[0] = 0x00000034u;
    ctx->r[3] = 0x00000840u;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] += ctx->r[14];
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[12]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D10C; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D110; }
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C03D116;
L_8C03D10C:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D114; }
L_8C03D110:
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C03D116;
L_8C03D114:
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C03D116:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D11E; }
    ctx->pr = 0x8C03D11Eu;
    sh4_w32(ctx, ctx->r[14] + 36u, ctx->r[4]);
    ctx->insn_count += 2u; ctx->pc = 0x8C03CDC0u; return;
L_8C03D11E:
    ctx->r[0] = 0x0000003Cu;
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    sh4_set_t(ctx, (int32_t)ctx->r[3] > 0);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D194; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 40u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D194; }
    ctx->r[0] = 0x0000003Au;
    ctx->r[3] = 0x00001040u;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[3] += ctx->r[14];
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[4] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 4u);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[2]) == 0u);
    ctx->insn_count += 11u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D180; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 28u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D186; }
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[4]);
    ctx->insn_count += 2u; goto L_8C03D18C;
L_8C03D180:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 24u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D18A; }
L_8C03D186:
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; goto L_8C03D18C;
L_8C03D18A:
    sh4_w32(ctx, ctx->r[14] + 24u, ctx->r[4]);
    ctx->insn_count += 1u;
L_8C03D18C:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D194; }
    ctx->pr = 0x8C03D194u;
    sh4_w32(ctx, ctx->r[14] + 40u, ctx->r[4]);
    ctx->insn_count += 2u; ctx->pc = 0x8C03CDC0u; return;
L_8C03D194:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03D196:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D1A0u;
}

void fn_8C03D1A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D1A0u: goto L_8C03D1A0;
        case 0x8C03D1B8u: goto L_8C03D1B8;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D1A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = 0x00000002u;
    ctx->r[14] = 0x8C122C40u;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    sh4_w32(ctx, ctx->r[4] + 40u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] += 0xffffffffu;
    ctx->pr = 0x8C03D1B8u;
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[3]);
    ctx->insn_count += 12u; ctx->pc = 0x8C03D060u; return;
L_8C03D1B8:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 8u);
    sh4_set_t(ctx, (ctx->r[1] & ctx->r[1]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D1D0; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] = ctx->sr;
    ctx->r[1] = 0xFFFFFF0Fu;
    ctx->r[0] &= 0x0Fu;
    ctx->r[0] <<= 2;
    ctx->r[2] &= ctx->r[1];
    ctx->r[0] <<= 2;
    ctx->r[0] |= ctx->r[2];
    sh4_set_sr(ctx, ctx->r[0]);
    ctx->insn_count += 9u;
L_8C03D1D0:
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D1DAu;
}

void fn_8C03D200(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D200u: goto L_8C03D200;
        case 0x8C03D20Au: goto L_8C03D20A;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D200:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C034940u;
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D20Au; ctx->r[4] = 0x00000008u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03D20A:
    ctx->r[2] = 0x8C034940u;
    ctx->r[4] = 0x00000008u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D214u;
}

void fn_8C03D214(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D214u: goto L_8C03D214;
        case 0x8C03D21Eu: goto L_8C03D21E;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D214:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C034940u;
    ctx->r[5] = 0x00000002u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D21Eu; ctx->r[4] = 0x00000008u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03D21E:
    ctx->r[2] = 0x8C034940u;
    ctx->r[4] = 0x00000008u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D228u;
}

void fn_8C03D228(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D228u: goto L_8C03D228;
        case 0x8C03D232u: goto L_8C03D232;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D228:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C034940u;
    ctx->r[5] = 0x00000007u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D232u; ctx->r[4] = 0x00000008u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03D232:
    ctx->r[2] = 0x8C034940u;
    ctx->r[4] = 0x00000008u;
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D23Cu;
}

void fn_8C03D260(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D260u: goto L_8C03D260;
        case 0x8C03D26Au: goto L_8C03D26A;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D260:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C03494Au;
    ctx->r[4] = 0x0000010Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D26Au; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03D26A:
    ctx->r[2] = 0x00000400u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] &= ctx->r[2];
    ctx->r[0] >>= 8;
    { uint32_t _tgt = ctx->pr; ctx->r[0] >>= 2; ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D276u;
}

void fn_8C03D276(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D276u: goto L_8C03D276;
        case 0x8C03D344u: goto L_8C03D344;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D276:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = 0x8C10D2C0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x8C10D2D0u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[14] += ctx->r[3];
    ctx->r[3] = 0x8C10D244u;
    ctx->r[5] = 0x00000001u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D2A6; }
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D2A6; }
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D2A6; }
    ctx->r[1] = 0x8C10D28Cu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] >>= 16;
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    ctx->insn_count += 5u; goto L_8C03D2AC;
L_8C03D2A6:
    ctx->r[2] = 0x8C10D28Cu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[6] >>= 16;
    ctx->insn_count += 3u;
L_8C03D2AC:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[7] = ctx->r[4];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += ctx->r[14]; if (_c) { goto L_8C03D300; } }
L_8C03D2BA:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D300; }
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 2u; goto L_8C03D318;
L_8C03D300:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D316; }
    ctx->r[2] = 0x00000000u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[4]);
    sh4_op_addc(ctx, 2, 4);
    sh4_set_t(ctx, ctx->r[4] & 1u); ctx->r[4] = (uint32_t)((int32_t)ctx->r[4] >> 1);
    ctx->r[5] = ctx->r[4];
    ctx->r[5] += ctx->r[14];
    ctx->insn_count += 7u; goto L_8C03D318;
L_8C03D316:
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C03D318:
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D31E; }
    ctx->r[5] += ctx->r[6];
    ctx->insn_count += 1u;
L_8C03D31E:
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[6]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D324; }
    ctx->r[5] = ctx->r[6];
    ctx->insn_count += 1u;
L_8C03D324:
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D32A; }
    ctx->r[5] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03D32A:
    ctx->r[4] = 0x000003FFu;
    ctx->r[3] = 0x03FF0000u;
    ctx->r[2] = 0x8C10D280u;
    ctx->r[4] &= ctx->r[5];
    ctx->r[14] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[14] &= ctx->r[3];
    ctx->r[1] = ctx->r[2];
    ctx->r[14] |= ctx->r[4];
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    ctx->r[2] = 0x8C034940u;
    ctx->r[4] = 0x000000C8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03D344u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C03D344:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D34Cu;
}

void fn_8C03D34C(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D34Cu: goto L_8C03D34C;
        case 0x8C03D400u: goto L_8C03D400;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D34C:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[2] = 0x8C10D2C0u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x8C10D2D0u;
    ctx->r[14] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[14] += ctx->r[3];
    ctx->r[3] = 0x8C10D244u;
    ctx->r[5] = 0x00000001u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 13u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D3A0; }
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D3A0; }
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D3A0; }
    ctx->r[1] = 0x8C10D28Cu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[6] >>= 16;
    sh4_set_t(ctx, ctx->r[6] & 1u); ctx->r[6] >>= 1;
    ctx->insn_count += 5u; goto L_8C03D3A6;
L_8C03D3A0:
    ctx->r[2] = 0x8C10D28Cu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[6] >>= 16;
    ctx->insn_count += 3u;
L_8C03D3A6:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[7] = ctx->r[4];
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] += ctx->r[14]; if (_c) { goto L_8C03D3BC; } }
L_8C03D3B4:
    sh4_set_t(ctx, (ctx->r[5] & ctx->r[5]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D3BC; }
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 2u; goto L_8C03D3D4;
L_8C03D3BC:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D3D2; }
    ctx->r[2] = 0x00000000u;
    sh4_set_t(ctx, (int32_t)ctx->r[2] > (int32_t)ctx->r[4]);
    sh4_op_addc(ctx, 2, 4);
    sh4_set_t(ctx, ctx->r[4] & 1u); ctx->r[4] = (uint32_t)((int32_t)ctx->r[4] >> 1);
    ctx->r[5] = ctx->r[4];
    ctx->r[5] += ctx->r[14];
    ctx->insn_count += 7u; goto L_8C03D3D4;
L_8C03D3D2:
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C03D3D4:
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D3DA; }
    ctx->r[5] += ctx->r[6];
    ctx->insn_count += 1u;
L_8C03D3DA:
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[6]);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D3E0; }
    ctx->r[5] = ctx->r[6];
    ctx->insn_count += 1u;
L_8C03D3E0:
    sh4_set_t(ctx, (int32_t)ctx->r[5] >= 0);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D3E6; }
    ctx->r[5] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03D3E6:
    ctx->r[4] = 0x000003FFu;
    ctx->r[3] = 0x03FF0000u;
    ctx->r[2] = 0x8C10D280u;
    ctx->r[4] &= ctx->r[5];
    ctx->r[14] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[14] &= ctx->r[3];
    ctx->r[1] = ctx->r[2];
    ctx->r[14] |= ctx->r[4];
    sh4_w32(ctx, ctx->r[1], ctx->r[14]);
    ctx->r[2] = 0x8C034940u;
    ctx->r[4] = 0x000000C8u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03D400u; ctx->r[5] = ctx->r[14]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
L_8C03D400:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D408u;
}

void fn_8C03D440(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D440u: goto L_8C03D440;
        case 0x8C03D44Eu: goto L_8C03D44E;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D440:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C03494Au;
    ctx->r[4] = 0x0000010Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D44Eu; /* nop */ ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03D44E:
    ctx->r[5] = 0x000003FFu;
    ctx->r[4] = ctx->r[0];
    ctx->r[2] = 0x8C10D2C0u;
    ctx->r[5] &= ctx->r[4];
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[1] = 0x8C10D2D0u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[7] += ctx->r[3];
    ctx->r[3] = 0x8C10D2B8u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[0]);
    ctx->r[0] = 0x8C03D4B4u;
    ctx->r[2] = sh4_r32(ctx, 0x8C03D4B8u);
    ctx->r[6] = 0x00000001u;
    sh4_op_fmov_load(ctx, ctx->r[0], 5);
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] &= ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 20u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->fr[6] = 1.0f; if (_c) { goto L_8C03D4C0; } }
L_8C03D476:
    ctx->r[1] = sh4_r32(ctx, 0x8C03D4B8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D4C0; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D4C0; }
    ctx->r[3] = sh4_r32(ctx, 0x8C03D4B8u);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 5u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] += ctx->r[7]; if (_c) { goto L_8C03D490; } }
L_8C03D48C:
    sh4_op_fmov_reg(ctx, 6, 4);
    ctx->insn_count += 2u; goto L_8C03D4DE;
L_8C03D490:
    sh4_op_fmov_reg(ctx, 5, 4);
    ctx->insn_count += 2u; goto L_8C03D4DE;
L_8C03D4C0:
    ctx->r[3] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->r[0] = ctx->sr & SH4_SR_T;
    sh4_set_t(ctx, (ctx->r[0] & 0x20u) == 0u);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_op_fmov_reg(ctx, 6, 4); if (_c) { goto L_8C03D4DE; } }
L_8C03D4CE:
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] &= ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D4DE; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D4DE; }
    sh4_op_fmov_reg(ctx, 5, 4);
    ctx->insn_count += 1u;
L_8C03D4DE:
    ctx->r[1] = 0x8C10D28Cu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[3] = 0x8C10D244u;
    ctx->r[2] >>= 16;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] &= ctx->r[6];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D504; }
    ctx->r[2] = 0x8C10D244u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[0] & 0x2Cu) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D504; }
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D504; }
    ctx->r[3] = 0x00040000u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D504; }
    ctx->r[5] += 0x1u;
    ctx->insn_count += 1u;
L_8C03D504:
    ctx->r[5] -= ctx->r[7];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->fpul = ctx->r[5];
    sh4_op_float(ctx, 3);
    sh4_op_fmul(ctx, 4, 3);
    sh4_op_ftrc(ctx, 3);
    ctx->r[5] = ctx->fpul;
    sh4_set_t(ctx, (int32_t)ctx->r[5] > (int32_t)ctx->r[3]);
    ctx->insn_count += 9u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D51C; }
    ctx->r[1] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[1], ctx->r[5]);
    ctx->insn_count += 3u; goto L_8C03D524;
L_8C03D51C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] -= ctx->r[3];
    sh4_w32(ctx, ctx->r[2], ctx->r[5]);
    ctx->insn_count += 4u;
L_8C03D524:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D52Cu;
}

void fn_8C03D560(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03D560:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[3] = ctx->r[4];
    ctx->r[14] = 0x00000003u;
    ctx->r[2] = ctx->r[4];
    ctx->r[3] &= ctx->r[14];
    ctx->r[1] = ctx->r[4];
    ctx->r[2] >>= 2;
    sh4_w32(ctx, ctx->r[5], ctx->r[3]);
    ctx->r[3] = ctx->r[4];
    ctx->r[2] >>= 2;
    ctx->r[3] >>= 8;
    ctx->r[2] &= ctx->r[14];
    ctx->r[3] >>= 2;
    sh4_w32(ctx, ctx->r[6], ctx->r[2]);
    ctx->r[3] >>= 2;
    ctx->r[3] &= ctx->r[14];
    ctx->r[1] >>= 8;
    ctx->r[4] >>= 16;
    ctx->r[4] &= ctx->r[14];
    ctx->r[1] &= ctx->r[14];
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[7], ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 8u);
    sh4_w32(ctx, ctx->r[2], ctx->r[4]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 28u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D598u;
}

void fn_8C03D5A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D5A0u: goto L_8C03D5A0;
        case 0x8C03D5B0u: goto L_8C03D5B0;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D5A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = ctx->r[15];
    ctx->r[3] += 0x4u;
    sh4_op_fmov_store(ctx, ctx->r[3], 4);
    ctx->r[3] = 0x8C03AAA0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D5B0u; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03D5B0:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D5BE; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03D5BE:
    ctx->r[3] = ctx->r[15];
    ctx->r[0] = 0x00000088u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] += 0x4u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[2]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 12u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D5D6u;
}

void fn_8C03D600(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D600u: goto L_8C03D600;
        case 0x8C03D610u: goto L_8C03D610;
        case 0x8C03D61Cu: goto L_8C03D61C;
        case 0x8C03D624u: goto L_8C03D624;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D600:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C03A198u;
    ctx->r[14] = 0x8C10E97Cu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D610u; ctx->r[5] = ctx->r[15]; ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03D610:
    ctx->r[3] = 0x8C037EC0u;
    ctx->r[5] = ctx->r[14];
    ctx->r[6] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[5] += 0x8u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D61Cu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03D61C:
    ctx->r[3] = 0x8C03A140u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[14] + 8u);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D624u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03D624:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D62Cu;
}

void fn_8C03D660(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D660u: goto L_8C03D660;
        case 0x8C03D672u: goto L_8C03D672;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D660:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x00FFFFFFu;
    ctx->r[5] = ctx->r[4];
    ctx->r[2] = 0x8C034940u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[5] &= ctx->r[3];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03D672u; ctx->r[4] = 0x00000040u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C03D672:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D67Au;
}

void fn_8C03D6A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D6A0u: goto L_8C03D6A0;
        case 0x8C03D6B8u: goto L_8C03D6B8;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D6A0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[5] <<= 8;
    ctx->r[5] |= ctx->r[3];
    ctx->r[3] = 0x8C034940u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D6B8u; ctx->r[4] = 0x00000074u; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C03D6B8:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D6C0u;
}

void fn_8C03D6E0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D6E0u: goto L_8C03D6E0;
        case 0x8C03D6F4u: goto L_8C03D6F4;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D6E0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[5] = ctx->r[15];
    ctx->r[3] = 0x7FFFFFFFu;
    ctx->r[2] = 0x8C034940u;
    sh4_op_fmov_store(ctx, ctx->r[15], 4);
    ctx->r[5] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[5] &= ctx->r[3];
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03D6F4u; ctx->r[4] = 0x00000078u; ctx->insn_count += 10u; ctx->pc = _tgt; return; }
L_8C03D6F4:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D6FCu;
}

void fn_8C03D720(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03D720:
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[5]); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D724u;
}

void fn_8C03D740(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03D740:
    ctx->r[0] = ctx->r[4];
    ctx->r[6] = 0x8C122C40u;
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D750; }
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D754; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03D758;
L_8C03D750:
    sh4_w32(ctx, ctx->r[6] + 16u, ctx->r[5]);
    ctx->insn_count += 2u; goto L_8C03D75E;
L_8C03D754:
    sh4_w32(ctx, ctx->r[6] + 20u, ctx->r[5]);
    ctx->insn_count += 2u; goto L_8C03D75E;
L_8C03D758:
    ctx->r[0] = 0x0000EEEEu;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03D75E:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D764u;
}

void fn_8C03D7A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03D7A0:
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 44u, ctx->r[5]); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D7A4u;
}

void fn_8C03D7A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03D7A4:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 44u); ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D7A8u;
}

void fn_8C03D7C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D7C0u: goto L_8C03D7C0;
        case 0x8C03D7CEu: goto L_8C03D7CE;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D7C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D7CEu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03D7CE:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D7DC; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03D7DC:
    ctx->r[0] = 0x00000088u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0xFFF9FFFFu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 36u);
    ctx->r[2] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 36u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 36u);
    ctx->r[2] = 0x00020000u;
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[4] + 36u, ctx->r[1]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 14u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D800; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 36u);
    ctx->r[1] = 0x00040000u;
    ctx->r[0] |= ctx->r[1];
    sh4_w32(ctx, ctx->r[4] + 36u, ctx->r[0]);
    ctx->insn_count += 4u;
L_8C03D800:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D80Au;
}

void fn_8C03D840(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03D840:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[0] = 0x00000001u;
    ctx->r[14] = ctx->r[4];
    ctx->r[3] = 0x000001E0u;
    ctx->r[2] = 0x005F8200u;
    ctx->r[4] = 0x00000000u;
    ctx->r[5] &= ctx->r[3];
    sh4_w32(ctx, ctx->r[14] + 48u, ctx->r[4]);
    ctx->r[1] = 0x00000007u;
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[6]);
    ctx->r[5] += ctx->r[2];
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[1]);
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[0]);
    ctx->r[0] = 0x00004000u;
    sh4_w16(ctx, ctx->r[14] + 28u, (uint16_t)ctx->r[0]);
    ctx->r[0] = ctx->r[4];
    sh4_w16(ctx, ctx->r[14] + 30u, (uint16_t)ctx->r[0]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D86Au;
}

void fn_8C03D8A0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03D8A0:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[1] = ctx->r[4];
    ctx->r[4] = 0x05000000u;
    sh4_w32(ctx, ctx->r[1] + 48u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 7u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D8B6; }
    ctx->r[5] |= ctx->r[4];
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[5]);
    ctx->insn_count += 4u; goto L_8C03D8BC;
L_8C03D8B6:
    ctx->r[6] |= ctx->r[4];
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[6]);
    ctx->insn_count += 3u;
L_8C03D8BC:
    ctx->r[0] = 0x00004000u;
    ctx->r[3] = 0x00000001u;
    ctx->r[2] = 0x00000006u;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[3]);
    sh4_w16(ctx, ctx->r[1] + 28u, (uint16_t)ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; sh4_w16(ctx, ctx->r[1] + 30u, (uint16_t)ctx->r[0]); ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D8D0u;
}

void fn_8C03D900(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03D900u: goto L_8C03D900;
        case 0x8C03D912u: goto L_8C03D912;
        default: sh4_interp_step(ctx); return;
    }
L_8C03D900:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff0u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15], ctx->r[6]);
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[7]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03D912u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C03D912:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03D920; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03D920:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[0] = 0x00000088u;
    ctx->r[5] = ctx->r[4];
    ctx->r[5] += 0x18u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = 0x8C10EA44u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] += 0xffffffffu;
    ctx->r[2] <<= 16;
    ctx->r[3] += 0xffffffffu;
    ctx->r[2] |= ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 56u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5]);
    sh4_w32(ctx, ctx->r[5] + 8u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[2] += ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->macl = ctx->r[1] * ctx->r[3];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[0] = ctx->macl;
    ctx->macl = ctx->r[0] * ctx->r[3];
    ctx->r[0] = ctx->macl;
    ctx->r[3] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[1] = 0x8C10E964u;
    ctx->r[0] += ctx->r[3];
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[2] -= ctx->r[0];
    sh4_w32(ctx, ctx->r[5] + 12u, ctx->r[2]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    sh4_set_t(ctx, (ctx->r[0] & 0x80u) == 0u);
    ctx->insn_count += 42u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03D97A; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[2] += 0xffffffe8u;
    sh4_w32(ctx, ctx->r[5] + 12u, ctx->r[2]);
    ctx->insn_count += 3u;
L_8C03D97A:
    ctx->r[1] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[3] = 0xFFFFFF00u;
    ctx->r[0] = 0x8C10D250u;
    ctx->r[1] += ctx->r[3];
    sh4_w32(ctx, ctx->r[5] + 36u, ctx->r[1]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0]);
    sh4_w32(ctx, ctx->r[6] + 20u, ctx->r[2]);
    ctx->r[2] = 0x8C10D254u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[2]);
    sh4_w32(ctx, ctx->r[6] + 24u, ctx->r[1]);
    ctx->r[1] = 0x8C10D260u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[1]);
    sh4_w32(ctx, ctx->r[6] + 16u, ctx->r[3]);
    ctx->r[3] = 0x8C10D268u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[3]);
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x10u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 21u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03D9A4u;
}

void fn_8C03DA00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03DA00u: goto L_8C03DA00;
        case 0x8C03DA12u: goto L_8C03DA12;
        default: sh4_interp_step(ctx); return;
    }
L_8C03DA00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C03AAA0u;
    ctx->r[14] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03DA12u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C03DA12:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03DA42; }
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, ctx->r[14] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03DA42; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[3] = ctx->r[14];
    ctx->r[3] += 0x1u;
    sh4_set_t(ctx, ctx->r[3] == ctx->r[2]);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u); if (_c) { goto L_8C03DA30; } }
L_8C03DA2A:
    ctx->r[1] = 0x10000000u;
    ctx->r[5] |= ctx->r[1];
    ctx->insn_count += 3u; goto L_8C03DA34;
L_8C03DA30:
    ctx->r[2] = 0xEFFFFFFFu;
    ctx->r[5] &= ctx->r[2];
    ctx->insn_count += 2u;
L_8C03DA34:
    ctx->r[3] = ctx->r[4];
    ctx->r[14] <<= 2;
    ctx->r[3] += 0x48u;
    sh4_set_t(ctx, (ctx->r[14] >> 31) & 1u); ctx->r[14] <<= 1;
    ctx->r[14] += ctx->r[3];
    sh4_w32(ctx, ctx->r[14], ctx->r[5]);
    ctx->insn_count += 7u; goto L_8C03DA4C;
L_8C03DA42:
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03DA4C:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03DA56u;
}

void fn_8C03DA80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03DA80u: goto L_8C03DA80;
        case 0x8C03DA90u: goto L_8C03DA90;
        default: sh4_interp_step(ctx); return;
    }
L_8C03DA80:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[5] = ctx->r[4] & 0xFFu;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    ctx->r[3] = 0x8C034940u;
    ctx->r[4] = 0x0000011Cu;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03DA90u; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03DA90:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03DA98u;
}

void fn_8C03DAC0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03DAC0u: goto L_8C03DAC0;
        case 0x8C03DACEu: goto L_8C03DACE;
        default: sh4_interp_step(ctx); return;
    }
L_8C03DAC0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03DACEu; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03DACE:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03DAD8; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03DAE2; }
L_8C03DAD8:
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03DAE2:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[3]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 8u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03DAF2u;
}

void fn_8C03DB20(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03DB20u: goto L_8C03DB20;
        case 0x8C03DB30u: goto L_8C03DB30;
        default: sh4_interp_step(ctx); return;
    }
L_8C03DB20:
    ctx->r[5] = 0x000003E0u;
    ctx->r[3] = 0xFFFFFFFBu;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[5] &= ctx->r[4];
    ctx->r[4] = 0x000000E4u;
    ctx->r[2] = 0x8C034940u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03DB30u; sh4_op_shad(ctx, 3, 5); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03DB30:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03DB36u;
}

void fn_8C03DB60(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03DB60:
    ctx->r[7] = ctx->r[5];
    sh4_set_t(ctx, (int32_t)ctx->r[7] >= 0);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03DB68; }
    ctx->r[7] += 0x1fu;
    ctx->insn_count += 1u;
L_8C03DB68:
    ctx->r[3] = 0xFFFFFFFBu;
    ctx->r[2] = 0x8C10D264u;
    sh4_op_shad(ctx, 3, 7);
    ctx->r[3] = 0xFFA0FFFFu;
    ctx->r[6] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[2] = 0x00000001u;
    ctx->r[1] = 0x0000001Fu;
    ctx->r[6] &= ctx->r[3];
    ctx->r[2] &= ctx->r[4];
    ctx->r[3] = 0x00000016u;
    ctx->r[7] &= ctx->r[1];
    sh4_op_shad(ctx, 3, 2);
    ctx->r[7] <<= 16;
    ctx->r[7] |= ctx->r[2];
    ctx->r[2] = 0x8C10D264u;
    ctx->r[6] |= ctx->r[7];
    sh4_w32(ctx, ctx->r[2], ctx->r[6]);
    ctx->r[3] = 0x8C10D2FCu;
    sh4_w32(ctx, ctx->r[3], ctx->r[4]);
    ctx->r[1] = 0x8C10D300u;
    sh4_w32(ctx, ctx->r[1], ctx->r[5]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 23u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03DB96u;
}

void fn_8C03DBC0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03DBC0:
    ctx->r[3] = 0x10000000u;
    ctx->r[1] = ctx->r[4];
    sh4_w32(ctx, ctx->r[1] + 48u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[1] + 16u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[1] + 20u, ctx->r[3]);
    ctx->r[3] = 0x00000009u;
    sh4_w32(ctx, ctx->r[1] + 12u, ctx->r[7]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[1] + 8u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x00008000u;
    ctx->r[0] |= ctx->r[3];
    sh4_w16(ctx, ctx->r[1] + 28u, (uint16_t)ctx->r[0]);
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; sh4_w16(ctx, ctx->r[1] + 30u, (uint16_t)ctx->r[0]); ctx->insn_count += 17u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03DBE2u;
}

void fn_8C03DC30(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03DC30u: goto L_8C03DC30;
        case 0x8C03DC38u: goto L_8C03DC38;
        case 0x8C03DC3Eu: goto L_8C03DC3E;
        default: sh4_interp_step(ctx); return;
    }
L_8C03DC30:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C03A960u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03DC38u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03DC38:
    ctx->r[2] = 0x8C03C6A0u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03DC3Eu; ctx->r[4] = ctx->r[0]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DC3E:
    ctx->r[3] = 0x00000101u;
    sh4_set_t(ctx, ctx->r[0] == ctx->r[3]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03DC48; }
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 2u; goto L_8C03DC4A;
L_8C03DC48:
    ctx->r[4] = 0x00000078u;
    ctx->insn_count += 1u;
L_8C03DC4A:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03DC50u;
}

void fn_8C03DC80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03DC80u: goto L_8C03DC80;
        case 0x8C03DC8Eu: goto L_8C03DC8E;
        case 0x8C03DCAAu: goto L_8C03DCAA;
        case 0x8C03DCB0u: goto L_8C03DCB0;
        case 0x8C03DCB6u: goto L_8C03DCB6;
        case 0x8C03DCBCu: goto L_8C03DCBC;
        case 0x8C03DCC2u: goto L_8C03DCC2;
        case 0x8C03DCC8u: goto L_8C03DCC8;
        case 0x8C03DCCEu: goto L_8C03DCCE;
        case 0x8C03DCD4u: goto L_8C03DCD4;
        case 0x8C03DCDAu: goto L_8C03DCDA;
        case 0x8C03DCE2u: goto L_8C03DCE2;
        case 0x8C03DCEAu: goto L_8C03DCEA;
        default: sh4_interp_step(ctx); return;
    }
L_8C03DC80:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[3] = 0x8C03AAA0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03DC8Eu; sh4_w32(ctx, ctx->r[15], ctx->r[4]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03DC8E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03DC98; }
    ctx->r[0] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03DCEC;
L_8C03DC98:
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] = 0x00000000u;
    ctx->r[14] = 0x8C034940u;
    ctx->r[5] = 0x00000001u;
    ctx->r[13] = ctx->r[4];
    ctx->r[13] += 0x18u;
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[3]);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DCAAu; ctx->r[4] = 0x00000008u; ctx->insn_count += 9u; ctx->pc = _tgt; return; }
L_8C03DCAA:
    ctx->r[5] = 0x00000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DCB0u; ctx->r[4] = 0x00000008u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DCB0:
    ctx->r[4] = 0x0000013Cu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DCB6u; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 32u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DCB6:
    ctx->r[4] = 0x00000140u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DCBCu; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 48u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DCBC:
    ctx->r[4] = 0x00000124u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DCC2u; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 16u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DCC2:
    ctx->r[4] = 0x00000128u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DCC8u; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 8u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DCC8:
    ctx->r[4] = 0x0000012Cu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DCCEu; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 24u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DCCE:
    ctx->r[4] = 0x00000130u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DCD4u; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 20u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DCD4:
    ctx->r[4] = 0x00000164u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DCDAu; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 28u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DCDA:
    ctx->r[4] = 0x00000144u;
    ctx->r[5] = 0x80000000u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DCE2u; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03DCE2:
    ctx->r[2] = 0x8C03494Au;
    ctx->r[4] = 0x00000144u;
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03DCEAu; /* nop */ ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03DCEA:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03DCEC:
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03DCF6u;
}

void fn_8C03DD40(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03DD40u: goto L_8C03DD40;
        case 0x8C03DD4Eu: goto L_8C03DD4E;
        case 0x8C03DDF2u: goto L_8C03DDF2;
        default: sh4_interp_step(ctx); return;
    }
L_8C03DD40:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03DD4Eu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 7u; ctx->pc = _tgt; return; }
L_8C03DD4E:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03DD80; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03DD80:
    ctx->r[0] = 0x00000088u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = 0x00000400u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[7] = 0x00000800u;
    ctx->r[1] = 0x00000023u;
    sh4_set_t(ctx, ctx->r[0] >= ctx->r[1]);
    ctx->insn_count += 9u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03DD96; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03DEB2;
L_8C03DD96:
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[1] = ctx->r[0];
    ctx->r[0] = 0x8C03DDA8u;
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[1]);
    { uint32_t _tgt = 0x8C03DDA2u + ctx->r[0]; /* nop */ ctx->insn_count += 6u; ctx->pc = _tgt; return; }
L_8C03DDF2:
    ctx->r[4] = 0x00000401u;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03DEB4;
L_8C03DEB2:
    ctx->r[4] = ctx->r[6];
    ctx->insn_count += 1u;
L_8C03DEB4:
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 36u);
    ctx->r[0] = 0x00000000u;
    ctx->r[3] = 0xFFFF0000u;
    ctx->r[2] &= ctx->r[3];
    ctx->r[1] = ctx->r[2];
    ctx->r[1] |= ctx->r[4];
    sh4_w32(ctx, ctx->r[5] + 36u, ctx->r[1]);
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03DECAu;
}

void fn_8C03DF00(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03DF00u: goto L_8C03DF00;
        case 0x8C03DF10u: goto L_8C03DF10;
        default: sh4_interp_step(ctx); return;
    }
L_8C03DF00:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03DF10u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03DF10:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03DF1E; }
    ctx->r[0] = 0x0000EEEEu;
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03DF1E:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] = ctx->r[2] & 0xFFu;
    ctx->r[3] <<= 8;
    ctx->r[3] |= ctx->r[2];
    ctx->r[2] = 0x8C10D298u;
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[0] = 0x00000088u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    ctx->r[0] = 0x00000000u;
    sh4_w32(ctx, ctx->r[1] + 40u, ctx->r[3]);
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 18u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03DF42u;
}

void fn_8C03DF80(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03DF80u: goto L_8C03DF80;
        case 0x8C03DF96u: goto L_8C03DF96;
        case 0x8C03DFCAu: goto L_8C03DFCA;
        case 0x8C03DFD2u: goto L_8C03DFD2;
        case 0x8C03DFD8u: goto L_8C03DFD8;
        case 0x8C03DFDEu: goto L_8C03DFDE;
        case 0x8C03DFE4u: goto L_8C03DFE4;
        case 0x8C03DFEAu: goto L_8C03DFEA;
        case 0x8C03DFF0u: goto L_8C03DFF0;
        case 0x8C03DFFAu: goto L_8C03DFFA;
        case 0x8C03E000u: goto L_8C03E000;
        case 0x8C03E006u: goto L_8C03E006;
        case 0x8C03E00Cu: goto L_8C03E00C;
        case 0x8C03E01Au: goto L_8C03E01A;
        case 0x8C03E020u: goto L_8C03E020;
        default: sh4_interp_step(ctx); return;
    }
L_8C03DF80:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03DF96u; ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03DF96:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03DFA0; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03DFA6; }
L_8C03DFA0:
    ctx->r[0] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03E022;
L_8C03DFA6:
    ctx->r[0] = 0x00000088u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[12] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[11] = ctx->r[4];
    ctx->r[0] = 0x000003B4u;
    ctx->r[4] = 0x8C10EA44u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 36u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, ctx->r[5] == ctx->r[2]);
    ctx->insn_count += 15u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[11] += 0x18u; if (_c) { goto L_8C03DFCA; } }
L_8C03DFC4:
    ctx->r[1] = 0x8C03D214u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03DFCAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DFCA:
    ctx->r[5] = sh4_r32(ctx, ctx->r[11] + 12u);
    ctx->r[14] = 0x8C034940u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DFD2u; ctx->r[4] = 0x0000002Cu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03DFD2:
    ctx->r[5] = sh4_r32(ctx, ctx->r[11] + 8u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DFD8u; ctx->r[4] = 0x00000020u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DFD8:
    ctx->r[4] = 0x000000F4u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DFDEu; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 36u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DFDE:
    ctx->r[4] = 0x00000118u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DFE4u; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 40u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DFE4:
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 4u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DFEAu; ctx->r[4] = 0x00000048u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DFEA:
    ctx->r[4] = 0x0000008Cu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DFF0u; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 8u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03DFF0:
    ctx->r[4] = 0x00000088u;
    ctx->r[3] = 0xFFFFFFF0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 12u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03DFFAu; ctx->r[5] &= ctx->r[3]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03DFFA:
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 20u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E000u; ctx->r[4] = 0x00000068u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E000:
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 24u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E006u; ctx->r[4] = 0x0000006Cu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E006:
    ctx->r[5] = sh4_r32(ctx, ctx->r[12] + 44u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E00Cu; ctx->r[4] = 0x0000004Cu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E00C:
    ctx->r[3] = 0x8C10D2FCu;
    ctx->r[2] = sh4_r32(ctx, ctx->r[3]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E01A; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[12] + 28u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E01Au; ctx->r[4] = 0x00000060u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E01A:
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E020u; ctx->r[4] = 0x00000014u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E020:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03E022:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 7u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E030u;
}

void fn_8C03E080(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E080u: goto L_8C03E080;
        case 0x8C03E096u: goto L_8C03E096;
        case 0x8C03E0CAu: goto L_8C03E0CA;
        case 0x8C03E0E0u: goto L_8C03E0E0;
        case 0x8C03E0E6u: goto L_8C03E0E6;
        case 0x8C03E0ECu: goto L_8C03E0EC;
        case 0x8C03E0F2u: goto L_8C03E0F2;
        case 0x8C03E0F8u: goto L_8C03E0F8;
        case 0x8C03E0FEu: goto L_8C03E0FE;
        case 0x8C03E108u: goto L_8C03E108;
        case 0x8C03E10Eu: goto L_8C03E10E;
        case 0x8C03E114u: goto L_8C03E114;
        case 0x8C03E11Au: goto L_8C03E11A;
        case 0x8C03E124u: goto L_8C03E124;
        case 0x8C03E12Au: goto L_8C03E12A;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E080:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[3] = 0x8C03AAA0u;
    sh4_w32(ctx, ctx->r[15], ctx->r[4]);
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[6]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03E096u; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03E096:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E0A2; }
    ctx->r[2] = 0x8C10D2FCu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E0A8; }
L_8C03E0A2:
    ctx->r[0] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03E12C;
L_8C03E0A8:
    ctx->r[0] = 0x00000088u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[13] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[12] = ctx->r[4];
    ctx->r[0] = 0x000003B4u;
    ctx->r[4] = 0x8C10EA44u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 36u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_w32(ctx, ctx->r[0] + ctx->r[4], ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_set_t(ctx, ctx->r[5] == ctx->r[2]);
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[12] += 0x18u; if (_c) { goto L_8C03E0CA; } }
L_8C03E0C4:
    ctx->r[1] = 0x8C03D214u;
    { uint32_t _tgt = ctx->r[1]; ctx->pr = 0x8C03E0CAu; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E0CA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[14] = 0x8C034940u;
    ctx->r[3] <<= 2;
    ctx->r[3] <<= 2;
    ctx->r[3] >>= 2;
    ctx->r[3] >>= 2;
    ctx->r[3] >>= 2;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[12] + 12u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E0E0u; ctx->r[4] = 0x0000002Cu; ctx->insn_count += 11u; ctx->pc = _tgt; return; }
L_8C03E0E0:
    ctx->r[5] = sh4_r32(ctx, ctx->r[12] + 8u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E0E6u; ctx->r[4] = 0x00000020u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E0E6:
    ctx->r[4] = 0x000000F4u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E0ECu; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 36u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E0EC:
    ctx->r[4] = 0x00000118u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E0F2u; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 40u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E0F2:
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 4u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E0F8u; ctx->r[4] = 0x00000048u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E0F8:
    ctx->r[4] = 0x0000008Cu;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E0FEu; ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 8u); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E0FE:
    ctx->r[4] = 0x00000088u;
    ctx->r[3] = 0xFFFFFFF0u;
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 12u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E108u; ctx->r[5] &= ctx->r[3]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03E108:
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 20u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E10Eu; ctx->r[4] = 0x00000068u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E10E:
    ctx->r[5] = sh4_r32(ctx, ctx->r[13] + 24u);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E114u; ctx->r[4] = 0x0000006Cu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E114:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E11Au; ctx->r[4] = 0x0000004Cu; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E11A:
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[3] = 0x01000000u;
    ctx->r[5] += ctx->r[3];
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E124u; ctx->r[4] = 0x00000060u; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03E124:
    ctx->r[5] = 0x00000001u;
    { uint32_t _tgt = ctx->r[14]; ctx->pr = 0x8C03E12Au; ctx->r[4] = 0x00000014u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E12A:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03E12C:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 6u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E138u;
}

void fn_8C03E180(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03E180:
    ctx->r[5] = 0x8C10EA44u;
    sh4_set_t(ctx, ctx->r[5] == ctx->r[4]);
    ctx->r[4] = ctx->sr & SH4_SR_T;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E18Au;
}

void fn_8C03E18A(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E18Au: goto L_8C03E18A;
        case 0x8C03E194u: goto L_8C03E194;
        case 0x8C03E19Eu: goto L_8C03E19E;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E18A:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C061664u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03E194u; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 16u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03E194:
    ctx->r[2] = 0x8C061824u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03E19Eu; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 16u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03E19E:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[0]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E1A4u;
}

void fn_8C03E1A4(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E1A4u: goto L_8C03E1A4;
        case 0x8C03E1AEu: goto L_8C03E1AE;
        case 0x8C03E1B8u: goto L_8C03E1B8;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E1A4:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C061824u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03E1AEu; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 12u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03E1AE:
    ctx->r[2] = 0x8C061664u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03E1B8u; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 12u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03E1B8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[0]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E1BEu;
}

void fn_8C03E1BE(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E1BEu: goto L_8C03E1BE;
        case 0x8C03E1E0u: goto L_8C03E1E0;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E1BE:
    ctx->r[3] = 0x000003B8u;
    ctx->r[5] = 0x00000000u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[2] = 0x8C03E18Au;
    sh4_w32(ctx, ctx->r[4], ctx->r[3]);
    ctx->r[3] = 0x8C03E1A4u;
    ctx->r[6] = 0x0000008Cu;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[2]);
    ctx->r[2] = 0x00000004u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[3]);
    ctx->r[3] = ctx->r[2];
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[2]);
    ctx->r[2] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 17u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E1F4; }
L_8C03E1E0:
    ctx->macl = ctx->r[5] * ctx->r[6];
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += 0x18u;
    ctx->r[0] = ctx->macl;
    ctx->r[0] += ctx->r[3];
    sh4_w32(ctx, ctx->r[0], ctx->r[5]);
    ctx->r[5] += 0x1u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[2]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03E1E0u; return; } goto L_8C03E1E0; }
L_8C03E1F4:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E1F8u;
}

void fn_8C03E220(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E220u: goto L_8C03E220;
        case 0x8C03E246u: goto L_8C03E246;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E220:
    ctx->r[3] = 0x8C03E1BEu;
    ctx->r[5] = 0x00000000u;
    ctx->r[2] = 0x000003B8u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[3]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[3] = 0x8C03E18Au;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[2] = 0x8C03E1A4u;
    ctx->r[6] = 0x0000008Cu;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[3]);
    ctx->r[3] = 0x00000004u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[2]);
    ctx->r[2] = ctx->r[3];
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[3]);
    ctx->r[3] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[2]);
    ctx->insn_count += 19u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E25A; }
L_8C03E246:
    ctx->macl = ctx->r[5] * ctx->r[6];
    ctx->r[3] = ctx->r[4];
    ctx->r[3] += 0x18u;
    ctx->r[0] = ctx->macl;
    ctx->r[0] += ctx->r[3];
    sh4_w32(ctx, ctx->r[0], ctx->r[5]);
    ctx->r[5] += 0x1u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[2]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03E246u; return; } goto L_8C03E246; }
L_8C03E25A:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E25Eu;
}

void fn_8C03E25E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03E25E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[14] = 0x8C10EA44u;
    ctx->r[3] = 0x8C03E220u;
    ctx->r[2] = 0x8C10EE08u;
    sh4_w32(ctx, ctx->r[4], ctx->r[14]);
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[1] = 0x8C10D3F0u;
    ctx->r[0] = sh4_r32(ctx, ctx->r[1]);
    ctx->r[4] = 0x8C10D3DCu;
    ctx->r[6] = ctx->r[14];
    ctx->r[5] = 0x8C10EDFCu;
    { uint32_t _tgt = ctx->r[0]; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E278u;
}

void fn_8C03E278(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03E278:
    ctx->r[0] = 0x00000088u;
    ctx->r[1] = 0x8C10D298u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_w32(ctx, ctx->r[3] + 40u, ctx->r[2]);
    ctx->r[1] += 0x4u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[1]);
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[2]);
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    sh4_w32(ctx, ctx->r[4] + 28u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 24u, ctx->r[5]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    sh4_w32(ctx, ctx->r[3] + 28u, ctx->r[7]);
    ctx->insn_count += 15u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E2A0; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[4]);
    ctx->r[2] = 0x00010000u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[3] + 36u);
    ctx->r[1] |= ctx->r[2];
    sh4_w32(ctx, ctx->r[3] + 36u, ctx->r[1]);
    ctx->insn_count += 5u;
L_8C03E2A0:
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E2A4u;
}

void fn_8C03E300(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E300u: goto L_8C03E300;
        case 0x8C03E320u: goto L_8C03E320;
        case 0x8C03E336u: goto L_8C03E336;
        case 0x8C03E362u: goto L_8C03E362;
        case 0x8C03E370u: goto L_8C03E370;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E300:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[13] = 0x00000000u;
    ctx->r[14] = 0x8C10EA44u;
    ctx->r[10] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    sh4_w32(ctx, ctx->r[10], ctx->r[13]);
    ctx->pr = 0x8C03E320u;
    ctx->r[11] = ctx->r[13];
    ctx->insn_count += 16u; ctx->pc = 0x8C03E180u; return;
L_8C03E320:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E382; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E37C; }
    ctx->r[6] = 0x0000008Cu;
    ctx->r[4] = ctx->r[13];
    ctx->r[9] = 0x8C03CC42u;
    ctx->r[13] = 0x00000001u;
    ctx->r[5] = 0x00000004u;
    ctx->insn_count += 5u;
L_8C03E336:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[3] = ctx->r[13];
    sh4_op_shad(ctx, 4, 3);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[2]) == 0u);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E376; }
    ctx->macl = ctx->r[4] * ctx->r[6];
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 4u);
    ctx->r[0] = ctx->r[13];
    sh4_op_shad(ctx, 4, 0);
    ctx->r[5] = 0x00000088u;
    ctx->r[3] |= ctx->r[0];
    ctx->r[12] = ctx->macl;
    sh4_w32(ctx, ctx->r[14] + 4u, ctx->r[3]);
    ctx->r[3] = ctx->r[14];
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 8u);
    ctx->r[3] += 0x18u;
    ctx->r[12] += ctx->r[3];
    ctx->r[2] += 0x1u;
    ctx->r[5] += ctx->r[12];
    sh4_w32(ctx, ctx->r[14] + 8u, ctx->r[2]);
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C03E362u; ctx->r[4] = ctx->r[14]; ctx->insn_count += 17u; ctx->pc = _tgt; return; }
L_8C03E362:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E37C; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[7] = sh4_r32(ctx, ctx->r[15] + 36u);
    ctx->pr = 0x8C03E370u;
    ctx->r[4] = ctx->r[12];
    ctx->insn_count += 5u; ctx->pc = 0x8C03E278u; return;
L_8C03E370:
    sh4_w32(ctx, ctx->r[10], ctx->r[12]);
    ctx->r[11] = ctx->r[13];
    ctx->insn_count += 3u; goto L_8C03E37C;
L_8C03E376:
    ctx->r[4] += 0x1u;
    sh4_set_t(ctx, (int32_t)ctx->r[4] >= (int32_t)ctx->r[5]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03E336u; return; } goto L_8C03E336; }
L_8C03E37C:
    ctx->r[0] = ctx->r[11];
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E388; }
L_8C03E382:
    ctx->r[0] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03E38A;
L_8C03E388:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03E38A:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 9u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E39Cu;
}

void fn_8C03E3C0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E3C0u: goto L_8C03E3C0;
        case 0x8C03E3D4u: goto L_8C03E3D4;
        case 0x8C03E3DEu: goto L_8C03E3DE;
        case 0x8C03E40Au: goto L_8C03E40A;
        case 0x8C03E440u: goto L_8C03E440;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E3C0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[13] = 0x8C10EA44u;
    ctx->r[14] = ctx->r[5];
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->pr = 0x8C03E3D4u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->insn_count += 10u; ctx->pc = 0x8C03E180u; return;
L_8C03E3D4:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E3E2; }
    ctx->r[3] = 0x8C03AAA0u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03E3DEu; ctx->r[4] = sh4_r32(ctx, ctx->r[15]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03E3DE:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E3E8; }
L_8C03E3E2:
    ctx->r[0] = 0x0000EEEEu;
    /* nop */
    ctx->insn_count += 3u; goto L_8C03E412;
L_8C03E3E8:
    ctx->r[5] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[4] = 0x00000001u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 4u);
    sh4_op_shad(ctx, 5, 4);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[4]) == 0u);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E402; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[13] + 4u);
    ctx->r[4] = ~ctx->r[4];
    ctx->r[3] &= ctx->r[4];
    sh4_w32(ctx, ctx->r[13] + 4u, ctx->r[3]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 8u);
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[13] + 8u, ctx->r[2]);
    ctx->insn_count += 7u;
L_8C03E402:
    ctx->r[3] = 0x8C03CCDCu;
    ctx->r[0] = 0x00000088u;
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03E40Au; ctx->r[4] = sh4_r32(ctx, ctx->r[0] + ctx->r[14]); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03E40A:
    ctx->r[4] = 0x00000000u;
    ctx->r[0] = ctx->r[4];
    sh4_w32(ctx, ctx->r[14] + 28u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[14] + 32u, ctx->r[4]);
    ctx->insn_count += 4u;
L_8C03E412:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03E440:
    ctx->r[5] = 0x8C10D644u;
    ctx->r[6] = ctx->r[4];
    ctx->r[6] <<= 2;
    ctx->r[2] = ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 4u);
    ctx->r[2] += 0x8u;
    sh4_set_t(ctx, (ctx->r[6] >> 31) & 1u); ctx->r[6] <<= 1;
    ctx->r[2] += ctx->r[6];
    sh4_w32(ctx, ctx->r[2], ctx->r[3]);
    ctx->r[2] = ctx->r[5];
    ctx->r[2] += 0x8u;
    ctx->r[6] += ctx->r[2];
    ctx->r[4] = 0x00000000u;
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[4]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = ctx->r[4]; ctx->insn_count += 16u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E460u;
}

void fn_8C03E480(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03E480:
    ctx->r[7] = 0x0000EEEEu;
    ctx->r[0] = ctx->r[5];
    sh4_set_t(ctx, ctx->r[0] == 0x0u);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[4]);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = 0x00000000u; if (_c) { goto L_8C03E51A; } }
L_8C03E48E:
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E4A2; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E51A; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E4B4; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E504; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03E51A;
L_8C03E4A2:
    ctx->r[3] = 0x00003000u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E4B0; }
    ctx->r[1] = 0xFFFFFF4Fu;
    ctx->r[6] &= ctx->r[1];
    ctx->r[3] = 0x00000040u;
    ctx->insn_count += 4u; goto L_8C03E510;
L_8C03E4B0:
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 2u; goto L_8C03E51C;
L_8C03E4B4:
    ctx->r[3] = 0x00000030u;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E500; }
    ctx->r[3] = 0x00004000u;
    ctx->r[1] = 0xFFFF4FFFu;
    ctx->r[6] &= ctx->r[1];
    ctx->insn_count += 4u; goto L_8C03E510;
L_8C03E500:
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 2u; goto L_8C03E51C;
L_8C03E504:
    ctx->r[2] = 0x00000300u;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E516; }
    ctx->r[1] = 0xFFFCFFFFu;
    ctx->r[3] = 0x00040000u;
    ctx->r[6] &= ctx->r[1];
    ctx->insn_count += 3u;
L_8C03E510:
    ctx->r[6] |= ctx->r[3];
    ctx->r[5] = ctx->r[14];
    ctx->insn_count += 3u; goto L_8C03E51C;
L_8C03E516:
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 2u; goto L_8C03E51C;
L_8C03E51A:
    ctx->r[5] = ctx->r[7];
    ctx->insn_count += 1u;
L_8C03E51C:
    ctx->r[0] = ctx->r[5];
    sh4_w32(ctx, ctx->r[4], ctx->r[6]);
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E524u;
}

void fn_8C03E560(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E560u: goto L_8C03E560;
        case 0x8C03E58Eu: goto L_8C03E58E;
        case 0x8C03E592u: goto L_8C03E592;
        case 0x8C03E5B6u: goto L_8C03E5B6;
        case 0x8C03E5BAu: goto L_8C03E5BA;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E560:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffffcu;
    ctx->r[14] = 0xFFD8000Cu;
    ctx->r[10] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[11] = 0x0000010Cu;
    ctx->r[3] = 0x00000001u;
    ctx->r[12] = 0x00002000u;
    ctx->r[13] = 0x00003D09u;
    ctx->r[9] = 0x8C03494Au;
    sh4_w32(ctx, ctx->r[15], ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[10];
    ctx->r[2] -= ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[13]);
    ctx->insn_count += 23u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[8] = 0x00000000u; if (_c) { goto L_8C03E5A6; } }
L_8C03E58E:
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C03E592u; ctx->r[4] = ctx->r[11]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03E592:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E59C; }
    sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->insn_count += 2u; goto L_8C03E5A6;
L_8C03E59C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[10];
    ctx->r[2] -= ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[13]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03E58Eu; return; } goto L_8C03E58E; }
L_8C03E5A6:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E5CA; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[10];
    ctx->r[2] -= ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[13]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E5CA; }
L_8C03E5B6:
    { uint32_t _tgt = ctx->r[9]; ctx->pr = 0x8C03E5BAu; ctx->r[4] = ctx->r[11]; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
L_8C03E5BA:
    ctx->r[4] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[12]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E5CA; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14]);
    ctx->r[2] = ctx->r[10];
    ctx->r[2] -= ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[13]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03E5B6u; return; } goto L_8C03E5B6; }
L_8C03E5CA:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x4u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 11u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E5E0u;
}

void fn_8C03E600(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E600u: goto L_8C03E600;
        case 0x8C03E60Au: goto L_8C03E60A;
        case 0x8C03E614u: goto L_8C03E614;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E600:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C061824u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03E60Au; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 12u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03E60A:
    ctx->r[2] = 0x8C061664u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[0]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->r[2]; ctx->pr = 0x8C03E614u; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 12u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03E614:
    ctx->r[6] = ctx->r[0];
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[0]);
    ctx->r[0] = 0x00000950u;
    ctx->r[5] = 0x8C10B688u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[6] > ctx->r[3]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E63E; }
    ctx->r[0] = 0x00000948u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[1]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E63E; }
    ctx->r[0] = 0x0000094Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E63E; }
    ctx->r[0] = 0x00000944u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[3]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E642; }
L_8C03E63E:
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C03E642:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E648u;
}

void fn_8C03E680(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E680u: goto L_8C03E680;
        case 0x8C03E68Au: goto L_8C03E68A;
        case 0x8C03E69Au: goto L_8C03E69A;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E680:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[3] = 0x8C061664u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03E68Au; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 16u); ctx->insn_count += 5u; ctx->pc = _tgt; return; }
L_8C03E68A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[3] = 0x8C061824u;
    ctx->r[2] -= ctx->r[0];
    ctx->r[2] += 0xffffffffu;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    ctx->r[1] = sh4_r32(ctx, ctx->r[4]);
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03E69Au; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 16u); ctx->insn_count += 8u; ctx->pc = _tgt; return; }
L_8C03E69A:
    ctx->r[6] = ctx->r[0];
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[0]);
    ctx->r[0] = 0x00000950u;
    ctx->r[5] = 0x8C10B688u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[6] > ctx->r[2]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E6C4; }
    ctx->r[0] = 0x00000948u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[1]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E6C4; }
    ctx->r[0] = 0x0000094Cu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[3] > ctx->r[2]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E6C4; }
    ctx->r[0] = 0x00000944u;
    ctx->r[1] = sh4_r32(ctx, ctx->r[4] + 4u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    sh4_set_t(ctx, ctx->r[1] >= ctx->r[3]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E6C8; }
L_8C03E6C4:
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[4] + 20u, ctx->r[3]);
    ctx->insn_count += 2u;
L_8C03E6C8:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E6CEu;
}

void fn_8C03E700(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E700u: goto L_8C03E700;
        case 0x8C03E75Eu: goto L_8C03E75E;
        case 0x8C03E7A6u: goto L_8C03E7A6;
        case 0x8C03E7B8u: goto L_8C03E7B8;
        case 0x8C03E7E8u: goto L_8C03E7E8;
        case 0x8C03E816u: goto L_8C03E816;
        case 0x8C03E86Eu: goto L_8C03E86E;
        case 0x8C03E890u: goto L_8C03E890;
        case 0x8C03E8B2u: goto L_8C03E8B2;
        case 0x8C03E8BCu: goto L_8C03E8BC;
        case 0x8C03E8C6u: goto L_8C03E8C6;
        case 0x8C03E8F0u: goto L_8C03E8F0;
        case 0x8C03E914u: goto L_8C03E914;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E700:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xffffffe4u;
    ctx->r[12] = ctx->r[6];
    sh4_w32(ctx, ctx->r[15] + 12u, ctx->r[4]);
    ctx->r[6] = 0x0000001Fu;
    ctx->r[0] = ctx->r[7];
    sh4_w16(ctx, ctx->r[15] + 8u, (uint16_t)ctx->r[0]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[12]);
    ctx->r[10] = ctx->r[4];
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[6]) == 0u);
    ctx->insn_count += 19u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[11] = ctx->r[5]; if (_c) { goto L_8C03E72A; } }
L_8C03E726:
    ctx->r[10] = ctx->r[4];
    ctx->insn_count += 2u; goto L_8C03E730;
L_8C03E72A:
    ctx->r[3] = 0xFFFFFFE0u;
    ctx->r[10] += 0x20u;
    ctx->r[10] &= ctx->r[3];
    ctx->insn_count += 3u;
L_8C03E730:
    sh4_set_t(ctx, (ctx->r[11] & ctx->r[6]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E738; }
    ctx->r[11] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C03E73E;
L_8C03E738:
    ctx->r[3] = 0xFFFFFFE0u;
    ctx->r[11] += 0x20u;
    ctx->r[11] &= ctx->r[3];
    ctx->insn_count += 3u;
L_8C03E73E:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 8u);
    ctx->r[8] = ctx->r[11];
    ctx->r[9] = 0x8C0CF270u;
    ctx->r[8] += ctx->r[10];
    ctx->r[4] = ctx->r[0];
    ctx->r[4] <<= 2;
    ctx->r[4] <<= 2;
    ctx->r[3] = ctx->r[9];
    ctx->r[3] += 0x24u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] += ctx->r[3];
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[6] = 0x00000000u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 16u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[6]; if (_c) { goto L_8C03E784; } }
L_8C03E75E:
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 12u);
    sh4_set_t(ctx, ctx->r[5] > ctx->r[10]);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E77E; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[2] += ctx->r[5];
    sh4_set_t(ctx, ctx->r[2] > ctx->r[10]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E77E; }
    sh4_set_t(ctx, ctx->r[5] > ctx->r[8]);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E77E; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[3] += ctx->r[5];
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[8]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E77E; }
    ctx->r[14] = ctx->r[4];
    ctx->r[4] = ctx->r[6];
    ctx->insn_count += 3u; goto L_8C03E780;
L_8C03E77E:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->insn_count += 1u;
L_8C03E780:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03E75Eu; return; } goto L_8C03E75E; }
L_8C03E784:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E78C; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03E8C6;
L_8C03E78C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, ctx->r[2] == ctx->r[11]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E7DE; }
    ctx->r[5] = ctx->r[9];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += 0x24u;
    ctx->r[6] = ctx->r[14];
    ctx->r[5] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0xcu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C03E7A6u;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 10u; ctx->pc = 0x8C03ED50u; return;
L_8C03E7A6:
    ctx->r[5] = ctx->r[9];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += 0x24u;
    ctx->r[6] = ctx->r[14];
    ctx->r[5] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0x4u;
    ctx->pr = 0x8C03E7B8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 9u; ctx->pc = 0x8C03ED10u; return;
L_8C03E7B8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[12], ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[12]);
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E7CE; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[0] |= 0x40u;
    ctx->insn_count += 3u; goto L_8C03E7D2;
L_8C03E7CE:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[0] |= 0x80u;
    ctx->insn_count += 2u;
L_8C03E7D2:
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[0]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] |= ctx->r[3];
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->insn_count += 6u; goto L_8C03E938;
L_8C03E7DE:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[10]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E860; }
    ctx->pr = 0x8C03E7E8u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03EC44u; return;
L_8C03E7E8:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E7F2; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03E8C6;
L_8C03E7F2:
    ctx->r[5] = ctx->r[9];
    ctx->r[5] += 0x24u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[6] = ctx->r[13];
    sh4_w32(ctx, ctx->r[13] + 12u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[13] + 16u, ctx->r[11]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[4] -= ctx->r[11];
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[4]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] += ctx->r[11];
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[3]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0x4u;
    ctx->pr = 0x8C03E816u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 18u; ctx->pc = 0x8C03ED10u; return;
L_8C03E816:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[12], ctx->r[2]);
    sh4_w32(ctx, ctx->r[13] + 20u, ctx->r[12]);
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E82C; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[0] |= 0x40u;
    ctx->insn_count += 3u; goto L_8C03E830;
L_8C03E82C:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[0] |= 0x80u;
    ctx->insn_count += 2u;
L_8C03E830:
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[0]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] |= ctx->r[3];
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->insn_count += 6u; goto L_8C03E938;
L_8C03E860:
    ctx->r[1] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[1] += ctx->r[3];
    sh4_set_t(ctx, ctx->r[1] == ctx->r[8]);
    ctx->insn_count += 5u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E8AE; }
    ctx->pr = 0x8C03E86Eu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03EC44u; return;
L_8C03E86E:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E8C6; }
    ctx->r[5] = ctx->r[9];
    ctx->r[5] += 0x24u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[6] = ctx->r[13];
    ctx->r[4] -= ctx->r[11];
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[4]);
    sh4_w32(ctx, ctx->r[13] + 12u, ctx->r[10]);
    sh4_w32(ctx, ctx->r[13] + 16u, ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0x4u;
    ctx->pr = 0x8C03E890u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 14u; ctx->pc = 0x8C03ED10u; return;
L_8C03E890:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[12], ctx->r[2]);
    sh4_w32(ctx, ctx->r[13] + 20u, ctx->r[12]);
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E8A6; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[0] |= 0x40u;
    ctx->insn_count += 3u; goto L_8C03E8AA;
L_8C03E8A6:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[0] |= 0x80u;
    ctx->insn_count += 2u;
L_8C03E8AA:
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[0]);
    ctx->insn_count += 2u; goto L_8C03E930;
L_8C03E8AE:
    ctx->pr = 0x8C03E8B2u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03EC44u; return;
L_8C03E8B2:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03E8C6; }
    ctx->pr = 0x8C03E8BCu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03EC44u; return;
L_8C03E8BC:
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 3u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[0]); if (_c) { goto L_8C03E8CA; } }
L_8C03E8C2:
    ctx->pr = 0x8C03E8C6u;
    ctx->r[4] = ctx->r[13];
    ctx->insn_count += 2u; ctx->pc = 0x8C03ECCCu; return;
L_8C03E8C6:
    ctx->r[0] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C03E93A;
L_8C03E8CA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[5] = ctx->r[9];
    ctx->r[5] += 0x24u;
    ctx->r[2] = ctx->r[10];
    sh4_w32(ctx, ctx->r[15] + 20u, ctx->r[3]);
    ctx->r[6] = ctx->r[13];
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] -= ctx->r[3];
    ctx->r[3] = ctx->r[2];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[13] + 12u, ctx->r[10]);
    sh4_w32(ctx, ctx->r[13] + 16u, ctx->r[11]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 24u, ctx->r[5]);
    ctx->r[5] += 0x4u;
    ctx->pr = 0x8C03E8F0u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 24u);
    ctx->insn_count += 19u; ctx->pc = 0x8C03ED10u; return;
L_8C03E8F0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = ctx->r[9];
    ctx->r[6] += 0x24u;
    sh4_w32(ctx, ctx->r[2] + 12u, ctx->r[8]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15] + 20u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[2] -= ctx->r[11];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[2] -= ctx->r[1];
    sh4_w32(ctx, ctx->r[3] + 16u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[6] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15] + 16u, ctx->r[6]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[15] + 16u);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 12u);
    ctx->pr = 0x8C03E914u;
    ctx->r[4] += 0xcu;
    ctx->insn_count += 18u; ctx->pc = 0x8C03ED34u; return;
L_8C03E914:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[12], ctx->r[2]);
    sh4_w32(ctx, ctx->r[13] + 20u, ctx->r[12]);
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[3]);
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15] + 8u);
    sh4_set_t(ctx, (ctx->r[0] & ctx->r[0]) == 0u);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E92A; }
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[0] |= 0x40u;
    ctx->insn_count += 3u; goto L_8C03E92E;
L_8C03E92A:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[0] |= 0x80u;
    ctx->insn_count += 2u;
L_8C03E92E:
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[0]);
    ctx->insn_count += 1u;
L_8C03E930:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 12u);
    ctx->r[2] |= ctx->r[3];
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->insn_count += 4u;
L_8C03E938:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03E93A:
    ctx->r[15] += 0x1cu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03E94Eu;
}

void fn_8C03E94E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03E94Eu: goto L_8C03E94E;
        case 0x8C03E990u: goto L_8C03E990;
        case 0x8C03E9E2u: goto L_8C03E9E2;
        case 0x8C03E9F2u: goto L_8C03E9F2;
        case 0x8C03EA1Cu: goto L_8C03EA1C;
        case 0x8C03EA48u: goto L_8C03EA48;
        default: sh4_interp_step(ctx); return;
    }
L_8C03E94E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[12] = 0x0000001Fu;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[5]) == 0u);
    ctx->r[11] = ctx->r[6];
    ctx->insn_count += 15u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[8] = ctx->r[7]; if (_c) { goto L_8C03E970; } }
L_8C03E96C:
    ctx->r[12] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C03E978;
L_8C03E970:
    ctx->r[12] = ctx->r[5];
    ctx->r[3] = 0xFFFFFFE0u;
    ctx->r[12] += 0x20u;
    ctx->r[12] &= ctx->r[3];
    ctx->insn_count += 4u;
L_8C03E978:
    ctx->r[10] = 0x8C0CF270u;
    ctx->r[9] = (uint32_t)(int32_t)(int16_t)(ctx->r[8] & 0xFFFFu);
    ctx->r[9] <<= 2;
    ctx->r[4] = ctx->r[10];
    ctx->r[4] += 0x24u;
    ctx->r[9] <<= 2;
    ctx->r[4] += ctx->r[9];
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->r[5] = 0x00000000u;
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[14] = ctx->r[5]; if (_c) { goto L_8C03E9C6; } }
L_8C03E990:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 16u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[12]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03E9C0; }
    ctx->r[14] = ctx->r[4];
    ctx->r[4] = ctx->r[5];
    ctx->insn_count += 3u; goto L_8C03E9C2;
L_8C03E9C0:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->insn_count += 1u;
L_8C03E9C2:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03E990u; return; } goto L_8C03E990; }
L_8C03E9C6:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EA22; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[12]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EA18; }
    ctx->r[5] = ctx->r[10];
    ctx->r[5] += 0x24u;
    ctx->r[5] += ctx->r[9];
    ctx->r[6] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0xcu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C03E9E2u;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 9u; ctx->pc = 0x8C03ED50u; return;
L_8C03E9E2:
    ctx->r[5] = ctx->r[10];
    ctx->r[5] += 0x24u;
    ctx->r[5] += ctx->r[9];
    ctx->r[6] = ctx->r[14];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0x4u;
    ctx->pr = 0x8C03E9F2u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 8u; ctx->pc = 0x8C03ED10u; return;
L_8C03E9F2:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[8] = (uint32_t)(int32_t)(int16_t)(ctx->r[8] & 0xFFFFu);
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    ctx->r[3] = 0x00000001u;
    sh4_w32(ctx, ctx->r[11], ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[11]);
    ctx->insn_count += 8u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[3]); if (_c) { goto L_8C03EA08; } }
L_8C03EA02:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[0] |= 0x10u;
    ctx->insn_count += 3u; goto L_8C03EA0C;
L_8C03EA08:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[0] |= 0x20u;
    ctx->insn_count += 2u;
L_8C03EA0C:
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[0]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] |= ctx->r[3];
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->insn_count += 6u; goto L_8C03EA68;
L_8C03EA18:
    ctx->pr = 0x8C03EA1Cu;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03EC44u; return;
L_8C03EA1C:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EA26; }
L_8C03EA22:
    ctx->r[0] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C03EA6A;
L_8C03EA26:
    ctx->r[5] = ctx->r[10];
    ctx->r[5] += 0x24u;
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[5] += ctx->r[9];
    ctx->r[6] = ctx->r[13];
    sh4_w32(ctx, ctx->r[13] + 12u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[13] + 16u, ctx->r[12]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[4] -= ctx->r[12];
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0x4u;
    ctx->pr = 0x8C03EA48u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 17u; ctx->pc = 0x8C03ED10u; return;
L_8C03EA48:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[8] = (uint32_t)(int32_t)(int16_t)(ctx->r[8] & 0xFFFFu);
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    sh4_w32(ctx, ctx->r[11], ctx->r[2]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[13] + 20u, ctx->r[11]); if (_c) { goto L_8C03EA5A; } }
L_8C03EA54:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[0] |= 0x10u;
    ctx->insn_count += 3u; goto L_8C03EA5E;
L_8C03EA5A:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[0] |= 0x20u;
    ctx->insn_count += 2u;
L_8C03EA5E:
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[0]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[2] |= ctx->r[3];
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->insn_count += 5u;
L_8C03EA68:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03EA6A:
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03EA7Eu;
}

void fn_8C03EA7E(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03EA7Eu: goto L_8C03EA7E;
        case 0x8C03EAE4u: goto L_8C03EAE4;
        case 0x8C03EB88u: goto L_8C03EB88;
        case 0x8C03EBA6u: goto L_8C03EBA6;
        case 0x8C03EBB8u: goto L_8C03EBB8;
        case 0x8C03EBE0u: goto L_8C03EBE0;
        case 0x8C03EC0Eu: goto L_8C03EC0E;
        default: sh4_interp_step(ctx); return;
    }
L_8C03EA7E:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[12]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[11]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[10]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[9]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[8]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff4u;
    ctx->r[12] = 0x0000001Fu;
    ctx->r[11] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[12] & ctx->r[5]) == 0u);
    sh4_w32(ctx, ctx->r[15] + 8u, ctx->r[4]);
    ctx->r[6] = 0x00000000u;
    ctx->r[8] = ctx->r[7];
    ctx->insn_count += 17u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); ctx->r[7] = ctx->r[6]; if (_c) { goto L_8C03EAC0; } }
L_8C03EAA0:
    ctx->r[12] = ctx->r[5];
    ctx->insn_count += 2u; goto L_8C03EAC8;
L_8C03EAC0:
    ctx->r[12] = ctx->r[5];
    ctx->r[3] = 0xFFFFFFE0u;
    ctx->r[12] += 0x20u;
    ctx->r[12] &= ctx->r[3];
    ctx->insn_count += 4u;
L_8C03EAC8:
    ctx->r[9] = 0x8C0CF270u;
    ctx->r[4] = (uint32_t)(int32_t)(int16_t)(ctx->r[8] & 0xFFFFu);
    ctx->r[4] <<= 2;
    ctx->r[14] = ctx->r[6];
    ctx->r[3] = ctx->r[9];
    ctx->r[4] <<= 2;
    ctx->r[3] += 0x24u;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    ctx->r[4] += ctx->r[3];
    ctx->r[10] = ctx->r[6];
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 14u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[13] = 0x00000001u; if (_c) { goto L_8C03EB66; } }
L_8C03EAE4:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 16u);
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[12]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EB60; }
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EAF0; }
    ctx->r[10] = ctx->r[4];
    ctx->insn_count += 1u;
L_8C03EAF0:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[3] = 0x000007FFu;
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[3]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EB2A; }
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[2] = 0x00000800u;
    ctx->r[1] = 0xFFFFF800u;
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += ctx->r[2];
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 16u);
    ctx->r[5] &= ctx->r[1];
    ctx->r[0] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[0] += ctx->r[3];
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[0]);
    ctx->insn_count += 12u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15], ctx->r[0]); if (_c) { goto L_8C03EB2C; } }
L_8C03EB10:
    ctx->r[3] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->r[2] = ctx->r[5];
    ctx->r[2] -= ctx->r[3];
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[12]);
    ctx->insn_count += 5u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EB2C; }
    ctx->r[3] = sh4_r32(ctx, ctx->r[15]);
    ctx->r[3] -= ctx->r[5];
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[12]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EB26; }
    ctx->r[7] = 0x00000002u;
    ctx->insn_count += 2u; goto L_8C03EB2E;
L_8C03EB26:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->insn_count += 2u; goto L_8C03EB62;
L_8C03EB2A:
    ctx->r[5] = sh4_r32(ctx, ctx->r[4] + 12u);
    ctx->insn_count += 1u;
L_8C03EB2C:
    ctx->r[7] = ctx->r[13];
    ctx->insn_count += 1u;
L_8C03EB2E:
    ctx->r[14] = ctx->r[4];
    ctx->r[4] = ctx->r[6];
    ctx->insn_count += 3u; goto L_8C03EB62;
L_8C03EB60:
    ctx->r[4] = sh4_r32(ctx, ctx->r[4] + 8u);
    ctx->insn_count += 1u;
L_8C03EB62:
    sh4_set_t(ctx, (ctx->r[4] & ctx->r[4]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03EAE4u; return; } goto L_8C03EAE4; }
L_8C03EB66:
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EB72; }
    sh4_set_t(ctx, (ctx->r[10] & ctx->r[10]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EB72; }
    ctx->r[14] = ctx->r[10];
    ctx->r[7] = ctx->r[13];
    ctx->insn_count += 2u;
L_8C03EB72:
    sh4_set_t(ctx, (ctx->r[14] & ctx->r[14]) == 0u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EBE6; }
    ctx->r[0] = ctx->r[7];
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EB8C; }
    sh4_w32(ctx, ctx->r[11], ctx->r[5]);
    ctx->r[5] = ctx->r[12];
    ctx->r[6] = ctx->r[11];
    ctx->r[7] = ctx->r[8];
    ctx->pr = 0x8C03EB88u;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 6u; ctx->pc = 0x8C03E700u; return;
L_8C03EB88:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03EC30;
L_8C03EB8C:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 16u);
    sh4_set_t(ctx, ctx->r[3] == ctx->r[12]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EBDC; }
    ctx->r[5] = ctx->r[9];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += 0x24u;
    ctx->r[6] = ctx->r[14];
    ctx->r[5] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0xcu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->pr = 0x8C03EBA6u;
    ctx->r[4] += 0x8u;
    ctx->insn_count += 10u; ctx->pc = 0x8C03ED50u; return;
L_8C03EBA6:
    ctx->r[5] = ctx->r[9];
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += 0x24u;
    ctx->r[6] = ctx->r[14];
    ctx->r[5] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0x4u;
    ctx->pr = 0x8C03EBB8u;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 9u; ctx->pc = 0x8C03ED10u; return;
L_8C03EBB8:
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[8] = (uint32_t)(int32_t)(int16_t)(ctx->r[8] & 0xFFFFu);
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    sh4_w32(ctx, ctx->r[11], ctx->r[2]);
    sh4_w32(ctx, ctx->r[14] + 20u, ctx->r[11]);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[13]); if (_c) { goto L_8C03EBCC; } }
L_8C03EBC6:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[0] |= 0x10u;
    ctx->insn_count += 3u; goto L_8C03EBD0;
L_8C03EBCC:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[0] |= 0x20u;
    ctx->insn_count += 2u;
L_8C03EBD0:
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[0]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[14]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] |= ctx->r[3];
    sh4_w16(ctx, ctx->r[14], (uint16_t)ctx->r[2]);
    ctx->insn_count += 6u; goto L_8C03EC2E;
L_8C03EBDC:
    ctx->pr = 0x8C03EBE0u;
    /* nop */
    ctx->insn_count += 2u; ctx->pc = 0x8C03EC44u; return;
L_8C03EBE0:
    ctx->r[13] = ctx->r[0];
    sh4_set_t(ctx, (ctx->r[13] & ctx->r[13]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EBEA; }
L_8C03EBE6:
    ctx->r[0] = 0x00000003u;
    ctx->insn_count += 2u; goto L_8C03EC30;
L_8C03EBEA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[5] = ctx->r[9];
    ctx->r[5] += 0x24u;
    ctx->r[6] = ctx->r[13];
    sh4_w32(ctx, ctx->r[13] + 12u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[13] + 16u, ctx->r[12]);
    ctx->r[4] = sh4_r32(ctx, ctx->r[14] + 16u);
    ctx->r[4] -= ctx->r[12];
    sh4_w32(ctx, ctx->r[14] + 16u, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[14] + 12u);
    ctx->r[2] += ctx->r[12];
    sh4_w32(ctx, ctx->r[14] + 12u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->r[5] += ctx->r[3];
    sh4_w32(ctx, ctx->r[15], ctx->r[5]);
    ctx->r[5] += 0x4u;
    ctx->pr = 0x8C03EC0Eu;
    ctx->r[4] = sh4_r32(ctx, ctx->r[15]);
    ctx->insn_count += 18u; ctx->pc = 0x8C03ED10u; return;
L_8C03EC0E:
    ctx->r[2] = sh4_r32(ctx, ctx->r[13] + 12u);
    ctx->r[8] = (uint32_t)(int32_t)(int16_t)(ctx->r[8] & 0xFFFFu);
    sh4_set_t(ctx, (ctx->r[8] & ctx->r[8]) == 0u);
    sh4_w32(ctx, ctx->r[11], ctx->r[2]);
    ctx->insn_count += 6u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[13] + 20u, ctx->r[11]); if (_c) { goto L_8C03EC20; } }
L_8C03EC1A:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[0] |= 0x10u;
    ctx->insn_count += 3u; goto L_8C03EC24;
L_8C03EC20:
    ctx->r[0] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[0] |= 0x20u;
    ctx->insn_count += 2u;
L_8C03EC24:
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[0]);
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[13]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[15] + 8u);
    ctx->r[2] |= ctx->r[3];
    sh4_w16(ctx, ctx->r[13], (uint16_t)ctx->r[2]);
    ctx->insn_count += 5u;
L_8C03EC2E:
    ctx->r[0] = 0x00000000u;
    ctx->insn_count += 1u;
L_8C03EC30:
    ctx->r[15] += 0xcu;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[8] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[9] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[10] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[11] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[12] = _v; }
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 10u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03EC44u;
}

void fn_8C03EC44(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03EC44u: goto L_8C03EC44;
        case 0x8C03EC52u: goto L_8C03EC52;
        default: sh4_interp_step(ctx); return;
    }
L_8C03EC44:
    ctx->r[4] = 0x8C0CF270u;
    ctx->r[5] = 0x00000000u;
    ctx->r[3] = ctx->r[5];
    ctx->r[7] = sh4_r32(ctx, ctx->r[4] + 8u);
    sh4_set_t(ctx, ctx->r[3] >= ctx->r[7]);
    ctx->insn_count += 7u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] = 0x00000001u; if (_c) { goto L_8C03ECC6; } }
L_8C03EC52:
    ctx->r[1] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[3] = ctx->r[5];
    ctx->r[1] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 32u);
    ctx->r[1] <<= 2;
    sh4_set_t(ctx, (ctx->r[1] >> 31) & 1u); ctx->r[1] <<= 1;
    ctx->r[1] += ctx->r[2];
    ctx->r[3] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[1]);
    ctx->r[3] = ctx->r[3] & 0xFFFFu;
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[6]) == 0u);
    ctx->insn_count += 12u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03ECC0; }
    ctx->r[7] = ctx->r[5];
    sh4_set_t(ctx, (ctx->r[7] >> 31) & 1u); ctx->r[7] <<= 1;
    ctx->r[3] = ctx->r[5];
    ctx->r[7] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[4] + 32u);
    ctx->r[7] <<= 2;
    sh4_set_t(ctx, (ctx->r[7] >> 31) & 1u); ctx->r[7] <<= 1;
    ctx->r[2] += ctx->r[7];
    sh4_w16(ctx, ctx->r[2], (uint16_t)ctx->r[6]);
    ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 32u);
    { uint32_t _tgt = ctx->pr; ctx->r[0] += ctx->r[7]; ctx->insn_count += 12u; ctx->pc = _tgt; return; }
L_8C03ECC0:
    ctx->r[5] += 0x1u;
    sh4_set_t(ctx, ctx->r[5] >= ctx->r[7]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03EC52u; return; } goto L_8C03EC52; }
L_8C03ECC6:
    ctx->r[0] = 0x00000000u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03ECCCu;
}

void fn_8C03ECCC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03ECCCu: goto L_8C03ECCC;
        case 0x8C03ECDAu: goto L_8C03ECDA;
        default: sh4_interp_step(ctx); return;
    }
L_8C03ECCC:
    ctx->r[5] = 0x8C0CF270u;
    ctx->r[6] = 0x00000000u;
    ctx->r[2] = ctx->r[6];
    ctx->r[7] = 0x0000FFFEu;
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 8u);
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03ED0C; }
L_8C03ECDA:
    ctx->r[0] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[3] = ctx->r[6];
    ctx->r[0] += ctx->r[3];
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 32u);
    ctx->r[0] <<= 2;
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[0] += ctx->r[2];
    sh4_set_t(ctx, ctx->r[0] == ctx->r[4]);
    ctx->insn_count += 10u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03ED04; }
    ctx->r[3] = ctx->r[6];
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[0] = ctx->r[6];
    ctx->r[3] += ctx->r[0];
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 32u);
    ctx->r[3] <<= 2;
    sh4_set_t(ctx, (ctx->r[3] >> 31) & 1u); ctx->r[3] <<= 1;
    ctx->r[3] += ctx->r[2];
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->r[1] &= ctx->r[7];
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[1]);
    ctx->insn_count += 11u;
L_8C03ED04:
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 8u);
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03ECDAu; return; } goto L_8C03ECDA; }
L_8C03ED0C:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03ED10u;
}

void fn_8C03ED10(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03ED10:
    ctx->r[2] = sh4_r32(ctx, ctx->r[4]);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03ED22; }
    ctx->r[7] = 0x00000000u;
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[4], ctx->r[6]);
    sh4_w32(ctx, ctx->r[5], ctx->r[6]);
    ctx->insn_count += 6u; goto L_8C03ED30;
L_8C03ED22:
    ctx->r[5] = sh4_r32(ctx, ctx->r[4]);
    ctx->r[2] = sh4_r32(ctx, ctx->r[5] + 4u);
    sh4_w32(ctx, ctx->r[6] + 4u, ctx->r[2]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[4]);
    sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[3]);
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[6]);
    sh4_w32(ctx, ctx->r[4], ctx->r[6]);
    ctx->insn_count += 7u;
L_8C03ED30:
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03ED34u;
}

void fn_8C03ED34(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03ED34:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_set_t(ctx, (ctx->r[3] & ctx->r[3]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03ED42; }
    sh4_w32(ctx, ctx->r[4], ctx->r[5]);
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[6]);
    ctx->r[3] = 0x00000000u;
    ctx->insn_count += 4u; goto L_8C03ED4A;
L_8C03ED42:
    ctx->r[4] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[5] + 4u, ctx->r[6]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 8u);
    ctx->insn_count += 4u;
L_8C03ED4A:
    sh4_w32(ctx, ctx->r[5] + 8u, ctx->r[3]);
    { uint32_t _tgt = ctx->pr; sh4_w32(ctx, ctx->r[6] + 8u, ctx->r[5]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03ED50u;
}

void fn_8C03ED50(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03ED50:
    ctx->r[15] += 0xfffffff8u;
    ctx->r[7] = sh4_r32(ctx, ctx->r[6] + 4u);
    sh4_set_t(ctx, (ctx->r[7] & ctx->r[7]) == 0u);
    sh4_w32(ctx, ctx->r[15], ctx->r[7]);
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 8u);
    ctx->insn_count += 7u;
    { uint32_t _c = !(ctx->sr & SH4_SR_T); sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[3]); if (_c) { goto L_8C03ED64; } }
L_8C03ED5E:
    ctx->r[1] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 3u; goto L_8C03ED6A;
L_8C03ED64:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 8u);
    ctx->r[2] = sh4_r32(ctx, ctx->r[15]);
    sh4_w32(ctx, ctx->r[2] + 8u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C03ED6A:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_set_t(ctx, (ctx->r[2] & ctx->r[2]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03ED76; }
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 4u);
    sh4_w32(ctx, ctx->r[5], ctx->r[2]);
    ctx->insn_count += 3u; goto L_8C03ED7C;
L_8C03ED76:
    ctx->r[3] = sh4_r32(ctx, ctx->r[6] + 4u);
    ctx->r[1] = sh4_r32(ctx, ctx->r[15] + 4u);
    sh4_w32(ctx, ctx->r[1] + 4u, ctx->r[3]);
    ctx->insn_count += 3u;
L_8C03ED7C:
    { uint32_t _tgt = ctx->pr; ctx->r[15] += 0x8u; ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03ED80u;
}

void fn_8C03EDA0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03EDA0u: goto L_8C03EDA0;
        case 0x8C03EEBEu: goto L_8C03EEBE;
        default: sh4_interp_step(ctx); return;
    }
L_8C03EDA0:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[6] = 0x00001000u;
    ctx->r[0] = ctx->r[5];
    ctx->r[2] = 0x00000080u;
    sh4_set_t(ctx, ctx->r[0] == 0x1u);
    ctx->r[7] = 0x00000800u;
    ctx->insn_count += 7u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EDD2; }
    sh4_set_t(ctx, ctx->r[0] == 0x2u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EDE0; }
    sh4_set_t(ctx, ctx->r[0] == 0x3u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EE20; }
    sh4_set_t(ctx, ctx->r[0] == 0x4u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EE30; }
    sh4_set_t(ctx, ctx->r[0] == 0x5u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EE40; }
    sh4_set_t(ctx, ctx->r[0] == 0x6u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EE48; }
    sh4_set_t(ctx, ctx->r[0] == 0x7u);
    ctx->insn_count += 2u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EE5A; }
    sh4_set_t(ctx, ctx->r[0] == 0x8u);
    ctx->insn_count += 2u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EDCE; }
    /* nop */
    ctx->insn_count += 2u; goto L_8C03EEA0;
L_8C03EDCE:
    /* nop */
    ctx->insn_count += 2u; goto L_8C03EEB0;
L_8C03EDD2:
    ctx->r[3] = 0x00000020u;
    sh4_w32(ctx, ctx->r[4], ctx->r[6]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    ctx->r[2] = 0x00000F90u;
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 7u; goto L_8C03EEAC;
L_8C03EDE0:
    ctx->r[1] = 0x00002000u;
    ctx->r[3] = 0x00000020u;
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    ctx->r[2] = 0x00000FA0u;
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 8u; goto L_8C03EEAC;
L_8C03EE20:
    ctx->r[1] = 0x00003000u;
    ctx->r[3] = 0x00000040u;
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    ctx->r[2] = 0x00000FC0u;
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 8u; goto L_8C03EEAC;
L_8C03EE30:
    ctx->r[1] = 0x00004000u;
    ctx->r[3] = 0x00000060u;
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[2]);
    ctx->r[2] = 0x00000FE0u;
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[3]);
    /* nop */
    ctx->insn_count += 8u; goto L_8C03EEAC;
L_8C03EE40:
    ctx->r[5] = 0x00000100u;
    ctx->r[1] = 0x00005000u;
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 4u; goto L_8C03EE60;
L_8C03EE48:
    ctx->r[2] = 0x00006000u;
    ctx->r[3] = 0x00000200u;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[2] = 0x00000160u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[3]);
    ctx->r[3] = 0x00000F60u;
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[2]);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[3]);
    ctx->insn_count += 9u; goto L_8C03EEB6;
L_8C03EE5A:
    ctx->r[1] = 0x00007000u;
    ctx->r[5] = 0x00000400u;
    sh4_w32(ctx, ctx->r[4], ctx->r[1]);
    ctx->insn_count += 3u;
L_8C03EE60:
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[5]);
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[6]);
    ctx->insn_count += 4u; goto L_8C03EEB6;
L_8C03EEA0:
    ctx->r[2] = 0x00008000u;
    ctx->r[3] = 0x00000560u;
    sh4_w32(ctx, ctx->r[4], ctx->r[2]);
    ctx->r[2] = 0x00000D60u;
    sh4_w32(ctx, ctx->r[4] + 4u, ctx->r[7]);
    sh4_w32(ctx, ctx->r[4] + 8u, ctx->r[3]);
    ctx->insn_count += 6u;
L_8C03EEAC:
    sh4_w32(ctx, ctx->r[4] + 12u, ctx->r[2]);
    ctx->insn_count += 2u; goto L_8C03EEB6;
L_8C03EEB0:
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 3u; ctx->pc = _tgt; return; }
L_8C03EEB6:
    ctx->r[3] = 0x8C061664u;
    ctx->r[1] = ctx->r[7];
    { uint32_t _tgt = ctx->r[3]; ctx->pr = 0x8C03EEBEu; ctx->r[0] = sh4_r32(ctx, ctx->r[4] + 4u); ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03EEBE:
    sh4_w32(ctx, ctx->r[4] + 16u, ctx->r[0]);
    ctx->r[0] = 0x00000001u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03EEC8u;
}

void fn_8C03EEC8(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03EEC8u: goto L_8C03EEC8;
        case 0x8C03EEDAu: goto L_8C03EEDA;
        default: sh4_interp_step(ctx); return;
    }
L_8C03EEC8:
    ctx->r[5] = 0x8C0CF270u;
    ctx->r[6] = 0x00000000u;
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[2] = ctx->r[6];
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[14] = 0x0000FFFEu;
    sh4_set_t(ctx, ctx->r[2] >= ctx->r[3]);
    ctx->insn_count += 9u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = 0x0000004Cu; if (_c) { goto L_8C03EF02; } }
L_8C03EEDA:
    ctx->macl = ctx->r[6] * ctx->r[7];
    ctx->r[3] = 0x00000048u;
    ctx->r[3] += ctx->r[5];
    ctx->r[3] = sh4_r32(ctx, ctx->r[3]);
    ctx->r[0] = ctx->macl;
    ctx->r[0] += ctx->r[3];
    sh4_set_t(ctx, ctx->r[0] == ctx->r[4]);
    ctx->insn_count += 8u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EEFA; }
    ctx->macl = ctx->r[6] * ctx->r[7];
    ctx->r[0] = 0x00000048u;
    ctx->r[2] = sh4_r32(ctx, ctx->r[0] + ctx->r[5]);
    ctx->r[3] = ctx->macl;
    ctx->r[3] += ctx->r[2];
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[3]);
    ctx->r[1] &= ctx->r[14];
    sh4_w16(ctx, ctx->r[3], (uint16_t)ctx->r[1]);
    ctx->insn_count += 8u;
L_8C03EEFA:
    ctx->r[3] = sh4_r32(ctx, ctx->r[5] + 12u);
    ctx->r[6] += 0x1u;
    sh4_set_t(ctx, ctx->r[6] >= ctx->r[3]);
    ctx->insn_count += 4u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03EEDAu; return; } goto L_8C03EEDA; }
L_8C03EF02:
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 2u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03EF06u;
}

void fn_8C03EF40(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03EF40u: goto L_8C03EF40;
        case 0x8C03EF4Cu: goto L_8C03EF4C;
        case 0x8C03EF62u: goto L_8C03EF62;
        default: sh4_interp_step(ctx); return;
    }
L_8C03EF40:
    ctx->r[6] = 0x8C0CF294u;
    ctx->r[0] = 0x00000000u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 6u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[7] = ctx->r[0]; if (_c) { goto L_8C03EF5A; } }
L_8C03EF4C:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 16u);
    sh4_set_t(ctx, ctx->r[2] > ctx->r[7]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EF54; }
    ctx->r[7] = sh4_r32(ctx, ctx->r[6] + 16u);
    ctx->insn_count += 1u;
L_8C03EF54:
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03EF4Cu; return; } goto L_8C03EF4C; }
L_8C03EF5A:
    ctx->r[6] = 0x8C0CF2A4u;
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 4u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03EF70; }
L_8C03EF62:
    ctx->r[2] = sh4_r32(ctx, ctx->r[6] + 16u);
    sh4_set_t(ctx, ctx->r[2] > ctx->r[0]);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { goto L_8C03EF6A; }
    ctx->r[0] = sh4_r32(ctx, ctx->r[6] + 16u);
    ctx->insn_count += 1u;
L_8C03EF6A:
    ctx->r[6] = sh4_r32(ctx, ctx->r[6] + 8u);
    sh4_set_t(ctx, (ctx->r[6] & ctx->r[6]) == 0u);
    ctx->insn_count += 3u;
    if (!(ctx->sr & SH4_SR_T)) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03EF62u; return; } goto L_8C03EF62; }
L_8C03EF70:
    sh4_w32(ctx, ctx->r[4], ctx->r[7]);
    sh4_w32(ctx, ctx->r[5], ctx->r[0]);
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0x00000000u; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03EF78u;
}

void fn_8C03EFA0(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03EFA0:
    ctx->r[3] = 0x8C0CF2C8u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = sh4_r32(ctx, ctx->r[3]); ctx->insn_count += 3u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03EFA6u;
}

void fn_8C03EFAC(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03EFACu: goto L_8C03EFAC;
        case 0x8C03EFBAu: goto L_8C03EFBA;
        default: sh4_interp_step(ctx); return;
    }
L_8C03EFAC:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[14]);
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->r[13]);
    ctx->r[13] = ctx->r[5];
    ctx->r[5] = 0x0000FF00u;
    ctx->r[14] = 0x8C0CAB2Cu;
    /* nop */
    ctx->insn_count += 7u; goto L_8C03EFD8;
L_8C03EFBA:
    ctx->r[7] = ctx->r[4] & 0xFFFFu;
    ctx->r[0] = ctx->r[7];
    ctx->r[3] = 0xFFFFFFF8u;
    sh4_op_shad(ctx, 3, 0);
    { uint32_t _a = ctx->r[13]; uint32_t _v = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, _a); ctx->r[13] = _a + 1u; ctx->r[3] = _v; }
    ctx->r[0] = ctx->r[0] & 0xFFu;
    ctx->r[2] = ctx->r[7];
    ctx->r[3] = ctx->r[3] & 0xFFu;
    ctx->r[0] ^= ctx->r[3];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    ctx->r[2] <<= 8;
    ctx->r[1] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[0] + ctx->r[14]);
    ctx->r[2] &= ctx->r[5];
    ctx->r[4] = ctx->r[2];
    ctx->r[4] ^= ctx->r[1];
    ctx->insn_count += 15u;
L_8C03EFD8:
    sh4_set_t(ctx, (int32_t)ctx->r[6] > 0);
    ctx->insn_count += 3u;
    { uint32_t _c = (ctx->sr & SH4_SR_T); ctx->r[6] += 0xffffffffu; if (_c) { if (++_loop_ticks >= 256u) { ctx->pc = 0x8C03EFBAu; return; } goto L_8C03EFBA; } }
L_8C03EFDE:
    { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[13] = _v; }
    ctx->r[0] = ctx->r[4];
    { uint32_t _tgt = ctx->pr; { uint32_t _a = ctx->r[15]; uint32_t _v = sh4_r32(ctx, _a); ctx->r[15] = _a + 4u; ctx->r[14] = _v; } ctx->insn_count += 4u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03EFE6u;
}

void fn_8C03EFE6(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
    switch (ctx->pc) {
        case 0x8C03EFE6u: goto L_8C03EFE6;
        case 0x8C03EFF6u: goto L_8C03EFF6;
        default: sh4_interp_step(ctx); return;
    }
L_8C03EFE6:
    ctx->r[15] -= 4u; sh4_w32(ctx, ctx->r[15], ctx->pr);
    ctx->r[15] += 0xfffffff8u;
    ctx->r[6] = 0x0000000Au;
    sh4_w32(ctx, ctx->r[15] + 4u, ctx->r[4]);
    sh4_w16(ctx, ctx->r[15], (uint16_t)ctx->r[5]);
    ctx->r[5] = sh4_r32(ctx, ctx->r[15] + 4u);
    ctx->pr = 0x8C03EFF6u;
    ctx->r[4] = 0x00000000u;
    ctx->insn_count += 8u; ctx->pc = 0x8C03EFACu; return;
L_8C03EFF6:
    ctx->r[2] = (uint32_t)(int32_t)(int16_t)sh4_r16(ctx, ctx->r[15]);
    ctx->r[4] = ~ctx->r[0];
    ctx->r[4] = ctx->r[4] & 0xFFFFu;
    ctx->r[2] = ctx->r[2] & 0xFFFFu;
    sh4_set_t(ctx, ctx->r[2] == ctx->r[4]);
    ctx->insn_count += 6u;
    if ((ctx->sr & SH4_SR_T)) { goto L_8C03F00A; }
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; ctx->r[0] = 0xFFFFFFFFu; ctx->insn_count += 4u; ctx->pc = _tgt; return; }
L_8C03F00A:
    ctx->r[0] = 0x00000000u;
    ctx->r[15] += 0x8u;
    ctx->pr = sh4_r32(ctx, ctx->r[15]); ctx->r[15] += 4u;
    { uint32_t _tgt = ctx->pr; /* nop */ ctx->insn_count += 5u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F014u;
}

void fn_8C03F014(SH4Context *ctx) {
    uint32_t _loop_ticks = 0u;
    (void)_loop_ticks;
L_8C03F014:
    ctx->r[0] = 0x000000F0u;
    ctx->r[5] = (uint32_t)(int32_t)(int8_t)(ctx->r[4] & 0xFFu);
    ctx->r[3] = 0xFFFFFFFCu;
    ctx->r[0] &= ctx->r[5];
    sh4_op_shad(ctx, 3, 0);
    ctx->r[3] = ctx->r[0];
    ctx->r[0] <<= 2;
    ctx->r[2] = 0x0000000Fu;
    ctx->r[0] += ctx->r[3];
    ctx->r[2] &= ctx->r[5];
    sh4_set_t(ctx, (ctx->r[0] >> 31) & 1u); ctx->r[0] <<= 1;
    { uint32_t _tgt = ctx->pr; ctx->r[0] += ctx->r[2]; ctx->insn_count += 13u; ctx->pc = _tgt; return; }
    ctx->pc = 0x8C03F02Eu;
}
