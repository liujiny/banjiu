#ifndef BANJIU_SH4_OPS_H
#define BANJIU_SH4_OPS_H

#include "sh4_ctx.h"
#include "sh4_mem.h"
#include <math.h>
#include <string.h>

#if (defined(__SSE__) || defined(_XBOX)) && !defined(BANJIU_STRICT_SCALAR_FPU)
#include <xmmintrin.h>
#define BANJIU_USE_SSE1 1
#else
#define BANJIU_USE_SSE1 0
#endif

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

/* ---------------------------------------------------------------------------
 * Fast-path memory accessors (single-branch DC Main RAM + Store Queue, MMIO cold path)
 * (addr & 0x5C000000u) == 0x0C000000u matches P0(0x0C..0x0F), P1(0x8C..0x8F), P2(0xAC..0xAF)
 * and cleanly rejects P3(0xC0..0xDF), P4/SQ(0xE0..0xFF), VRAM(0x04/0xA4), MMIO(0xA0), TA(0xB0)!
 * --------------------------------------------------------------------------- */
static inline uint8_t sh4_r8(SH4Context *ctx, uint32_t addr) {
    if ((addr & 0x5C000000u) == 0x0C000000u) {
        return g_dc_bus.ram[addr & (DC_RAM_SIZE - 1u)];
    }
    return dc_mem_read8(ctx, addr);
}

static inline uint16_t sh4_r16(SH4Context *ctx, uint32_t addr) {
    if ((addr & 0x5C000000u) == 0x0C000000u) {
#ifdef _XBOX
        return *(const uint16_t *)(g_dc_bus.ram + (addr & (DC_RAM_SIZE - 1u)));
#else
        uint16_t v;
        memcpy(&v, g_dc_bus.ram + (addr & (DC_RAM_SIZE - 1u)), 2);
        return v;
#endif
    }
    return dc_mem_read16(ctx, addr);
}

static inline uint32_t sh4_r32(SH4Context *ctx, uint32_t addr) {
    if ((addr & 0x5C000000u) == 0x0C000000u) {
#ifdef _XBOX
        return *(const uint32_t *)(g_dc_bus.ram + (addr & (DC_RAM_SIZE - 1u)));
#else
        uint32_t v;
        memcpy(&v, g_dc_bus.ram + (addr & (DC_RAM_SIZE - 1u)), 4);
        return v;
#endif
    }
    if ((addr & 0xFC000000u) == 0xE0000000u) {
        return ctx->sq[(addr >> 5) & 1u][(addr >> 2) & 7u];
    }
    return dc_mem_read32(ctx, addr);
}

static inline void sh4_w8(SH4Context *ctx, uint32_t addr, uint8_t val) {
    if ((addr & 0x5C000000u) == 0x0C000000u) {
        g_dc_bus.ram[addr & (DC_RAM_SIZE - 1u)] = val;
        return;
    }
    dc_mem_write8(ctx, addr, val);
}

static inline void sh4_w16(SH4Context *ctx, uint32_t addr, uint16_t val) {
    if ((addr & 0x5C000000u) == 0x0C000000u) {
#ifdef _XBOX
        *(uint16_t *)(g_dc_bus.ram + (addr & (DC_RAM_SIZE - 1u))) = val;
#else
        memcpy(g_dc_bus.ram + (addr & (DC_RAM_SIZE - 1u)), &val, 2);
#endif
        return;
    }
    dc_mem_write16(ctx, addr, val);
}

static inline void sh4_w32(SH4Context *ctx, uint32_t addr, uint32_t val) {
    if ((addr & 0x5C000000u) == 0x0C000000u) {
#ifdef _XBOX
        *(uint32_t *)(g_dc_bus.ram + (addr & (DC_RAM_SIZE - 1u))) = val;
#else
        memcpy(g_dc_bus.ram + (addr & (DC_RAM_SIZE - 1u)), &val, 4);
#endif
        return;
    }
    if ((addr & 0xFC000000u) == 0xE0000000u) {
        ctx->sq[(addr >> 5) & 1u][(addr >> 2) & 7u] = val;
        return;
    }
    dc_mem_write32(ctx, addr, val);
}

