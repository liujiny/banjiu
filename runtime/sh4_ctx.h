#ifndef BANJIU_SH4_CTX_H
#define BANJIU_SH4_CTX_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <string.h>

#ifdef __cplusplus
extern "C" {
#endif

/* SR bits */
#define SH4_SR_T      (1u << 0)
#define SH4_SR_S      (1u << 1)
#define SH4_SR_IMASK  (0xFu << 4)
#define SH4_SR_Q      (1u << 8)
#define SH4_SR_M      (1u << 9)
#define SH4_SR_FD     (1u << 15)
#define SH4_SR_BL     (1u << 28)
#define SH4_SR_RB     (1u << 29)
#define SH4_SR_MD     (1u << 30)

/* FPSCR bits */
#define SH4_FPSCR_PR  (1u << 19)
#define SH4_FPSCR_SZ  (1u << 20)
#define SH4_FPSCR_FR  (1u << 21)

/* Align 16 for Pentium III SSE1 / x86-64 SIMD */
#if defined(_MSC_VER)
#define SH4_ALIGN16 __declspec(align(16))
#else
#define SH4_ALIGN16 __attribute__((aligned(16)))
#endif

typedef struct SH4Context {
    uint32_t r[16];          /* Active general purpose registers R0..R15 */
    uint32_t r_bank[8];      /* Alternate bank for R0..R7 */

    SH4_ALIGN16 float fr[16]; /* Foreground FPU bank FR0..FR15 */
    SH4_ALIGN16 float xf[16]; /* Background FPU bank XF0..XF15 (XMTRX) */

    uint32_t pc;
    uint32_t pr;
    uint32_t gbr;
    uint32_t vbr;
    uint32_t mach;
    uint32_t macl;
    uint32_t sr;
    uint32_t ssr;
    uint32_t spc;
    uint32_t sgr;
    uint32_t dbr;
    uint32_t fpul;
    uint32_t fpscr;

    /* Store Queues SQ0 / SQ1 (2 x 32 bytes) */
    SH4_ALIGN16 uint32_t sq[2][8];
    uint32_t qacr0;
    uint32_t qacr1;

    /* Exception / interrupt / run control */
    uint32_t intevt;
    uint32_t expevt;
    uint64_t insn_count;
    uint32_t halted;
    uint32_t exit_code;
} SH4Context;

static inline void sh4_swap_rbank(SH4Context *ctx) {
    for (int i = 0; i < 8; ++i) {
        uint32_t tmp = ctx->r[i];
        ctx->r[i] = ctx->r_bank[i];
        ctx->r_bank[i] = tmp;
    }
}

static inline void sh4_swap_fbank(SH4Context *ctx) {
    for (int i = 0; i < 16; ++i) {
        float tmp = ctx->fr[i];
        ctx->fr[i] = ctx->xf[i];
        ctx->xf[i] = tmp;
    }
}

static inline void sh4_set_sr(SH4Context *ctx, uint32_t new_sr) {
    uint32_t old_rb = ctx->sr & SH4_SR_RB;
    uint32_t new_rb = new_sr & SH4_SR_RB;
    if (old_rb != new_rb) {
        sh4_swap_rbank(ctx);
    }
    ctx->sr = new_sr & 0x700083F3u;
}

static inline void sh4_set_fpscr(SH4Context *ctx, uint32_t new_fpscr) {
    uint32_t old_fr = ctx->fpscr & SH4_FPSCR_FR;
    uint32_t new_fr = new_fpscr & SH4_FPSCR_FR;
    if (old_fr != new_fr) {
        sh4_swap_fbank(ctx);
    }
    ctx->fpscr = new_fpscr & 0x003FFFFFu;
}

/* Read/write IEEE754 double from paired FR/XF registers.
   With 64-bit FMOV (SZ=1) storing mem[addr+0]->bank[even] and mem[addr+4]->bank[even+1],
   little-endian double has lo32 in bank[even] and hi32 in bank[even+1]. */
static inline double sh4_read_dr(const float *bank, int reg_even) {
    uint32_t lo, hi;
    memcpy(&lo, &bank[reg_even], 4);
    memcpy(&hi, &bank[reg_even + 1], 4);
    uint64_t bits = ((uint64_t)hi << 32) | (uint64_t)lo;
    double d;
    memcpy(&d, &bits, 8);
    return d;
}

static inline void sh4_write_dr(float *bank, int reg_even, double d) {
    uint64_t bits;
    memcpy(&bits, &d, 8);
    uint32_t lo = (uint32_t)(bits & 0xFFFFFFFFu);
    uint32_t hi = (uint32_t)(bits >> 32);
    memcpy(&bank[reg_even], &lo, 4);
    memcpy(&bank[reg_even + 1], &hi, 4);
}

static inline uint32_t sh4_f2u(float f) {
    uint32_t u;
    memcpy(&u, &f, 4);
    return u;
}

static inline float sh4_u2f(uint32_t u) {
    float f;
    memcpy(&f, &u, 4);
    return f;
}

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_SH4_CTX_H */