/* Inline PREF filter: skip 100k+/frame non-SQ RAM cache prefetches without calling sh4_mem.c */
static inline void sh4_sq_pref_inline(SH4Context *ctx, uint32_t addr) {
    if ((addr & 0xFC000000u) == 0xE0000000u) {
        dc_sq_pref(ctx, addr);
    }
}
#define dc_sq_pref(ctx, addr) sh4_sq_pref_inline((ctx), (addr))

/* ---------------------------------------------------------------------------
 * Flag / ALU / Shift / Multiply / Divide helpers
 * --------------------------------------------------------------------------- */
static inline void sh4_set_t(SH4Context *ctx, uint32_t cond) {
    ctx->sr = (ctx->sr & ~SH4_SR_T) | (cond ? SH4_SR_T : 0u);
}

static inline void sh4_op_div0s(SH4Context *ctx, int m, int n) {
    uint32_t q = (ctx->r[n] >> 31) & 1u;
    uint32_t mb = (ctx->r[m] >> 31) & 1u;
    ctx->sr = (ctx->sr & ~(SH4_SR_Q | SH4_SR_M | SH4_SR_T))
            | (q ? SH4_SR_Q : 0u)
            | (mb ? SH4_SR_M : 0u)
            | ((q ^ mb) ? SH4_SR_T : 0u);
}

static inline void sh4_op_div1(SH4Context *ctx, int m, int n) {
    uint32_t old_q = (ctx->sr & SH4_SR_Q) ? 1u : 0u;
    uint32_t mb    = (ctx->sr & SH4_SR_M) ? 1u : 0u;
    uint32_t t     = (ctx->sr & SH4_SR_T) ? 1u : 0u;
    uint32_t q     = (ctx->r[n] >> 31) & 1u;
    ctx->r[n] = (ctx->r[n] << 1) | t;
    uint32_t tmp0 = ctx->r[n];
    uint32_t tmp1;
    if (old_q == mb) {
        ctx->r[n] -= ctx->r[m];
        tmp1 = (ctx->r[n] > tmp0) ? 1u : 0u;
        q ^= tmp1;
    } else {
        ctx->r[n] += ctx->r[m];
        tmp1 = (ctx->r[n] < tmp0) ? 1u : 0u;
        q ^= tmp1;
    }
    uint32_t new_t = (q == mb) ? 1u : 0u;
    ctx->sr = (ctx->sr & ~(SH4_SR_Q | SH4_SR_T))
            | (q ? SH4_SR_Q : 0u)
            | (new_t ? SH4_SR_T : 0u);
}

static inline void sh4_op_addc(SH4Context *ctx, int m, int n) {
    uint32_t tmp1 = ctx->r[n] + ctx->r[m];
    uint32_t tmp0 = ctx->r[n];
    uint32_t c = (ctx->sr & SH4_SR_T) ? 1u : 0u;
    ctx->r[n] = tmp1 + c;
    sh4_set_t(ctx, (tmp0 > tmp1) || (tmp1 > ctx->r[n]));
}

static inline void sh4_op_addv(SH4Context *ctx, int m, int n) {
    int32_t d = (int32_t)ctx->r[n], s = (int32_t)ctx->r[m];
    int32_t ans = (int32_t)((uint32_t)d + (uint32_t)s);
    ctx->r[n] = (uint32_t)ans;
    sh4_set_t(ctx, (~(d ^ s) & (d ^ ans)) < 0);
}

static inline void sh4_op_subc(SH4Context *ctx, int m, int n) {
    uint32_t tmp1 = ctx->r[n] - ctx->r[m];
    uint32_t tmp0 = ctx->r[n];
    uint32_t c = (ctx->sr & SH4_SR_T) ? 1u : 0u;
    ctx->r[n] = tmp1 - c;
    sh4_set_t(ctx, (tmp0 < tmp1) || (tmp1 < ctx->r[n]));
}

static inline void sh4_op_subv(SH4Context *ctx, int m, int n) {
    int32_t d = (int32_t)ctx->r[n], s = (int32_t)ctx->r[m];
    int32_t ans = (int32_t)((uint32_t)d - (uint32_t)s);
    ctx->r[n] = (uint32_t)ans;
    sh4_set_t(ctx, ((d ^ s) & (d ^ ans)) < 0);
}

static inline void sh4_op_negc(SH4Context *ctx, int m, int n) {
    uint32_t tmp = 0u - ctx->r[m];
    uint32_t c = (ctx->sr & SH4_SR_T) ? 1u : 0u;
    ctx->r[n] = tmp - c;
    sh4_set_t(ctx, (0u < tmp) || (tmp < ctx->r[n]));
}

static inline void sh4_op_cmp_str(SH4Context *ctx, int m, int n) {
    uint32_t tmp = ctx->r[n] ^ ctx->r[m];
    sh4_set_t(ctx, ((tmp & 0xFF000000u) == 0u) || ((tmp & 0x00FF0000u) == 0u)
                || ((tmp & 0x0000FF00u) == 0u) || ((tmp & 0x000000FFu) == 0u));
}

static inline void sh4_op_shad(SH4Context *ctx, int m, int n) {
    int32_t s = (int32_t)ctx->r[m];
    if (s >= 0) ctx->r[n] <<= (s & 31);
    else if ((s & 31) == 0) ctx->r[n] = ((int32_t)ctx->r[n] < 0) ? 0xFFFFFFFFu : 0u;
    else ctx->r[n] = (uint32_t)((int32_t)ctx->r[n] >> (32 - (s & 31)));
}

static inline void sh4_op_shld(SH4Context *ctx, int m, int n) {
    int32_t s = (int32_t)ctx->r[m];
    if (s >= 0) ctx->r[n] <<= (s & 31);
    else if ((s & 31) == 0) ctx->r[n] = 0u;
    else ctx->r[n] >>= (32 - (s & 31));
}

static inline void sh4_op_mac_l(SH4Context *ctx, int m, int n) {
    int64_t a = (int32_t)sh4_r32(ctx, ctx->r[m]); ctx->r[m] += 4u;
    int64_t b = (int32_t)sh4_r32(ctx, ctx->r[n]); ctx->r[n] += 4u;
    int64_t mac = ((int64_t)(int32_t)ctx->mach << 32) | (uint64_t)ctx->macl;
    mac += a * b;
    if (ctx->sr & SH4_SR_S) {
        if (mac > 0x00007FFFFFFFFFFFLL) mac = 0x00007FFFFFFFFFFFLL;
        if (mac < -0x0000800000000000LL) mac = -0x0000800000000000LL;
    }
    ctx->mach = (uint32_t)((uint64_t)mac >> 32);
    ctx->macl = (uint32_t)(mac & 0xFFFFFFFFu);
}

static inline void sh4_op_mac_w(SH4Context *ctx, int m, int n) {
    int32_t a = (int16_t)sh4_r16(ctx, ctx->r[m]); ctx->r[m] += 2u;
    int32_t b = (int16_t)sh4_r16(ctx, ctx->r[n]); ctx->r[n] += 2u;
    int64_t prod = (int64_t)a * (int64_t)b;
    if (ctx->sr & SH4_SR_S) {
        int64_t sum = (int64_t)(int32_t)ctx->macl + prod;
        if (sum > 0x7FFFFFFFLL) { sum = 0x7FFFFFFFLL; ctx->mach |= 1u; }
        else if (sum < -0x80000000LL) { sum = -0x80000000LL; ctx->mach |= 1u; }
        ctx->macl = (uint32_t)sum;
    } else {
        int64_t mac = ((int64_t)(int32_t)ctx->mach << 32) | (uint64_t)ctx->macl;
        mac += prod;
        ctx->mach = (uint32_t)((uint64_t)mac >> 32);
        ctx->macl = (uint32_t)(mac & 0xFFFFFFFFu);
    }
}

static inline void sh4_op_tas(SH4Context *ctx, int n) {
    uint8_t v = sh4_r8(ctx, ctx->r[n]);
    sh4_set_t(ctx, v == 0u);
    sh4_w8(ctx, ctx->r[n], (uint8_t)(v | 0x80u));
}

/* ---------------------------------------------------------------------------
 * Out-of-line cold FPU slow paths (PR=1 double precision, SZ=1 64-bit pair, fast FSCA LUT)
 * Keeping cold paths out-of-line shrinks .text by ~1.5 MiB for much higher L1/L2 I-cache hit rate!
 * --------------------------------------------------------------------------- */
#ifdef __cplusplus
extern "C" {
#endif
void sh4_op_fadd_dp(SH4Context *ctx, int m, int n);
void sh4_op_fsub_dp(SH4Context *ctx, int m, int n);
void sh4_op_fmul_dp(SH4Context *ctx, int m, int n);
void sh4_op_fdiv_dp(SH4Context *ctx, int m, int n);
void sh4_op_fcmp_eq_dp(SH4Context *ctx, int m, int n);
void sh4_op_fcmp_gt_dp(SH4Context *ctx, int m, int n);
void sh4_op_fmov_load_sz(SH4Context *ctx, uint32_t addr, int n);
void sh4_op_fmov_load_inc_sz(SH4Context *ctx, int m, int n);
void sh4_op_fmov_store_sz(SH4Context *ctx, uint32_t addr, int m);
void sh4_op_fmov_store_dec_sz(SH4Context *ctx, int m, int n);
void sh4_op_fmov_reg_sz(SH4Context *ctx, int m, int n);
void sh4_op_float_dp(SH4Context *ctx, int n);
void sh4_op_ftrc_slow(SH4Context *ctx, int m);
void sh4_op_fsqrt_dp(SH4Context *ctx, int n);
void sh4_op_fsca_lut(SH4Context *ctx, int n);
#ifdef __cplusplus
}
#endif

/* ---------------------------------------------------------------------------
 * FPU helpers (PR / SZ dynamic dispatch + SSE1 FTRV/FIPR)
 * --------------------------------------------------------------------------- */
static inline void sh4_op_fadd(SH4Context *ctx, int m, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_PR)) ctx->fr[n] += ctx->fr[m];
    else sh4_op_fadd_dp(ctx, m, n);
}

static inline void sh4_op_fsub(SH4Context *ctx, int m, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_PR)) ctx->fr[n] -= ctx->fr[m];
    else sh4_op_fsub_dp(ctx, m, n);
}

static inline void sh4_op_fmul(SH4Context *ctx, int m, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_PR)) ctx->fr[n] *= ctx->fr[m];
    else sh4_op_fmul_dp(ctx, m, n);
}

static inline void sh4_op_fdiv(SH4Context *ctx, int m, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_PR)) ctx->fr[n] /= ctx->fr[m];
    else sh4_op_fdiv_dp(ctx, m, n);
}

static inline void sh4_op_fcmp_eq(SH4Context *ctx, int m, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_PR)) sh4_set_t(ctx, ctx->fr[n] == ctx->fr[m]);
    else sh4_op_fcmp_eq_dp(ctx, m, n);
}

static inline void sh4_op_fcmp_gt(SH4Context *ctx, int m, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_PR)) sh4_set_t(ctx, ctx->fr[n] > ctx->fr[m]);
    else sh4_op_fcmp_gt_dp(ctx, m, n);
}

static inline float sh4_r_f32(SH4Context *ctx, uint32_t addr) {
#ifdef _XBOX
    if ((addr & 0x5C000000u) == 0x0C000000u) {
        return *(const float *)(g_dc_bus.ram + (addr & (DC_RAM_SIZE - 1u)));
    }
    uint32_t u = sh4_r32(ctx, addr);
    return *(const float *)&u;
#else
    return sh4_u2f(sh4_r32(ctx, addr));
#endif
}

static inline void sh4_w_f32(SH4Context *ctx, uint32_t addr, float val) {
#ifdef _XBOX
    if ((addr & 0x5C000000u) == 0x0C000000u) {
        *(float *)(g_dc_bus.ram + (addr & (DC_RAM_SIZE - 1u))) = val;
        return;
    }
    if ((addr & 0xFC000000u) == 0xE0000000u) {
        *(float *)&ctx->sq[(addr >> 5) & 1u][(addr >> 2) & 7u] = val;
        return;
    }
    dc_mem_write32(ctx, addr, *(const uint32_t *)&val);
#else
    sh4_w32(ctx, addr, sh4_f2u(val));
#endif
}

static inline void sh4_op_fmov_load(SH4Context *ctx, uint32_t addr, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_SZ)) {
        ctx->fr[n] = sh4_r_f32(ctx, addr);
    } else {
        sh4_op_fmov_load_sz(ctx, addr, n);
    }
}

static inline void sh4_op_fmov_load_inc(SH4Context *ctx, int m, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_SZ)) {
        uint32_t addr = ctx->r[m];
        ctx->fr[n] = sh4_r_f32(ctx, addr);
        ctx->r[m] = addr + 4u;
    } else {
        sh4_op_fmov_load_inc_sz(ctx, m, n);
    }
}

static inline void sh4_op_fmov_store(SH4Context *ctx, uint32_t addr, int m) {
    if (!(ctx->fpscr & SH4_FPSCR_SZ)) {
        sh4_w_f32(ctx, addr, ctx->fr[m]);
    } else {
        sh4_op_fmov_store_sz(ctx, addr, m);
    }
}

static inline void sh4_op_fmov_store_dec(SH4Context *ctx, int m, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_SZ)) {
        uint32_t a = ctx->r[n] - 4u;
        ctx->r[n] = a;
        sh4_w_f32(ctx, a, ctx->fr[m]);
    } else {
        sh4_op_fmov_store_dec_sz(ctx, m, n);
    }
}

/* Interrupt handlers transfer both complete floating-point register banks.
   Only the aligned, non-wrapping RAM case can bypass individual FMOVs. */
static inline bool sh4_copy_fpu_stack_banks(SH4Context *ctx, bool save) {
    uint32_t address = save ? ctx->r[15] - 128u : ctx->r[15];
    uint32_t offset = address & (DC_RAM_SIZE - 1u);
    if (!(ctx->fpscr & SH4_FPSCR_SZ) ||
        (address & 0x5C000003u) != 0x0C000000u || offset > DC_RAM_SIZE - 128u)
        return false;
    uint8_t *stack = g_dc_bus.ram + offset;
    if (save) {
        memcpy(stack, ctx->xf, 64);
        memcpy(stack + 64, ctx->fr, 64);
        ctx->r[15] = address;
    } else {
        memcpy(ctx->xf, stack, 64);
        memcpy(ctx->fr, stack + 64, 64);
        ctx->r[15] += 128u;
    }
    return true;
}

static inline void sh4_op_fmov_reg(SH4Context *ctx, int m, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_SZ)) {
        ctx->fr[n] = ctx->fr[m];
    } else {
        sh4_op_fmov_reg_sz(ctx, m, n);
    }
}

static inline void sh4_op_float(SH4Context *ctx, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_PR)) ctx->fr[n] = (float)(int32_t)ctx->fpul;
    else sh4_op_float_dp(ctx, n);
}

static inline void sh4_op_ftrc(SH4Context *ctx, int m) {
#if BANJIU_USE_SSE1
    if (!(ctx->fpscr & SH4_FPSCR_PR)) {
        float v = ctx->fr[m];
        if (v < 2147483648.0f && v >= -2147483648.0f) {
            ctx->fpul = (uint32_t)_mm_cvtt_ss2si(_mm_load_ss(&v));
            return;
        }
    }
#endif
    sh4_op_ftrc_slow(ctx, m);
}

static inline void sh4_op_fneg(SH4Context *ctx, int n) {
    int idx = (ctx->fpscr & SH4_FPSCR_PR) ? (n & 0xE) : n;
#ifdef _XBOX
    *(uint32_t *)&ctx->fr[idx] ^= 0x80000000u;
#else
    ctx->fr[idx] = sh4_u2f(sh4_f2u(ctx->fr[idx]) ^ 0x80000000u);
#endif
}

static inline void sh4_op_fabs(SH4Context *ctx, int n) {
    int idx = (ctx->fpscr & SH4_FPSCR_PR) ? (n & 0xE) : n;
#ifdef _XBOX
    *(uint32_t *)&ctx->fr[idx] &= 0x7FFFFFFFu;
#else
    ctx->fr[idx] = sh4_u2f(sh4_f2u(ctx->fr[idx]) & 0x7FFFFFFFu);
#endif
}

static inline void sh4_op_fsqrt(SH4Context *ctx, int n) {
    if (!(ctx->fpscr & SH4_FPSCR_PR)) ctx->fr[n] = sqrtf(ctx->fr[n]);
    else sh4_op_fsqrt_dp(ctx, n);
}

static inline void sh4_op_fsca(SH4Context *ctx, int n) {
#ifdef BANJIU_STRICT_SCALAR_FPU
    double ang = (double)(int16_t)(ctx->fpul & 0xFFFFu) * (2.0 * M_PI / 65536.0);
    ctx->fr[n + 0] = (float)sin(ang);
    ctx->fr[n + 1] = (float)cos(ang);
#else
    sh4_op_fsca_lut(ctx, n);
#endif
}

static inline void sh4_op_fipr(SH4Context *ctx, int fvm, int fvn) {
    ctx->fr[fvn + 3] = ctx->fr[fvm + 0] * ctx->fr[fvn + 0]
                     + ctx->fr[fvm + 1] * ctx->fr[fvn + 1]
                     + ctx->fr[fvm + 2] * ctx->fr[fvn + 2]
                     + ctx->fr[fvm + 3] * ctx->fr[fvn + 3];
}

static inline void sh4_op_ftrv(SH4Context *ctx, int fv) {
#if BANJIU_USE_SSE1
    const float *xm = ctx->xf;
    float *v = &ctx->fr[fv];
    __m128 c0 = _mm_load_ps(xm + 0);
    __m128 c1 = _mm_load_ps(xm + 4);
    __m128 c2 = _mm_load_ps(xm + 8);
    __m128 c3 = _mm_load_ps(xm + 12);
    __m128 x = _mm_set1_ps(v[0]);
    __m128 y = _mm_set1_ps(v[1]);
    __m128 z = _mm_set1_ps(v[2]);
    __m128 w = _mm_set1_ps(v[3]);
    __m128 res = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(c0, x), _mm_mul_ps(c1, y)),
        _mm_add_ps(_mm_mul_ps(c2, z), _mm_mul_ps(c3, w))
    );
    _mm_store_ps(v, res);
#else
    const float *xm = ctx->xf;
    float x = ctx->fr[fv + 0], y = ctx->fr[fv + 1], z = ctx->fr[fv + 2], w = ctx->fr[fv + 3];
    ctx->fr[fv + 0] = xm[0]*x + xm[4]*y + xm[8]*z  + xm[12]*w;
    ctx->fr[fv + 1] = xm[1]*x + xm[5]*y + xm[9]*z  + xm[13]*w;
    ctx->fr[fv + 2] = xm[2]*x + xm[6]*y + xm[10]*z + xm[14]*w;
    ctx->fr[fv + 3] = xm[3]*x + xm[7]*y + xm[11]*z + xm[15]*w;
#endif
}

#endif /* BANJIU_SH4_OPS_H */
