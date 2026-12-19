#include "aica_audio.h"
#include "sh4_mem.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _XBOX
#pragma code_seg(".text$d")
#endif

#ifdef __cplusplus
extern "C"
#endif
extern unsigned batch_fast;

/* ============================================================================
 * Dreamcast AICA Sound Chip (64-Channel PCM/Yamaha-ADPCM) + ARM7DI Core
 * Shared by PC (SDL2 Audio) and OG Xbox (DirectSound8) — runs MANATEE.DRV!
 * ============================================================================ */

#ifdef _MSC_VER
#define AICA_NOINLINE __declspec(noinline)
#define AICA_FORCEINLINE __forceinline
#ifndef __clang__
#define __builtin_expect(x, v) (x)
static __forceinline int aica_ctz32(uint32_t x) {
    int n = 0;
    while ((x & 1u) == 0u && n < 32) { x >>= 1; ++n; }
    return n;
}
static __forceinline int aica_popcount32(uint32_t x) {
    x = x - ((x >> 1) & 0x55555555u);
    x = (x & 0x33333333u) + ((x >> 2) & 0x33333333u);
    return (int)((((x + (x >> 4)) & 0x0F0F0F0Fu) * 0x01010101u) >> 24);
}
#define __builtin_ctz(x) aica_ctz32((uint32_t)(x))
#define __builtin_popcount(x) aica_popcount32((uint32_t)(x))
#endif
#else
#define AICA_NOINLINE __attribute__((noinline))
#define AICA_FORCEINLINE inline __attribute__((always_inline))
#endif

static uint32_t lfsr = 0xACE1u;
static int32_t dc_xl = 0, dc_yl_q8 = 0;
static int32_t dc_xr = 0, dc_yr_q8 = 0;
static bool g_aica_enabled = false;
static uint64_t g_active_ch_mask = 0ull;

/* ----------------------------------------------------------------------------
 * ARM7DI CPU State (Pure 32-bit ARMv4 — MANATEE.DRV has 0 Thumb/BX insns)
 * ---------------------------------------------------------------------------- */
#define ARM_MODE_USR 0x10u
#define ARM_MODE_FIQ 0x11u
#define ARM_MODE_IRQ 0x12u
#define ARM_MODE_SVC 0x13u
#define ARM_MODE_ABT 0x17u
#define ARM_MODE_UND 0x1Bu
#define ARM_MODE_SYS 0x1Fu

#define CPSR_N (1u << 31)
#define CPSR_Z (1u << 30)
#define CPSR_C (1u << 29)
#define CPSR_V (1u << 28)
#define CPSR_I (1u << 7)
#define CPSR_F (1u << 6)

typedef struct ARM7State {
    uint32_t r[16];
    uint32_t cpsr;
    uint32_t spsr;
    /* Banked registers: [0]=USR/SYS, [1]=FIQ, [2]=IRQ, [3]=SVC, [4]=ABT, [5]=UND */
    uint32_t r8_usr[5];  /* R8..R12 user */
    uint32_t r8_fiq[5];  /* R8..R12 fiq */
    uint32_t r13_bank[6];
    uint32_t r14_bank[6];
    uint32_t spsr_bank[6];
    bool     running;
    uint64_t insns;
} ARM7State;

static ARM7State g_arm;

static int arm_mode_idx(uint32_t mode) {
    switch (mode & 0x1Fu) {
        case ARM_MODE_FIQ: return 1;
        case ARM_MODE_IRQ: return 2;
        case ARM_MODE_SVC: return 3;
        case ARM_MODE_ABT: return 4;
        case ARM_MODE_UND: return 5;
        default:           return 0; /* USR/SYS */
    }
}

static void arm_switch_mode(uint32_t new_cpsr) {
    int old_m = arm_mode_idx(g_arm.cpsr);
    int new_m = arm_mode_idx(new_cpsr);
    if (old_m != new_m) {
        if (old_m == 1) {
            for (int i = 0; i < 5; ++i) g_arm.r8_fiq[i] = g_arm.r[8 + i];
        } else {
            for (int i = 0; i < 5; ++i) g_arm.r8_usr[i] = g_arm.r[8 + i];
        }
        g_arm.r13_bank[old_m]  = g_arm.r[13];
        g_arm.r14_bank[old_m]  = g_arm.r[14];
        g_arm.spsr_bank[old_m] = g_arm.spsr;

        if (new_m == 1) {
            for (int i = 0; i < 5; ++i) g_arm.r[8 + i] = g_arm.r8_fiq[i];
        } else {
            for (int i = 0; i < 5; ++i) g_arm.r[8 + i] = g_arm.r8_usr[i];
        }
        g_arm.r[13] = g_arm.r13_bank[new_m];
        g_arm.r[14] = g_arm.r14_bank[new_m];
        g_arm.spsr  = g_arm.spsr_bank[new_m];
    }
    g_arm.cpsr = new_cpsr;
}

static void arm_reset(void) {
    memset(&g_arm, 0, sizeof(g_arm));
    g_arm.cpsr = ARM_MODE_SVC | CPSR_I | CPSR_F;
    g_arm.r[15] = 0x00000000u;
    g_arm.running = false;
}

static void arm_take_fiq(void) {
    if (g_arm.cpsr & CPSR_F) return;
    uint32_t old_cpsr = g_arm.cpsr;
    uint32_t ret_pc = g_arm.r[15] + 4u;
    arm_switch_mode((old_cpsr & ~0x1Fu) | ARM_MODE_FIQ | CPSR_I | CPSR_F);
    g_arm.r[14] = ret_pc;
    g_arm.spsr  = old_cpsr;
    g_arm.r[15] = 0x0000001Cu;
}

/* ----------------------------------------------------------------------------
 * AICA 64-Channel Sound Engine State
 * ---------------------------------------------------------------------------- */
typedef enum EGState {
    EG_ATTACK  = 0,
    EG_DECAY1  = 1,
    EG_DECAY2  = 2,
    EG_RELEASE = 3
} EGState;

typedef struct AICAChannel {
    uint32_t regs[32];    /* Raw 32-bit regs 0x00..0x7C */
    bool     active;
    bool     kyonb;
    bool     loop_flag;
    uint32_t sa;          /* Sample start byte addr in AICA RAM */
    uint32_t lsa;         /* Loop start (samples) */
    uint32_t lea;         /* Loop end (samples) */
    uint32_t pcms;        /* 0=PCM16, 1=PCM8, 2=ADPCM, 3=ADPCM_LOOP */
    uint32_t lpctl;       /* 0=One-shot, 1=Loop */
    uint32_t ssctl;       /* 1=Noise */

    /* Playback phase (12-bit fractional phase + clean non-underflowing indices) */
    uint32_t phase_frac;  /* 0..4095 */
    uint32_t cur_idx;     /* Sample index currently in cur_sample (for CA readback) */
    uint32_t next_idx;    /* Next sample index to fetch into next_sample */
    uint32_t step_fp;     /* Phase increment per 44100 Hz output sample (20.12) */
    bool     prev_kyonb;  /* Latched KYONB on last KYONEX (prevents one-shot re-triggers) */

    /* Yamaha AICA 4-bit ADPCM decoder state */
    int32_t  adpcm_cur;
    int32_t  adpcm_step;
    int32_t  adpcm_loop_cur;
    int32_t  adpcm_loop_step;
    bool     adpcm_loop_saved;
    int32_t  cur_sample;
    int32_t  next_sample;

    /* Envelope generator (attenuation 0 = full vol, 1023 = silence, 10.12 fixed) */
    EGState  eg_state;
    int32_t  eg_level;    /* 0 .. (0x3FF << 12) */
    uint32_t ar, d1r, d2r, rr, dl;

    /* Resonant Low-Pass Filter & Filter Envelope Generator (FEG, 13-bit 0..0x1FFF) */
    bool     feg_active;
    EGState  feg_state;
    uint32_t feg_val;     /* 13.12 fixed point */
    int32_t  feg_prev1;
    int32_t  feg_prev2;
    int32_t  feg_fract;
    int32_t  feg_q;
    uint32_t flv[5];      /* FLV0..FLV4 (13-bit) */
    uint32_t far_r, fd1r, fd2r, frr;
    uint32_t voff;        /* r28 bit 6: disable TL & AEG attenuation */

    /* Level & Pan */
    uint32_t tl;          /* 0..255 */
    uint32_t disdl;       /* 0..15 */
    uint32_t dipan;       /* 0..31 */
} AICAChannel;

static AICAChannel g_ch[64];
static uint8_t     g_aica_raw_regs[0x8000]; /* Shadow byte array for 0x0000..0x7FFF */

/* AICA global control & IRQ registers */
static uint32_t g_mvol = 15u;
static uint32_t g_mslc = 0u;
static uint32_t g_scieb = 0u, g_scipd = 0u;
static uint32_t g_scilv0 = 0u, g_scilv1 = 0u, g_scilv2 = 0u;
static uint32_t g_mcieb = 0u, g_mcipd = 0u;
static uint32_t g_intreq = 0u;

/* AICA Timers A, B, C */
static uint32_t g_tim_cnt[3];
static uint32_t g_tim_ctl[3];
static uint32_t g_tim_presc[3];

/* Lookup tables for fast pure-integer 64-sample block mixing (Q14: 16384 = 1.0) */
static int32_t g_tl_lut_q14[1024];   /* Attenuation 0..1023 -> Q14 linear gain */
static int32_t g_send_lut_q14[16];   /* DISDL / MVOL 0..15 -> Q14 linear gain */
static int32_t g_pan_lut_q14[16];    /* DIPAN attenuation 0..15 -> Q14 linear gain */
static int32_t g_eg_decay_step[32];  /* 10.12 fp attenuation step per 44.1 kHz sample */
static int32_t g_eg_attack_step[32]; /* 10.12 fp attack step per 44.1 kHz sample */
static bool    g_tables_ready = false;

static const int32_t kAdpcmScaleTable[8] = {
    230, 230, 230, 230, 307, 409, 512, 614
};

static const int32_t kAicaQTable[32] = {
     2048,  1536,  1024,   512,
        0,  -256,  -512,  -768,
    -1024, -1280, -1536, -1792,
    -2048, -2176, -2304, -2432,
    -2560, -2688, -2816, -2944,
    -3072, -3136, -3200, -3264,
    -3328, -3392, -3456, -3520,
    -3584, -3648, -3712, -3776
};

static void init_aica_tables(void) {
    if (g_tables_ready) return;
    for (int i = 0; i < 1024; ++i) {
        if (i >= 0x3C0) g_tl_lut_q14[i] = 0;
        else g_tl_lut_q14[i] = (int32_t)(pow(10.0, -0.09375 * (double)i / 20.0) * 16384.0 + 0.5);
    }
    g_send_lut_q14[0] = 0;
    for (int i = 1; i < 16; ++i) {
        g_send_lut_q14[i] = (int32_t)(pow(10.0, -3.0 * (double)(15 - i) / 20.0) * 16384.0 + 0.5);
    }
    for (int i = 0; i < 16; ++i) {
        if (i == 15) g_pan_lut_q14[i] = 0;
        else g_pan_lut_q14[i] = (int32_t)(pow(10.0, -3.0 * (double)i / 20.0) * 16384.0 + 0.5);
    }
    /* Exact Yamaha AICA EG timing in 10.12 fixed point (full range = 1024 << 12 = 4,194,304):
     * rate=30 -> ~7.5 ms decay; every -2 rate doubles decay time (rate=16 -> ~960 ms, rate=12 -> ~3.84 s).
     * Attack is ~4.5x faster than decay at the same rate index. */
    g_eg_decay_step[0] = 0;
    g_eg_attack_step[0] = 0;
    for (int r = 1; r < 31; ++r) {
        double decay_ms = 7.5 * pow(2.0, (double)(30 - r) * 0.5);
        double d_step = (1024.0 * 4096.0) / (decay_ms * 44.1);
        double a_step = d_step * 4.5;
        g_eg_decay_step[r]  = (d_step < 1.0) ? 1 : (int32_t)(d_step + 0.5);
        g_eg_attack_step[r] = (a_step < 1.0) ? 1 : (int32_t)(a_step + 0.5);
    }
    g_eg_decay_step[31]  = 0x400 << 12;
    g_eg_attack_step[31] = 0x400 << 12;
    g_tables_ready = true;
}

static void aica_update_irq(void) {
    /* SC = Sound CPU (ARM7), MC = Main CPU (SH-4) */
    uint32_t pend = g_scieb & g_scipd;
    uint32_t max_lvl = 0u;
    if (pend) {
        for (int b = 0; b < 11; ++b) {
            if (pend & (1u << b)) {
                int s = (b > 7) ? 7 : b;
                uint32_t lv = ((g_scilv0 >> s) & 1u)
                            | (((g_scilv1 >> s) & 1u) << 1)
                            | (((g_scilv2 >> s) & 1u) << 2);
                if (lv > max_lvl) max_lvl = lv;
            }
        }
    }
    g_intreq = max_lvl;
}

static inline int32_t aica_decode_adpcm_nibble(AICAChannel *c, uint8_t nib) {
    /* Exact Dreamcast AICA ADPCM: compute unsigned magnitude shift FIRST so + / - are symmetric! */
    int32_t diff = (c->adpcm_step * ((2 * (int32_t)(nib & 7u)) + 1)) >> 3;
    if (nib & 8u) diff = -diff;
    int32_t sample = c->adpcm_cur + diff;
    if (sample > 32767) sample = 32767;
    if (sample < -32768) sample = -32768;
    c->adpcm_cur = sample;
    c->adpcm_step = (c->adpcm_step * kAdpcmScaleTable[nib & 7u]) >> 8;
    if (c->adpcm_step < 127) c->adpcm_step = 127;
    if (c->adpcm_step > 24576) c->adpcm_step = 24576;
    return sample;
}

static int32_t aica_fetch_sample_raw(AICAChannel *c, uint32_t idx) {
    const uint8_t *aram = g_dc_bus.aica_ram;
    const uint32_t mask = DC_AICA_RAM_SIZE - 1u;

    if (c->ssctl) {
        /* LFSR noise fallback */
        
        lfsr = (lfsr >> 1) ^ (-(int32_t)(lfsr & 1u) & 0xB400u);
        return (int32_t)(int16_t)(lfsr & 0xFFFFu);
    }
    if (c->pcms == 0u) {
        /* 16-bit signed PCM */
        uint32_t off = (c->sa + idx * 2u) & mask;
        int16_t s;
        memcpy(&s, aram + off, 2);
        return (int32_t)s;
    }
    if (c->pcms == 1u) {
        /* 8-bit signed PCM */
        uint32_t off = (c->sa + idx) & mask;
        return ((int32_t)(int8_t)aram[off]) << 8;
    }
    /* 4-bit Yamaha AICA ADPCM (low nibble = even sample, high nibble = odd sample) */
    uint32_t off = (c->sa + (idx >> 1)) & mask;
    uint8_t byte = aram[off];
    uint8_t nib = (idx & 1u) ? (byte >> 4) : (byte & 0x0Fu);
    return aica_decode_adpcm_nibble(c, nib);
}

static void aica_channel_update_pitch(AICAChannel *c) {
    uint32_t r18 = c->regs[0x18 >> 2];
    int32_t oct = (int32_t)((r18 >> 11) & 0x0Fu);
    if (oct & 8) oct -= 16; /* Signed 4-bit: -8..+7 */
    uint32_t fns = r18 & 0x3FFu;
    /* step_fp in 20.12 fixed point: 4096 * 2^oct * (1 + fns/1024) */
    uint32_t base = (1024u + fns) << 2; /* 1.0 = 4096 */
    if (oct >= 0) {
        c->step_fp = (oct <= 7) ? (base << oct) : (base << 7);
    } else {
        int sh = -oct;
        c->step_fp = (sh < 20) ? (base >> sh) : 1u;
    }
    if (c->step_fp == 0u) c->step_fp = 1u;
}

static void aica_channel_key_on(AICAChannel *c) {
    if (c->eg_state != EG_RELEASE) return;
    c->active = true;
    g_active_ch_mask |= (1ull << (unsigned)(c - g_ch));
    c->loop_flag = false;
    c->phase_frac = 0u;
    c->cur_idx = 0u;
    c->adpcm_cur = 0;
    c->adpcm_step = 127;
    c->adpcm_loop_saved = false;
    c->eg_state = EG_ATTACK;
    c->eg_level = (c->ar >= 31u) ? 0 : (0x280 << 12);

    /* Reset FEG & resonant LPF state */
    c->feg_state = EG_ATTACK;
    c->feg_val   = c->flv[0] << 12;
    c->feg_prev1 = 0;
    c->feg_prev2 = 0;
    c->feg_fract = 0;

    if (c->pcms >= 2u && c->lsa == 0u) {
        c->adpcm_loop_cur = 0;
        c->adpcm_loop_step = 127;
        c->adpcm_loop_saved = true;
    }
    c->cur_sample = aica_fetch_sample_raw(c, 0u);
    if (c->pcms >= 2u && !c->adpcm_loop_saved && c->lsa == 1u) {
        c->adpcm_loop_cur = c->adpcm_cur;
        c->adpcm_loop_step = c->adpcm_step;
        c->adpcm_loop_saved = true;
    }
    c->next_sample = aica_fetch_sample_raw(c, 1u);
    c->next_idx = 2u;
}

static void aica_channel_key_off(AICAChannel *c) {
    c->kyonb = false;
    c->regs[0] &= ~0x4000u;
    if (c->eg_state == EG_RELEASE) return;
    if (c->active) {
        c->eg_state = EG_RELEASE;
        c->feg_state = EG_RELEASE;
    }
}

static void aica_channel_update_feg(AICAChannel *c) {
    uint32_t r28 = c->regs[0x28 >> 2];
    uint32_t q_idx = r28 & 31u;
    uint32_t lpoff = (r28 >> 5) & 1u;
    c->voff  = (r28 >> 6) & 1u;
    c->flv[0] = c->regs[0x2C >> 2] & 0x1FFFu;
    c->flv[1] = c->regs[0x30 >> 2] & 0x1FFFu;
    c->flv[2] = c->regs[0x34 >> 2] & 0x1FFFu;
    c->flv[3] = c->regs[0x38 >> 2] & 0x1FFFu;
    c->flv[4] = c->regs[0x3C >> 2] & 0x1FFFu;
    uint32_t r40 = c->regs[0x40 >> 2];
    uint32_t r44 = c->regs[0x44 >> 2];
    c->fd1r  = r40 & 0x1Fu;
    c->far_r = (r40 >> 8) & 0x1Fu;
    c->frr   = r44 & 0x1Fu;
    c->fd2r  = (r44 >> 8) & 0x1Fu;
    c->feg_q = kAicaQTable[q_idx];
    c->feg_active = (lpoff == 0u) &&
                    (c->flv[0] < 0x1FF0u || c->flv[1] < 0x1FF0u ||
                     c->flv[2] < 0x1FF0u || c->flv[3] < 0x1FF0u ||
                     c->flv[4] < 0x1FF0u || q_idx > 4u);
}

static void aica_channel_sync_regs(int idx, uint32_t reg_off) {
    AICAChannel *c = &g_ch[idx];
    uint32_t r00 = c->regs[0x00 >> 2];
    uint32_t r04 = c->regs[0x04 >> 2];
    uint32_t r08 = c->regs[0x08 >> 2];
    uint32_t r0C = c->regs[0x0C >> 2];
    uint32_t r10 = c->regs[0x10 >> 2];
    uint32_t r14 = c->regs[0x14 >> 2];
    uint32_t r24 = c->regs[0x24 >> 2];
    uint32_t r28 = c->regs[0x28 >> 2];

    c->kyonb = ((r00 >> 14) & 1u) != 0u;
    c->ssctl = (r00 >> 10) & 1u;
    c->lpctl = (r00 >> 9) & 1u;
    c->pcms  = (r00 >> 7) & 3u;
    c->sa    = (((r00 & 0x7Fu) << 16) | (r04 & 0xFFFFu)) & (DC_AICA_RAM_SIZE - 1u);
    c->lsa   = r08 & 0xFFFFu;
    c->lea   = r0C & 0xFFFFu;

    c->ar    = r10 & 0x1Fu;
    c->d1r   = (r10 >> 6) & 0x1Fu;
    c->d2r   = (r10 >> 11) & 0x1Fu;
    c->rr    = r14 & 0x1Fu;
    c->dl    = (r14 >> 5) & 0x1Fu;

    c->disdl = (r24 >> 8) & 0x0Fu;
    c->dipan = r24 & 0x1Fu;
    c->tl    = (r28 >> 8) & 0xFFu;

    if (reg_off == 0x18u) aica_channel_update_pitch(c);
    if (reg_off >= 0x28u && reg_off <= 0x44u) aica_channel_update_feg(c);

    if (reg_off == 0x00u && (r00 & 0x8000u)) {
        /* KYONEX: exact Dreamcast AICA semantics (KEY_ON iff EG_RELEASE, KEY_OFF otherwise) */
        c->regs[0] &= ~0x8000u;
        for (int i = 0; i < 64; ++i) {
            if (g_ch[i].kyonb) {
                aica_channel_update_pitch(&g_ch[i]);
                aica_channel_update_feg(&g_ch[i]);
                aica_channel_key_on(&g_ch[i]);
            } else {
                aica_channel_key_off(&g_ch[i]);
            }
        }
    }
}

static AICA_FORCEINLINE int16_t aica_next_nibble(unsigned nib, int32_t *predict, int32_t *step) {
    int32_t s = *step;
    int32_t delta = (s * (int32_t)((nib & 7u) * 2u + 1u)) >> 3;
    int32_t neg = -(int32_t)((nib >> 3) & 1u);
    int32_t next = *predict + ((delta ^ neg) - neg);
    if (next > 32767) next = 32767;
    else if (next < -32768) next = -32768;
    *predict = next;
    s = (s * kAdpcmScaleTable[nib & 7u]) >> 8;
    if (s < 127) s = 127;
    else if (s > 24576) s = 24576;
    *step = s;
    return (int16_t)next;
}

static inline void aica_mix_filtered(AICAChannel *c, int32_t s, uint32_t lpf_exp, int32_t lpf_a0,
                                     int32_t lpf_b1, int32_t lpf_b2, int32_t gl_q14, int32_t gr_q14,
                                     int32_t *left, int32_t *right) {
    /* Exact Dreamcast AICA 20-bit resonant 2-pole LPF (COEF_BITS=30) */
    int32_t s20 = s * 16;
    if (lpf_exp == 0u) c->feg_fract = 0;
    int64_t mac = -lpf_a0 * (int64_t)s20 + lpf_b1 * (int64_t)c->feg_prev1
                  - lpf_b2 * (int64_t)c->feg_prev2 - (int64_t)c->feg_fract;
    int32_t out20 = (int32_t)(mac >> 30);
    c->feg_fract = -(int32_t)((uint64_t)mac & 0x3fffffffu);
    c->feg_prev2 = c->feg_prev1;
    if (out20 > 524287) out20 = 524287;
    else if (out20 < -524288) out20 = -524288;
    c->feg_prev1 = out20;
    *left += (int32_t)(((int64_t)out20 * (int64_t)gl_q14) >> 18);
    *right += (int32_t)(((int64_t)out20 * (int64_t)gr_q14) >> 18);
}

/* Fast block pure-integer mixer for a single active channel (ZERO floats!)
   On _XBOX, runs at 22050 Hz (step_shift=1: 2x step_fp & 2x EG/timer ticks per output sample)
   so Xbox MCPX hardware resamples to 48 kHz for FREE, cutting software AICA CPU in HALF! */
#if defined(_XBOX) || defined(BENCH_RATE)
#define AICA_RATE_SHIFT 1u
#else
#define AICA_RATE_SHIFT 0u
#endif


#define AICA_ADPCM_STEP_ONE(NIB_EXPR, DST_STORE) do { \
    unsigned n = (NIB_EXPR); \
    unsigned idx = n & 7u; \
    int32_t delta = (step * (int32_t)(idx * 2u + 1u)) >> 3; \
    pred += (n & 8u) ? -delta : delta; \
    if (__builtin_expect((uint32_t)(pred + 32768) > 65535u, 0)) \
        pred = (pred > 32767) ? 32767 : -32768; \
    step = (step * kAdpcmScaleTable[idx]) >> 8; \
    if (__builtin_expect((uint32_t)(step - 127) > (24576u - 127u), 0)) \
        step = (step < 127) ? 127 : 24576; \
    DST_STORE; \
} while (0)

static AICA_NOINLINE void aica_adpcm_decode_contig(
    const uint8_t *p, uint32_t source, uint32_t advances,
    int16_t *dst, int32_t *io_pred, int32_t *io_step) {
    int32_t pred = *io_pred;
    int32_t step = *io_step;
    uint32_t rem = advances;
    if (source & 1u) {
        AICA_ADPCM_STEP_ONE((*p++) >> 4, *dst++ = (int16_t)pred);
        --rem;
    }
    const uint8_t *end = p + (rem >> 1);
    while (p < end) {
        unsigned byte = *p++;
        AICA_ADPCM_STEP_ONE(byte & 15u, dst[0] = (int16_t)pred);
        AICA_ADPCM_STEP_ONE(byte >> 4,  dst[1] = (int16_t)pred);
        dst += 2;
    }
    if (rem & 1u) {
        AICA_ADPCM_STEP_ONE((*p) & 15u, *dst = (int16_t)pred);
    }
    *io_pred = pred;
    *io_step = step;
}

static void aica_mix_channel_block(AICAChannel *c, int32_t *mix_l, int32_t *mix_r, int32_t *mix_c, uint32_t count) {
    if (!c->active) return;

    /* Advance envelope once per block (in 44.1 kHz equivalent samples: count << AICA_RATE_SHIFT) */
    uint32_t eg_att = (uint32_t)(c->eg_level >> 12);
    int32_t icnt = (int32_t)(count << AICA_RATE_SHIFT);
    bool finish_after_block = false;
    switch (c->eg_state) {
        case EG_ATTACK:
            c->eg_level -= g_eg_attack_step[c->ar & 31u] * icnt;
            if (c->eg_level <= 0) {
                c->eg_level = 0;
                c->eg_state = EG_DECAY1;
            }
            eg_att = (uint32_t)(c->eg_level >> 12);
            break;
        case EG_DECAY1: {
            int32_t dl_target = (int32_t)(c->dl << 17);
            c->eg_level += g_eg_decay_step[c->d1r & 31u] * icnt;
            if (c->eg_level >= dl_target) {
                c->eg_state = EG_DECAY2;
            }
            eg_att = (uint32_t)(c->eg_level >> 12);
            break;
        }
        case EG_DECAY2:
            c->eg_level += g_eg_decay_step[c->d2r & 31u] * icnt;
            if (c->eg_level >= (0x3FF << 12)) {
                c->eg_level = 0x3FF << 12;
                c->eg_state = EG_RELEASE;
                c->kyonb = false;
                c->prev_kyonb = false;
                c->regs[0] &= ~0x4000u;
                finish_after_block = true;
            }
            break;
        case EG_RELEASE:
            c->eg_level += g_eg_decay_step[(c->rr ? c->rr : 16u) & 31u] * icnt;
            if (c->eg_level >= (0x3FF << 12)) {
                c->eg_level = 0x3FF << 12;
                finish_after_block = true;
            }
            break;
    }

    uint32_t total_att = c->voff ? 0u : (eg_att + (c->tl << 2));
    int32_t gl_q14 = 0, gr_q14 = 0;
    if (total_att < 1024u) {
        uint32_t send_lvl = c->disdl & 15u;
        if (send_lvl == 0u) {
            uint32_t imxl = (c->regs[0x20 >> 2] >> 4) & 0x0Fu;
            if (imxl > 0u) send_lvl = (imxl > 2u) ? (imxl - 2u) : 1u;
        }
        int32_t gain_q14 = (g_tl_lut_q14[total_att] * g_send_lut_q14[send_lvl]) >> 14;
        if (gain_q14 > 0) {
            uint32_t pan_att = c->dipan & 0x0Fu;
            if (c->dipan & 0x10u) {
                gl_q14 = gain_q14;
                gr_q14 = (gain_q14 * g_pan_lut_q14[pan_att]) >> 14;
            } else {
                gl_q14 = (gain_q14 * g_pan_lut_q14[pan_att]) >> 14;
                gr_q14 = gain_q14;
            }
        }
    }

    /* Precompute AICA resonant LPF coefficients once per block (only active on LPOFF==0 SFX!) */
    bool feg_on = c->feg_active;
    int32_t lpf_a0 = 0, lpf_b1 = 0, lpf_b2 = 0;
    uint32_t lpf_exp = 1u;
    if (feg_on) {
        uint32_t fv = (c->feg_val >> 12) & 0x1FFFu;
        lpf_exp = fv >> 9;
        uint32_t mant = (fv & 0x1FFu) | 0x200u;
        uint64_t a0u = ((uint64_t)mant << 30) >> ((15u - lpf_exp) * 2u);
        a0u *= (uint64_t)((mant - 1u) >> 3);
        lpf_a0 = (int32_t)(a0u >> 17); /* COEF_BITS = 30 -> 47 - 30 = 17 */
        int64_t ff = ((int64_t)mant << lpf_exp) << 5; /* COEF_BITS - 25 = 5 */
        ff += ((int64_t)c->feg_q * ff) >> 12;
        lpf_b1 = (int32_t)(((int64_t)128 * (int64_t)1024 * ((int64_t)1 << 14)) - (ff + lpf_a0));
        lpf_b2 = (int32_t)(((int64_t)64  * (int64_t)1024 * ((int64_t)1 << 14)) - ff);

        /* Advance FEG once per block toward target FLV[state+1] */
        uint32_t f_rate = 0u, f_tgt = c->flv[4] << 12;
        switch (c->feg_state) {
            case EG_ATTACK:  f_rate = c->far_r; f_tgt = c->flv[1] << 12; break;
            case EG_DECAY1:  f_rate = c->fd1r;  f_tgt = c->flv[2] << 12; break;
            case EG_DECAY2:  f_rate = c->fd2r;  f_tgt = c->flv[3] << 12; break;
            case EG_RELEASE: f_rate = c->frr;   f_tgt = c->flv[4] << 12; break;
        }
        uint32_t f_delta = (uint32_t)(g_eg_decay_step[f_rate & 31u] * icnt);
        if (c->feg_val < f_tgt) {
            uint32_t d = f_tgt - c->feg_val;
            c->feg_val += (f_delta > d) ? d : f_delta;
        } else if (c->feg_val > f_tgt) {
            uint32_t d = c->feg_val - f_tgt;
            c->feg_val -= (f_delta > d) ? d : f_delta;
        }
        if (c->feg_val == f_tgt && c->feg_state < EG_DECAY2) {
            c->feg_state = (EGState)((int)c->feg_state + 1);
        }
    }

    uint32_t phase_frac = c->phase_frac;
    uint32_t step_fp    = c->step_fp << AICA_RATE_SHIFT;
    uint32_t next_idx   = c->next_idx;
    uint32_t cur_idx    = c->cur_idx;
    uint32_t lea        = c->lea;
    uint32_t lsa        = c->lsa;
    uint32_t pcms       = c->pcms;
    bool     do_loop    = (c->lpctl != 0u) || (pcms == 3u);
    int32_t  cur_s      = c->cur_sample;
    int32_t  next_s     = c->next_sample;
    bool     audible    = (gl_q14 | gr_q14) != 0;

    /* Predecode only spans that neither wrap nor save the loop predictor.
       The interpolation pair precedes at most two new samples per output. */
    unsigned total_phase = phase_frac + step_fp * count;
    unsigned advances = total_phase >> 12;
    /* Linear PCM8 has no predictor. The first two samples can predate
       guest writes to AICA RAM, so keep both until the phase passes them.
       Fall back on loop, noise, filter, pitch cap or RAM wrap boundaries. */
    const unsigned pcm16_start = (c->sa + next_idx * 2u) & (DC_AICA_RAM_SIZE - 1u);
    const unsigned pcm8_start = (c->sa + next_idx) & (DC_AICA_RAM_SIZE - 1u);
    if (pcms == 0u && !c->ssctl && !feg_on && count <= 128u &&
        phase_frac < 4096u && step_fp <= 64u * 4096u && advances >= 2u &&
        next_idx <= 0x10000u && (!lea || next_idx + advances <= lea) &&
        !(pcm16_start & 1u) && pcm16_start + advances * 2u <= DC_AICA_RAM_SIZE) {
        const int16_t *src = (const int16_t *)(g_dc_bus.aica_ram + pcm16_start);
        if (audible) {
            unsigned phase = phase_frac;
            unsigned i = 0u;
            while (phase + step_fp < 8192u) {
                phase += step_fp;
                int32_t x = phase < 4096u ? cur_s : next_s;
                int32_t y = phase < 4096u ? next_s : (int32_t)src[0];
                int32_t sample = x + (((y - x) * (int32_t)(phase & 4095u)) >> 12);
                mix_l[i] += (sample * gl_q14) >> 14;
                mix_r[i] += (sample * gr_q14) >> 14;
                ++i;
            }
            if (phase_frac == 0u && !(step_fp & 4095u)) {
                const unsigned stride = step_fp >> 12;
                const int16_t *p = src + ((phase >> 12) + stride - 2u);
                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i, p += stride) {
                        mix_c[i] += ((int32_t)(*p) * gl_q14) >> 14;
                    }
                } else {
                    for (; i < count; ++i, p += stride) {
                        int32_t sample = *p;
                        mix_l[i] += (sample * gl_q14) >> 14;
                        mix_r[i] += (sample * gr_q14) >> 14;
                    }
                }
            } else {
                const int16_t *sbase = src - 2;
                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i) {
                        phase += step_fp;
                        const int16_t *pair = sbase + (phase >> 12);
                        int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                        mix_c[i] += (sample * gl_q14) >> 14;
                    }
                } else {
                    for (; i < count; ++i) {
                        phase += step_fp;
                        const int16_t *pair = sbase + (phase >> 12);
                        int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                        mix_l[i] += (sample * gl_q14) >> 14;
                        mix_r[i] += (sample * gr_q14) >> 14;
                    }
                }
            }
        }
        phase_frac = total_phase & 4095u;
        next_idx += advances;
        cur_idx = next_idx - 2u;
        cur_s = (int32_t)src[advances - 2u];
        next_s = (int32_t)src[advances - 1u];
    } else if (pcms == 1u && !c->ssctl && !feg_on && count <= 128u &&
        phase_frac < 4096u && step_fp <= 64u * 4096u && advances >= 2u &&
        next_idx <= 0x10000u && (!lea || next_idx + advances <= lea) &&
        pcm8_start + advances <= DC_AICA_RAM_SIZE) {
        const int8_t *src = (const int8_t *)(g_dc_bus.aica_ram + pcm8_start);
        if (audible) {
            unsigned phase = phase_frac;
            unsigned i = 0u;
            while (phase + step_fp < 8192u) {
                phase += step_fp;
                int32_t x = phase < 4096u ? cur_s : next_s;
                int32_t y = phase < 4096u ? next_s : (int32_t)src[0] * 256;
                int32_t sample = x + (((y - x) * (int32_t)(phase & 4095u)) >> 12);
                mix_l[i] += (sample * gl_q14) >> 14;
                mix_r[i] += (sample * gr_q14) >> 14;
                ++i;
            }
            if (phase_frac == 0u && !(step_fp & 4095u)) {
                const unsigned stride = step_fp >> 12;
                const int8_t *p = src + ((phase >> 12) + stride - 2u);
                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i, p += stride) {
                        mix_c[i] += ((int32_t)(*p) * gl_q14) >> 6;
                    }
                } else {
                    for (; i < count; ++i, p += stride) {
                        int32_t sample = *p;
                        mix_l[i] += (sample * gl_q14) >> 6;
                        mix_r[i] += (sample * gr_q14) >> 6;
                    }
                }
            } else {
                const int8_t *sbase = src - 2;
                if (gl_q14 == gr_q14) {
                    for (; i < count; ++i) {
                        phase += step_fp;
                        const int8_t *pair = sbase + (phase >> 12);
                        int32_t p0 = pair[0];
                        int32_t sample = p0 * 256 + (((pair[1] - p0) * (int32_t)(phase & 4095u)) >> 4);
                        mix_c[i] += (sample * gl_q14) >> 14;
                    }
                } else if (gl_q14 == 0 || gr_q14 == 0) {
                    int32_t *dst = (gr_q14 == 0) ? mix_l : mix_r;
                    int32_t g = (gr_q14 == 0) ? gl_q14 : gr_q14;
                    for (; i < count; ++i) {
                        phase += step_fp;
                        const int8_t *pair = sbase + (phase >> 12);
                        int32_t p0 = pair[0];
                        int32_t sample = p0 * 256 + (((pair[1] - p0) * (int32_t)(phase & 4095u)) >> 4);
                        dst[i] += (sample * g) >> 14;
                    }
                } else {
                    for (; i < count; ++i) {
                        phase += step_fp;
                        const int8_t *pair = sbase + (phase >> 12);
                        int32_t p0 = pair[0];
                        int32_t sample = p0 * 256 + (((pair[1] - p0) * (int32_t)(phase & 4095u)) >> 4);
                        mix_l[i] += (sample * gl_q14) >> 14;
                        mix_r[i] += (sample * gr_q14) >> 14;
                    }
                }
            }
        }
        phase_frac = total_phase & 4095u;
        next_idx += advances;
        cur_idx = next_idx - 2u;
        cur_s = (int32_t)src[advances-2u] * 256;
        next_s = (int32_t)src[advances-1u] * 256;
    } else if (!c->ssctl && pcms >= 2u && count <= 128u && step_fp <= 32768u &&
        advances && advances <= 512u && next_idx <= 0x10000u &&
        (!lea || next_idx + advances <= lea) &&
        (c->adpcm_loop_saved || lsa < next_idx || lsa >= next_idx + advances)) {
        const uint8_t *aram = g_dc_bus.aica_ram;
        unsigned mask = DC_AICA_RAM_SIZE-1u;
        int32_t predict = c->adpcm_cur, step = c->adpcm_step;
        unsigned source = next_idx, n=0;
        const bool contig = ((((c->sa + (source >> 1)) & mask) + ((advances + 2u) >> 1)) <= DC_AICA_RAM_SIZE);
        if (!audible && contig) {
            const uint8_t *p = aram + ((c->sa + (source >> 1)) & mask);
            int32_t pred = predict;
            int32_t s_prev = next_s, s_last = next_s;
            if (source & 1u) {
                s_prev = s_last;
                AICA_ADPCM_STEP_ONE((*p++) >> 4, s_last = (int16_t)pred);
                ++n;
            }
            while (n + 1u < advances) {
                unsigned byte = *p++;
                AICA_ADPCM_STEP_ONE(byte & 15u, s_prev = (int16_t)pred);
                AICA_ADPCM_STEP_ONE(byte >> 4,  s_last = (int16_t)pred);
                n += 2u;
            }
            if (n < advances) {
                s_prev = s_last;
                AICA_ADPCM_STEP_ONE((*p) & 15u, s_last = (int16_t)pred);
            }
            predict = pred;
            phase_frac = total_phase & 4095u;
            next_idx += advances;
            cur_idx = next_idx >= 2u ? next_idx - 2u : 0u;
            cur_s = (advances == 1u) ? next_s : s_prev;
            next_s = s_last;
            c->adpcm_cur = predict;
            c->adpcm_step = step;
        } else {
        int16_t decoded[514];
        decoded[0]=(int16_t)cur_s;
        decoded[1]=(int16_t)next_s;
        if (contig) {
            const uint8_t *p = aram + ((c->sa + (source >> 1)) & mask);
            aica_adpcm_decode_contig(p, source, advances, decoded + 2, &predict, &step);
        } else {
            if (source & 1u) {
                unsigned byte=aram[(c->sa + (source>>1)) & mask];
                decoded[2+n++]=aica_next_nibble(byte>>4,&predict,&step);
                ++source;
            }
            while (n+1u<advances) {
                unsigned byte=aram[(c->sa + (source>>1)) & mask];
                decoded[2+n]=aica_next_nibble(byte&15u,&predict,&step);
                decoded[3+n]=aica_next_nibble(byte>>4,&predict,&step);
                n+=2u;
                source+=2u;
            }
            if (n<advances) {
                unsigned byte=aram[(c->sa + (source>>1)) & mask];
                decoded[2+n]=aica_next_nibble(byte&15u,&predict,&step);
            }
        }
        if (audible && !feg_on && !(phase_frac | (step_fp & 4095u))) {
            /* Integral pitch skips interpolation but still consumes every
               ADPCM delta, including those between two output frames. */\
            const unsigned stride = step_fp >> 12;
            unsigned k = stride;
            if (gl_q14 == gr_q14) {
                for (unsigned i=0; i<count; ++i, k+=stride) {
                    mix_c[i] += ((int32_t)decoded[k] * gl_q14) >> 14;
                }
            } else {
                for (unsigned i=0; i<count; ++i, k+=stride) {
                    int32_t sample = decoded[k];
                    mix_l[i] += (sample * gl_q14) >> 14;
                    mix_r[i] += (sample * gr_q14) >> 14;
                }
            }
        } else if (audible && !feg_on && gl_q14 == gr_q14) {
            unsigned phase = phase_frac;
            for (unsigned i=0; i<count; ++i) {
                phase += step_fp;
                const int16_t *pair = decoded + (phase >> 12);
                int32_t sample = pair[0] + (((pair[1]-pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                mix_c[i] += (sample * gl_q14) >> 14;
            }
        } else if (audible) {
            unsigned phase = phase_frac;
            if (feg_on) {
                int32_t p1 = c->feg_prev1, p2 = c->feg_prev2;
                const int32_t neg_a0 = -lpf_a0;
                const int32_t neg_b2 = -lpf_b2;
                const uint32_t rem_mask = (lpf_exp == 0u) ? 0u : 0x3fffffffu;
                uint32_t rem = (lpf_exp == 0u) ? 0u : (uint32_t)(-c->feg_fract);
                uint32_t last_rem = (uint32_t)(-c->feg_fract);
                if (gl_q14 == gr_q14) {
                    if (!(phase_frac | (step_fp & 4095u))) {
                        const unsigned stride = step_fp >> 12;
                        unsigned k = stride;
                        for (unsigned i = 0; i < count; ++i, k += stride) {
                            int32_t s20 = (int32_t)decoded[k] * 16;
                            int64_t mac = (int64_t)neg_a0 * (int64_t)s20 + (int64_t)lpf_b1 * (int64_t)p1
                                          + (int64_t)neg_b2 * (int64_t)p2 + (int64_t)(uint64_t)rem;
                            int32_t out20 = (int32_t)(mac >> 30);
                            last_rem = (uint32_t)mac & 0x3fffffffu;
                            rem = last_rem & rem_mask;
                            p2 = p1;
                            if (__builtin_expect((uint32_t)(out20 + 524288) > 1048575u, 0))
                                out20 = (out20 > 524287) ? 524287 : -524288;
                            p1 = out20;
                            mix_c[i] += (int32_t)(((int64_t)out20 * (int64_t)gl_q14) >> 18);
                        }
                    } else {
                        for (unsigned i = 0; i < count; ++i) {
                            phase += step_fp;
                            const int16_t *pair = decoded + (phase >> 12);
                            int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                            int32_t s20 = sample * 16;
                            int64_t mac = (int64_t)neg_a0 * (int64_t)s20 + (int64_t)lpf_b1 * (int64_t)p1
                                          + (int64_t)neg_b2 * (int64_t)p2 + (int64_t)(uint64_t)rem;
                            int32_t out20 = (int32_t)(mac >> 30);
                            last_rem = (uint32_t)mac & 0x3fffffffu;
                            rem = last_rem & rem_mask;
                            p2 = p1;
                            if (__builtin_expect((uint32_t)(out20 + 524288) > 1048575u, 0))
                                out20 = (out20 > 524287) ? 524287 : -524288;
                            p1 = out20;
                            mix_c[i] += (int32_t)(((int64_t)out20 * (int64_t)gl_q14) >> 18);
                        }
                    }
                } else if (gl_q14 == 0 || gr_q14 == 0) {
                    int32_t *dst = (gr_q14 == 0) ? mix_l : mix_r;
                    int32_t g = (gr_q14 == 0) ? gl_q14 : gr_q14;
                    for (unsigned i = 0; i < count; ++i) {
                        phase += step_fp;
                        const int16_t *pair = decoded + (phase >> 12);
                        int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                        int32_t s20 = sample * 16;
                        int64_t mac = (int64_t)neg_a0 * (int64_t)s20 + (int64_t)lpf_b1 * (int64_t)p1
                                      + (int64_t)neg_b2 * (int64_t)p2 + (int64_t)(uint64_t)rem;
                        int32_t out20 = (int32_t)(mac >> 30);
                        last_rem = (uint32_t)mac & 0x3fffffffu;
                        rem = last_rem & rem_mask;
                        p2 = p1;
                        if (__builtin_expect((uint32_t)(out20 + 524288) > 1048575u, 0))
                            out20 = (out20 > 524287) ? 524287 : -524288;
                        p1 = out20;
                        dst[i] += (int32_t)(((int64_t)out20 * (int64_t)g) >> 18);
                    }
                } else {
                    for (unsigned i = 0; i < count; ++i) {
                        phase += step_fp;
                        const int16_t *pair = decoded + (phase >> 12);
                        int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                        int32_t s20 = sample * 16;
                        int64_t mac = (int64_t)neg_a0 * (int64_t)s20 + (int64_t)lpf_b1 * (int64_t)p1
                                      + (int64_t)neg_b2 * (int64_t)p2 + (int64_t)(uint64_t)rem;
                        int32_t out20 = (int32_t)(mac >> 30);
                        last_rem = (uint32_t)mac & 0x3fffffffu;
                        rem = last_rem & rem_mask;
                        p2 = p1;
                        if (__builtin_expect((uint32_t)(out20 + 524288) > 1048575u, 0))
                            out20 = (out20 > 524287) ? 524287 : -524288;
                        p1 = out20;
                        mix_l[i] += (int32_t)(((int64_t)out20 * (int64_t)gl_q14) >> 18);
                        mix_r[i] += (int32_t)(((int64_t)out20 * (int64_t)gr_q14) >> 18);
                    }
                }
                c->feg_prev1 = p1; c->feg_prev2 = p2; c->feg_fract = -(int32_t)last_rem;
            } else if (gl_q14 == 0 || gr_q14 == 0) {
                int32_t *dst = (gr_q14 == 0) ? mix_l : mix_r;
                int32_t g = (gr_q14 == 0) ? gl_q14 : gr_q14;
                for (unsigned i = 0; i < count; ++i) {
                    phase += step_fp;
                    const int16_t *pair = decoded + (phase >> 12);
                    int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                    dst[i] += (sample * g) >> 14;
                }
            } else {
                for (unsigned i = 0; i < count; ++i) {
                    phase += step_fp;
                    const int16_t *pair = decoded + (phase >> 12);
                    int32_t sample = pair[0] + (((pair[1] - pair[0]) * (int32_t)(phase & 4095u)) >> 12);
                    mix_l[i] += (sample * gl_q14) >> 14;
                    mix_r[i] += (sample * gr_q14) >> 14;
                }
            }
        } else if (false) {
            unsigned phase = phase_frac;
            for (unsigned i=0;i<count;++i) {
                phase+=step_fp;
                const int16_t *pair=decoded+(phase>>12);
                int32_t sample=pair[0]+(((pair[1]-pair[0])*(int32_t)(phase & 4095u))>>12);
                if (feg_on) {
                    aica_mix_filtered(c,sample,lpf_exp,lpf_a0,lpf_b1,lpf_b2,gl_q14,gr_q14,&mix_l[i],&mix_r[i]);
                } else {
                    mix_l[i]+=(sample*gl_q14)>>14;
                    mix_r[i]+=(sample*gr_q14)>>14;
                }
            }
        }
        phase_frac=total_phase & 4095u;
        next_idx+=advances;
        cur_idx=next_idx>=2u ? next_idx-2u : 0u;
        cur_s=decoded[advances];
        next_s=decoded[advances+1u];
        c->adpcm_cur=predict;
        c->adpcm_step=step;
        }
    } else if (!c->ssctl && pcms >= 2u) {
        /* Ultra-fast specialized Yamaha 4-bit ADPCM loop (~95% of all active channels!) */
        const uint8_t *aram = g_dc_bus.aica_ram;
        const uint32_t amask = DC_AICA_RAM_SIZE - 1u;
        const uint32_t sa = c->sa;
        int32_t ad_cur  = c->adpcm_cur;
        int32_t ad_step = c->adpcm_step;
        bool    loop_saved = c->adpcm_loop_saved;
        bool    mono_center = (gl_q14 == gr_q14);

        for (uint32_t i = 0; i < count; ++i) {
            uint32_t adv = phase_frac + step_fp;
            uint32_t steps = adv >> 12;
            phase_frac = adv & 0xFFFu;
            if (steps > 64u) steps = 64u;

            while (steps--) {
                cur_s = next_s;
                uint32_t nidx = next_idx;
                if (lea > 0u && nidx >= lea) {
                    c->loop_flag = true;
                    if (do_loop) {
                        nidx = lsa;
                        if (loop_saved) {
                            ad_cur  = c->adpcm_loop_cur;
                            ad_step = c->adpcm_loop_step;
                        } else if (lsa == 0u) {
                            ad_cur  = 0;
                            ad_step = 127;
                        }
                    } else {
                        c->active = false;
                        g_active_ch_mask &= ~(1ull << (unsigned)(c - g_ch));
                        c->eg_state = EG_RELEASE;
                        c->eg_level = 0x3FF << 12;
                        c->kyonb = false;
                        c->prev_kyonb = false;
                        c->regs[0] &= ~0x4000u;
                        c->phase_frac = phase_frac;
                        c->cur_idx = cur_idx;
                        c->next_idx = nidx;
                        c->cur_sample = cur_s;
                        c->next_sample = next_s;
                        c->adpcm_cur = ad_cur;
                        c->adpcm_step = ad_step;
                        c->adpcm_loop_saved = loop_saved;
                        return;
                    }
                }
                if (!loop_saved && nidx == lsa) {
                    c->adpcm_loop_cur  = ad_cur;
                    c->adpcm_loop_step = ad_step;
                    loop_saved = true;
                }
                cur_idx = (nidx > 0u) ? (nidx - 1u) : 0u;
                uint8_t byte = aram[(sa + (nidx >> 1)) & amask];
                uint8_t nib = (nidx & 1u) ? (byte >> 4) : (byte & 0x0Fu);
                int32_t diff = (ad_step * ((2 * (int32_t)(nib & 7u)) + 1)) >> 3;
                if (nib & 8u) diff = -diff;
                ad_cur += diff;
                if (ad_cur > 32767) ad_cur = 32767;
                else if (ad_cur < -32768) ad_cur = -32768;
                ad_step = (ad_step * kAdpcmScaleTable[nib & 7u]) >> 8;
                if (ad_step < 127) ad_step = 127;
                else if (ad_step > 24576) ad_step = 24576;
                next_s = ad_cur;
                next_idx = nidx + 1u;
            }

            if (audible) {
                int32_t s = cur_s + (((next_s - cur_s) * (int32_t)phase_frac) >> 12);
                if (feg_on) {
                    aica_mix_filtered(c, s, lpf_exp, lpf_a0, lpf_b1, lpf_b2, gl_q14, gr_q14, &mix_l[i], &mix_r[i]);
                } else if (mono_center) {
                    int32_t m = (s * gl_q14) >> 14;
                    mix_l[i] += m;
                    mix_r[i] += m;
                } else {
                    mix_l[i] += (s * gl_q14) >> 14;
                    mix_r[i] += (s * gr_q14) >> 14;
                }
            }
        }
        c->adpcm_cur = ad_cur;
        c->adpcm_step = ad_step;
        c->adpcm_loop_saved = loop_saved;
    } else {
        for (uint32_t i = 0; i < count; ++i) {
            uint32_t adv = phase_frac + step_fp;
            uint32_t steps = adv >> 12;
            phase_frac = adv & 0xFFFu;
            if (steps > 64u) steps = 64u;

            while (steps--) {
                cur_s = next_s;
                uint32_t nidx = next_idx;
                if (lea > 0u && nidx >= lea) {
                    c->loop_flag = true;
                    if (do_loop) {
                        nidx = lsa;
                        if (pcms >= 2u) {
                            if (c->adpcm_loop_saved) {
                                c->adpcm_cur  = c->adpcm_loop_cur;
                                c->adpcm_step = c->adpcm_loop_step;
                            } else if (lsa == 0u) {
                                c->adpcm_cur  = 0;
                                c->adpcm_step = 127;
                            }
                        }
                    } else {
                        c->active = false;
                        g_active_ch_mask &= ~(1ull << (unsigned)(c - g_ch));
                        c->eg_state = EG_RELEASE;
                        c->eg_level = 0x3FF << 12;
                        c->kyonb = false;
                        c->prev_kyonb = false;
                        c->regs[0] &= ~0x4000u;
                        c->phase_frac = phase_frac;
                        c->cur_idx = cur_idx;
                        c->next_idx = nidx;
                        c->cur_sample = cur_s;
                        c->next_sample = next_s;
                        return;
                    }
                }
                if (pcms >= 2u && !c->adpcm_loop_saved && nidx == lsa) {
                    c->adpcm_loop_cur  = c->adpcm_cur;
                    c->adpcm_loop_step = c->adpcm_step;
                    c->adpcm_loop_saved = true;
                }
                cur_idx = (nidx > 0u) ? (nidx - 1u) : 0u;
                next_s = aica_fetch_sample_raw(c, nidx);
                next_idx = nidx + 1u;
            }

            if (audible) {
                int32_t s = cur_s + (((next_s - cur_s) * (int32_t)phase_frac) >> 12);
                if (feg_on) {
                    aica_mix_filtered(c, s, lpf_exp, lpf_a0, lpf_b1, lpf_b2, gl_q14, gr_q14, &mix_l[i], &mix_r[i]);
                } else {
                    mix_l[i] += (s * gl_q14) >> 14;
                    mix_r[i] += (s * gr_q14) >> 14;
                }
            }
        }
    }

    c->phase_frac  = phase_frac;
    c->cur_idx     = cur_idx;
    c->next_idx    = next_idx;
    c->cur_sample  = cur_s;
    c->next_sample = next_s;
    if (finish_after_block) {
        c->active = false;
        g_active_ch_mask &= ~(1ull << (unsigned)(c - g_ch));
    }
}

/* ----------------------------------------------------------------------------
 * AICA Register Read / Write (Unified for ARM7 & SH-4)
 * ---------------------------------------------------------------------------- */
static uint32_t aica_reg_read32_ex(uint32_t off, bool clear_lp) {
    off &= 0x7FFCu;
    if (off < 0x2000u) {
        int ch = (int)(off >> 7);
        return g_ch[ch].regs[(off & 0x7Cu) >> 2];
    }
    switch (off) {
        case 0x2800u: return g_mvol;
        case 0x280Cu: return (g_mslc & 63u) << 8;
        case 0x2810u: {
            AICAChannel *c = &g_ch[g_mslc & 63u];
            uint32_t eg_raw = (uint32_t)(c->eg_level >> 12);
            uint32_t eg = (eg_raw > 0x3BFu) ? 0x1FFFu : (eg_raw & 0x3FFu);
            uint32_t lp = c->loop_flag ? (1u << 15) : 0u;
            uint32_t st = ((uint32_t)c->eg_state & 3u) << 13;
            if (clear_lp) c->loop_flag = false; /* Real AICA clears LP on 16/32-bit read or byte 0x2811 */
            return lp | st | eg;
        }
        case 0x2814u: {
            const AICAChannel *c = &g_ch[g_mslc & 63u];
            return c->cur_idx & 0xFFFFu;
        }
        case 0x2890u: return (g_tim_cnt[0] & 0xFFu) | ((g_tim_ctl[0] & 7u) << 8);
        case 0x2894u: return (g_tim_cnt[1] & 0xFFu) | ((g_tim_ctl[1] & 7u) << 8);
        case 0x2898u: return (g_tim_cnt[2] & 0xFFu) | ((g_tim_ctl[2] & 7u) << 8);
        case 0x289Cu: return g_scieb;
        case 0x28A0u: return g_scipd;
        case 0x28A8u: return g_scilv0;
        case 0x28ACu: return g_scilv1;
        case 0x28B0u: return g_scilv2;
        case 0x28B4u: return g_mcieb;
        case 0x28B8u: return g_mcipd;
        case 0x2C00u: return g_dc_bus.aica_arm_reset;
        case 0x2D00u: return g_intreq & 7u;
        default: {
            uint32_t v = 0;
            memcpy(&v, g_aica_raw_regs + off, 4);
            return v;
        }
    }
}

static inline uint32_t aica_reg_read32(uint32_t off) {
    return aica_reg_read32_ex(off, true);
}

static uint32_t g_arm_reg_writes = 0u;

static AICA_NOINLINE void aica_reg_write32(uint32_t off, uint32_t val) {
    g_arm_reg_writes++;
    off &= 0x7FFCu;
    memcpy(g_aica_raw_regs + off, &val, 4);

    if (off < 0x2000u) {
        int ch = (int)(off >> 7);
        uint32_t reg_off = off & 0x7Cu;
        g_ch[ch].regs[reg_off >> 2] = val & 0xFFFFu;
        aica_channel_sync_regs(ch, reg_off);
        return;
    }

    switch (off) {
        case 0x2800u: g_mvol = val & 0x0Fu; return;
        case 0x280Cu: g_mslc = (val >> 8) & 63u; return;
        case 0x2810u:
            /* Writing clears LP flag on selected channel */
            g_ch[g_mslc & 63u].loop_flag = false;
            return;
        case 0x2890u:
            g_tim_cnt[0] = val & 0xFFu;
            g_tim_ctl[0] = (val >> 8) & 7u;
            g_tim_presc[0] = 0u;
            return;
        case 0x2894u:
            g_tim_cnt[1] = val & 0xFFu;
            g_tim_ctl[1] = (val >> 8) & 7u;
            g_tim_presc[1] = 0u;
            return;
        case 0x2898u:
            g_tim_cnt[2] = val & 0xFFu;
            g_tim_ctl[2] = (val >> 8) & 7u;
            g_tim_presc[2] = 0u;
            return;
        case 0x289Cu: g_scieb = val & 0x7FFu; aica_update_irq(); return;
        case 0x28A0u:
            if (val & (1u << 5)) { g_scipd |= (1u << 5); aica_update_irq(); }
            return;
        case 0x28A4u: g_scipd &= ~val; aica_update_irq(); return;
        case 0x28A8u: g_scilv0 = val & 0xFFu; aica_update_irq(); return;
        case 0x28ACu: g_scilv1 = val & 0xFFu; aica_update_irq(); return;
        case 0x28B0u: g_scilv2 = val & 0xFFu; aica_update_irq(); return;
        case 0x28B4u: g_mcieb = val & 0x7FFu; aica_update_irq(); return;
        case 0x28B8u:
            if (val & (1u << 5)) { g_mcipd |= (1u << 5); aica_update_irq(); }
            return;
        case 0x28BCu: g_mcipd &= ~val; aica_update_irq(); return;
        case 0x2C00u: {
            uint32_t old = g_dc_bus.aica_arm_reset;
            g_dc_bus.aica_arm_reset = val & 1u;
            if (g_dc_bus.aica_arm_reset) {
                g_arm.running = false;
            } else if (old == 1u) {
                arm_reset();
                g_arm.running = true;
                fprintf(stderr, "[AICA] ARM7 released from reset -> running MANATEE.DRV natively!\n");
            }
            return;
        }
        case 0x2D04u:
            /* INTCLR: re-evaluate pending FIQ */
            aica_update_irq();
            return;
        default:
            return;
    }
}

static uint32_t aica_reg_read(uint32_t off, int size) {
    bool clear_lp = (size >= 2) || ((off & 1u) == 1u);
    uint32_t w = aica_reg_read32_ex(off & ~3u, clear_lp);
    uint32_t shift = (off & 3u) * 8u;
    if (size == 1) return (w >> shift) & 0xFFu;
    if (size == 2) return (w >> shift) & 0xFFFFu;
    return w;
}

static void aica_reg_write(uint32_t off, uint32_t val, int size) {
    uint32_t aligned = off & ~3u;
    if (size == 4) {
        aica_reg_write32(aligned, val);
        return;
    }
    uint32_t cur = aica_reg_read32_ex(aligned, false);
    uint32_t shift = (off & 3u) * 8u;
    uint32_t mask = (size == 1) ? 0xFFu : 0xFFFFu;
    uint32_t nv = (cur & ~(mask << shift)) | ((val & mask) << shift);
    aica_reg_write32(aligned, nv);
}

uint32_t aica_sh4_read(uint32_t off, int size) {
    return aica_reg_read(off, size);
}

void aica_sh4_write(uint32_t off, uint32_t val, int size) {
    aica_reg_write(off, val, size);
}

/* ----------------------------------------------------------------------------
 * ARM7 Memory Bus
 * ---------------------------------------------------------------------------- */
static uint32_t g_arm_mem_writes = 0u;

static AICA_NOINLINE uint32_t arm_mmio_read32(uint32_t aligned) {
    if (aligned < 0x00810000u) {
        uint32_t roff = aligned - 0x00800000u;
        if (roff == 0x2810u) g_arm_mem_writes++;
        return aica_reg_read32(roff);
    }
    return 0u;
}

static AICA_NOINLINE uint16_t arm_mmio_read16(uint32_t a) {
    if (a < 0x00810000u) {
        uint32_t roff = a - 0x00800000u;
        if ((roff & ~3u) == 0x2810u) g_arm_mem_writes++;
        return (uint16_t)aica_reg_read(roff, 2);
    }
    return 0u;
}

static AICA_NOINLINE uint8_t arm_mmio_read8(uint32_t addr) {
    if (addr < 0x00810000u) {
        uint32_t roff = addr - 0x00800000u;
        if ((roff & ~3u) == 0x2810u) g_arm_mem_writes++;
        return (uint8_t)aica_reg_read(roff, 1);
    }
    return 0u;
}

static AICA_NOINLINE void arm_mmio_write32(uint32_t aligned, uint32_t val) {
    if (aligned < 0x00810000u) aica_reg_write32(aligned - 0x00800000u, val);
}

static AICA_NOINLINE void arm_mmio_write16(uint32_t a, uint16_t val) {
    if (a < 0x00810000u) aica_reg_write(a - 0x00800000u, val, 2);
}

static AICA_NOINLINE void arm_mmio_write8(uint32_t addr, uint8_t val) {
    if (addr < 0x00810000u) aica_reg_write(addr - 0x00800000u, val, 1);
}

static inline uint32_t arm_read32(uint32_t addr) {
    uint32_t aligned = addr & ~3u;
    uint32_t val;
    if (aligned < 0x00800000u) {
        memcpy(&val, g_dc_bus.aica_ram + (aligned & (DC_AICA_RAM_SIZE - 1u)), 4);
    } else {
        val = arm_mmio_read32(aligned);
    }
    uint32_t rot = (addr & 3u) * 8u;
    if (rot) val = (val >> rot) | (val << (32u - rot));
    return val;
}

static inline uint16_t arm_read16(uint32_t addr) {
    uint32_t a = addr & ~1u;
    if (a < 0x00800000u) {
        uint16_t v; memcpy(&v, g_dc_bus.aica_ram + (a & (DC_AICA_RAM_SIZE - 1u)), 2); return v;
    }
    return arm_mmio_read16(a);
}

static inline uint8_t arm_read8(uint32_t addr) {
    if (addr < 0x00800000u) {
        return g_dc_bus.aica_ram[addr & (DC_AICA_RAM_SIZE - 1u)];
    }
    return arm_mmio_read8(addr);
}

static uint32_t g_arm_blk_ok[4];
static const uint8_t kArmNativeCodeMask[1138] = {
    0x80u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0xE0u, 0xFFu, 0xC7u, 0x0Fu,
    0x00u, 0x00u, 0xFEu, 0x4Fu, 0xE0u, 0xFFu, 0xFFu, 0xFFu, 0x01u, 0xC0u, 0x03u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0xFCu,
    0xFFu, 0xFFu, 0xFFu, 0xFFu, 0x1Fu, 0x00u, 0x00u, 0x00u, 0x00u, 0x80u, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu,
    0x07u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x7Fu, 0x00u, 0xF8u, 0x1Fu, 0x00u, 0x00u, 0xFEu, 0x1Fu, 0x1Cu, 0x80u,
    0x07u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu,
    0x01u, 0x00u, 0x00u, 0xF8u, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0x3Fu, 0x00u, 0xFEu, 0xFFu, 0xFFu,
    0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu,
    0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu,
    0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0x01u, 0xFEu, 0xFFu, 0xFFu,
    0x03u, 0xF8u, 0xFFu, 0xFFu, 0xFFu, 0x01u, 0x00u, 0xFCu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu,
    0x03u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0xC0u, 0x01u,
    0x00u, 0x00u, 0x78u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 0xF0u, 0x0Fu, 0x04u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0xFFu, 0xFFu, 0xFEu, 0x00u, 0x10u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0xFCu,
    0x00u, 0x00u, 0x00u, 0xC0u, 0x03u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0xC0u,
    0x0Fu, 0x00u, 0xE0u, 0x01u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0xFEu, 0x0Fu, 0xF0u, 0xFFu,
    0x1Fu, 0xFCu, 0x01u, 0x00u, 0x00u, 0xFEu, 0x01u, 0x00u, 0x7Cu, 0x00u, 0x00u, 0xF0u, 0xFFu, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0xFCu, 0x01u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0xE0u, 0xFFu, 0x01u, 0x00u, 0xE0u, 0xFFu, 0xFFu, 0xFFu, 0xFFu,
    0x01u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0xF8u, 0xFFu, 0x3Fu, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u,
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x80u, 0xFFu, 0x1Fu, 0x00u,
    0xE0u, 0xFFu,
};
static inline void arm_inv_blk(uint32_t addr) {
    if (addr < 0x00800000u) {
        uint32_t w = (addr & (DC_AICA_RAM_SIZE - 1u)) >> 2;
        if (w < 9104u && (kArmNativeCodeMask[w >> 3] & (1u << (w & 7u)))) {
            g_arm_blk_ok[0] = 0u; g_arm_blk_ok[1] = 0u; g_arm_blk_ok[2] = 0u; g_arm_blk_ok[3] = 0u;
        }
    }
}


static inline void arm_write32(uint32_t addr, uint32_t val) {
    arm_inv_blk(addr);
    g_arm_mem_writes++;
    uint32_t aligned = addr & ~3u;
    if (aligned < 0x00800000u) {
        memcpy(g_dc_bus.aica_ram + (aligned & (DC_AICA_RAM_SIZE - 1u)), &val, 4);
    } else {
        arm_mmio_write32(aligned, val);
    }
}

static inline void arm_write16(uint32_t addr, uint16_t val) {
    arm_inv_blk(addr);
    g_arm_mem_writes++;
    uint32_t a = addr & ~1u;
    if (a < 0x00800000u) {
        memcpy(g_dc_bus.aica_ram + (a & (DC_AICA_RAM_SIZE - 1u)), &val, 2);
    } else {
        arm_mmio_write16(a, val);
    }
}

static inline void arm_write8(uint32_t addr, uint8_t val) {
    arm_inv_blk(addr);
    g_arm_mem_writes++;
    if (addr < 0x00800000u) {
        g_dc_bus.aica_ram[addr & (DC_AICA_RAM_SIZE - 1u)] = val;
    } else {
        arm_mmio_write8(addr, val);
    }
}

/* ----------------------------------------------------------------------------
 * ARM7DI Execution Step
 * ---------------------------------------------------------------------------- */
static inline bool arm_cond_ok(uint32_t cond) {
    uint32_t c = g_arm.cpsr;
    bool n = (c & CPSR_N) != 0;
    bool z = (c & CPSR_Z) != 0;
    bool C = (c & CPSR_C) != 0;
    bool v = (c & CPSR_V) != 0;
    switch (cond) {
        case 0x0: return z;
        case 0x1: return !z;
        case 0x2: return C;
        case 0x3: return !C;
        case 0x4: return n;
        case 0x5: return !n;
        case 0x6: return v;
        case 0x7: return !v;
        case 0x8: return C && !z;
        case 0x9: return !C || z;
        case 0xA: return n == v;
        case 0xB: return n != v;
        case 0xC: return !z && (n == v);
        case 0xD: return z || (n != v);
        case 0xE: return true;
        default:  return false;
    }
}

static inline uint32_t arm_ror(uint32_t v, uint32_t s) {
    s &= 31u;
    return s ? ((v >> s) | (v << (32u - s))) : v;
}

static inline uint32_t arm_reg_read(uint32_t idx, uint32_t pc_plus_8) {
    return (idx == 15u) ? pc_plus_8 : g_arm.r[idx];
}

static inline uint32_t arm_barrel_shift(uint32_t ins, uint32_t pc_plus_8, uint32_t *carry_out) {
    if ((ins & 0x02000F00u) == 0x02000000u) {
        *carry_out = (g_arm.cpsr & CPSR_C) ? 1u : 0u;
        return ins & 0xFFu;
    }
    if ((ins & 0x02000FF0u) == 0u) {
        *carry_out = (g_arm.cpsr & CPSR_C) ? 1u : 0u;
        return arm_reg_read(ins & 0x0Fu, pc_plus_8);
    }
    uint32_t c_in = (g_arm.cpsr & CPSR_C) ? 1u : 0u;
    *carry_out = c_in;

    if (ins & (1u << 25)) {
        /* Immediate + rotate */
        uint32_t imm = ins & 0xFFu;
        uint32_t rot = ((ins >> 8) & 0x0Fu) * 2u;
        if (rot == 0u) return imm;
        uint32_t res = arm_ror(imm, rot);
        *carry_out = (res >> 31) & 1u;
        return res;
    }

    uint32_t rm_idx = ins & 0x0Fu;
    uint32_t stype = (ins >> 5) & 3u;
    bool reg_shift = (ins & (1u << 4)) != 0u;
    uint32_t rm = arm_reg_read(rm_idx, reg_shift ? (pc_plus_8 + 4u) : pc_plus_8);

    uint32_t amt;
    if (reg_shift) {
        amt = g_arm.r[(ins >> 8) & 0x0Fu] & 0xFFu;
        if (amt == 0u) return rm;
        switch (stype) {
            case 0u: /* LSL */
                if (amt < 32u) { *carry_out = (rm >> (32u - amt)) & 1u; return rm << amt; }
                if (amt == 32u) { *carry_out = rm & 1u; return 0u; }
                *carry_out = 0u; return 0u;
            case 1u: /* LSR */
                if (amt < 32u) { *carry_out = (rm >> (amt - 1u)) & 1u; return rm >> amt; }
                if (amt == 32u) { *carry_out = (rm >> 31) & 1u; return 0u; }
                *carry_out = 0u; return 0u;
            case 2u: /* ASR */
                if (amt < 32u) { *carry_out = (rm >> (amt - 1u)) & 1u; return (uint32_t)((int32_t)rm >> amt); }
                *carry_out = (rm >> 31) & 1u;
                return (rm & 0x80000000u) ? 0xFFFFFFFFu : 0u;
            default: /* ROR */
                amt &= 31u;
                if (amt == 0u) { *carry_out = (rm >> 31) & 1u; return rm; }
                *carry_out = (rm >> (amt - 1u)) & 1u;
                return arm_ror(rm, amt);
        }
    } else {
        amt = (ins >> 7) & 0x1Fu;
        switch (stype) {
            case 0u: /* LSL #imm */
                if (amt == 0u) return rm;
                *carry_out = (rm >> (32u - amt)) & 1u;
                return rm << amt;
            case 1u: /* LSR #imm (0 means 32) */
                if (amt == 0u) { *carry_out = (rm >> 31) & 1u; return 0u; }
                *carry_out = (rm >> (amt - 1u)) & 1u;
                return rm >> amt;
            case 2u: /* ASR #imm (0 means 32) */
                if (amt == 0u) { *carry_out = (rm >> 31) & 1u; return (rm & 0x80000000u) ? 0xFFFFFFFFu : 0u; }
                *carry_out = (rm >> (amt - 1u)) & 1u;
                return (uint32_t)((int32_t)rm >> amt);
            default: /* ROR #imm (0 means RRX) */
                if (amt == 0u) { *carry_out = rm & 1u; return (c_in << 31) | (rm >> 1); }
                *carry_out = (rm >> (amt - 1u)) & 1u;
                return arm_ror(rm, amt);
        }
    }
}

static inline void arm_set_nz(uint32_t res) {
    g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z))
               | (res & CPSR_N)
               | (res == 0u ? CPSR_Z : 0u);
}

static AICA_FORCEINLINE uint32_t arm_add_flags(uint32_t a, uint32_t b, uint32_t c_in, bool set_flags) {
    uint64_t sum = (uint64_t)a + (uint64_t)b + (uint64_t)c_in;
    uint32_t res = (uint32_t)sum;
    if (set_flags) {
        uint32_t fl = (res & CPSR_N) | (res == 0u ? CPSR_Z : 0u);
        if (sum >> 32) fl |= CPSR_C;
        if (((~(a ^ b)) & (a ^ res)) & 0x80000000u) fl |= CPSR_V;
        g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z | CPSR_C | CPSR_V)) | fl;
    }
    return res;
}

static AICA_FORCEINLINE uint32_t arm_sub_flags(uint32_t a, uint32_t b, uint32_t borrow_not, bool set_flags) {
    /* a - b - (1 - borrow_not) = a + ~b + borrow_not */
    return arm_add_flags(a, ~b, borrow_not, set_flags);
}

#ifdef _XBOX
#pragma code_seg(".text$zz")
#endif
static AICA_NOINLINE void arm_step(void) {
    uint32_t pc = g_arm.r[15] & ~3u;
    uint32_t ins = *(const uint32_t *)(g_dc_bus.aica_ram + (pc & (DC_AICA_RAM_SIZE - 1u)));
    uint32_t pc8 = pc + 8u;
    g_arm.r[15] = pc + 4u;
    g_arm.insns++;

    uint32_t cond = ins >> 28;
    if (cond != 0xEu && !arm_cond_ok(cond)) return;

    uint32_t bits27_25 = (ins >> 25) & 7u;

    /* Fast-path Data Processing (000/001) non-MUL/SWP/PSR */
    if (bits27_25 <= 1u &&
        (bits27_25 == 1u || ((ins & 0x0FC000F0u) != 0x00000090u && (ins & 0x0FB00FF0u) != 0x01000090u)) &&
        ((ins & 0x0D900000u) != 0x01000000u)) {
        uint32_t opcode = (ins >> 21) & 0x0Fu;
        bool S = (ins & (1u << 20)) != 0;
        uint32_t rn_idx = (ins >> 16) & 0x0Fu;
        uint32_t rd_idx = (ins >> 12) & 0x0Fu;
        bool reg_shift = !(ins & (1u << 25)) && (ins & (1u << 4));
        uint32_t rn = arm_reg_read(rn_idx, reg_shift ? (pc8 + 4u) : pc8);
        uint32_t c_out = 0u;
        uint32_t op2 = arm_barrel_shift(ins, pc8, &c_out);
        uint32_t c_in = (g_arm.cpsr & CPSR_C) ? 1u : 0u;
        uint32_t res = 0u;
        bool write_rd = true;
        bool logic_op = false;
        switch (opcode) {
            case 0x0u: res = rn & op2; logic_op = true; break;
            case 0x1u: res = rn ^ op2; logic_op = true; break;
            case 0x2u: res = arm_sub_flags(rn, op2, 1u, S && rd_idx != 15u); break;
            case 0x3u: res = arm_sub_flags(op2, rn, 1u, S && rd_idx != 15u); break;
            case 0x4u: res = arm_add_flags(rn, op2, 0u, S && rd_idx != 15u); break;
            case 0x5u: res = arm_add_flags(rn, op2, c_in, S && rd_idx != 15u); break;
            case 0x6u: res = arm_sub_flags(rn, op2, c_in, S && rd_idx != 15u); break;
            case 0x7u: res = arm_sub_flags(op2, rn, c_in, S && rd_idx != 15u); break;
            case 0x8u: res = rn & op2; write_rd = false; logic_op = true; break;
            case 0x9u: res = rn ^ op2; write_rd = false; logic_op = true; break;
            case 0xAu: (void)arm_sub_flags(rn, op2, 1u, S); write_rd = false; break;
            case 0xBu: (void)arm_add_flags(rn, op2, 0u, S); write_rd = false; break;
            case 0xCu: res = rn | op2; logic_op = true; break;
            case 0xDu: res = op2; logic_op = true; break;
            case 0xEu: res = rn & ~op2; logic_op = true; break;
            default:   res = ~op2; logic_op = true; break;
        }
        if (S && rd_idx != 15u && logic_op) {
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z | CPSR_C))
                       | (res & CPSR_N)
                       | (res == 0u ? CPSR_Z : 0u)
                       | (c_out ? CPSR_C : 0u);
        }
        if (write_rd) {
            if (rd_idx == 15u) {
                if (S) arm_switch_mode(g_arm.spsr);
                g_arm.r[15] = res & ~3u;
            } else {
                g_arm.r[rd_idx] = res;
            }
        }
        return;
    }

    /* Branch / Branch with Link (101) */
    if (bits27_25 == 5u) {
        if (ins & (1u << 24)) g_arm.r[14] = pc + 4u;
        int32_t off = (int32_t)(ins << 8) >> 6;
        g_arm.r[15] = (uint32_t)((int32_t)pc8 + off) & ~3u;
        return;
    }

    /* SWI (1111) */
    if ((ins & 0x0F000000u) == 0x0F000000u) {
        uint32_t old = g_arm.cpsr;
        arm_switch_mode((old & ~0x1Fu) | ARM_MODE_SVC | CPSR_I);
        g_arm.r[14] = pc + 4u;
        g_arm.spsr  = old;
        g_arm.r[15] = 0x00000008u;
        return;
    }

    /* Block Data Transfer LDM/STM (100) */
    if (bits27_25 == 4u) {
        uint32_t rn_idx = (ins >> 16) & 0x0Fu;
        uint32_t rlist = ins & 0xFFFFu;
        bool P = (ins & (1u << 24)) != 0;
        bool U = (ins & (1u << 23)) != 0;
        bool S = (ins & (1u << 22)) != 0;
        bool W = (ins & (1u << 21)) != 0;
        bool L = (ins & (1u << 20)) != 0;

        uint32_t cnt = (uint32_t)__builtin_popcount(rlist);
        uint32_t base = g_arm.r[rn_idx];
        uint32_t addr = U ? (P ? base + 4u : base) : (P ? base - cnt * 4u : base - cnt * 4u + 4u);
        uint32_t wb = U ? (base + cnt * 4u) : (base - cnt * 4u);

        bool user_bank = S && !(L && (rlist & (1u << 15)));
        uint32_t saved_cpsr = g_arm.cpsr;
        if (user_bank) arm_switch_mode((saved_cpsr & ~0x1Fu) | ARM_MODE_USR);

        if (L) {
            if (W && !(rlist & (1u << rn_idx))) {
                if (user_bank) { arm_switch_mode(saved_cpsr); g_arm.r[rn_idx] = wb; arm_switch_mode((saved_cpsr & ~0x1Fu) | ARM_MODE_USR); }
                else g_arm.r[rn_idx] = wb;
            }
            for (uint32_t m = rlist; m; m &= m - 1u) {
                int i = __builtin_ctz(m);
                uint32_t v = arm_read32(addr);
                addr += 4u;
                if (i == 15) g_arm.r[15] = v & ~3u;
                else g_arm.r[i] = v;
            }
            if (user_bank) arm_switch_mode(saved_cpsr);
            else if (S && (rlist & (1u << 15))) arm_switch_mode(g_arm.spsr);
        } else {
            bool first = true;
            for (uint32_t m = rlist; m; m &= m - 1u) {
                int i = __builtin_ctz(m);
                uint32_t v;
                if (i == 15) v = pc + 12u;
                else if ((uint32_t)i == rn_idx && W && !first) v = wb;
                else v = g_arm.r[i];
                arm_write32(addr, v);
                addr += 4u;
                first = false;
            }
            if (user_bank) arm_switch_mode(saved_cpsr);
            if (W) g_arm.r[rn_idx] = wb;
        }
        return;
    }

    /* Single Data Transfer LDR/STR (010, 011) */
    if (bits27_25 == 2u || bits27_25 == 3u) {
        bool I = (bits27_25 == 3u);
        bool P = (ins & (1u << 24)) != 0;
        bool U = (ins & (1u << 23)) != 0;
        bool B = (ins & (1u << 22)) != 0;
        bool W = (ins & (1u << 21)) != 0;
        bool L = (ins & (1u << 20)) != 0;
        uint32_t rn_idx = (ins >> 16) & 0x0Fu;
        uint32_t rd_idx = (ins >> 12) & 0x0Fu;
        uint32_t base = arm_reg_read(rn_idx, pc8);
        uint32_t off;
        if (!I) {
            off = ins & 0xFFFu;
        } else {
            uint32_t dummy_c = 0;
            off = arm_barrel_shift(ins & ~(1u << 25), pc8, &dummy_c);
        }
        uint32_t ea = U ? (base + off) : (base - off);
        uint32_t addr = P ? ea : base;
        if (L) {
            if (!P || W) g_arm.r[rn_idx] = ea;
            uint32_t v = B ? (uint32_t)arm_read8(addr) : arm_read32(addr);
            if (rd_idx == 15u) g_arm.r[15] = v & ~3u;
            else g_arm.r[rd_idx] = v;
        } else {
            uint32_t v = (rd_idx == 15u) ? (pc + 12u) : g_arm.r[rd_idx];
            if (B) arm_write8(addr, (uint8_t)v);
            else arm_write32(addr, v);
            if (!P || W) g_arm.r[rn_idx] = ea;
        }
        return;
    }

    /* Class 000 special encodings: Multiply, SWP, Halfword/Signed LDR/STR, MRS/MSR */
    if (bits27_25 == 0u) {
        uint32_t bits7_4 = (ins >> 4) & 0x0Fu;

        /* Multiply & Multiply-Long (bits 7..4 == 1001) */
        if (bits7_4 == 0x9u) {
            if ((ins & 0x0FB00FF0u) == 0x01000090u) {
                /* SWP / SWPB */
                bool B = (ins & (1u << 22)) != 0;
                uint32_t rn = g_arm.r[(ins >> 16) & 0x0Fu];
                uint32_t rd_idx = (ins >> 12) & 0x0Fu;
                uint32_t rm = g_arm.r[ins & 0x0Fu];
                if (B) { uint8_t t = arm_read8(rn); arm_write8(rn, (uint8_t)rm); g_arm.r[rd_idx] = t; }
                else   { uint32_t t = arm_read32(rn); arm_write32(rn, rm); g_arm.r[rd_idx] = t; }
                return;
            }
            if ((ins & 0x0FC000F0u) == 0x00000090u) {
                /* MUL / MLA */
                bool A = (ins & (1u << 21)) != 0;
                bool S = (ins & (1u << 20)) != 0;
                uint32_t rd_idx = (ins >> 16) & 0x0Fu;
                uint32_t rn_idx = (ins >> 12) & 0x0Fu;
                uint32_t rs_idx = (ins >> 8) & 0x0Fu;
                uint32_t rm_idx = ins & 0x0Fu;
                uint32_t res = g_arm.r[rm_idx] * g_arm.r[rs_idx] + (A ? g_arm.r[rn_idx] : 0u);
                g_arm.r[rd_idx] = res;
                if (S) arm_set_nz(res);
                return;
            }
            if ((ins & 0x0F8000F0u) == 0x00800090u) {
                /* UMULL / UMLAL / SMULL / SMLAL */
                bool U_signed = (ins & (1u << 22)) != 0;
                bool A = (ins & (1u << 21)) != 0;
                bool S = (ins & (1u << 20)) != 0;
                uint32_t rd_hi = (ins >> 16) & 0x0Fu;
                uint32_t rd_lo = (ins >> 12) & 0x0Fu;
                uint32_t rs = g_arm.r[(ins >> 8) & 0x0Fu];
                uint32_t rm = g_arm.r[ins & 0x0Fu];
                uint64_t prod = U_signed ? (uint64_t)((int64_t)(int32_t)rm * (int64_t)(int32_t)rs)
                                         : ((uint64_t)rm * (uint64_t)rs);
                if (A) prod += ((uint64_t)g_arm.r[rd_hi] << 32) | g_arm.r[rd_lo];
                g_arm.r[rd_lo] = (uint32_t)prod;
                g_arm.r[rd_hi] = (uint32_t)(prod >> 32);
                if (S) {
                    g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z))
                               | ((uint32_t)(prod >> 32) & CPSR_N)
                               | (prod == 0ULL ? CPSR_Z : 0u);
                }
                return;
            }
        }

        /* Halfword / Signed Byte Data Transfer (bits 7 & 4 == 1, bits 6..5 != 00) */
        if ((ins & 0x0E000090u) == 0x00000090u && (bits7_4 & 6u) != 0u) {
            bool P = (ins & (1u << 24)) != 0;
            bool U = (ins & (1u << 23)) != 0;
            bool I = (ins & (1u << 22)) != 0;
            bool W = (ins & (1u << 21)) != 0;
            bool L = (ins & (1u << 20)) != 0;
            uint32_t rn_idx = (ins >> 16) & 0x0Fu;
            uint32_t rd_idx = (ins >> 12) & 0x0Fu;
            uint32_t off = I ? (((ins >> 4) & 0xF0u) | (ins & 0x0Fu)) : g_arm.r[ins & 0x0Fu];
            uint32_t base = arm_reg_read(rn_idx, pc8);
            uint32_t ea = U ? (base + off) : (base - off);
            uint32_t addr = P ? ea : base;
            uint32_t sh = (ins >> 5) & 3u;
            if (L) {
                if (!P || W) g_arm.r[rn_idx] = ea;
                uint32_t v = 0;
                if (sh == 1u) v = (uint32_t)arm_read16(addr);
                else if (sh == 2u) v = (uint32_t)(int32_t)(int8_t)arm_read8(addr);
                else if (sh == 3u) v = (uint32_t)(int32_t)(int16_t)arm_read16(addr);
                g_arm.r[rd_idx] = v;
            } else {
                uint32_t v = (rd_idx == 15u) ? (pc + 12u) : g_arm.r[rd_idx];
                if (sh == 1u) arm_write16(addr, (uint16_t)v);
                if (!P || W) g_arm.r[rn_idx] = ea;
            }
            return;
        }
    }

    /* MRS / MSR (bits 27..26 == 00, opcode 10xx with S=0) */
    if ((ins & 0x0FBF0FFF) == 0x010F0000u) {
        /* MRS Rd, CPSR/SPSR */
        bool R = (ins & (1u << 22)) != 0;
        g_arm.r[(ins >> 12) & 0x0Fu] = R ? g_arm.spsr : g_arm.cpsr;
        return;
    }
    if ((ins & 0x0DB0F000u) == 0x0120F000u) {
        /* MSR CPSR/SPSR, Rm / #imm */
        bool I = (ins & (1u << 25)) != 0;
        bool R = (ins & (1u << 22)) != 0;
        uint32_t val = I ? arm_ror(ins & 0xFFu, ((ins >> 8) & 0x0Fu) * 2u) : g_arm.r[ins & 0x0Fu];
        uint32_t mask = 0u;
        if (ins & (1u << 19)) mask |= 0xFF000000u; /* f */
        if (ins & (1u << 18)) mask |= 0x00FF0000u; /* s */
        if (ins & (1u << 17)) mask |= 0x0000FF00u; /* x */
        if (ins & (1u << 16)) mask |= 0x000000FFu; /* c */
        if (R) {
            g_arm.spsr = (g_arm.spsr & ~mask) | (val & mask);
        } else {
            uint32_t nc = (g_arm.cpsr & ~mask) | (val & mask);
            arm_switch_mode(nc);
        }
        return;
    }

    /* Data Processing (bits 27..26 == 00) */
    if (((ins >> 26) & 3u) == 0u) {
        uint32_t op = (ins >> 21) & 0x0Fu;
        bool S = (ins & (1u << 20)) != 0;
        uint32_t rn_idx = (ins >> 16) & 0x0Fu;
        uint32_t rd_idx = (ins >> 12) & 0x0Fu;
        bool reg_shift = !(ins & (1u << 25)) && (ins & (1u << 4));
        uint32_t rn = arm_reg_read(rn_idx, reg_shift ? (pc8 + 4u) : pc8);
        uint32_t sh_c = 0;
        uint32_t op2 = arm_barrel_shift(ins, pc8, &sh_c);
        uint32_t c_in = (g_arm.cpsr & CPSR_C) ? 1u : 0u;

        bool write_rd = true;
        uint32_t res = 0;
        bool logic = false;

        switch (op) {
            case 0x0: res = rn & op2; logic = true; break;
            case 0x1: res = rn ^ op2; logic = true; break;
            case 0x2: res = arm_sub_flags(rn, op2, 1u, S && rd_idx != 15u); break;
            case 0x3: res = arm_sub_flags(op2, rn, 1u, S && rd_idx != 15u); break;
            case 0x4: res = arm_add_flags(rn, op2, 0u, S && rd_idx != 15u); break;
            case 0x5: res = arm_add_flags(rn, op2, c_in, S && rd_idx != 15u); break;
            case 0x6: res = arm_sub_flags(rn, op2, c_in, S && rd_idx != 15u); break;
            case 0x7: res = arm_sub_flags(op2, rn, c_in, S && rd_idx != 15u); break;
            case 0x8: res = rn & op2; logic = true; write_rd = false; break;
            case 0x9: res = rn ^ op2; logic = true; write_rd = false; break;
            case 0xA: res = arm_sub_flags(rn, op2, 1u, true); write_rd = false; break;
            case 0xB: res = arm_add_flags(rn, op2, 0u, true); write_rd = false; break;
            case 0xC: res = rn | op2; logic = true; break;
            case 0xD: res = op2;      logic = true; break;
            case 0xE: res = rn & ~op2; logic = true; break;
            case 0xF: res = ~op2;     logic = true; break;
        }

        if (logic && S && rd_idx != 15u) {
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z | CPSR_C))
                       | (res & CPSR_N)
                       | (res == 0u ? CPSR_Z : 0u)
                       | (sh_c ? CPSR_C : 0u);
        }
        if (write_rd) {
            if (rd_idx == 15u) {
                g_arm.r[15] = res & ~3u;
                if (S) arm_switch_mode(g_arm.spsr);
            } else {
                g_arm.r[rd_idx] = res;
            }
        }
    }
}

/* ----------------------------------------------------------------------------
 * Block-Synchronized Timers + ARM7 Stepping + Pure-Integer 64-Channel Mixing
 * ---------------------------------------------------------------------------- */
#ifdef _XBOX
#pragma code_seg(".text$d")
#endif
static void aica_step_timers_block(uint32_t samples) {
    bool changed = false;
    for (int t = 0; t < 3; ++t) {
        uint32_t sh = g_tim_ctl[t] & 7u;
        uint32_t tot = g_tim_presc[t] + samples;
        uint32_t ticks = tot >> sh;
        g_tim_presc[t] = tot & ((1u << sh) - 1u);
        if (ticks) {
            uint32_t nc = g_tim_cnt[t] + ticks;
            if (nc >= 256u) {
                g_tim_cnt[t] = nc & 0xFFu;
                g_mcipd |= (1u << (6 + t)); /* bit 6=TIMA, 7=TIMB, 8=TIMC */
                g_scipd |= (1u << (6 + t));
                changed = true;
            } else {
                g_tim_cnt[t] = nc;
            }
        }
    }
    if (changed) aica_update_irq();
}

#ifdef _XBOX
extern "C" void r95_spacer_keep(void);
extern "C" void r111_dz_keep(void);
extern "C" void r111_zzz_keep(void);
extern "C" const unsigned char r111_rdata_pad[];
#endif
/* The ARM driver uses sparse byte PCs. Assign dense switch IDs once,
 * keeping opcode validation in each block and zero for interpreter fallback. */
#define ARM_NATIVE_PCS(X) \
    X(28) X(404) X(448) X(452) X(472) X(476) X(580) X(600) \
    X(716) X(828) X(2024) X(2128) X(2364) X(2384) X(2400) X(2408) \
    X(2416) X(2424) X(2448) X(2484) X(2512) X(2752) X(2756) X(2828) \
    X(2856) X(2948) X(2960) X(2972) X(2984) X(3016) X(3068) X(3424) \
    X(3428) X(3432) X(3496) X(3500) X(3504) X(3508) X(3512) X(3516) \
    X(3520) X(3524) X(3528) X(3536) X(3560) X(3564) X(3576) X(3692) \
    X(3696) X(3708) X(3712) X(3716) X(3732) X(3748) X(3800) X(3816) \
    X(3876) X(3892) X(3908) X(3920) X(3936) X(3948) X(4004) X(4480) \
    X(5068) X(5540) X(5620) X(5676) X(5760) X(5772) X(5792) X(5864) \
    X(5908) X(5916) X(5920) X(5928) X(5944) X(5960) X(6020) X(6112) \
    X(6124) X(6616) X(7264) X(7360) X(7440) X(7452) X(7456) X(7496) \
    X(8416) X(8484) X(8500) X(8560) X(9704) X(9716) X(9848) X(24056) \
    X(24068) X(24148) X(27012) X(27024) X(27036) X(27044) X(27088) X(27100) \
    X(27116) X(27120) X(27132) X(27148) X(27176) X(27180) X(27192) X(27300) \
    X(27312) X(27400) X(27404) X(27504) X(27516) X(27524) X(27532) X(27540) \
    X(27720) X(29428) X(29456) X(29464) X(29556) X(30348) X(36252) X(36372) \
    X(36376) X(36400)
#define ARM_ID(pc) ARM_PC_##pc,
enum { ARM_INTERPRET = 0, ARM_NATIVE_PCS(ARM_ID) ARM_NATIVE_END };
#undef ARM_ID
#define ARM_ADDR(pc) pc,
static const uint16_t kArmEntryPCs[] = { ARM_NATIVE_PCS(ARM_ADDR) };
#undef ARM_ADDR
#undef ARM_NATIVE_PCS
static uint8_t g_arm_dispatch[sizeof(kArmNativeCodeMask) * 8u];
typedef char ArmIDsFitByte[(ARM_NATIVE_END <= 256) ? 1 : -1];

#ifdef _XBOX
#pragma code_seg(".text$zz")
#endif
static AICA_NOINLINE void arm_init_dispatch(void) {
    for (unsigned i = 0; i < ARM_NATIVE_END - 1u; ++i)
        if ((kArmEntryPCs[i] >> 2) < sizeof(g_arm_dispatch))
            g_arm_dispatch[kArmEntryPCs[i] >> 2] = (uint8_t)(i + 1u);
}

#ifdef _XBOX
#pragma code_seg(".text$d")
#endif
void aica_audio_init(void) {
    arm_init_dispatch();
#ifdef _XBOX
    r95_spacer_keep();
    r111_dz_keep();
    r111_zzz_keep();
    (void)*(const volatile unsigned char *)r111_rdata_pad;
#endif
    init_aica_tables();
    memset(g_ch, 0, sizeof(g_ch));
    g_active_ch_mask = 0ull;
    for (int i = 0; i < 64; ++i) {
        g_ch[i].eg_state = EG_RELEASE;
        g_ch[i].eg_level = 0x3FF << 12;
        g_ch[i].feg_state = EG_RELEASE;
    }
    memset(g_aica_raw_regs, 0, sizeof(g_aica_raw_regs));
    g_mvol = 15u;
    g_mslc = 0u;
    g_scieb = g_scipd = 0u;
    g_scilv0 = g_scilv1 = g_scilv2 = 0u;
    g_mcieb = g_mcipd = g_intreq = 0u;
    memset(g_tim_cnt, 0, sizeof(g_tim_cnt));
    memset(g_tim_ctl, 0, sizeof(g_tim_ctl));
    memset(g_tim_presc, 0, sizeof(g_tim_presc));
    arm_reset();
}

void aica_audio_shutdown(void) {
    g_arm.running = false;
}

void aica_audio_set_enabled(bool enabled) {
    g_aica_enabled = enabled;
}

bool aica_audio_is_enabled(void) {
    return g_aica_enabled;
}

static inline int16_t aica_soft_limit_i32(int32_t v) {
    /* Unity linear up to +-26214 (80% full scale), smooth asymptotic clamp to +-32767 */
    if (v > 26214) {
        int32_t e = v - 26214;
        v = 26214 + (6553 * e) / (6553 + e);
    } else if (v < -26214) {
        int32_t e = -26214 - v;
        v = -26214 - (6553 * e) / (6553 + e);
    }
    return (int16_t)v;
}

#ifndef AICA_FORCEINLINE
#ifdef _XBOX
#define AICA_FORCEINLINE __forceinline
#else
#define AICA_FORCEINLINE inline __attribute__((always_inline))
#endif
#endif
static const uint32_t kArm111_7374[36] = {
    0xE3A03B52u, 0xE59F423Cu, 0xE5947000u, 0xE0833007u, 0xE50F301Cu, 0xE59A5000u, 0xE5835000u, 0xE59A5004u,
    0xE5835004u, 0xE59A5008u, 0xE5835008u, 0xE59F6218u, 0xE5965000u, 0xE583500Cu, 0xE3A05000u, 0xE5865000u,
    0xE2877010u, 0xE59F51E0u, 0xE0077005u, 0xE5847000u, 0xE3A03B52u, 0xE0833007u, 0xE3E05000u, 0xE5835000u,
    0xE5835004u, 0xE5835008u, 0xE583500Cu, 0xE21000FFu, 0xE1A00100u, 0xE3500C02u, 0x2A000004u, 0xE28F3028u,
    0xE3500C01u, 0x21A0F00Eu, 0xE0833000u, 0xE1A0F003u,
};
static const uint32_t kArm111_07E8[26] = {
    0xE59F0534u, 0x13A01000u, 0xE5C01000u, 0xE59F052Cu, 0xE5D01000u, 0xE31100FFu, 0x0A000003u, 0xE59F0520u,
    0xE3A010FFu, 0xE5C01000u, 0xEA000002u, 0xE59F0510u, 0x13A01000u, 0xE5C01000u, 0xE59F0508u, 0xE5D01000u,
    0xE31100FFu, 0x0A000003u, 0xE59F04FCu, 0xE3A010FFu, 0xE5C01000u, 0xE1A0F00Eu, 0xE59F04ECu, 0x13A01000u,
    0xE5C01000u, 0xE1A0F00Eu,
};
static const uint32_t kArm111_0850[17] = {
    0xE59F14CCu, 0xE5D12000u, 0xE31200FFu, 0x11A0F00Eu, 0xE59F14B0u, 0xE5912000u, 0xE3A03906u, 0xE1520003u,
    0x41A0F00Eu, 0xE1A025A2u, 0xE59F30B4u, 0xE0022003u, 0xE59F1494u, 0xE5914000u, 0xE0044003u, 0xE1540002u,
    0x0A000004u,
};
static const uint32_t kArm111_16E8[72] = {
    0xE3A06801u, 0xE59FA194u, 0xE5DAA000u, 0xE31A00FFu, 0x01A0F00Eu, 0xE3A08502u, 0xE28F1C01u, 0xE3A00000u,
    0xE4810004u, 0xE4810004u, 0xE4810004u, 0xE5960000u, 0xE1B00000u, 0x01A0F00Eu, 0xE5D60037u, 0xE55F3087u,
    0xE1B03003u, 0x0A000001u, 0xE1530000u, 0x4A000029u, 0xE28F10C8u, 0xE5913000u, 0xE1B03003u, 0x0A00001Bu,
    0xE591000Cu, 0xE1B00000u, 0x0A00000Bu, 0xE5D63000u, 0xE31300E0u, 0x0A000015u, 0xE5D63037u, 0xE5D10009u,
    0xE1500003u, 0x4A00001Bu, 0xE596303Cu, 0xE591000Cu, 0xE1530000u, 0x4A000017u, 0xEA00000Cu, 0xE5D63000u,
    0xE31300E0u, 0x1A000013u, 0xE5D63003u, 0xE5D10008u, 0xE1500003u, 0x0A000001u, 0x4A00000Eu, 0xEA000003u,
    0xE5D63037u, 0xE5D10009u, 0xE1530000u, 0x4A000009u, 0xE5816000u, 0xE5818004u, 0xE5D63003u, 0xE5C13008u,
    0xE5D63037u, 0xE5C13009u, 0xE5D63004u, 0xE5C1300Bu, 0xE596303Cu, 0xE581300Cu, 0xE2866040u, 0xE2888080u,
    0xE25AA001u, 0x1AFFFFC8u, 0xE5916000u, 0xE5918004u, 0xE1B06006u, 0x13A00000u, 0x03A000FFu, 0xE1A0F00Eu,
};
static const uint32_t kArm111_0FA4[119] = {
    0xE5DF16F9u, 0xE5C61037u, 0xE5DF16F2u, 0xE5C61005u, 0xE5DF16E8u, 0xE5C61004u, 0xE59F18CCu, 0xE1A033A8u,
    0xE203303Fu, 0xE0811003u, 0xE5D63004u, 0xE3833080u, 0xE5C13000u, 0xE5D60000u, 0xE3C00020u, 0xE5C60000u,
    0xE5980000u, 0xE59F16D4u, 0xE0000001u, 0xE3800902u, 0xE5880000u, 0xE5D2102Du, 0xE31100FFu, 0x0A000003u,
    0xE1A013A8u, 0xE201103Fu, 0xE59F0880u, 0xE5C01000u, 0xE59F0690u, 0xE5860038u, 0xE5862010u, 0xE5D50003u,
    0xE3100080u, 0x1200007Fu, 0x11A01000u, 0x05DF0678u, 0x05DF1675u, 0xE5C6000Au, 0xE5C6100Bu, 0xE595001Cu,
    0xE5860014u, 0xE5DF0657u, 0xE5C60006u, 0xE5920000u, 0xE59F1660u, 0xE1A03860u, 0xE0033001u, 0xE5951010u,
    0xE0833001u, 0xE59F1660u, 0xE0031001u, 0xE5881004u, 0xE1A01863u, 0xE201107Fu, 0xE2000D1Eu, 0xE1800001u,
    0xE58F063Cu, 0xE5920004u, 0xE59F163Cu, 0xE0001001u, 0xE5881008u, 0xE1A00860u, 0xE59F162Cu, 0xE0001001u,
    0xE588100Cu, 0xE5920008u, 0xE200101Fu, 0xE5D53037u, 0xE2433020u, 0xE0911003u, 0x43A01000u, 0xE31100E0u,
    0x13A0101Fu, 0xE58F1614u, 0xE1A01320u, 0xE201101Fu, 0xE5D53038u, 0xE2433020u, 0xE0911003u, 0x43A01000u,
    0xE31100E0u, 0x13A0101Fu, 0xE1A005A0u, 0xE200001Fu, 0xE5D5303Au, 0xE2433020u, 0xE0900003u, 0x43A00000u,
    0xE31000E0u, 0x13A0001Fu, 0xE1810280u, 0xE59F15CCu, 0xE1811300u, 0xE5881010u, 0xE5920008u, 0xE1A00860u,
    0xE200101Fu, 0xE5D5303Bu, 0xE2433020u, 0xE0911003u, 0x43A01000u, 0xE31100E0u, 0x13A0101Fu, 0xE31100FFu,
    0x03A01001u, 0xE58F1594u, 0xE1A012A0u, 0xE201101Fu, 0xE5D53039u, 0xE2433020u, 0xE0911003u, 0x43A01000u,
    0xE31100E0u, 0x13A0101Fu, 0xE2000B1Fu, 0xE1801281u, 0xE59F0568u, 0xE1801001u, 0xE5881014u,
};
static const uint32_t kArm111_1180[147] = {
    0xE592000Cu, 0xE1A00860u, 0xE5D51002u, 0xE2811001u, 0xE1A032A0u, 0xE2033007u, 0xE2833001u, 0xE0010193u,
    0xE2411001u, 0xE1A01121u, 0xE20110E0u, 0xE59F3528u, 0xE0000003u, 0xE1800001u, 0xE5D51002u, 0xE2811001u,
    0xE2003007u, 0xE2833001u, 0xE0010193u, 0xE2411001u, 0xE1A013A1u, 0xE2011007u, 0xE59F3500u, 0xE0000003u,
    0xE1800001u, 0xE588001Cu, 0xE59F34C4u, 0xE5D33009u, 0xE1A030A3u, 0xE203307Fu, 0xE2433040u, 0xE5D51036u,
    0xE1B00001u, 0x05920010u, 0xE20000F0u, 0xE1A00120u, 0xE0900003u, 0x43A00000u, 0xE31000C0u, 0x13A0003Fu,
    0xE200003Fu, 0xE59F366Cu, 0xE7D30000u, 0xE5D53046u, 0xE31300F0u, 0x15921010u, 0x01A01003u, 0xE201100Fu,
    0xE1811200u, 0xE3C114FFu, 0xE3C118FFu, 0xE5881020u, 0xE5920014u, 0xE200101Fu, 0xE5D53027u, 0xE2433040u,
    0xE0911003u, 0x43A01000u, 0xE31100E0u, 0x13A0101Fu, 0xE5D5303Du, 0xE31300FFu, 0x02003020u, 0x0A000002u,
    0xE3130040u, 0x13A03000u, 0x03A03020u, 0xE1811003u, 0xE5C81028u, 0xE5954040u, 0xE1A00860u, 0xE5953028u,
    0xE59F1428u, 0xE0033001u, 0xE2433A02u, 0xE0001001u, 0xE0811003u, 0xE0911004u, 0x43A01008u, 0xE2513008u,
    0x43A01008u, 0xE2813008u, 0xE3130A0Eu, 0x159F1400u, 0xE588102Cu, 0xE5920018u, 0xE5953028u, 0xE59F13ECu,
    0xE1A03863u, 0xE0033001u, 0xE2433A02u, 0xE0001001u, 0xE0811003u, 0xE0911004u, 0x43A01008u, 0xE2513008u,
    0x43A01008u, 0xE2813008u, 0xE3130A0Eu, 0x159F13C0u, 0xE5881030u, 0xE1A00860u, 0xE595302Cu, 0xE59F13ACu,
    0xE0033001u, 0xE2433A02u, 0xE0001001u, 0xE0811003u, 0xE0911004u, 0x43A01000u, 0xE2513008u, 0x43A01008u,
    0xE2813008u, 0xE3130A0Eu, 0x159F1384u, 0xE5881034u, 0xE592001Cu, 0xE595302Cu, 0xE1A03863u, 0xE59F136Cu,
    0xE0033001u, 0xE2433A02u, 0xE0001001u, 0xE0811003u, 0xE0911004u, 0x43A01000u, 0xE2513008u, 0x43A01008u,
    0xE2813008u, 0xE3130A0Eu, 0x159F1344u, 0xE5881038u, 0xE1A00860u, 0xE5953030u, 0xE59F1330u, 0xE0033001u,
    0xE2433A02u, 0xE0001001u, 0xE0811003u, 0xE0911004u, 0x43A01000u, 0xE2513008u, 0x43A01008u, 0xE2813008u,
    0xE3130A0Eu, 0x159F1308u, 0xE588103Cu,
};
static const uint32_t kArm111_13CC[110] = {
    0xE5920020u, 0xE5D53032u, 0xE2433020u, 0xE1A01420u, 0xE201101Fu, 0xE0911003u, 0x43A01000u, 0xE31100E0u,
    0x13A0101Fu, 0xE200001Fu, 0xE5D53033u, 0xE2433020u, 0xE0900003u, 0x43A00000u, 0xE31000E0u, 0x13A0001Fu,
    0xE1801401u, 0xE5881040u, 0xE5920020u, 0xE1A00860u, 0xE5D53034u, 0xE2433020u, 0xE1A01420u, 0xE201101Fu,
    0xE0911003u, 0x43A01000u, 0xE31100E0u, 0x13A0101Fu, 0xE200001Fu, 0xE5D53035u, 0xE2433020u, 0xE0900003u,
    0x43A00000u, 0xE31000E0u, 0x13A0001Fu, 0xE1801401u, 0xE5881044u, 0xE5D2102Au, 0xE5C6101Cu, 0xE1A01381u,
    0xE5950018u, 0xE0811000u, 0xE5DF022Cu, 0xE5C60007u, 0xE7D10000u, 0xE2800001u, 0xE5D5100Au, 0xE2811001u,
    0xE0000091u, 0xE5D21015u, 0xE22110FFu, 0xE2811001u, 0xE0000091u, 0xE2400001u, 0xE1A00720u, 0xE20000FFu,
    0xE5C60008u, 0xE59F31FCu, 0xE5863018u, 0xE5D31004u, 0xE1A01081u, 0xE2411C01u, 0xE0911000u, 0x43A01000u,
    0x4A000001u, 0xE3110C01u, 0x13A010FFu, 0xE59F03BCu, 0xE7D01001u, 0xE5C81029u, 0xE5920012u, 0xE200001Fu,
    0xE59F33ACu, 0xE7D30000u, 0xE5D5100Bu, 0xE2411040u, 0xE0910000u, 0x43A00000u, 0xE3100080u, 0x13A0007Fu,
    0xE5C60009u, 0xE59F319Cu, 0xE5D31006u, 0xE20110FFu, 0xE2411080u, 0xE0911000u, 0x43A01000u, 0xE3110080u,
    0x13A0107Fu, 0xE59F036Cu, 0xE7D01001u, 0xE5D3300Bu, 0xE1A030A3u, 0xE203307Fu, 0xE2433040u, 0xE5920012u,
    0xE1A00320u, 0xE200003Fu, 0xE0900003u, 0x43A00000u, 0xE31000C0u, 0x13A0003Fu, 0xE200003Fu, 0xE59F3328u,
    0xE7D30000u, 0xE1811400u, 0xE5881024u, 0xE5D2102Du, 0xE31100FFu, 0x0A000007u,
};
static const uint32_t kArm111NoteWords[195] = {
    0x01A0F00Eu, 0xE1A00B21u, 0xE200001Cu, 0xE1A02821u, 0xE202200Fu, 0xE3A04080u, 0xE0050492u, 0xE1A03A21u,
    0xE2033007u, 0xE3A04B02u, 0xE3A06903u, 0xE0266493u, 0xE1A04DA1u, 0xE204401Fu, 0xE28F7004u, 0xE0877000u,
    0xE1A0F007u, 0xEA000006u, 0xEA000034u, 0xEA0002BDu, 0xEA0004F5u, 0xEA0002BCu, 0xEA0002EFu, 0xEA0002F5u,
    0xEA00032Au, 0xE1A00421u, 0xE200007Fu, 0xE0855006u, 0xE3A06801u, 0xE59F7AA8u, 0xE5D77000u, 0xE31700FFu,
    0x01A0F00Eu, 0xE3A09502u, 0xE2899080u, 0xE2577001u, 0x1AFFFFDBu, 0xE1A0F00Eu, 0x000007FFu, 0xE1A00421u,
    0xE200007Fu, 0xE211107Fu, 0x0AFFFFCEu, 0xE0855006u, 0xE5D5703Fu, 0xE31700FFu, 0x11A0F00Eu, 0xE2033007u,
    0xE5CF37F4u, 0xE5CF47F1u, 0xE5CF27EEu, 0xE5CF07EBu, 0xE5CF17E8u, 0xE59F49C8u, 0xE1A00303u, 0xE0800004u,
    0xE58F07E4u, 0xE5950014u, 0xE58F07E0u, 0xE3A0C004u, 0xE59F17D8u, 0xE5910000u, 0xE1B00000u, 0x0A0001E8u,
    0xE5951010u, 0xE0800001u, 0xE5901008u, 0xE58F17B0u, 0xE5D0100Cu, 0xE5CF17ACu, 0xE5D0100Du, 0xE5CF17A5u,
    0xE5D0100Eu, 0xE5CF179Eu, 0xE5D0100Fu, 0xE5CF1797u, 0xE5901000u, 0xE3110080u, 0x1A0001D9u, 0xE201B07Fu,
    0xE5902004u, 0xE5953010u, 0xE0822003u, 0xE5D21024u, 0xE5DF3767u, 0xE1530001u, 0x4A0001CEu, 0xE5D21025u,
    0xE1510003u, 0x4A0001CBu, 0xE5D2102Bu, 0xE5DF374Cu, 0xE1530001u, 0x4A0001C7u, 0xE5D2102Cu, 0xE1510003u,
    0x4A0001C4u, 0xE5D2102Du, 0xE31100FFu, 0x0A000005u, 0xE59F3108u, 0xE5930010u, 0xE2400902u, 0xE5967014u,
    0xE0877000u, 0xE5950004u, 0xE59F1114u, 0xE1100001u, 0x15D6100Bu, 0x05D6100Au, 0xE0000091u, 0xE1A002A0u,
    0xE59F10F4u, 0xE0001001u, 0xE586100Cu, 0xE0877001u, 0xE92D4064u, 0xE1A05006u, 0xE1A06002u, 0xEB00019Au,
    0xE8BD4064u, 0xE3A00080u, 0xE5D2102Du, 0xE31100FFu, 0x0A000008u, 0xE3A01000u, 0xE5C6102Bu, 0xE5D51026u,
    0xE3110040u, 0x13800040u, 0xE5C60000u, 0xE3A00001u, 0xE586003Cu, 0xE3A00000u, 0xE5C60003u, 0xE59F006Cu,
    0xE59F1060u, 0xE0000001u, 0xE5961038u, 0xE1B01001u, 0x03800903u, 0xE598101Cu, 0xE3C11902u, 0xE588101Cu,
    0xE5880000u, 0xEA000002u, 0xE2822030u, 0xE25BB001u, 0x1AFFFE29u, 0xE59F1024u, 0xE2811004u, 0xE58F101Cu,
    0xE25CC001u, 0x1AFFFE0Du, 0xE1A0F00Eu, 0xE5D61027u, 0xE3110080u, 0x159F209Cu, 0x11811002u, 0xE0877001u,
    0xE1A03427u, 0xE5D52006u, 0xE0833002u, 0xE2833060u, 0xE20330FFu, 0xE5D62026u, 0xE202207Fu, 0xE0533002u,
    0x43A03000u, 0xE20330FFu, 0xE59F44D8u, 0xE7D43003u, 0xE1A03383u, 0xE2032B1Eu, 0xE1A03083u, 0xE2033C0Fu,
    0xE20770FEu, 0xE1833007u, 0xE1A030A3u, 0xE59F44B8u, 0xE7D47003u, 0xE59F4030u, 0xE1530004u, 0x52877C01u,
    0xE59F4028u, 0xE1530004u, 0x52877C01u, 0xE59F4020u, 0xE1530004u, 0x52877C01u, 0xE1822007u, 0xE5987018u,
    0xE1520007u, 0x15882018u, 0xE1A0F00Eu,
};
static AICA_NOINLINE unsigned arm_noteon111(uint32_t p, unsigned room, uint32_t *last);

/* The fused loops check alignment and the 0x10000..ARAM end range
 * before entry. These records cannot overlap native driver code or MMIO. */
static AICA_FORCEINLINE uint32_t arm_record_load(uint32_t addr) {
    uint32_t v;
    memcpy(&v, g_dc_bus.aica_ram + addr, 4);
    return v;
}

static AICA_FORCEINLINE void arm_record_store(uint32_t addr, uint32_t v) {
    ++g_arm_mem_writes;
    memcpy(g_dc_bus.aica_ram + addr, &v, 4);
}

static AICA_FORCEINLINE unsigned arm_native(unsigned p,unsigned room,unsigned *last) {
    const uint32_t *words=(const uint32_t*)g_dc_bus.aica_ram;
    if(g_intreq && !(g_arm.cpsr & CPSR_F))return 0;
    if ((p & 3u) || (p >> 2) >= sizeof(g_arm_dispatch)) return 0;
    switch(g_arm_dispatch[p >> 2]) {
    case ARM_PC_452:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<0))) { if(words[113]!=0xE31900FFu || words[114]!=0x0A000002u)return 0; g_arm_blk_ok[0] |= (1u<<0); }
        *last=456u; g_arm.insns+=2u; g_arm.r[15]=460u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE31900FFu,460u,&c); uint32_t z=g_arm.r[9]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=472u; }
        return 2u;
    case ARM_PC_476:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<1))) { if(words[119]!=0xE31900FFu || words[120]!=0x0AFFFFEBu)return 0; g_arm_blk_ok[0] |= (1u<<1); }
        *last=480u; g_arm.insns+=2u; g_arm.r[15]=484u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE31900FFu,484u,&c); uint32_t z=g_arm.r[9]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=404u; }
        return 2u;
    case ARM_PC_580:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<2))) { if(words[145]!=0xE24EE004u || words[146]!=0xE28FDF57u)return 0; g_arm_blk_ok[0] |= (1u<<2); }
        *last=584u; g_arm.insns+=2u; g_arm.r[15]=588u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE24EE004u,588u,&c); uint32_t z=arm_sub_flags(g_arm.r[14],b,1u,0); g_arm.r[14]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE28FDF57u,592u,&c); uint32_t z=arm_add_flags(592u,b,0u,0); g_arm.r[13]=z; }
        return 2u;
    case ARM_PC_600:
        if(room<5u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<3))) { if(words[150]!=0xE598A000u || words[151]!=0xE20AA007u || words[152]!=0xE1A0A10Au || words[153]!=0xE28F8004u || words[154]!=0xE088800Au)return 0; g_arm_blk_ok[0] |= (1u<<3); }
        *last=616u; g_arm.insns+=5u; g_arm.r[15]=620u;
        { uint32_t ea=(g_arm.r[8] + 0u),addr=ea; g_arm.r[10]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE20AA007u,612u,&c); uint32_t z=g_arm.r[10]&b; g_arm.r[10]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE1A0A10Au,616u,&c); uint32_t z=b; g_arm.r[10]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE28F8004u,620u,&c); uint32_t z=arm_add_flags(620u,b,0u,0); g_arm.r[8]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE088800Au,624u,&c); uint32_t z=arm_add_flags(g_arm.r[8],b,0u,0); g_arm.r[8]=z; }
        return 5u;
    case ARM_PC_716:
        if(room<4u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<4))) { if(words[179]!=0xE5D89000u || words[180]!=0xE2899001u || words[181]!=0xE2199003u || words[182]!=0xE5C89000u)return 0; g_arm_blk_ok[0] |= (1u<<4); }
        *last=728u; g_arm.insns+=4u; g_arm.r[15]=732u;
        { uint32_t ea=(g_arm.r[8] + 0u),addr=ea; g_arm.r[9]=arm_read8(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2899001u,728u,&c); uint32_t z=arm_add_flags(g_arm.r[9],b,0u,0); g_arm.r[9]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2199003u,732u,&c); uint32_t z=g_arm.r[9]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); g_arm.r[9]=z; }
        { uint32_t ea=(g_arm.r[8] + 0u),addr=ea; arm_write8(addr,(uint8_t)g_arm.r[9]);  }
        return 4u;
    case ARM_PC_828:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<5))) { if(words[207]!=0xE3A09001u || words[208]!=0xE5889000u)return 0; g_arm_blk_ok[0] |= (1u<<5); }
        *last=832u; g_arm.insns+=2u; g_arm.r[15]=836u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE3A09001u,836u,&c); uint32_t z=b; g_arm.r[9]=z; }
        { uint32_t ea=(g_arm.r[8] + 0u),addr=ea; arm_write32(addr,(uint32_t)g_arm.r[9]);  }
        return 2u;
    case ARM_PC_2384:
        if(room<4u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<6))) { if(words[596]!=0xE5D22000u || words[597]!=0xE0823001u || words[598]!=0xE1500003u || words[599]!=0x5A000039u)return 0; g_arm_blk_ok[0] |= (1u<<6); }
        *last=2396u; g_arm.insns+=4u; g_arm.r[15]=2400u;
        { uint32_t ea=(g_arm.r[2] + 0u),addr=ea; g_arm.r[2]=arm_read8(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE0823001u,2396u,&c); uint32_t z=arm_add_flags(g_arm.r[2],b,0u,0); g_arm.r[3]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE1500003u,2400u,&c); uint32_t z=arm_sub_flags(g_arm.r[0],b,1u,1); (void)z; }
        if(arm_cond_ok(5u)) { g_arm.r[15]=2632u; }
        return 4u;
    case ARM_PC_2400:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<7))) { if(words[600]!=0xE1500001u || words[601]!=0x5A000019u)return 0; g_arm_blk_ok[0] |= (1u<<7); }
        *last=2404u; g_arm.insns+=2u; g_arm.r[15]=2408u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE1500001u,2408u,&c); uint32_t z=arm_sub_flags(g_arm.r[0],b,1u,1); (void)z; }
        if(arm_cond_ok(5u)) { g_arm.r[15]=2512u; }
        return 2u;
    case ARM_PC_2408:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<8))) { if(words[602]!=0xE3A01040u || words[603]!=0xE3A02801u)return 0; g_arm_blk_ok[0] |= (1u<<8); }
        *last=2412u; g_arm.insns+=2u; g_arm.r[15]=2416u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE3A01040u,2416u,&c); uint32_t z=b; g_arm.r[1]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3A02801u,2420u,&c); uint32_t z=b; g_arm.r[2]=z; }
        return 2u;
    case ARM_PC_2424:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<9))) { if(words[606]!=0xE5980000u || words[607]!=0xE2104902u || words[608]!=0x0A000002u)return 0; g_arm_blk_ok[0] |= (1u<<9); }
        *last=2432u; g_arm.insns+=3u; g_arm.r[15]=2436u;
        { uint32_t ea=(g_arm.r[8] + 0u),addr=ea; g_arm.r[0]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2104902u,2436u,&c); uint32_t z=g_arm.r[0]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); g_arm.r[4]=z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=2448u; }
        return 3u;
    case ARM_PC_2448:
        if(room<9u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<10))) { if(words[612]!=0xE1A036A0u || words[613]!=0xE3100C1Fu || words[614]!=0x13A000FFu || words[615]!=0xE20000FFu || words[616]!=0xE22000FFu || words[617]!=0xE2033003u || words[618]!=0xE2333003u || words[619]!=0x13A000FFu || words[620]!=0xE5C50003u)return 0; g_arm_blk_ok[0] |= (1u<<10); }
        *last=2480u; g_arm.insns+=9u; g_arm.r[15]=2484u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE1A036A0u,2456u,&c); uint32_t z=b; g_arm.r[3]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3100C1Fu,2460u,&c); uint32_t z=g_arm.r[0]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
        if(arm_cond_ok(1u)) { uint32_t c=0u,b=arm_barrel_shift(0x13A000FFu,2464u,&c); uint32_t z=b; g_arm.r[0]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE20000FFu,2468u,&c); uint32_t z=g_arm.r[0]&b; g_arm.r[0]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE22000FFu,2472u,&c); uint32_t z=g_arm.r[0]^b; g_arm.r[0]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2033003u,2476u,&c); uint32_t z=g_arm.r[3]&b; g_arm.r[3]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2333003u,2480u,&c); uint32_t z=g_arm.r[3]^b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); g_arm.r[3]=z; }
        if(arm_cond_ok(1u)) { uint32_t c=0u,b=arm_barrel_shift(0x13A000FFu,2484u,&c); uint32_t z=b; g_arm.r[0]=z; }
        { uint32_t ea=(g_arm.r[5] + 3u),addr=ea; arm_write8(addr,(uint8_t)g_arm.r[0]);  }
        return 9u;
    case ARM_PC_2484:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<11))) { if(words[621]!=0xE5950000u || words[622]!=0xE3D00000u)return 0; g_arm_blk_ok[0] |= (1u<<11); }
        *last=2488u; g_arm.insns+=2u; g_arm.r[15]=2492u;
        { uint32_t ea=(g_arm.r[5] + 0u),addr=ea; g_arm.r[0]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3D00000u,2496u,&c); uint32_t z=g_arm.r[0]&~b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); g_arm.r[0]=z; }
        return 2u;
    case ARM_PC_2756:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<12))) { if(words[689]!=0xE2811001u || words[690]!=0xE201103Fu)return 0; g_arm_blk_ok[0] |= (1u<<12); }
        *last=2760u; g_arm.insns+=2u; g_arm.r[15]=2764u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE2811001u,2764u,&c); uint32_t z=arm_add_flags(g_arm.r[1],b,0u,0); g_arm.r[1]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE201103Fu,2768u,&c); uint32_t z=g_arm.r[1]&b; g_arm.r[1]=z; }
        return 2u;
    case ARM_PC_2828:
        if(room>=10u && ((g_arm_blk_ok[1] & (1u<<26)) || ((words[707]==0xE5D03000u && words[708]==0xE31300FFu && words[709]==0x0A000003u &&
           words[710]==0xE3C33080u && words[711]==0xE7D14003u && words[712]==0xE2844001u && words[713]==0xE7C14003u &&
           words[714]==0xE2800001u && words[715]==0xE2522001u && words[716]==0x1AFFFFF5u) && ((g_arm_blk_ok[1] |= (1u<<26)), 1)))){
            unsigned done=0;
            do {
                uint32_t v = arm_read8(g_arm.r[0]);
                g_arm.r[3] = v;
                g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N|CPSR_Z)) | (v ? 0u : CPSR_Z);
                if (v) {
                    v &= ~0x80u;
                    g_arm.r[3] = v;
                    uint32_t ea = g_arm.r[1] + v;
                    uint32_t cnt = arm_read8(ea) + 1u;
                    g_arm.r[4] = cnt;
                    arm_write8(ea, (uint8_t)cnt);
                    done += 7u;
                } else {
                    done += 3u;
                }
                *last=2864u; done+=3u; g_arm.r[15]=2868u;
                g_arm.r[0] += 1u;
                uint32_t r2 = arm_sub_flags(g_arm.r[2], 1u, 1u, true);
                g_arm.r[2] = r2;
                if (r2 != 0u) { g_arm.r[15]=2828u; }
            } while(g_arm.r[15]==2828u && room-done>=10u);
            g_arm.insns+=done;
            return done;
        }
        if(room>=6u && ((g_arm_blk_ok[1] & (1u<<27)) || ((words[707]==0xE5D03000u && words[708]==0xE31300FFu && words[709]==0x0A000003u && words[714]==0xE2800001u && words[715]==0xE2522001u && words[716]==0x1AFFFFF5u) && ((g_arm_blk_ok[1] |= (1u<<27)), 1)))){
            unsigned done=0;
            do {
                *last=2836u; done+=3u; g_arm.r[15]=2840u;
            { uint32_t ea=(g_arm.r[0] + 0u),addr=ea; g_arm.r[3]=arm_read8(addr); }
            { uint32_t c=0u,b=arm_barrel_shift(0xE31300FFu,2840u,&c); uint32_t z=g_arm.r[3]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
            if(arm_cond_ok(0u)) { g_arm.r[15]=2856u; }
                if(g_arm.r[15]!=2856u)break;
                *last=2864u; done+=3u; g_arm.r[15]=2868u;
            { uint32_t c=0u,b=arm_barrel_shift(0xE2800001u,2864u,&c); uint32_t z=arm_add_flags(g_arm.r[0],b,0u,0); g_arm.r[0]=z; }
            { uint32_t c=0u,b=arm_barrel_shift(0xE2522001u,2868u,&c); uint32_t z=arm_sub_flags(g_arm.r[2],b,1u,1); g_arm.r[2]=z; }
            if(arm_cond_ok(1u)) { g_arm.r[15]=2828u; }
            }while(g_arm.r[15]==2828u && room-done>=6u);
            g_arm.insns+=done;
            return done;
        }
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<13))) { if(words[707]!=0xE5D03000u || words[708]!=0xE31300FFu || words[709]!=0x0A000003u)return 0; g_arm_blk_ok[0] |= (1u<<13); }
        *last=2836u; g_arm.insns+=3u; g_arm.r[15]=2840u;
        { uint32_t ea=(g_arm.r[0] + 0u),addr=ea; g_arm.r[3]=arm_read8(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE31300FFu,2840u,&c); uint32_t z=g_arm.r[3]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=2856u; }
        return 3u;
    case ARM_PC_2856:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<14))) { if(words[714]!=0xE2800001u || words[715]!=0xE2522001u || words[716]!=0x1AFFFFF5u)return 0; g_arm_blk_ok[0] |= (1u<<14); }
        *last=2864u; g_arm.insns+=3u; g_arm.r[15]=2868u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE2800001u,2864u,&c); uint32_t z=arm_add_flags(g_arm.r[0],b,0u,0); g_arm.r[0]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2522001u,2868u,&c); uint32_t z=arm_sub_flags(g_arm.r[2],b,1u,1); g_arm.r[2]=z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=2828u; }
        return 3u;
    case ARM_PC_2948:
        /* The common active voice path tests status, link and bit 5.
         * Keep r0/r1 from the last active voice across empty entries. */
        if (room >= 7u && (g_arm_blk_ok[1] & (1u << 28)) &&
            (g_arm_blk_ok[0] & 0xd0000u) == 0xd0000u) {
            unsigned done = 0;
            uint32_t ptr = g_arm.r[5], count = g_arm.r[10];
            while (room - done >= 7u && ptr >= 0x10000u && ptr <= DC_AICA_RAM_SIZE - 64u && !(ptr & 3u)) {
                uint32_t flags = arm_read8(ptr);
                if (flags) {
                    if (room - done < 16u || (flags & 0x20u) || arm_record_load(ptr + 56u)) break;
                    if (flags & 0xc0u) {
                        if (room - done < 19u || !(g_arm_blk_ok[0] & (1u << 17))) break;
                        g_arm.r[0] = arm_record_load(ptr + 60u) + 1u;
                        arm_record_store(ptr + 60u, g_arm.r[0]);
                        done += 3u;
                    } else {
                        g_arm.r[0] = flags;
                    }
                    g_arm.r[1] = flags;
                    done += 9u;
                }
                g_arm.r[2] = flags;
                done += 7u;
                ptr += 64u;
                if (!--count) break;
            }
            if (done) {
                g_arm.r[8] += (ptr - g_arm.r[5]) * 2u;
                g_arm.r[5] = ptr;
                g_arm.r[10] = arm_sub_flags(count + 1u, 1u, 1u, true);
                g_arm.r[15] = count ? 2948u : 3084u;
                *last = 3080u;
                g_arm.insns += done;
                return done;
            }
        }
        if(room>=7u && ((g_arm_blk_ok[1] & (1u<<28)) || ((words[737]==0xE5D52000u && words[738]==0xE31200FFu && words[739]==0x0A00001Au && words[767]==0xE2855040u && words[768]==0xE2888080u && words[769]==0xE25AA001u && words[770]==0x1AFFFFDDu) && ((g_arm_blk_ok[1] |= (1u<<28)), 1)))){
            unsigned done=0;
            do {
                uint32_t v = arm_read8(g_arm.r[5]);
                g_arm.r[2] = v;
                g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N|CPSR_Z)) | (v ? 0u : CPSR_Z);
                if (v) { *last=2956u; done+=3u; g_arm.r[15]=2960u; break; }
                g_arm.r[5] += 0x40u;
                g_arm.r[8] += 0x80u;
                uint32_t r10 = arm_sub_flags(g_arm.r[10], 1u, 1u, true);
                g_arm.r[10] = r10;
                *last=3080u; done+=7u; g_arm.r[15]=r10 ? 2948u : 3084u;
            }while(g_arm.r[15]==2948u && room-done>=7u);
            g_arm.insns+=done;
            return done;
        }
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<15))) { if(words[737]!=0xE5D52000u || words[738]!=0xE31200FFu || words[739]!=0x0A00001Au)return 0; g_arm_blk_ok[0] |= (1u<<15); }
        *last=2956u; g_arm.insns+=3u; g_arm.r[15]=2960u;
        { uint32_t ea=(g_arm.r[5] + 0u),addr=ea; g_arm.r[2]=arm_read8(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE31200FFu,2960u,&c); uint32_t z=g_arm.r[2]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=3068u; }
        return 3u;
    case ARM_PC_2960:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<16))) { if(words[740]!=0xE5D50000u || words[741]!=0xE31000C0u || words[742]!=0x0A000002u)return 0; g_arm_blk_ok[0] |= (1u<<16); }
        *last=2968u; g_arm.insns+=3u; g_arm.r[15]=2972u;
        { uint32_t ea=(g_arm.r[5] + 0u),addr=ea; g_arm.r[0]=arm_read8(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE31000C0u,2972u,&c); uint32_t z=g_arm.r[0]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=2984u; }
        return 3u;
    case ARM_PC_2972:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<17))) { if(words[743]!=0xE595003Cu || words[744]!=0xE2800001u || words[745]!=0xE585003Cu)return 0; g_arm_blk_ok[0] |= (1u<<17); }
        *last=2980u; g_arm.insns+=3u; g_arm.r[15]=2984u;
        { uint32_t ea=(g_arm.r[5] + 60u),addr=ea; g_arm.r[0]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2800001u,2984u,&c); uint32_t z=arm_add_flags(g_arm.r[0],b,0u,0); g_arm.r[0]=z; }
        { uint32_t ea=(g_arm.r[5] + 60u),addr=ea; arm_write32(addr,(uint32_t)g_arm.r[0]);  }
        return 3u;
    case ARM_PC_2984:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<18))) { if(words[746]!=0xE5951038u || words[747]!=0xE1B01001u || words[748]!=0x0A000004u)return 0; g_arm_blk_ok[0] |= (1u<<18); }
        *last=2992u; g_arm.insns+=3u; g_arm.r[15]=2996u;
        { uint32_t ea=(g_arm.r[5] + 56u),addr=ea; g_arm.r[1]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE1B01001u,2996u,&c); uint32_t z=b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); g_arm.r[1]=z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=3016u; }
        return 3u;
    case ARM_PC_3016:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<19))) { if(words[754]!=0xE5D51000u || words[755]!=0xE3110020u || words[756]!=0x0A000009u)return 0; g_arm_blk_ok[0] |= (1u<<19); }
        *last=3024u; g_arm.insns+=3u; g_arm.r[15]=3028u;
        { uint32_t ea=(g_arm.r[5] + 0u),addr=ea; g_arm.r[1]=arm_read8(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3110020u,3028u,&c); uint32_t z=g_arm.r[1]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=3068u; }
        return 3u;
    case ARM_PC_3068:
        if(room<4u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<20))) { if(words[767]!=0xE2855040u || words[768]!=0xE2888080u || words[769]!=0xE25AA001u || words[770]!=0x1AFFFFDDu)return 0; g_arm_blk_ok[0] |= (1u<<20); }
        *last=3080u; g_arm.insns+=4u; g_arm.r[15]=3084u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE2855040u,3076u,&c); uint32_t z=arm_add_flags(g_arm.r[5],b,0u,0); g_arm.r[5]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2888080u,3080u,&c); uint32_t z=arm_add_flags(g_arm.r[8],b,0u,0); g_arm.r[8]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE25AA001u,3084u,&c); uint32_t z=arm_sub_flags(g_arm.r[10],b,1u,1); g_arm.r[10]=z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=2948u; }
        return 4u;
    case ARM_PC_3564:
        if(room>=7u && ((g_arm_blk_ok[1] & (1u<<29)) || ((words[891]==0xE5D68000u && words[892]==0xE3180080u && words[893]==0x0A00001Cu && words[923]==0xE2866040u && words[924]==0xE2899080u && words[925]==0xE2577001u && words[926]==0x1AFFFFDBu) && ((g_arm_blk_ok[1] |= (1u<<29)), 1)))){
            unsigned done=0;
            do {
                uint32_t v = arm_read8(g_arm.r[6]);
                g_arm.r[8] = v;
                uint32_t z = v & 0x80u;
                g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N|CPSR_Z)) | (z ? 0u : CPSR_Z);
                if (z) { *last=3572u; done+=3u; g_arm.r[15]=3576u; break; }
                g_arm.r[6] += 0x40u;
                g_arm.r[9] += 0x80u;
                uint32_t r7 = arm_sub_flags(g_arm.r[7], 1u, 1u, true);
                g_arm.r[7] = r7;
                *last=3704u; done+=7u; g_arm.r[15]=r7 ? 3564u : 3708u;
            }while(g_arm.r[15]==3564u && room-done>=7u);
            g_arm.insns+=done;
            return done;
        }
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<21))) { if(words[891]!=0xE5D68000u || words[892]!=0xE3180080u || words[893]!=0x0A00001Cu)return 0; g_arm_blk_ok[0] |= (1u<<21); }
        *last=3572u; g_arm.insns+=3u; g_arm.r[15]=3576u;
        { uint32_t ea=(g_arm.r[6] + 0u),addr=ea; g_arm.r[8]=arm_read8(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3180080u,3576u,&c); uint32_t z=g_arm.r[8]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=3692u; }
        return 3u;
    case ARM_PC_3692:
        if(room<4u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<22))) { if(words[923]!=0xE2866040u || words[924]!=0xE2899080u || words[925]!=0xE2577001u || words[926]!=0x1AFFFFDBu)return 0; g_arm_blk_ok[0] |= (1u<<22); }
        *last=3704u; g_arm.insns+=4u; g_arm.r[15]=3708u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE2866040u,3700u,&c); uint32_t z=arm_add_flags(g_arm.r[6],b,0u,0); g_arm.r[6]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2899080u,3704u,&c); uint32_t z=arm_add_flags(g_arm.r[9],b,0u,0); g_arm.r[9]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2577001u,3708u,&c); uint32_t z=arm_sub_flags(g_arm.r[7],b,1u,1); g_arm.r[7]=z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=3564u; }
        return 4u;
    case ARM_PC_5908:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<23))) { if(words[1477]!=0xE5960000u || words[1478]!=0xE1B00000u)return 0; g_arm_blk_ok[0] |= (1u<<23); }
        *last=5912u; g_arm.insns+=2u; g_arm.r[15]=5916u;
        { uint32_t ea=(g_arm.r[6] + 0u),addr=ea; g_arm.r[0]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE1B00000u,5920u,&c); uint32_t z=b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); g_arm.r[0]=z; }
        return 2u;
    case ARM_PC_5928:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<24))) { if(words[1482]!=0xE1B03003u || words[1483]!=0x0A000001u)return 0; g_arm_blk_ok[0] |= (1u<<24); }
        *last=5932u; g_arm.insns+=2u; g_arm.r[15]=5936u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE1B03003u,5936u,&c); uint32_t z=b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); g_arm.r[3]=z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=5944u; }
        return 2u;
    case ARM_PC_6112:
        if(room>=4u && ((g_arm_blk_ok[2] & (1u<<3)) || ((words[1528]==0xE2866040u && words[1529]==0xE2888080u && words[1530]==0xE25AA001u && words[1531]==0x1AFFFFC8u) && ((g_arm_blk_ok[2] |= (1u<<3)), 1)))) {
            g_arm.r[6] += 0x40u;
            g_arm.r[8] += 0x80u;
            uint32_t r10 = arm_sub_flags(g_arm.r[10], 1u, 1u, true);
            g_arm.r[10] = r10;
            *last = 6124u; g_arm.insns += 4u; g_arm.r[15] = r10 ? 5908u : 6128u;
            return 4u;
        }
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<25))) { if(words[1528]!=0xE2866040u || words[1529]!=0xE2888080u || words[1530]!=0xE25AA001u)return 0; g_arm_blk_ok[0] |= (1u<<25); }
        *last=6120u; g_arm.insns+=3u; g_arm.r[15]=6124u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE2866040u,6120u,&c); uint32_t z=arm_add_flags(g_arm.r[6],b,0u,0); g_arm.r[6]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2888080u,6124u,&c); uint32_t z=arm_add_flags(g_arm.r[8],b,0u,0); g_arm.r[8]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE25AA001u,6128u,&c); uint32_t z=arm_sub_flags(g_arm.r[10],b,1u,1); g_arm.r[10]=z; }
        return 3u;
    case ARM_PC_7440:
        if(room>=9u && ((g_arm_blk_ok[2] & (1u<<2)) || ((words[1860]==0xE3A00A0Bu && words[1861]==0xE3A03A12u && words[1862]==0xE5931000u && words[1863]==0xE51F30CCu && words[1864]==0xE5932000u && words[1865]==0xE1510002u && words[1866]==0x03A01000u && words[1867]==0x0A000005u && words[1874]==0xE1A0F00Eu) && ((g_arm_blk_ok[2] |= (1u<<2)), 1)))) {
            g_arm.r[0] = 0xB000u;
            uint32_t r1 = arm_read32(0x12000u);
            uint32_t r3 = arm_read32(7256u);
            uint32_t r2 = arm_read32(r3);
            g_arm.r[3] = r3;
            g_arm.r[2] = r2;
            (void)arm_sub_flags(r1, r2, 1u, true);
            if (r1 == r2) {
                g_arm.r[1] = 0u;
                *last = 7496u; g_arm.insns += 9u; g_arm.r[15] = g_arm.r[14] & ~3u;
                return 9u;
            }
            g_arm.r[1] = r1;
            *last = 7468u; g_arm.insns += 8u; g_arm.r[15] = 7472u;
            return 8u;
        }
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<26))) { if(words[1860]!=0xE3A00A0Bu || words[1861]!=0xE3A03A12u || words[1862]!=0xE5931000u)return 0; g_arm_blk_ok[0] |= (1u<<26); }
        *last=7448u; g_arm.insns+=3u; g_arm.r[15]=7452u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE3A00A0Bu,7448u,&c); uint32_t z=b; g_arm.r[0]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3A03A12u,7452u,&c); uint32_t z=b; g_arm.r[3]=z; }
        { uint32_t ea=(g_arm.r[3] + 0u),addr=ea; g_arm.r[1]=arm_read32(addr); }
        return 3u;
    case ARM_PC_7456:
        if(room<4u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<27))) { if(words[1864]!=0xE5932000u || words[1865]!=0xE1510002u || words[1866]!=0x03A01000u || words[1867]!=0x0A000005u)return 0; g_arm_blk_ok[0] |= (1u<<27); }
        *last=7468u; g_arm.insns+=4u; g_arm.r[15]=7472u;
        { uint32_t ea=(g_arm.r[3] + 0u),addr=ea; g_arm.r[2]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE1510002u,7468u,&c); uint32_t z=arm_sub_flags(g_arm.r[1],b,1u,1); (void)z; }
        if(arm_cond_ok(0u)) { uint32_t c=0u,b=arm_barrel_shift(0x03A01000u,7472u,&c); uint32_t z=b; g_arm.r[1]=z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=7496u; }
        return 4u;
    case ARM_PC_8500:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<28))) { if(words[2125]!=0xE5932000u || words[2126]!=0xE1510002u || words[2127]!=0x0A00000Bu)return 0; g_arm_blk_ok[0] |= (1u<<28); }
        *last=8508u; g_arm.insns+=3u; g_arm.r[15]=8512u;
        { uint32_t ea=(g_arm.r[3] + 0u),addr=ea; g_arm.r[2]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE1510002u,8512u,&c); uint32_t z=arm_sub_flags(g_arm.r[1],b,1u,1); (void)z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=8560u; }
        return 3u;
    case ARM_PC_9704:
        if(room>=7u && ((g_arm_blk_ok[1] & (1u<<30)) || ((words[2426]==0xE5986000u && words[2427]==0xE1B06006u && words[2428]==0x0A000020u && words[2462]==0xE2888040u && words[2463]==0xE28BB080u && words[2464]==0xE2599001u && words[2465]==0x1AFFFFD7u) && ((g_arm_blk_ok[1] |= (1u<<30)), 1)))){
            unsigned done=0;
            do {
                uint32_t v = arm_read32(g_arm.r[8]);
                g_arm.r[6] = v;
                g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N|CPSR_Z)) | (v & CPSR_N) | (v ? 0u : CPSR_Z);
                if (v) { *last=9712u; done+=3u; g_arm.r[15]=9716u; break; }
                g_arm.r[8] += 0x40u;
                g_arm.r[11] += 0x80u;
                uint32_t r9 = arm_sub_flags(g_arm.r[9], 1u, 1u, true);
                g_arm.r[9] = r9;
                *last=9860u; done+=7u; g_arm.r[15]=r9 ? 9704u : 9864u;
            }while(g_arm.r[15]==9704u && room-done>=7u);
            g_arm.insns+=done;
            return done;
        }
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<29))) { if(words[2426]!=0xE5986000u || words[2427]!=0xE1B06006u || words[2428]!=0x0A000020u)return 0; g_arm_blk_ok[0] |= (1u<<29); }
        *last=9712u; g_arm.insns+=3u; g_arm.r[15]=9716u;
        { uint32_t ea=(g_arm.r[8] + 0u),addr=ea; g_arm.r[6]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE1B06006u,9716u,&c); uint32_t z=b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); g_arm.r[6]=z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=9848u; }
        return 3u;
    case ARM_PC_9848:
        if(room<4u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<30))) { if(words[2462]!=0xE2888040u || words[2463]!=0xE28BB080u || words[2464]!=0xE2599001u || words[2465]!=0x1AFFFFD7u)return 0; g_arm_blk_ok[0] |= (1u<<30); }
        *last=9860u; g_arm.insns+=4u; g_arm.r[15]=9864u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE2888040u,9856u,&c); uint32_t z=arm_add_flags(g_arm.r[8],b,0u,0); g_arm.r[8]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE28BB080u,9860u,&c); uint32_t z=arm_add_flags(g_arm.r[11],b,0u,0); g_arm.r[11]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2599001u,9864u,&c); uint32_t z=arm_sub_flags(g_arm.r[9],b,1u,1); g_arm.r[9]=z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=9704u; }
        return 4u;
    case ARM_PC_24056:
        /* Scan empty slots only after the three constituent blocks have
         * passed their opcode checks. Leave unusual entries to normal dispatch. */
        if (room >= 10u && (g_arm_blk_ok[0] >> 31) && (g_arm_blk_ok[1] & 3u) == 3u) {
            unsigned done = 0;
            uint32_t ptr = g_arm.r[5], count = g_arm.r[4];
            while (room - done >= 10u && ptr <= DC_AICA_RAM_SIZE - 28u && !(ptr & 3u)) {
                if ((arm_read8(ptr + 15u) & 1u) || arm_record_load(ptr + 24u)) break;
                done += 10u;
                ptr += 64u;
                if (!--count) break;
            }
            if (done) {
                g_arm.r[0] = 0;
                g_arm.r[8] += (ptr - g_arm.r[5]) * 2u;
                g_arm.r[5] = ptr;
                g_arm.r[4] = arm_sub_flags(count + 1u, 1u, 1u, true);
                g_arm.r[15] = count ? 24056u : 24164u;
                *last = 24160u;
                g_arm.insns += done;
                return done;
            }
        }
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[0] & (1u<<31))) { if(words[6014]!=0xE5D5000Fu || words[6015]!=0xE3100001u || words[6016]!=0x1A000005u)return 0; g_arm_blk_ok[0] |= (1u<<31); }
        *last=24064u; g_arm.insns+=3u; g_arm.r[15]=24068u;
        { uint32_t ea=(g_arm.r[5] + 15u),addr=ea; g_arm.r[0]=arm_read8(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3100001u,24068u,&c); uint32_t z=g_arm.r[0]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=24092u; }
        return 3u;
    case ARM_PC_24068:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<0))) { if(words[6017]!=0xE5950018u || words[6018]!=0xE1B00000u || words[6019]!=0x0A000010u)return 0; g_arm_blk_ok[1] |= (1u<<0); }
        *last=24076u; g_arm.insns+=3u; g_arm.r[15]=24080u;
        { uint32_t ea=(g_arm.r[5] + 24u),addr=ea; g_arm.r[0]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE1B00000u,24080u,&c); uint32_t z=b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); g_arm.r[0]=z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=24148u; }
        return 3u;
    case ARM_PC_24148:
        if(room<4u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<1))) { if(words[6037]!=0xE2855040u || words[6038]!=0xE2888080u || words[6039]!=0xE2544001u || words[6040]!=0x1AFFFFE4u)return 0; g_arm_blk_ok[1] |= (1u<<1); }
        *last=24160u; g_arm.insns+=4u; g_arm.r[15]=24164u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE2855040u,24156u,&c); uint32_t z=arm_add_flags(g_arm.r[5],b,0u,0); g_arm.r[5]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2888080u,24160u,&c); uint32_t z=arm_add_flags(g_arm.r[8],b,0u,0); g_arm.r[8]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2544001u,24164u,&c); uint32_t z=arm_sub_flags(g_arm.r[4],b,1u,1); g_arm.r[4]=z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=24056u; }
        return 4u;
    case ARM_PC_27012:
        /* Update the sequence clocks in one pass through channel records. */
        if (room >= 11u && (g_arm_blk_ok[1] & 0x1cu) == 0x1cu &&
            (g_arm_blk_ok[2] & (1u << 14))) {
            unsigned done = 0;
            uint32_t ptr = g_arm.r[11], count = g_arm.r[0];
            while (room - done >= 11u && ptr >= 0x10000u &&
                   ptr <= DC_AICA_RAM_SIZE - 72u && !(ptr & 3u)) {
                uint32_t elapsed = g_arm.r[1] - arm_record_load(ptr + 64u);
                arm_record_store(ptr + 64u, g_arm.r[1]);
                g_arm.r[2] = elapsed;
                g_arm.r[3] = elapsed * arm_record_load(ptr + 68u);
                arm_record_store(ptr + 60u, g_arm.r[3]);
                done += 11u;
                ptr += 96u;
                if (!--count) break;
            }
            if (done) {
                g_arm.r[11] = ptr;
                g_arm.r[0] = arm_sub_flags(count + 1u, 1u, 1u, true);
                g_arm.r[15] = count ? 27012u : 27056u;
                *last = 27052u;
                g_arm.insns += done;
                return done;
            }
        }
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<2))) { if(words[6753]!=0xE59B3040u || words[6754]!=0xE2833001u || words[6755]!=0xE58B1040u)return 0; g_arm_blk_ok[1] |= (1u<<2); }
        *last=27020u; g_arm.insns+=3u; g_arm.r[15]=27024u;
        { uint32_t ea=(g_arm.r[11] + 64u),addr=ea; g_arm.r[3]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2833001u,27024u,&c); uint32_t z=arm_add_flags(g_arm.r[3],b,0u,0); g_arm.r[3]=z; }
        { uint32_t ea=(g_arm.r[11] + 64u),addr=ea; arm_write32(addr,(uint32_t)g_arm.r[1]);  }
        return 3u;
    case ARM_PC_27024:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<3))) { if(words[6756]!=0xE0412003u || words[6757]!=0xE2822001u || words[6758]!=0xE59B3044u)return 0; g_arm_blk_ok[1] |= (1u<<3); }
        *last=27032u; g_arm.insns+=3u; g_arm.r[15]=27036u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE0412003u,27032u,&c); uint32_t z=arm_sub_flags(g_arm.r[1],b,1u,0); g_arm.r[2]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2822001u,27036u,&c); uint32_t z=arm_add_flags(g_arm.r[2],b,0u,0); g_arm.r[2]=z; }
        { uint32_t ea=(g_arm.r[11] + 68u),addr=ea; g_arm.r[3]=arm_read32(addr); }
        return 3u;
    case ARM_PC_27044:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<4))) { if(words[6761]!=0xE28BB060u || words[6762]!=0xE2500001u || words[6763]!=0x1AFFFFF4u)return 0; g_arm_blk_ok[1] |= (1u<<4); }
        *last=27052u; g_arm.insns+=3u; g_arm.r[15]=27056u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE28BB060u,27052u,&c); uint32_t z=arm_add_flags(g_arm.r[11],b,0u,0); g_arm.r[11]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2500001u,27056u,&c); uint32_t z=arm_sub_flags(g_arm.r[0],b,1u,1); g_arm.r[0]=z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=27012u; }
        return 3u;
    case ARM_PC_27088:
        /* Advance positive sequence countdowns in writable, aligned ARAM.
         * Reuse the verified scan, channel lookup, subtract and store blocks. */
        if (room >= 6u && (g_arm_blk_ok[1] & 0x80000600u) == 0x80000600u &&
            (g_arm_blk_ok[2] & 3u) == 3u) {
            unsigned done = 0;
            uint32_t ptr = g_arm.r[0], count = g_arm.r[1];
            while (room - done >= 6u && !(ptr & 3u) && ptr >= 0x10000u &&
                   ptr <= DC_AICA_RAM_SIZE - 12u) {
                uint32_t tag = arm_record_load(ptr);
                if (tag) {
                    if (room - done < 24u || (tag & 0x01000000u)) break;
                    uint32_t channel = 0x11000u + ((tag >> 20) & 15u) * 96u;
                    if (arm_read8(channel + 1u) & 2u) break;
                    uint32_t delta = arm_record_load(channel + 60u);
                    uint32_t left = arm_record_load(ptr + 8u);
                    if ((int32_t)left <= (int32_t)delta) break;
                    g_arm.r[11] = channel;
                    g_arm.r[3] = delta;
                    arm_record_store(ptr + 8u, left - delta);
                    g_arm.r[2] = arm_record_load(ptr + 4u) + 1u;
                    arm_record_store(ptr + 4u, g_arm.r[2]);
                    done += 18u;
                }
                g_arm.r[5] = tag;
                ptr += 20u;
                done += 6u;
                if (!--count) break;
            }
            if (done) {
                g_arm.r[0] = ptr;
                g_arm.r[1] = arm_sub_flags(count + 1u, 1u, 1u, true);
                g_arm.r[15] = count ? 27088u : 27204u;
                *last = 27200u;
                g_arm.insns += done;
                return done;
            }
        }
        if(room>=6u && ((g_arm_blk_ok[1] & (1u<<31)) || ((words[6772]==0xE5905000u && words[6773]==0xE3550000u && words[6774]==0x0A000016u && words[6798]==0xE2800014u && words[6799]==0xE2511001u && words[6800]==0x1AFFFFE2u) && ((g_arm_blk_ok[1] |= (1u<<31)), 1)))){
            unsigned done=0;
            do {
                uint32_t v = arm_read32(g_arm.r[0]);
                g_arm.r[5] = v;
                (void)arm_sub_flags(v, 0u, 1u, true);
                if (v) { *last=27096u; done+=3u; g_arm.r[15]=27100u; break; }
                g_arm.r[0] += 0x14u;
                uint32_t r1 = arm_sub_flags(g_arm.r[1], 1u, 1u, true);
                g_arm.r[1] = r1;
                *last=27200u; done+=6u; g_arm.r[15]=r1 ? 27088u : 27204u;
            }while(g_arm.r[15]==27088u && room-done>=6u);
            g_arm.insns+=done;
            return done;
        }
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<5))) { if(words[6772]!=0xE5905000u || words[6773]!=0xE3550000u || words[6774]!=0x0A000016u)return 0; g_arm_blk_ok[1] |= (1u<<5); }
        *last=27096u; g_arm.insns+=3u; g_arm.r[15]=27100u;
        { uint32_t ea=(g_arm.r[0] + 0u),addr=ea; g_arm.r[5]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3550000u,27100u,&c); uint32_t z=arm_sub_flags(g_arm.r[5],b,1u,1); (void)z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=27192u; }
        return 3u;
    case ARM_PC_27100:
        if(room>=8u && ((g_arm_blk_ok[2] & (1u<<0)) || ((words[6775]==0xE1A02A25u && words[6776]==0xE202200Fu && words[6777]==0xE3A0BA11u && words[6778]==0xE3A03060u &&
           words[6779]==0xE02BB392u && words[6780]==0xE5DB2001u && words[6781]==0xE3120002u && words[6782]==0x1A00000Eu) && ((g_arm_blk_ok[2] |= (1u<<0)), 1)))){
            *last=27128u; g_arm.insns+=8u; g_arm.r[15]=27132u;
            uint32_t r2 = (g_arm.r[5] >> 20) & 0x0Fu;
            uint32_t r11 = 0x11000u + r2 * 0x60u;
            g_arm.r[3] = 0x60u;
            g_arm.r[11] = r11;
            uint32_t b = arm_read8(r11 + 1u);
            g_arm.r[2] = b;
            uint32_t z = b & 2u;
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N|CPSR_Z)) | (z ? 0u : CPSR_Z);
            if (z) { g_arm.r[15] = 27192u; }
            return 8u;
        }
        if(room<4u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<6))) { if(words[6775]!=0xE1A02A25u || words[6776]!=0xE202200Fu || words[6777]!=0xE3A0BA11u || words[6778]!=0xE3A03060u)return 0; g_arm_blk_ok[1] |= (1u<<6); }
        *last=27112u; g_arm.insns+=4u; g_arm.r[15]=27116u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE1A02A25u,27108u,&c); uint32_t z=b; g_arm.r[2]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE202200Fu,27112u,&c); uint32_t z=g_arm.r[2]&b; g_arm.r[2]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3A0BA11u,27116u,&c); uint32_t z=b; g_arm.r[11]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3A03060u,27120u,&c); uint32_t z=b; g_arm.r[3]=z; }
        return 4u;
    case ARM_PC_27116:
        if(room<1u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<7))) { if(words[6779]!=0xE02BB392u)return 0; g_arm_blk_ok[1] |= (1u<<7); }
        *last=27116u; g_arm.insns+=1u; g_arm.r[15]=27120u;
        g_arm.r[11] = g_arm.r[2] * g_arm.r[3] + g_arm.r[11];
        return 1u;
    case ARM_PC_27120:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<8))) { if(words[6780]!=0xE5DB2001u || words[6781]!=0xE3120002u || words[6782]!=0x1A00000Eu)return 0; g_arm_blk_ok[1] |= (1u<<8); }
        *last=27128u; g_arm.insns+=3u; g_arm.r[15]=27132u;
        { uint32_t ea=(g_arm.r[11] + 1u),addr=ea; g_arm.r[2]=arm_read8(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3120002u,27132u,&c); uint32_t z=g_arm.r[2]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=27192u; }
        return 3u;
    case ARM_PC_27132:
        if(room<4u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<9))) { if(words[6783]!=0xE59B303Cu || words[6784]!=0xE5902008u || words[6785]!=0xE0522003u || words[6786]!=0xDA00000Eu)return 0; g_arm_blk_ok[1] |= (1u<<9); }
        *last=27144u; g_arm.insns+=4u; g_arm.r[15]=27148u;
        { uint32_t ea=(g_arm.r[11] + 60u),addr=ea; g_arm.r[3]=arm_read32(addr); }
        { uint32_t ea=(g_arm.r[0] + 8u),addr=ea; g_arm.r[2]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE0522003u,27148u,&c); uint32_t z=arm_sub_flags(g_arm.r[2],b,1u,1); g_arm.r[2]=z; }
        if(arm_cond_ok(13u)) { g_arm.r[15]=27208u; }
        return 4u;
    case ARM_PC_27148:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<10))) { if(words[6787]!=0xE3150401u || words[6788]!=0x0A000004u)return 0; g_arm_blk_ok[1] |= (1u<<10); }
        *last=27152u; g_arm.insns+=2u; g_arm.r[15]=27156u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE3150401u,27156u,&c); uint32_t z=g_arm.r[5]&b; g_arm.cpsr=(g_arm.cpsr&~(CPSR_N|CPSR_Z|CPSR_C))|(z&CPSR_N)|(!z?CPSR_Z:0u)|(c?CPSR_C:0u); (void)z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=27176u; }
        return 2u;
    case ARM_PC_27176:
        if(room>=4u && ((g_arm_blk_ok[2] & (1u<<1)) || ((words[6794]==0xE5802008u && words[6795]==0xE5902004u && words[6796]==0xE2822001u && words[6797]==0xE5802004u) && ((g_arm_blk_ok[2] |= (1u<<1)), 1)))){
            *last=27188u; g_arm.insns+=4u; g_arm.r[15]=27192u;
            arm_write32(g_arm.r[0] + 8u, g_arm.r[2]);
            uint32_t r2 = arm_read32(g_arm.r[0] + 4u) + 1u;
            g_arm.r[2] = r2;
            arm_write32(g_arm.r[0] + 4u, r2);
            return 4u;
        }
        return 0;
    case ARM_PC_27180:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<11))) { if(words[6795]!=0xE5902004u || words[6796]!=0xE2822001u || words[6797]!=0xE5802004u)return 0; g_arm_blk_ok[1] |= (1u<<11); }
        *last=27188u; g_arm.insns+=3u; g_arm.r[15]=27192u;
        { uint32_t ea=(g_arm.r[0] + 4u),addr=ea; g_arm.r[2]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2822001u,27192u,&c); uint32_t z=arm_add_flags(g_arm.r[2],b,0u,0); g_arm.r[2]=z; }
        { uint32_t ea=(g_arm.r[0] + 4u),addr=ea; arm_write32(addr,(uint32_t)g_arm.r[2]);  }
        return 3u;
    case ARM_PC_27192:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<12))) { if(words[6798]!=0xE2800014u || words[6799]!=0xE2511001u || words[6800]!=0x1AFFFFE2u)return 0; g_arm_blk_ok[1] |= (1u<<12); }
        *last=27200u; g_arm.insns+=3u; g_arm.r[15]=27204u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE2800014u,27200u,&c); uint32_t z=arm_add_flags(g_arm.r[0],b,0u,0); g_arm.r[0]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE2511001u,27204u,&c); uint32_t z=arm_sub_flags(g_arm.r[1],b,1u,1); g_arm.r[1]=z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=27088u; }
        return 3u;
    case ARM_PC_27300:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<13))) { if(words[6825]!=0xE5DB0001u || words[6826]!=0xE3500001u || words[6827]!=0x1A00002Fu)return 0; g_arm_blk_ok[1] |= (1u<<13); }
        *last=27308u; g_arm.insns+=3u; g_arm.r[15]=27312u;
        { uint32_t ea=(g_arm.r[11] + 1u),addr=ea; g_arm.r[0]=arm_read8(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3500001u,27312u,&c); uint32_t z=arm_sub_flags(g_arm.r[0],b,1u,1); (void)z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=27504u; }
        return 3u;
    case ARM_PC_27312:
        if(room<5u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<14))) { if(words[6828]!=0xE59BC010u || words[6829]!=0xE59B103Cu || words[6830]!=0xE59B004Cu || words[6831]!=0xE0500621u || words[6832]!=0x8A000010u)return 0; g_arm_blk_ok[1] |= (1u<<14); }
        *last=27328u; g_arm.insns+=5u; g_arm.r[15]=27332u;
        { uint32_t ea=(g_arm.r[11] + 16u),addr=ea; g_arm.r[12]=arm_read32(addr); }
        { uint32_t ea=(g_arm.r[11] + 60u),addr=ea; g_arm.r[1]=arm_read32(addr); }
        { uint32_t ea=(g_arm.r[11] + 76u),addr=ea; g_arm.r[0]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE0500621u,27332u,&c); uint32_t z=arm_sub_flags(g_arm.r[0],b,1u,1); g_arm.r[0]=z; }
        if(arm_cond_ok(8u)) { g_arm.r[15]=27400u; }
        return 5u;
    case ARM_PC_27404:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<15))) { if(words[6851]!=0xE59B0028u || words[6852]!=0xE0500001u || words[6853]!=0xE58B0028u)return 0; g_arm_blk_ok[1] |= (1u<<15); }
        *last=27412u; g_arm.insns+=3u; g_arm.r[15]=27416u;
        { uint32_t ea=(g_arm.r[11] + 40u),addr=ea; g_arm.r[0]=arm_read32(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE0500001u,27416u,&c); uint32_t z=arm_sub_flags(g_arm.r[0],b,1u,1); g_arm.r[0]=z; }
        { uint32_t ea=(g_arm.r[11] + 40u),addr=ea; arm_write32(addr,(uint32_t)g_arm.r[0]);  }
        return 3u;
    case ARM_PC_27504:
        /* Publish one channel record, preserving read/write ordering. */
        if (room >= 9u && (g_arm_blk_ok[1] & 0xf0000u) == 0xf0000u &&
            !(g_arm.r[11] & 3u) && g_arm.r[11] <= DC_AICA_RAM_SIZE - 76u) {
            uint32_t src = g_arm.r[11], dst = arm_record_load(src + 72u);
            if (dst >= 0x10000u && dst <= DC_AICA_RAM_SIZE - 36u && !(dst & 3u)) {
                g_arm.r[1] = dst;
                arm_record_store(dst + 28u, arm_record_load(src + 16u));
                arm_record_store(dst + 24u, arm_record_load(src + 28u));
                g_arm.r[2] = arm_record_load(src + 52u);
                arm_record_store(dst + 32u, g_arm.r[2]);
                (void)arm_sub_flags(g_arm.r[10], 7u, 1u, true);
                g_arm.r[15] = g_arm.r[10] == 7u ? 27552u : 27540u;
                *last = 27536u;
                g_arm.insns += 9u;
                return 9u;
            }
        }
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<16))) { if(words[6876]!=0xE59B1048u || words[6877]!=0xE59B2010u || words[6878]!=0xE581201Cu)return 0; g_arm_blk_ok[1] |= (1u<<16); }
        *last=27512u; g_arm.insns+=3u; g_arm.r[15]=27516u;
        { uint32_t ea=(g_arm.r[11] + 72u),addr=ea; g_arm.r[1]=arm_read32(addr); }
        { uint32_t ea=(g_arm.r[11] + 16u),addr=ea; g_arm.r[2]=arm_read32(addr); }
        { uint32_t ea=(g_arm.r[1] + 28u),addr=ea; arm_write32(addr,(uint32_t)g_arm.r[2]);  }
        return 3u;
    case ARM_PC_27516:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<17))) { if(words[6879]!=0xE59B201Cu || words[6880]!=0xE5812018u)return 0; g_arm_blk_ok[1] |= (1u<<17); }
        *last=27520u; g_arm.insns+=2u; g_arm.r[15]=27524u;
        { uint32_t ea=(g_arm.r[11] + 28u),addr=ea; g_arm.r[2]=arm_read32(addr); }
        { uint32_t ea=(g_arm.r[1] + 24u),addr=ea; arm_write32(addr,(uint32_t)g_arm.r[2]);  }
        return 2u;
    case ARM_PC_27524:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<18))) { if(words[6881]!=0xE59B2034u || words[6882]!=0xE5812020u)return 0; g_arm_blk_ok[1] |= (1u<<18); }
        *last=27528u; g_arm.insns+=2u; g_arm.r[15]=27532u;
        { uint32_t ea=(g_arm.r[11] + 52u),addr=ea; g_arm.r[2]=arm_read32(addr); }
        { uint32_t ea=(g_arm.r[1] + 32u),addr=ea; arm_write32(addr,(uint32_t)g_arm.r[2]);  }
        return 2u;
    case ARM_PC_27532:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<19))) { if(words[6883]!=0xE35A0007u || words[6884]!=0x0A000002u)return 0; g_arm_blk_ok[1] |= (1u<<19); }
        *last=27536u; g_arm.insns+=2u; g_arm.r[15]=27540u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE35A0007u,27540u,&c); uint32_t z=arm_sub_flags(g_arm.r[10],b,1u,1); (void)z; }
        if(arm_cond_ok(0u)) { g_arm.r[15]=27552u; }
        return 2u;
    case ARM_PC_27540:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<20))) { if(words[6885]!=0xE28AA001u || words[6886]!=0xE28BB060u || words[6887]!=0xEAFFFFC0u)return 0; g_arm_blk_ok[1] |= (1u<<20); }
        *last=27548u; g_arm.insns+=3u; g_arm.r[15]=27552u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE28AA001u,27548u,&c); uint32_t z=arm_add_flags(g_arm.r[10],b,0u,0); g_arm.r[10]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE28BB060u,27552u,&c); uint32_t z=arm_add_flags(g_arm.r[11],b,0u,0); g_arm.r[11]=z; }
        { g_arm.r[15]=27300u; }
        return 3u;
    case ARM_PC_29428:
        if(room>=12u && ((g_arm_blk_ok[2] & (1u<<16)) || ((words[7357]==0xE5DA0000u && words[7358]==0xE3500000u && words[7359]==0xE92D4C00u && words[7360]==0x1B00001Bu && words[7361]==0xE8BD4C00u && words[7362]==0xE59F1060u && words[7363]==0xE5C10001u && words[7364]==0xE3A00000u && words[7365]==0xE5CA0000u && words[7366]==0xE28AA010u && words[7367]==0xE25BB001u && words[7368]==0x1AFFFFF3u) && ((g_arm_blk_ok[2] |= (1u<<16)), 1)))) {
            unsigned done = 0u;
            do {
                uint32_t r0 = arm_read8(g_arm.r[10]);
                g_arm.r[0] = r0;
                (void)arm_sub_flags(r0, 0u, 1u, true);
                if (r0 != 0u) { *last = 29432u; done += 2u; g_arm.r[15] = 29436u; break; }
                uint32_t sp = g_arm.r[13];
                arm_write32(sp - 12u, g_arm.r[10]);
                arm_write32(sp - 8u, g_arm.r[11]);
                arm_write32(sp - 4u, g_arm.r[14]);
                g_arm.r[10] = arm_read32(sp - 12u);
                g_arm.r[11] = arm_read32(sp - 8u);
                g_arm.r[14] = arm_read32(sp - 4u);
                uint32_t r1 = arm_read32(29552u);
                g_arm.r[1] = r1;
                arm_write8(r1 + 1u, 0u);
                g_arm.r[0] = 0u;
                arm_write8(g_arm.r[10], 0u);
                g_arm.r[10] += 16u;
                uint32_t r11 = arm_sub_flags(g_arm.r[11], 1u, 1u, true);
                g_arm.r[11] = r11;
                *last = 29472u; done += 12u; g_arm.r[15] = r11 ? 29428u : 29476u;
            } while(g_arm.r[15] == 29428u && room - done >= 12u);
            g_arm.insns += done;
            return done;
        }
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<21))) { if(words[7357]!=0xE5DA0000u || words[7358]!=0xE3500000u)return 0; g_arm_blk_ok[1] |= (1u<<21); }
        *last=29432u; g_arm.insns+=2u; g_arm.r[15]=29436u;
        { uint32_t ea=(g_arm.r[10] + 0u),addr=ea; g_arm.r[0]=arm_read8(addr); }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3500000u,29440u,&c); uint32_t z=arm_sub_flags(g_arm.r[0],b,1u,1); (void)z; }
        return 2u;
    case ARM_PC_29456:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<22))) { if(words[7364]!=0xE3A00000u || words[7365]!=0xE5CA0000u)return 0; g_arm_blk_ok[1] |= (1u<<22); }
        *last=29460u; g_arm.insns+=2u; g_arm.r[15]=29464u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE3A00000u,29464u,&c); uint32_t z=b; g_arm.r[0]=z; }
        { uint32_t ea=(g_arm.r[10] + 0u),addr=ea; arm_write8(addr,(uint8_t)g_arm.r[0]);  }
        return 2u;
    case ARM_PC_29464:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<23))) { if(words[7366]!=0xE28AA010u || words[7367]!=0xE25BB001u || words[7368]!=0x1AFFFFF3u)return 0; g_arm_blk_ok[1] |= (1u<<23); }
        *last=29472u; g_arm.insns+=3u; g_arm.r[15]=29476u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE28AA010u,29472u,&c); uint32_t z=arm_add_flags(g_arm.r[10],b,0u,0); g_arm.r[10]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE25BB001u,29476u,&c); uint32_t z=arm_sub_flags(g_arm.r[11],b,1u,1); g_arm.r[11]=z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=29428u; }
        return 3u;
    case ARM_PC_36376:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<24))) { if(words[9094]!=0xE2045407u || words[9095]!=0xE3550401u || words[9096]!=0x1A000002u)return 0; g_arm_blk_ok[1] |= (1u<<24); }
        *last=36384u; g_arm.insns+=3u; g_arm.r[15]=36388u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE2045407u,36384u,&c); uint32_t z=g_arm.r[4]&b; g_arm.r[5]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE3550401u,36388u,&c); uint32_t z=arm_sub_flags(g_arm.r[5],b,1u,1); (void)z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=36400u; }
        return 3u;
    case ARM_PC_36400:
        if(room<4u)return 0;
        if(!(g_arm_blk_ok[1] & (1u<<25))) { if(words[9100]!=0xE2822004u || words[9101]!=0xE0022007u || words[9102]!=0xE1510002u || words[9103]!=0x1AFFFFF4u)return 0; g_arm_blk_ok[1] |= (1u<<25); }
        *last=36412u; g_arm.insns+=4u; g_arm.r[15]=36416u;
        { uint32_t c=0u,b=arm_barrel_shift(0xE2822004u,36408u,&c); uint32_t z=arm_add_flags(g_arm.r[2],b,0u,0); g_arm.r[2]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE0022007u,36412u,&c); uint32_t z=g_arm.r[2]&b; g_arm.r[2]=z; }
        { uint32_t c=0u,b=arm_barrel_shift(0xE1510002u,36416u,&c); uint32_t z=arm_sub_flags(g_arm.r[1],b,1u,1); (void)z; }
        if(arm_cond_ok(1u)) { g_arm.r[15]=36372u; }
        return 4u;
    case ARM_PC_3424:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<4))) { if(words[856]!=0xE1B01001u || words[857]!=0x01A0F00Eu)return 0; g_arm_blk_ok[2] |= (1u<<4); }
        {
            uint32_t z = g_arm.r[1];
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N|CPSR_Z)) | (z & CPSR_N) | (z ? 0u : CPSR_Z);
            *last = 3428u; g_arm.insns += 2u; g_arm.r[15] = z ? 3432u : (g_arm.r[14] & ~3u);
        }
        return 2u;
    case ARM_PC_5916:
        if(room<1u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<5))) { if(words[1479]!=0x01A0F00Eu)return 0; g_arm_blk_ok[2] |= (1u<<5); }
        *last = 5916u; g_arm.insns += 1u; g_arm.r[15] = (g_arm.cpsr & CPSR_Z) ? (g_arm.r[14] & ~3u) : 5920u;
        return 1u;
    case ARM_PC_5920:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<6))) { if(words[1480]!=0xE5D60037u || words[1481]!=0xE55F3087u)return 0; g_arm_blk_ok[2] |= (1u<<6); }
        *last = 5924u; g_arm.insns += 2u; g_arm.r[15] = 5928u;
        g_arm.r[0] = arm_read8(g_arm.r[6] + 0x37u);
        g_arm.r[3] = arm_read8(5924u + 8u - 0x87u);
        return 2u;
    case ARM_PC_5944:
        if(room<4u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<7))) { if(words[1486]!=0xE28F10C8u || words[1487]!=0xE5913000u || words[1488]!=0xE1B03003u || words[1489]!=0x0A00001Bu)return 0; g_arm_blk_ok[2] |= (1u<<7); }
        {
            uint32_t r1 = 5944u + 8u + 0xC8u;
            uint32_t r3 = arm_read32(r1);
            g_arm.r[1] = r1; g_arm.r[3] = r3;
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N|CPSR_Z)) | (r3 & CPSR_N) | (r3 ? 0u : CPSR_Z);
            *last = 5956u; g_arm.insns += 4u; g_arm.r[15] = r3 ? 5960u : 6072u;
        }
        return 4u;
    case ARM_PC_5960:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<8))) { if(words[1490]!=0xE591000Cu || words[1491]!=0xE1B00000u || words[1492]!=0x0A00000Bu)return 0; g_arm_blk_ok[2] |= (1u<<8); }
        {
            uint32_t r0 = arm_read32(g_arm.r[1] + 12u);
            g_arm.r[0] = r0;
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N|CPSR_Z)) | (r0 & CPSR_N) | (r0 ? 0u : CPSR_Z);
            *last = 5968u; g_arm.insns += 3u; g_arm.r[15] = r0 ? 5972u : 6020u;
        }
        return 3u;
    case ARM_PC_6124:
        if(room<1u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<9))) { if(words[1531]!=0x1AFFFFC8u)return 0; g_arm_blk_ok[2] |= (1u<<9); }
        *last = 6124u; g_arm.insns += 1u; g_arm.r[15] = (g_arm.cpsr & CPSR_Z) ? 6128u : 5908u;
        return 1u;
    case ARM_PC_6616:
        if(room>=7u && ((g_arm_blk_ok[2] & (1u<<10)) || ((words[1654]==0xE5951000u && words[1655]==0xE1B01001u && words[1656]==0x0A000019u && words[1683]==0xE2855040u && words[1684]==0xE2888080u && words[1685]==0xE25AA001u && words[1686]==0x1AFFFFDEu) && ((g_arm_blk_ok[2] |= (1u<<10)), 1)))) {
            unsigned done = 0u;
            do {
                uint32_t v = arm_read32(g_arm.r[5]);
                g_arm.r[1] = v;
                g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N|CPSR_Z)) | (v & CPSR_N) | (v ? 0u : CPSR_Z);
                if (v) { *last = 6624u; done += 3u; g_arm.r[15] = 6628u; break; }
                g_arm.r[5] += 0x40u;
                g_arm.r[8] += 0x80u;
                uint32_t r10 = arm_sub_flags(g_arm.r[10], 1u, 1u, true);
                g_arm.r[10] = r10;
                *last = 6744u; done += 7u; g_arm.r[15] = r10 ? 6616u : 6748u;
            } while(g_arm.r[15] == 6616u && room - done >= 7u);
            g_arm.insns += done;
            return done;
        }
        return 0;
    case ARM_PC_7452:
        if(room<1u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<11))) { if(words[1863]!=0xE51F30CCu)return 0; g_arm_blk_ok[2] |= (1u<<11); }
        *last = 7452u; g_arm.insns += 1u; g_arm.r[15] = 7456u;
        g_arm.r[3] = arm_read32(7256u);
        return 1u;
    case ARM_PC_7496:
        if(room<1u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<12))) { if(words[1874]!=0xE1A0F00Eu)return 0; g_arm_blk_ok[2] |= (1u<<12); }
        *last = 7496u; g_arm.insns += 1u; g_arm.r[15] = g_arm.r[14] & ~3u;
        return 1u;
    case ARM_PC_9716:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<13))) { if(words[2429]!=0xE5D86004u || words[2430]!=0xE1560003u || words[2431]!=0x1A00001Du)return 0; g_arm_blk_ok[2] |= (1u<<13); }
        {
            uint32_t r6 = arm_read8(g_arm.r[8] + 4u);
            g_arm.r[6] = r6;
            (void)arm_sub_flags(r6, g_arm.r[3], 1u, true);
            *last = 9724u; g_arm.insns += 3u; g_arm.r[15] = (r6 != g_arm.r[3]) ? 9848u : 9728u;
        }
        return 3u;
    case ARM_PC_27036:
        if(room<2u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<14))) { if(words[6759]!=0xE0030392u || words[6760]!=0xE58B303Cu)return 0; g_arm_blk_ok[2] |= (1u<<14); }
        {
            uint32_t r3 = g_arm.r[2] * g_arm.r[3];
            g_arm.r[3] = r3;
            arm_write32(g_arm.r[11] + 60u, r3);
            *last = 27040u; g_arm.insns += 2u; g_arm.r[15] = 27044u;
        }
        return 2u;
    case ARM_PC_36372:
        if(room>=11u && ((g_arm_blk_ok[2] & (1u<<15)) || ((words[9093]==0xE7934002u && words[9094]==0xE2045407u && words[9095]==0xE3550401u && words[9096]==0x1A000002u && words[9097]==0xE204560Fu && words[9098]==0xE1500A25u && words[9099]==0x07836002u && words[9100]==0xE2822004u && words[9101]==0xE0022007u && words[9102]==0xE1510002u && words[9103]==0x1AFFFFF4u) && ((g_arm_blk_ok[2] |= (1u<<15)), 1)))) {
            unsigned done = 0u;
            do {
                uint32_t r2 = g_arm.r[2];
                uint32_t r4 = arm_read32(g_arm.r[3] + r2);
                g_arm.r[4] = r4;
                uint32_t r5 = r4 & 0x07000000u;
                g_arm.r[5] = r5;
                if (r5 == 0x01000000u) {
                    r5 = r4 & 0x00F00000u;
                    g_arm.r[5] = r5;
                    if (g_arm.r[0] == (r5 >> 20)) {
                        arm_write32(g_arm.r[3] + r2, g_arm.r[6]);
                    }
                    done += 7u;
                } else {
                    done += 4u;
                }
                r2 = (r2 + 4u) & g_arm.r[7];
                g_arm.r[2] = r2;
                (void)arm_sub_flags(g_arm.r[1], r2, 1u, true);
                *last = 36412u; done += 4u; g_arm.r[15] = (g_arm.r[1] != r2) ? 36372u : 36416u;
            } while(g_arm.r[15] == 36372u && room - done >= 11u);
            g_arm.insns += done;
            return done;
        }
        return 0;
    case ARM_PC_28:
        if(room>=45u && ((g_arm_blk_ok[2] & (1u<<25)) || ((!(words[7]!=0xEA000088u || words[145]!=0xE24EE004u || words[146]!=0xE28FDF57u || words[147]!=0xE92D4000u || words[148]!=0xE3A0B000u || words[149]!=0xE59F8A24u || words[150]!=0xE598A000u || words[151]!=0xE20AA007u || words[152]!=0xE1A0A10Au || words[153]!=0xE28F8004u || words[154]!=0xE088800Au || words[155]!=0xE1A0F008u || words[158]!=0xEA000005u || words[165]!=0xE59F89E8u || words[166]!=0xE59FA068u || words[167]!=0xE588A000u || words[168]!=0xE3A09040u || words[169]!=0xE59F89DCu || words[170]!=0xE5889000u || words[171]!=0xE3A090FFu || words[172]!=0xE54F908Eu || words[173]!=0xE59F9050u || words[174]!=0xE2599001u || words[175]!=0x059F904Cu || words[176]!=0xE58F9044u || words[177]!=0x0A00001Bu || words[178]!=0xE59F89BCu || words[179]!=0xE5D89000u || words[180]!=0xE2899001u || words[181]!=0xE2199003u || words[182]!=0xE5C89000u || words[183]!=0x1A000015u || words[184]!=0xE59F89A8u || words[185]!=0xE5989000u || words[186]!=0xE2899001u || words[187]!=0xE5889000u || words[188]!=0xE3A090FFu || words[189]!=0xE54F90D4u || words[190]!=0xE3A09000u || words[191]!=0xE54F90DAu || words[192]!=0xEA00000Cu || words[206]!=0xE59F8958u || words[207]!=0xE3A09001u || words[208]!=0xE5889000u || words[209]!=0xE8FD8000u)) && ((g_arm_blk_ok[2] |= (1u<<25)), 1)))) {
            /* Full Timer-A FIQ superblock: 0x001C -> 0x0244..0x0344 (30/36/45 insns in 1 dispatch!) */
            uint32_t lr = g_arm.r[14] - 4u;
            g_arm.r[14] = lr;
            g_arm.r[13] = 0x03A8u;
            arm_write32(0x03A8u, lr);
            g_arm.r[11] = 0u;
            uint32_t r8 = arm_read32(0x0C80u);
            uint32_t r10 = (arm_read32(r8) & 7u) << 2;
            r8 = 0x0270u + r10;
            if (r10 != 8u) {
                g_arm.r[8] = r8; g_arm.r[10] = r10;
                *last = 0x026Cu; g_arm.insns += 12u; g_arm.r[15] = r8 & ~3u;
                return 12u;
            }
            /* Timer-A handler 0x0278 -> 0x0294..0x02C4 */
            uint32_t r8_a = arm_read32(0x0C84u);
            uint32_t r10_a = arm_read32(0x0308u);
            arm_write32(r8_a, r10_a);
            arm_write32(arm_read32(0x0C88u), 0x40u);
            arm_write8(0x022Au, 0xFFu);
            uint32_t r9 = arm_read32(0x030Cu) - 1u;
            unsigned done;
            if (r9 == 0u) {
                r9 = arm_read32(0x0310u);
                arm_write32(0x030Cu, r9);
                done = 30u;
            } else {
                arm_write32(0x030Cu, r9);
                uint32_t a229 = arm_read32(0x0C8Cu);
                uint32_t c229 = (arm_read8(a229) + 1u) & 3u;
                arm_write8(a229, (uint8_t)c229);
                if (c229 != 0u) {
                    done = 36u;
                } else {
                    uint32_t a12418 = arm_read32(0x0C90u);
                    arm_write32(a12418, arm_read32(a12418) + 1u);
                    arm_write8(0x0228u, 0xFFu);
                    arm_write8(0x022Au, 0u);
                    done = 45u;
                }
            }
            /* Common FIQ exit 0x0338..0x0344 */
            uint32_t r8_e = arm_read32(0x0C98u);
            g_arm.r[8] = r8_e; g_arm.r[9] = 1u; g_arm.r[10] = r10_a;
            arm_write32(r8_e, 1u);
            uint32_t ret_pc = arm_read32(0x03A8u) & ~3u;
            g_arm.r[13] = 0x03ACu;
            arm_switch_mode(g_arm.spsr);
            *last = 0x0344u; g_arm.insns += done; g_arm.r[15] = ret_pc;
            return done;
        }
        if(room<1u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<17))) { if(words[7]!=0xEA000088u)return 0; g_arm_blk_ok[2] |= (1u<<17); }
        *last = 28u; g_arm.insns += 1u; g_arm.r[15] = 580u;
        return 1u;
    case ARM_PC_2364:
        if(room<5u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<18))) { if(words[591]!=0xE3A05801u || words[592]!=0xE5DF0194u || words[593]!=0xE59F1364u || words[594]!=0xE5D11000u || words[595]!=0xE59F23A8u)return 0; g_arm_blk_ok[2] |= (1u<<18); }
        *last = 2380u; g_arm.insns += 5u; g_arm.r[15] = 2384u;
        g_arm.r[5] = 0x10000u;
        g_arm.r[0] = arm_read8(2780u);
        g_arm.r[1] = arm_read8(arm_read32(3248u));
        g_arm.r[2] = arm_read32(3324u);
        return 5u;
    case ARM_PC_2752:
        if(room<7u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<19))) { if(words[688]!=0xE5DF1014u || words[689]!=0xE2811001u || words[690]!=0xE201103Fu || words[691]!=0xE59F827Cu || words[692]!=0xE5C81000u || words[693]!=0xE5CF1000u || words[694]!=0xE1A0F00Eu)return 0; g_arm_blk_ok[2] |= (1u<<19); }
        {
            uint32_t r1 = (arm_read8(2780u) + 1u) & 0x3Fu;
            uint32_t r8 = arm_read32(3408u);
            g_arm.r[1] = r1;
            g_arm.r[8] = r8;
            arm_write8(r8, (uint8_t)r1);
            arm_write8(2780u, (uint8_t)r1);
            *last = 2776u; g_arm.insns += 7u; g_arm.r[15] = g_arm.r[14] & ~3u;
        }
        return 7u;
    case ARM_PC_6020:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<20))) { if(words[1505]!=0xE5D63000u || words[1506]!=0xE31300E0u || words[1507]!=0x1A000013u)return 0; g_arm_blk_ok[2] |= (1u<<20); }
        {
            uint32_t r3 = arm_read8(g_arm.r[6]);
            g_arm.r[3] = r3;
            uint32_t z = r3 & 0xE0u;
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N|CPSR_Z)) | (z ? 0u : CPSR_Z);
            *last = 6028u; g_arm.insns += 3u; g_arm.r[15] = z ? 6112u : 6032u;
        }
        return 3u;
    case ARM_PC_8484:
        if(room<7u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<21))) { if(words[2121]!=0xE3A00A15u || words[2122]!=0xE59F1058u || words[2123]!=0xE5911000u || words[2124]!=0xE59F3054u || words[2125]!=0xE5932000u || words[2126]!=0xE1510002u || words[2127]!=0x0A00000Bu)return 0; g_arm_blk_ok[2] |= (1u<<21); }
        {
            g_arm.r[0] = 0x15000u;
            uint32_t r1 = arm_read32(arm_read32(8584u));
            uint32_t r3 = arm_read32(8588u);
            uint32_t r2 = arm_read32(r3);
            g_arm.r[1] = r1; g_arm.r[3] = r3; g_arm.r[2] = r2;
            (void)arm_sub_flags(r1, r2, 1u, true);
            *last = 8508u; g_arm.insns += 7u; g_arm.r[15] = (r1 == r2) ? 8560u : 8512u;
        }
        return 7u;
    case ARM_PC_8560:
        if(room<1u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<22))) { if(words[2140]!=0xE1A0F00Eu)return 0; g_arm_blk_ok[2] |= (1u<<22); }
        *last = 8560u; g_arm.insns += 1u; g_arm.r[15] = g_arm.r[14] & ~3u;
        return 1u;
    case ARM_PC_404:
        if(room<75u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<23))) { if(words[101]!=0xEB000249u || words[102]!=0xEB0007E1u || words[103]!=0xEB0006DBu || words[104]!=0xEB0002EEu || words[105]!=0xEB0006D9u || words[106]!=0xEB0002ECu || words[107]!=0xEB0006D7u || words[108]!=0xEB0002EAu || words[109]!=0xEB0006D5u || words[110]!=0xEB0002E8u || words[111]!=0xEB0001DEu || words[688]!=0xE5DF1014u || words[689]!=0xE2811001u || words[690]!=0xE201103Fu || words[691]!=0xE59F827Cu || words[692]!=0xE5C81000u || words[693]!=0xE5CF1000u || words[694]!=0xE1A0F00Eu || words[2121]!=0xE3A00A15u || words[2122]!=0xE59F1058u || words[2123]!=0xE5911000u || words[2124]!=0xE59F3054u || words[2125]!=0xE5932000u || words[2126]!=0xE1510002u || words[2127]!=0x0A00000Bu || words[2140]!=0xE1A0F00Eu || words[1860]!=0xE3A00A0Bu || words[1861]!=0xE3A03A12u || words[1862]!=0xE5931000u || words[1863]!=0xE51F30CCu || words[1864]!=0xE5932000u || words[1865]!=0xE1510002u || words[1866]!=0x03A01000u || words[1867]!=0x0A000005u || words[1874]!=0xE1A0F00Eu || words[856]!=0xE1B01001u || words[857]!=0x01A0F00Eu || words[591]!=0xE3A05801u || words[592]!=0xE5DF0194u || words[593]!=0xE59F1364u || words[594]!=0xE5D11000u || words[595]!=0xE59F23A8u)return 0; g_arm_blk_ok[2] |= (1u<<23); }
        {
            /* Step 1: 404 BL 2752 + 2752..2776 (8 insns) */
            uint32_t r1 = (arm_read8(2780u) + 1u) & 0x3Fu;
            uint32_t r8 = arm_read32(3408u);
            g_arm.r[1] = r1; g_arm.r[8] = r8;
            arm_write8(r8, (uint8_t)r1);
            arm_write8(2780u, (uint8_t)r1);
            /* Step 2: 408 BL 8484 + 8484..8508 (+8560 if eq -> 9 insns, else 8 insns -> 16 total) */
            g_arm.r[0] = 0x15000u;
            uint32_t r1_a = arm_read32(arm_read32(8584u));
            uint32_t r3_a = arm_read32(8588u);
            uint32_t r2_a = arm_read32(r3_a);
            g_arm.r[1] = r1_a; g_arm.r[3] = r3_a; g_arm.r[2] = r2_a;
            (void)arm_sub_flags(r1_a, r2_a, 1u, true);
            if (r1_a != r2_a) {
                g_arm.r[14] = 412u; *last = 8508u; g_arm.insns += 16u; g_arm.r[15] = 8512u;
                return 16u;
            }
            /* Step 3: 4x (BL 7440 + BL 3424) -> if ring 0x12000 empty, all 4 return immediately (52 insns!) */
            g_arm.r[0] = 0xB000u;
            uint32_t r1_b = arm_read32(0x12000u);
            uint32_t r3_b = arm_read32(7256u);
            uint32_t r2_b = arm_read32(r3_b);
            g_arm.r[3] = r3_b; g_arm.r[2] = r2_b;
            (void)arm_sub_flags(r1_b, r2_b, 1u, true);
            if (r1_b != r2_b) {
                g_arm.r[1] = r1_b; g_arm.r[14] = 416u; *last = 7468u; g_arm.insns += 26u; g_arm.r[15] = 7472u;
                return 26u;
            }
            /* All 4x(7440+3424) saw empty ring: r1=0, cpsr N=0,Z=1,C=1,V=0 (already set by r1_b==r2_b!) */
            /* Step 4: 444 BL 2364 + 2364..2380 (6 insns) -> total 8+9+52+6 = 75 insns! */
            g_arm.r[14] = 448u;
            g_arm.r[5] = 0x10000u;
            g_arm.r[0] = arm_read8(2780u);
            g_arm.r[1] = arm_read8(arm_read32(3248u));
            g_arm.r[2] = arm_read32(3324u);
            *last = 2380u; g_arm.insns += 75u; g_arm.r[15] = 2384u;
        }
        return 75u;
    case ARM_PC_448:
        if(room<1u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<24))) { if(words[112]!=0xE5DF9062u)return 0; g_arm_blk_ok[2] |= (1u<<24); }
        *last = 448u; g_arm.insns += 1u; g_arm.r[9] = arm_read8(554u); g_arm.r[15] = 452u;
        return 1u;
    case ARM_PC_36252:
        if(room>=14u && ((g_arm_blk_ok[2] & (1u<<26)) || ((!(words[9063]!=0xE5935000u || words[9064]!=0xE3550000u || words[9065]!=0x0A000006u || words[9066]!=0xE205660Fu || words[9067]!=0xE1500A26u || words[9068]!=0x1A000003u || words[9069]!=0xE3A06000u || words[9070]!=0xE5836000u || words[9071]!=0xE5836004u || words[9072]!=0xE5836008u || words[9073]!=0xE2833014u || words[9074]!=0xE1530004u || words[9075]!=0x2A000009u || words[9076]!=0xEAFFFFF1u)) && ((g_arm_blk_ok[2] |= (1u<<26)), 1)))) {
            /* 64-iteration F46343 burst loop 0x8D9C..0x8DD0 */
            unsigned done = 0u;
            do {
                uint32_t r3 = g_arm.r[3];
                uint32_t r5 = arm_read32(r3);
                g_arm.r[5] = r5;
                if (r5 == 0u) {
                    done += 3u;
                } else {
                    uint32_t r6 = r5 & 0x00F00000u;
                    if (g_arm.r[0] != (r6 >> 20)) {
                        g_arm.r[6] = r6;
                        done += 6u;
                    } else {
                        g_arm.r[6] = 0u;
                        arm_write32(r3, 0u);
                        arm_write32(r3 + 4u, 0u);
                        arm_write32(r3 + 8u, 0u);
                        done += 10u;
                    }
                }
                r3 += 0x14u;
                g_arm.r[3] = r3;
                (void)arm_sub_flags(r3, g_arm.r[4], 1u, true);
                if (r3 >= g_arm.r[4]) {
                    *last = 0x8DCCu; done += 3u; g_arm.r[15] = 0x8DF8u; break;
                }
                *last = 0x8DD0u; done += 4u; g_arm.r[15] = 0x8D9Cu;
            } while (room - done >= 14u);
            g_arm.insns += done;
            return done;
        }
        return 0;
    case ARM_PC_2416:
        if(room<24u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<27))) { if(words[604]!=0xE0252190u || words[605]!=0xE59F83C8u || words[606]!=0xE5980000u || words[607]!=0xE2104902u || words[608]!=0x0A000002u || words[609]!=0xE5954035u || words[610]!=0xE31400FFu || words[611]!=0x15C5402Bu || words[612]!=0xE1A036A0u || words[613]!=0xE3100C1Fu || words[614]!=0x13A000FFu || words[615]!=0xE20000FFu || words[616]!=0xE22000FFu || words[617]!=0xE2033003u || words[618]!=0xE2333003u || words[619]!=0x13A000FFu || words[620]!=0xE5C50003u || words[621]!=0xE5950000u || words[622]!=0xE3D00000u || words[623]!=0x11A0F00Eu || words[624]!=0xE5DF1114u || words[625]!=0xE59F537Cu || words[626]!=0xE7C50001u || words[627]!=0xE1A0F00Eu)return 0; g_arm_blk_ok[2] |= (1u<<27); }
        {
            /* 55980 #1 voice status poll 0x0970..0x09CC */
            uint32_t r5 = g_arm.r[0] * g_arm.r[1] + g_arm.r[2];
            uint32_t r8 = arm_read32(0x0D44u);
            uint32_t r0 = arm_read32(r8);
            uint32_t r4 = r0 & 0x8000u;
            unsigned done = 17u;
            if (r4) {
                r4 = arm_read32(r5 + 0x35u);
                if (r4 & 0xFFu) arm_write8(r5 + 0x2Bu, (uint8_t)r4);
                done += 3u;
            }
            uint32_t r3 = (r0 >> 13) & 3u;
            if (r0 & 0x1F00u) r0 = 0xFFu;
            r0 = (r0 & 0xFFu) ^ 0xFFu;
            r3 ^= 3u;
            if (r3) r0 = 0xFFu;
            arm_write8(r5 + 3u, (uint8_t)r0);
            r0 = arm_read32(r5);
            g_arm.r[8] = r8; g_arm.r[4] = r4; g_arm.r[3] = r3; g_arm.r[0] = r0;
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z | CPSR_C)) | (r0 & CPSR_N) | (r0 ? 0u : CPSR_Z);
            if (r0) {
                g_arm.r[5] = r5;
                *last = 0x09BCu; g_arm.insns += done; g_arm.r[15] = g_arm.r[14] & ~3u;
                return done;
            }
            uint32_t r1 = arm_read8(0x0ADCu);
            r5 = arm_read32(0x0D48u);
            arm_write8(r5 + r1, 0u);
            g_arm.r[1] = r1; g_arm.r[5] = r5;
            done += 4u;
            *last = 0x09CCu; g_arm.insns += done; g_arm.r[15] = g_arm.r[14] & ~3u;
            return done;
        }
    case ARM_PC_27400:
        if(room<5u)return 0;
        if(!(g_arm_blk_ok[2] & (1u<<28))) { if(words[6850]!=0xE58B004Cu || words[6851]!=0xE59B0028u || words[6852]!=0xE0500001u || words[6853]!=0xE58B0028u || words[6854]!=0x8A000014u)return 0; g_arm_blk_ok[2] |= (1u<<28); }
        {
            uint32_t r11 = g_arm.r[11];
            arm_write32(r11 + 0x4Cu, g_arm.r[0]);
            uint32_t r0 = arm_read32(r11 + 0x28u);
            uint32_t r1 = g_arm.r[1];
            uint32_t z = arm_sub_flags(r0, r1, 1u, true);
            g_arm.r[0] = z;
            arm_write32(r11 + 0x28u, z);
            *last = 0x6B18u; g_arm.insns += 5u; g_arm.r[15] = (r0 > r1) ? 0x6B70u : 0x6B1Cu;
            return 5u;
        }
    case ARM_PC_8416:
        if(room>=16u && ((g_arm_blk_ok[3] & (1u<<0)) || ((!(words[2104]!=0xE5D61004u || words[2105]!=0xE1510000u || words[2106]!=0x1A000007u || words[2107]!=0xE5D61000u || words[2108]!=0xE3C110A0u || words[2109]!=0xE5C61000u || words[2110]!=0xE5981000u || words[2111]!=0xE59F201Cu || words[2112]!=0xE0011002u || words[2113]!=0xE3811902u || words[2114]!=0xE5881000u || words[2115]!=0xE2866040u || words[2116]!=0xE2888080u || words[2117]!=0xE2577001u || words[2118]!=0x1AFFFFF0u || words[2119]!=0xE1A0F00Eu)) && ((g_arm_blk_ok[3] |= (1u<<0)), 1)))) {
            /* 64-iter F46343 #1 loop 0x20E0..0x211C */
            unsigned done = 0u;
            uint32_t r0 = g_arm.r[0], r6 = g_arm.r[6], r7 = g_arm.r[7], r8 = g_arm.r[8];
            do {
                uint32_t r1 = arm_read8(r6 + 4u);
                if (r1 == r0) {
                    r1 = arm_read8(r6) & ~0xA0u;
                    arm_write8(r6, (uint8_t)r1);
                    r1 = arm_read32(r8);
                    uint32_t r2 = arm_read32(0x2120u);
                    g_arm.r[2] = r2;
                    r1 = (r1 & r2) | 0x8000u;
                    arm_write32(r8, r1);
                    done += 11u;
                } else {
                    done += 3u;
                }
                g_arm.r[1] = r1;
                r6 += 0x40u; r8 += 0x80u;
                r7 = arm_sub_flags(r7, 1u, 1u, true);
                done += 4u;
                if (r7 == 0u) {
                    done += 1u; *last = 0x211Cu; g_arm.r[15] = g_arm.r[14] & ~3u; break;
                }
                *last = 0x2118u; g_arm.r[15] = 0x20E0u;
            } while (room - done >= 16u);
            g_arm.r[6] = r6; g_arm.r[7] = r7; g_arm.r[8] = r8;
            g_arm.insns += done;
            return done;
        }
        return 0;
    case ARM_PC_30348:
        if(room>=19u && ((g_arm_blk_ok[3] & (1u<<1)) || ((!(words[7587]!=0xE5D14004u || words[7588]!=0xE1540000u || words[7589]!=0x1A00000Bu || words[7590]!=0xE3A04000u || words[7591]!=0xE5814000u || words[7592]!=0xE3160001u || words[7593]!=0x15937014u || words[7594]!=0x13C7701Fu || words[7595]!=0x13877014u || words[7596]!=0x15837014u || words[7597]!=0xE5935000u || words[7598]!=0xE59F402Cu || words[7599]!=0xE0055004u || words[7600]!=0xE3855902u || words[7601]!=0xE5835000u || words[7602]!=0xE2811040u || words[7603]!=0xE2833080u || words[7604]!=0xE2522001u || words[7605]!=0x1AFFFFECu)) && ((g_arm_blk_ok[3] |= (1u<<1)), 1)))) {
            /* 64-iter F46343 #2 loop 0x768C..0x76D4 */
            unsigned done = 0u;
            uint32_t r0 = g_arm.r[0], r1 = g_arm.r[1], r2 = g_arm.r[2], r3 = g_arm.r[3], r6 = g_arm.r[6];
            do {
                uint32_t r4 = arm_read8(r1 + 4u);
                if (r4 == r0) {
                    arm_write32(r1, 0u);
                    if (r6 & 1u) {
                        uint32_t r7 = (arm_read32(r3 + 0x14u) & ~0x1Fu) | 0x14u;
                        arm_write32(r3 + 0x14u, r7);
                        g_arm.r[7] = r7;
                    }
                    r4 = arm_read32(0x76ECu);
                    uint32_t r5 = (arm_read32(r3) & r4) | 0x8000u;
                    arm_write32(r3, r5);
                    g_arm.r[5] = r5;
                    done += 15u;
                } else {
                    done += 3u;
                }
                g_arm.r[4] = r4;
                r1 += 0x40u; r3 += 0x80u;
                r2 = arm_sub_flags(r2, 1u, 1u, true);
                *last = 0x76D4u; done += 4u; g_arm.r[15] = r2 ? 0x768Cu : 0x76D8u;
            } while (r2 && room - done >= 19u);
            g_arm.r[1] = r1; g_arm.r[2] = r2; g_arm.r[3] = r3;
            g_arm.insns += done;
            return done;
        }
        return 0;
    case ARM_PC_2512:
        if(room<15u)return 0;
        if(!(g_arm_blk_ok[3] & (1u<<2))) { if(words[628]!=0xE0400001u || words[629]!=0xE3A02B4Au || words[630]!=0xE3A01040u || words[631]!=0xE0252190u || words[632]!=0xE59F835Cu || words[633]!=0xE5980000u || words[634]!=0xE5952018u || words[635]!=0xE2100902u || words[636]!=0x12822001u || words[637]!=0x15852018u || words[638]!=0xE59F834Cu || words[639]!=0xE5980000u || words[640]!=0xE5D51000u || words[641]!=0xE3110001u || words[642]!=0x01A0F00Eu)return 0; g_arm_blk_ok[3] |= (1u<<2); }
        {
            uint32_t r0 = g_arm.r[0] - g_arm.r[1];
            uint32_t r5 = r0 * 0x40u + 0x12800u;
            uint32_t r8 = arm_read32(0x0D44u);
            r0 = arm_read32(r8);
            uint32_t r2 = arm_read32(r5 + 0x18u);
            if (r0 & 0x8000u) {
                r2 += 1u;
                arm_write32(r5 + 0x18u, r2);
            }
            r8 = arm_read32(0x0D4Cu);
            r0 = arm_read32(r8);
            uint32_t r1 = arm_read8(r5);
            g_arm.r[0] = r0; g_arm.r[1] = r1; g_arm.r[2] = r2; g_arm.r[5] = r5; g_arm.r[8] = r8;
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z | CPSR_C)) | ((r1 & 1u) ? 0u : CPSR_Z);
            *last = 0x0A08u; g_arm.insns += 15u; g_arm.r[15] = (r1 & 1u) ? 0x0A0Cu : (g_arm.r[14] & ~3u);
            return 15u;
        }
    case ARM_PC_27720:
        if(room>=7u && ((g_arm_blk_ok[3] & (1u<<3)) || ((!(words[6930]!=0xE5901000u || words[6931]!=0xE3510000u || words[6932]!=0x0A000003u || words[6933]!=0xE2800014u || words[6934]!=0xE1550000u || words[6935]!=0x0A00000Du || words[6936]!=0xEAFFFFF8u)) && ((g_arm_blk_ok[3] |= (1u<<3)), 1)))) {
            /* 64-iter free-slot search loop 0x6C48..0x6C60 */
            unsigned done = 0u;
            uint32_t r0 = g_arm.r[0], r5 = g_arm.r[5];
            do {
                uint32_t r1 = arm_read32(r0);
                g_arm.r[1] = r1;
                (void)arm_sub_flags(r1, 0u, 1u, true);
                if (r1 == 0u) {
                    *last = 0x6C50u; done += 3u; g_arm.r[15] = 0x6C64u; break;
                }
                r0 += 0x14u;
                (void)arm_sub_flags(r5, r0, 1u, true);
                if (r5 == r0) {
                    *last = 0x6C5Cu; done += 6u; g_arm.r[15] = 0x6C98u; break;
                }
                *last = 0x6C60u; done += 7u; g_arm.r[15] = 0x6C48u;
            } while (room - done >= 7u);
            g_arm.r[0] = r0;
            g_arm.insns += done;
            return done;
        }
        return 0;
    case ARM_PC_472:
        if(room<6u)return 0;
        if(!(g_arm_blk_ok[3] & (1u<<4))) { if(words[118]!=0xE5DF9048u || words[119]!=0xE31900FFu || words[120]!=0x0AFFFFEBu || words[121]!=0x13A09000u || words[122]!=0xE5CF9038u || words[123]!=0xE3A00B49u)return 0; g_arm_blk_ok[3] |= (1u<<4); }
        {
            uint32_t r9 = arm_read8(0x0228u);
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (r9 ? 0u : CPSR_Z);
            g_arm.r[9] = 0u;
            if (r9 == 0u) {
                *last = 0x01E0u; g_arm.insns += 3u; g_arm.r[15] = 0x0194u;
                return 3u;
            }
            arm_write8(0x0228u, 0u);
            g_arm.r[0] = 0x12400u;
            *last = 0x01ECu; g_arm.insns += 6u; g_arm.r[15] = 0x01F0u;
            return 6u;
        }
    case ARM_PC_3576:
        if(room<3u)return 0;
        if(!(g_arm_blk_ok[3] & (1u<<5))) { if(words[894]!=0xE5D68004u || words[895]!=0xE1580003u || words[896]!=0x1A000019u)return 0; g_arm_blk_ok[3] |= (1u<<5); }
        {
            uint32_t r8 = arm_read8(g_arm.r[6] + 4u);
            g_arm.r[8] = r8;
            (void)arm_sub_flags(r8, g_arm.r[3], 1u, true);
            *last = 0x0E00u; g_arm.insns += 3u; g_arm.r[15] = (r8 != g_arm.r[3]) ? 0x0E6Cu : 0x0E04u;
            return 3u;
        }
    case ARM_PC_29556:
        if(room<36u)return 0;
        if(!(g_arm_blk_ok[3] & (1u<<6))) { if(memcmp(words+(0x7374u>>2), kArm111_7374, sizeof(kArm111_7374))!=0)return 0; g_arm_blk_ok[3] |= (1u<<6); }
        {
            uint32_t r4 = arm_read32(0x75BCu);
            uint32_t r7 = arm_read32(r4);
            uint32_t r3 = 0x14800u + r7;
            arm_write32(0x7370u, r3);
            uint32_t r10 = g_arm.r[10];
            arm_write32(r3, arm_read32(r10));
            arm_write32(r3 + 4u, arm_read32(r10 + 4u));
            arm_write32(r3 + 8u, arm_read32(r10 + 8u));
            uint32_t r6 = arm_read32(0x75C0u);
            arm_write32(r3 + 0xCu, arm_read32(r6));
            arm_write32(r6, 0u);
            r7 = (r7 + 0x10u) & arm_read32(0x75A0u);
            arm_write32(r4, r7);
            r3 = 0x14800u + r7;
            arm_write32(r3, 0xFFFFFFFFu);
            arm_write32(r3 + 4u, 0xFFFFFFFFu);
            arm_write32(r3 + 8u, 0xFFFFFFFFu);
            arm_write32(r3 + 0xCu, 0xFFFFFFFFu);
            uint32_t r0 = (g_arm.r[0] & 0xFFu) << 2;
            g_arm.r[0] = r0; g_arm.r[4] = r4; g_arm.r[5] = 0xFFFFFFFFu; g_arm.r[6] = r6; g_arm.r[7] = r7;
            (void)arm_sub_flags(r0, 0x200u, 1u, true);
            if (r0 >= 0x200u) {
                g_arm.r[3] = r3; *last = 0x73ECu; g_arm.r[15] = 0x7404u; g_arm.insns += 31u; return 31u;
            }
            r3 = 0x7420u;
            (void)arm_sub_flags(r0, 0x100u, 1u, true);
            if (r0 >= 0x100u) {
                g_arm.r[3] = r3; *last = 0x73F8u; g_arm.r[15] = g_arm.r[14] & ~3u; g_arm.insns += 34u; return 34u;
            }
            r3 += r0; g_arm.r[3] = r3;
            *last = 0x7400u; g_arm.r[15] = r3 & ~3u; g_arm.insns += 36u; return 36u;
        }
    case ARM_PC_2024:
        if(room<19u)return 0;
        if(!(g_arm_blk_ok[3] & (1u<<7))) { if(memcmp(words+(0x07E8u>>2), kArm111_07E8, sizeof(kArm111_07E8))!=0)return 0; g_arm_blk_ok[3] |= (1u<<7); }
        {
            uint32_t r0 = arm_read32(0x0D24u);
            uint32_t r1 = (g_arm.cpsr & CPSR_Z) ? g_arm.r[1] : 0u;
            arm_write8(r0, (uint8_t)r1);
            r0 = arm_read32(0x0D28u);
            r1 = arm_read8(r0);
            unsigned done = 10u;
            r0 = arm_read32(0x0D2Cu);
            if (r1 != 0u) { r1 = 0xFFu; arm_write8(r0, 0xFFu); done = 11u; }
            else { arm_write8(r0, 0u); }
            r0 = arm_read32(0x0D30u);
            r1 = arm_read8(r0);
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (r1 ? 0u : CPSR_Z);
            r0 = arm_read32(0x0D34u);
            if (r1 != 0u) { r1 = 0xFFu; arm_write8(r0, 0xFFu); *last = 0x083Cu; }
            else { arm_write8(r0, 0u); *last = 0x084Cu; }
            done += 8u;
            g_arm.r[0] = r0; g_arm.r[1] = r1; g_arm.r[15] = g_arm.r[14] & ~3u; g_arm.insns += done;
            return done;
        }
    case ARM_PC_2128:
        if(room<17u)return 0;
        if(!(g_arm_blk_ok[3] & (1u<<8))) { if(memcmp(words+(0x0850u>>2), kArm111_0850, sizeof(kArm111_0850))!=0)return 0; g_arm_blk_ok[3] |= (1u<<8); }
        {
            uint32_t r1 = arm_read32(0x0D24u);
            uint32_t r2 = arm_read8(r1);
            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (r2 ? 0u : CPSR_Z);
            if (r2 != 0u) {
                g_arm.r[1] = r1; g_arm.r[2] = r2; *last = 0x085Cu; g_arm.r[15] = g_arm.r[14] & ~3u; g_arm.insns += 4u; return 4u;
            }
            r1 = arm_read32(0x0D18u);
            r2 = arm_read32(r1);
            uint32_t r3 = 0x18000u;
            (void)arm_sub_flags(r2, r3, 1u, true);
            if (g_arm.cpsr & CPSR_N) {
                g_arm.r[1] = r1; g_arm.r[2] = r2; g_arm.r[3] = r3; *last = 0x0870u; g_arm.r[15] = g_arm.r[14] & ~3u; g_arm.insns += 9u; return 9u;
            }
            r3 = arm_read32(0x0934u);
            r2 = (r2 >> 11) & r3;
            r1 = arm_read32(0x0D1Cu);
            uint32_t r4 = arm_read32(r1) & r3;
            (void)arm_sub_flags(r4, r2, 1u, true);
            g_arm.r[1] = r1; g_arm.r[2] = r2; g_arm.r[3] = r3; g_arm.r[4] = r4;
            *last = 0x0890u; g_arm.r[15] = (r4 == r2) ? 0x08A8u : 0x0894u; g_arm.insns += 17u; return 17u;
        }
    case ARM_PC_3428:
    case ARM_PC_3432:
    case ARM_PC_3496:
    case ARM_PC_3500:
    case ARM_PC_3504:
    case ARM_PC_3508:
    case ARM_PC_3512:
    case ARM_PC_3516:
    case ARM_PC_3520:
    case ARM_PC_3524:
    case ARM_PC_3528:
    case ARM_PC_3536:
    case ARM_PC_3560:
    case ARM_PC_3696:
    case ARM_PC_3708:
    case ARM_PC_3712:
    case ARM_PC_3716:
    case ARM_PC_3732:
    case ARM_PC_3748:
    case ARM_PC_3800:
    case ARM_PC_3816:
    case ARM_PC_3876:
    case ARM_PC_3892:
    case ARM_PC_3908:
    case ARM_PC_3920:
    case ARM_PC_3936:
    case ARM_PC_3948:
    case ARM_PC_4004:
    case ARM_PC_4480:
    case ARM_PC_5068:
    case ARM_PC_5540:
    case ARM_PC_5620:
    case ARM_PC_5676:
    case ARM_PC_5760:
    case ARM_PC_5772:
    case ARM_PC_5792:
    case ARM_PC_5864:
    case ARM_PC_7264:
    case ARM_PC_7360:
        return arm_noteon111(p, room, last);
    default: return 0;
    }
}


static AICA_NOINLINE void arm_run_chunk(void) {
        if (g_arm.running) {
            if (g_intreq != 0u && !(g_arm.cpsr & CPSR_F)) {
                arm_take_fiq();
            }
            int budget = (g_intreq != 0u) ? 768 : 256;
            uint32_t idle_pc = 0xFFFFFFFFu;
            uint32_t idle_writes = g_arm_mem_writes;
            uint32_t idle_cpsr = 0u;
            uint32_t idle_regs[15];
            for (int k = 0; k < budget; ++k) {
                uint32_t prev_pc = g_arm.r[15];
                unsigned cost=arm_native(prev_pc,(unsigned)(budget-k),&prev_pc);
                if(cost) k+=(int)cost-1; else arm_step();
                if (g_intreq != 0u && !(g_arm.cpsr & CPSR_F)) {
                    arm_take_fiq();
                    idle_pc = 0xFFFFFFFFu;
                } else if (g_intreq == 0u && g_arm.r[15] <= prev_pc) {
                    /* Deterministic idle-loop skip: if no pending FIQ, zero writes/side-effects,
                       and identical PC + R0..R14 + CPSR on backward branch, exit spin immediately! */
                    if (g_arm.r[15] == idle_pc && g_arm_mem_writes == idle_writes &&
                        g_arm.cpsr == idle_cpsr && memcmp(idle_regs, g_arm.r, sizeof(idle_regs)) == 0) {
                        break;
                    }
                    idle_pc = g_arm.r[15];
                    idle_writes = g_arm_mem_writes;
                    idle_cpsr = g_arm.cpsr;
                    memcpy(idle_regs, g_arm.r, sizeof(idle_regs));
                }
            }
        }

}

/* A timer can be reloaded several times per mixer block. Service each
 * enabled overflow before advancing the remaining 44.1 kHz ticks, so the
 * ARM driver can acknowledge the pending bit and change the next deadline. */
static void aica_run_sound_cpu(uint32_t ticks) {
    bool ran = false;
    while (ticks) {
        uint32_t step = ticks;
        uint32_t enabled = (g_scieb & ~g_scipd) >> 6;
        if (g_arm.running) {
            for (unsigned t = 0; t < 3; ++t) {
                if (!(enabled & (1u << t))) continue;
                uint32_t until = ((256u - g_tim_cnt[t]) << g_tim_ctl[t]) - g_tim_presc[t];
                if (until < step) step = until;
            }
        }
        aica_step_timers_block(step);
        ticks -= step;
        /* Keep the usual background slice when no timer fired. */
        if (g_arm.running && (g_intreq || !ran)) {
            arm_run_chunk();
            ran = true;
        }
    }
}

void aica_audio_generate_samples(int16_t *out_stereo, uint32_t num_frames) {
    g_arm_blk_ok[0] = 0u; g_arm_blk_ok[1] = 0u; g_arm_blk_ok[2] = 0u; g_arm_blk_ok[3] = 0u;
    if (!g_aica_enabled || !g_dc_bus.aica_ram) {
        memset(out_stereo, 0, num_frames * 2u * sizeof(int16_t));
        return;
    }

    int32_t master_q14 = (g_mvol == 0u) ? 0 : g_send_lut_q14[g_mvol & 15u];
    int32_t gain_q14   = (master_q14 * 5) >> 2; /* 1.25x unity gain */

    /* Pure-integer DC blocker state (cutoff ~27 Hz @ 44.1 kHz, Q8 feedback 255/256) */
    

    int32_t mix_l[128];
    int32_t mix_r[128];
    int32_t mix_c[128];

    uint32_t pos = 0u;
    const uint32_t max_chunk = 128u >> AICA_RATE_SHIFT; /* Always 128 44.1kHz-equivalent timer ticks = 2.9ms! */
    while (pos < num_frames) {
        uint32_t chunk = num_frames - pos;
        if (chunk > max_chunk) chunk = max_chunk;

        aica_run_sound_cpu(chunk << AICA_RATE_SHIFT);

        memset(mix_l, 0, chunk * sizeof(int32_t));
        memset(mix_r, 0, chunk * sizeof(int32_t));
        memset(mix_c, 0, chunk * sizeof(int32_t));

        {
            uint32_t lo = (uint32_t)g_active_ch_mask;
            uint32_t hi = (uint32_t)(g_active_ch_mask >> 32);
            int base = 0;
            for (;;) {
                if (!lo) {
                    if (!hi) break;
                    lo = hi;
                    hi = 0u;
                    base = 32;
                }
                int c = base + __builtin_ctz(lo);
                lo &= lo - 1u;
                aica_mix_channel_block(&g_ch[c], mix_l, mix_r, mix_c, chunk);
            }
        }

        {
            int32_t l_xl = dc_xl, l_yl = dc_yl_q8, l_xr = dc_xr, l_yr = dc_yr_q8;
            int16_t *dst_s = out_stereo + pos * 2u;
            for (uint32_t i = 0; i < chunk; ++i) {
                int32_t mc = mix_c[i];
                int32_t xl = mix_l[i] + mc;
                int32_t yl_q8 = ((xl - l_xl) << 8) + l_yl - (l_yl >> 8);
                l_xl = xl;
                l_yl = yl_q8;

                int32_t xr = mix_r[i] + mc;
                int32_t yr_q8 = ((xr - l_xr) << 8) + l_yr - (l_yr >> 8);
                l_xr = xr;
                l_yr = yr_q8;

                int32_t out_l = ((yl_q8 >> 8) * gain_q14) >> 14;
                int32_t out_r = ((yr_q8 >> 8) * gain_q14) >> 14;

                dst_s[0] = aica_soft_limit_i32(out_l);
                dst_s[1] = aica_soft_limit_i32(out_r);
                dst_s += 2;
            }
            dc_xl = l_xl; dc_yl_q8 = l_yl; dc_xr = l_xr; dc_yr_q8 = l_yr;
        }

        pos += chunk;
    }
}

uint64_t aica_audio_get_arm_insns(void) {
    return g_arm.insns;
}

uint32_t aica_audio_get_active_channels(void) {
    uint32_t n = 0;
    for (int i = 0; i < 64; ++i) if (g_ch[i].active) n++;
    return n;
}

#ifdef _XBOX
#pragma code_seg(".text$zz")
#endif
void aica_audio_dump_debug(uint32_t frame) {
    uint32_t kyon_cnt = 0, act_cnt = 0, disdl0_cnt = 0;
    fprintf(stderr, "=== AICA DUMP F=%u mvol=%u arm_insns=%llu scieb=%03X scipd=%03X tim=(%u/%u, %u/%u, %u/%u) ===\n",
            frame, g_mvol, (unsigned long long)g_arm.insns, g_scieb, g_scipd,
            g_tim_cnt[0], g_tim_ctl[0], g_tim_cnt[1], g_tim_ctl[1], g_tim_cnt[2], g_tim_ctl[2]);
    for (int i = 0; i < 64; ++i) {
        const AICAChannel *c = &g_ch[i];
        if (c->active) act_cnt++;
        if (c->kyonb) kyon_cnt++;
        if (c->active || c->kyonb) {
            uint32_t r20 = c->regs[0x20 >> 2];
            uint32_t imxl = (r20 >> 4) & 0xFu;
            uint32_t isel = r20 & 0xFu;
            if (c->disdl == 0) disdl0_cnt++;
            fprintf(stderr, "  ch%02d act=%d kyon=%d eg=%d(%3u) sa=%06X lsa=%5u lea=%5u pcms=%u lp=%u tl=%3u disdl=%2u imxl=%2u isel=%2u pan=%2u pos=%u\n",
                    i, c->active, c->kyonb, (int)c->eg_state, (unsigned)(c->eg_level >> 12),
                    c->sa, c->lsa, c->lea, c->pcms, c->lpctl, c->tl, c->disdl, imxl, isel, c->dipan,
                    (unsigned)c->cur_idx);
        }
    }
    fprintf(stderr, "  Summary: active=%u kyonb=%u disdl==0:%u\n", act_cnt, kyon_cnt, disdl0_cnt);
}

#ifdef __cplusplus
extern "C"
#endif
void clip_audio(void (*io)(void*,unsigned)) {
  io(&g_arm,sizeof(g_arm));
  io(&g_ch,sizeof(g_ch));
  io(&g_aica_raw_regs,sizeof(g_aica_raw_regs));
  io(&g_mvol,sizeof(g_mvol));
  io(&g_mslc,sizeof(g_mslc));
  io(&g_scieb,sizeof(g_scieb));
  io(&g_scipd,sizeof(g_scipd));
  io(&g_scilv0,sizeof(g_scilv0));
  io(&g_scilv1,sizeof(g_scilv1));
  io(&g_scilv2,sizeof(g_scilv2));
  io(&g_mcieb,sizeof(g_mcieb));
  io(&g_mcipd,sizeof(g_mcipd));
  io(&g_intreq,sizeof(g_intreq));
  io(&g_tim_cnt,sizeof(g_tim_cnt));
  io(&g_tim_ctl,sizeof(g_tim_ctl));
  io(&g_tim_presc,sizeof(g_tim_presc));
  io(&g_arm_reg_writes,sizeof(g_arm_reg_writes));
  io(&g_arm_mem_writes,sizeof(g_arm_mem_writes));
  io(&dc_xl,sizeof(dc_xl));
  io(&dc_yl_q8,sizeof(dc_yl_q8));
  io(&dc_xr,sizeof(dc_xr));
  io(&dc_yr_q8,sizeof(dc_yr_q8));
  io(&lfsr,sizeof(lfsr));
  {
    uint64_t m = 0ull;
    for (int i = 0; i < 64; ++i) if (g_ch[i].active) m |= (1ull << (unsigned)i);
    g_active_ch_mask = m;
  }
}


#ifdef _XBOX
#pragma code_seg(".text$zz")
#endif
static inline int32_t arm111_clamp(int32_t v, int32_t hi) {
    if (v < 0) return 0;
    return (v > hi) ? hi : v;
}
static inline uint32_t arm111_filt_clamp(uint32_t raw16, uint32_t env16, uint32_t r4, uint32_t *out_r3, bool neg_to_8) {
    int32_t r1 = (int32_t)raw16 + ((int32_t)env16 - 0x2000) + (int32_t)r4;
    if (r1 < 0) r1 = neg_to_8 ? 8 : 0;
    if (r1 - 8 < 0) r1 = 8;
    uint32_t r3 = (uint32_t)r1 + 8u;
    if (r3 & 0xE000u) r1 = 0x1FF8;
    *out_r3 = r3;
    return (uint32_t)r1;
}


static AICA_NOINLINE unsigned arm_noteon111(uint32_t p, unsigned room, uint32_t *last) {
    const uint32_t *words = (const uint32_t *)g_dc_bus.aica_ram;
    const uint8_t *aram = g_dc_bus.aica_ram;
    uint32_t r2 = g_arm.r[2], r5 = g_arm.r[5], r6 = g_arm.r[6], r8 = g_arm.r[8];
    if (p == 4004u) {
        /* 0x0FA4..0x117C (Note-On part 1: channel struct + SA/LSA/LEA/AR/D1R/D2R/RR/DL) */
        if (room < 119u) return 0u;
        if (!(g_arm_blk_ok[3] & (1u << 10))) {
            if (memcmp(words + (0x0FA4u >> 2), kArm111_0FA4, sizeof(kArm111_0FA4)) != 0) return 0u;
            g_arm_blk_ok[3] |= (1u << 10);
        }
        uint32_t slot = (r8 >> 7) & 0x3Fu;
        arm_write8(r6 + 0x37u, aram[0x16A5u]);
        arm_write8(r6 + 0x05u, aram[0x16A6u]);
        uint32_t b4 = aram[0x16A4u];
        arm_write8(r6 + 0x04u, (uint8_t)b4);
        uint32_t tbl1 = arm_read32(0x1890u);
        arm_write8(tbl1 + slot, (uint8_t)(arm_read8(r6 + 0x04u) | 0x80u));
        arm_write8(r6, (uint8_t)(arm_read8(r6) & ~0x20u));
        uint32_t ch0 = (arm_read32(r8) & arm_read32(0x16C4u)) | 0x8000u;
        arm_write32(r8, ch0);
        unsigned done = 115u;
        if (arm_read8(r2 + 0x2Du) != 0u) {
            arm_write8(arm_read32(0x1894u), (uint8_t)slot);
            done = 119u;
        }
        arm_write32(r6 + 0x38u, arm_read32(0x16ACu));
        arm_write32(r6 + 0x10u, r2);
        uint32_t f3 = arm_read8(r5 + 3u);
        uint32_t oa, ob;
        if (f3 & 0x80u) { oa = ob = f3 & 0x7Fu; }
        else { oa = aram[0x16B0u]; ob = aram[0x16B1u]; }
        arm_write8(r6 + 0x0Au, (uint8_t)oa);
        arm_write8(r6 + 0x0Bu, (uint8_t)ob);
        arm_write32(r6 + 0x14u, arm_read32(r5 + 0x1Cu));
        arm_write8(r6 + 0x06u, aram[0x16A7u]);

        uint32_t w0 = arm_read32(r2);
        uint32_t sa = (arm_ror(w0, 16u) & arm_read32(0x16BCu)) + arm_read32(r5 + 0x10u);
        uint32_t m16 = arm_read32(0x16D0u);
        arm_write32(r8 + 4u, sa & m16);
        uint32_t c8 = (w0 & 0x780u) | (arm_ror(sa, 16u) & 0x7Fu);
        arm_write32(0x16C8u, c8);

        uint32_t w4 = arm_read32(r2 + 4u);
        arm_write32(r8 + 8u, w4 & m16);
        arm_write32(r8 + 0x0Cu, arm_ror(w4, 16u) & m16);

        uint32_t w8 = arm_read32(r2 + 8u);
        uint32_t ar = (uint32_t)arm111_clamp((int32_t)(w8 & 0x1Fu) + (int32_t)arm_read8(r5 + 0x37u) - 0x20, 0x1F);
        arm_write32(0x16E4u, ar);
        uint32_t d1r = (uint32_t)arm111_clamp((int32_t)((w8 >> 6) & 0x1Fu) + (int32_t)arm_read8(r5 + 0x38u) - 0x20, 0x1F);
        uint32_t d2r = (uint32_t)arm111_clamp((int32_t)((w8 >> 11) & 0x1Fu) + (int32_t)arm_read8(r5 + 0x3Au) - 0x20, 0x1F);
        arm_write32(r8 + 0x10u, arm_read32(0x16E4u) | ((d1r | (d2r << 5)) << 6));

        uint32_t w8h = arm_ror(arm_read32(r2 + 8u), 16u);
        uint32_t rr = (uint32_t)arm111_clamp((int32_t)(w8h & 0x1Fu) + (int32_t)arm_read8(r5 + 0x3Bu) - 0x20, 0x1F);
        if ((rr & 0xFFu) == 0u) rr = 1u;
        arm_write32(0x16E4u, rr);
        uint32_t r3_tmp = (uint32_t)((int32_t)arm_read8(r5 + 0x39u) - 0x20);
        uint32_t dl_raw = arm_add_flags((w8h >> 5) & 0x1Fu, r3_tmp, 0u, true);
        uint32_t dl = ((int32_t)dl_raw < 0) ? 0u : dl_raw;
        bool dl_ov = (dl & 0xE0u) != 0u;
        if (dl_ov) dl = 0x1Fu;
        uint32_t r0_end = arm_read32(0x16E4u);
        uint32_t r1_end = r0_end | ((w8h & 0x7C00u) | (dl << 5));
        arm_write32(r8 + 0x14u, r1_end);
        g_arm.r[0] = r0_end; g_arm.r[1] = r1_end; g_arm.r[3] = r3_tmp;
        g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (dl_ov ? 0u : CPSR_Z);
        *last = 0x117Cu; g_arm.r[15] = 0x1180u; g_arm.insns += done;
        return done;
    }
    if (p == 4480u) {
        /* 0x1180..0x13C8 (Note-On part 2: LFO + DSP send + Q + 5x FEG filter levels) */
        if (room < 147u) return 0u;
        if (!(g_arm_blk_ok[3] & (1u << 11))) {
            if (memcmp(words + (0x1180u >> 2), kArm111_1180, sizeof(kArm111_1180)) != 0) return 0u;
            g_arm_blk_ok[3] |= (1u << 11);
        }
        uint32_t w12 = arm_ror(arm_read32(r2 + 0x0Cu), 16u);
        uint32_t m5 = arm_read8(r5 + 2u) + 1u;
        uint32_t f1 = ((((w12 >> 5) & 7u) + 1u) * m5 - 1u) >> 2;
        w12 = (w12 & arm_read32(0x16DCu)) | (f1 & 0xE0u);
        uint32_t f2 = (((w12 & 7u) + 1u) * m5 - 1u) >> 7;
        w12 = (w12 & arm_read32(0x16E0u)) | (f2 & 7u);
        arm_write32(r8 + 0x1Cu, w12);

        uint32_t g3 = arm_read32(0x16B4u);
        int32_t r3s = (int32_t)((arm_read8(g3 + 9u) >> 1) & 0x7Fu) - 0x40;
        uint32_t s36 = arm_read8(r5 + 0x36u);
        uint32_t lv = s36 ? s36 : arm_read32(r2 + 0x10u);
        uint32_t idx = (uint32_t)arm111_clamp((int32_t)((lv & 0xF0u) >> 2) + r3s, 0x3F) & 0x3Fu;
        uint32_t lval = arm_read8(arm_read32(0x1898u) + idx);
        uint32_t s46 = arm_read8(r5 + 0x46u);
        uint32_t dsel = ((s46 & 0xF0u) ? arm_read32(r2 + 0x10u) : s46) & 0x0Fu;
        arm_write32(r8 + 0x20u, (dsel | (lval << 4)) & 0xFFFFu);

        uint32_t w14 = arm_read32(r2 + 0x14u);
        uint32_t q = (uint32_t)arm111_clamp((int32_t)(w14 & 0x1Fu) + (int32_t)arm_read8(r5 + 0x27u) - 0x40, 0x1F);
        uint32_t s3d = arm_read8(r5 + 0x3Du);
        unsigned done = 147u;
        uint32_t qflag;
        if (s3d == 0u) { qflag = w14 & 0x20u; done = 144u; }
        else { qflag = (s3d & 0x40u) ? 0u : 0x20u; }
        arm_write8(r8 + 0x28u, (uint8_t)(q | qflag));

        uint32_t r4 = arm_read32(r5 + 0x40u);
        uint32_t m16 = arm_read32(0x16D0u);
        uint32_t p28 = arm_read32(r5 + 0x28u);
        uint32_t p2c = arm_read32(r5 + 0x2Cu);
        uint32_t p30 = arm_read32(r5 + 0x30u);
        uint32_t w18 = arm_read32(r2 + 0x18u);
        uint32_t w1c = arm_read32(r2 + 0x1Cu);
        uint32_t r3_end = 0u, r1_end = 0u;
        arm_write32(r8 + 0x2Cu, arm111_filt_clamp(arm_ror(w14, 16u) & m16, p28 & m16, r4, &r3_end, true));
        arm_write32(r8 + 0x30u, arm111_filt_clamp(w18 & m16, arm_ror(p28, 16u) & m16, r4, &r3_end, true));
        arm_write32(r8 + 0x34u, arm111_filt_clamp(arm_ror(w18, 16u) & m16, p2c & m16, r4, &r3_end, false));
        arm_write32(r8 + 0x38u, arm111_filt_clamp(w1c & m16, arm_ror(p2c, 16u) & m16, r4, &r3_end, false));
        uint32_t r0_end = arm_ror(w1c, 16u);
        uint32_t r1_5a = (r0_end & m16) + ((p30 & m16) - 0x2000u);
        uint32_t r1_5b = arm_add_flags(r1_5a, r4, 0u, true);
        if (g_arm.cpsr & CPSR_N) r1_5b = 0u;
        (void)arm_sub_flags(r1_5b, 8u, 1u, true);
        if (g_arm.cpsr & CPSR_N) r1_5b = 8u;
        r3_end = r1_5b + 8u;
        r1_end = (r3_end & 0xE000u) ? 0x1FF8u : r1_5b;
        arm_write32(r8 + 0x3Cu, r1_end);
        g_arm.r[0] = r0_end; g_arm.r[1] = r1_end; g_arm.r[3] = r3_end; g_arm.r[4] = r4;
        g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z | CPSR_C)) | ((r3_end & 0xE000u) ? 0u : CPSR_Z);
        *last = 0x13C8u; g_arm.r[15] = 0x13CCu; g_arm.insns += done;
        return done;
    }
    if (p == 5068u) {
        /* 0x13CC..0x1580 (Note-On part 3: FEG rates + TL + PAN + DISDL) */
        if (room < 110u) return 0u;
        if (!(g_arm_blk_ok[3] & (1u << 12))) {
            if (memcmp(words + (0x13CCu >> 2), kArm111_13CC, sizeof(kArm111_13CC)) != 0) return 0u;
            g_arm_blk_ok[3] |= (1u << 12);
        }
        uint32_t w20 = arm_read32(r2 + 0x20u);
        uint32_t f1a = (uint32_t)arm111_clamp((int32_t)((w20 >> 8) & 0x1Fu) + (int32_t)arm_read8(r5 + 0x32u) - 0x20, 0x1F);
        uint32_t f1b = (uint32_t)arm111_clamp((int32_t)(w20 & 0x1Fu) + (int32_t)arm_read8(r5 + 0x33u) - 0x20, 0x1F);
        arm_write32(r8 + 0x40u, f1b | (f1a << 8));
        uint32_t w20h = arm_ror(arm_read32(r2 + 0x20u), 16u);
        uint32_t f2a = (uint32_t)arm111_clamp((int32_t)((w20h >> 8) & 0x1Fu) + (int32_t)arm_read8(r5 + 0x34u) - 0x20, 0x1F);
        uint32_t f2b = (uint32_t)arm111_clamp((int32_t)(w20h & 0x1Fu) + (int32_t)arm_read8(r5 + 0x35u) - 0x20, 0x1F);
        arm_write32(r8 + 0x44u, f2b | (f2a << 8));

        uint32_t v2a = arm_read8(r2 + 0x2Au);
        arm_write8(r6 + 0x1Cu, (uint8_t)v2a);
        uint32_t vel_tbl = (v2a << 7) + arm_read32(r5 + 0x18u);
        uint32_t vel_b = aram[0x16A8u];
        arm_write8(r6 + 7u, (uint8_t)vel_b);
        uint32_t v0 = arm_read8(vel_tbl + vel_b) + 1u;
        v0 *= (arm_read8(r5 + 0x0Au) + 1u);
        v0 *= ((arm_read8(r2 + 0x15u) ^ 0xFFu) + 1u);
        v0 = ((v0 - 1u) >> 14) & 0xFFu;
        arm_write8(r6 + 8u, (uint8_t)v0);

        uint32_t g3 = arm_read32(0x16B4u);
        arm_write32(r6 + 0x18u, g3);
        int32_t tl_s = ((int32_t)arm_read8(g3 + 4u) << 1) - 0x100 + (int32_t)v0;
        unsigned done = 110u;
        uint32_t tl_idx;
        if (tl_s < 0) { tl_idx = 0u; done = 108u; }
        else { tl_idx = (tl_s & 0x100) ? 0xFFu : (uint32_t)tl_s; }
        arm_write8(r8 + 0x29u, arm_read8(arm_read32(0x189Cu) + tl_idx));

        uint32_t w12u = arm_read32(r2 + 0x12u);
        uint32_t pan0 = arm_read8(arm_read32(0x18A0u) + (w12u & 0x1Fu));
        uint32_t pan = (uint32_t)arm111_clamp((int32_t)pan0 + (int32_t)arm_read8(r5 + 0x0Bu) - 0x40, 0x7F);
        arm_write8(r6 + 9u, (uint8_t)pan);
        uint32_t g3b = arm_read32(0x16B4u);
        uint32_t pan2 = (uint32_t)arm111_clamp((int32_t)pan + (int32_t)arm_read8(g3b + 6u) - 0x80, 0x7F);
        uint32_t pan_reg = arm_read8(arm_read32(0x18A4u) + pan2);
        int32_t d_off = (int32_t)((arm_read8(g3b + 0x0Bu) >> 1) & 0x7Fu) - 0x40;
        uint32_t d_raw = arm_add_flags((arm_read32(r2 + 0x12u) >> 6) & 0x3Fu, (uint32_t)d_off, 0u, true);
        uint32_t d_idx = ((int32_t)d_raw < 0) ? 0u : ((d_raw & 0xC0u) ? 0x3Fu : (d_raw & 0x3Fu));
        uint32_t d_reg = arm_read8(arm_read32(0x1898u) + d_idx);
        arm_write32(r8 + 0x24u, pan_reg | (d_reg << 8));

        uint32_t b2d = arm_read8(r2 + 0x2Du);
        g_arm.r[0] = d_reg; g_arm.r[1] = b2d; g_arm.r[3] = arm_read32(0x1898u);
        g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (b2d ? 0u : CPSR_Z);
        *last = 0x1580u; g_arm.r[15] = b2d ? 0x1584u : 0x15A4u; g_arm.insns += done;
        return done;
    }

    if (p == 5864u) {
        if(room<53u)return 0;
        if(!(g_arm_blk_ok[3] & (1u<<9))) { if(memcmp(words+(0x16E8u>>2), kArm111_16E8, sizeof(kArm111_16E8))!=0)return 0; g_arm_blk_ok[3] |= (1u<<9); }
        {
            unsigned done = 0u;
            uint32_t r0 = g_arm.r[0], r1 = g_arm.r[1], r3 = g_arm.r[3], r6 = g_arm.r[6], r8 = g_arm.r[8], r10 = g_arm.r[10];
            if (p == 5864u) {
                r6 = 0x10000u;
                r10 = arm_read8(arm_read32(0x1888u));
                g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (r10 ? 0u : CPSR_Z);
                if (r10 == 0u) {
                    g_arm.r[6] = r6; g_arm.r[10] = 0u; *last = 0x16F8u; g_arm.r[15] = g_arm.r[14] & ~3u; g_arm.insns += 5u; return 5u;
                }
                r8 = 0x00800000u; r0 = 0u;
                arm_write32(0x1808u, 0u); arm_write32(0x180Cu, 0u); arm_write32(0x1810u, 0u);
                r1 = 0x1814u; done = 11u;
            }
            while (room - done >= 42u) {
                r0 = arm_read32(r6);
                g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (r0 & CPSR_N) | (r0 ? 0u : CPSR_Z);
                if (r0 == 0u) {
                    done += 3u; *last = 0x171Cu; g_arm.r[15] = g_arm.r[14] & ~3u; goto L_va_done;
                }
                r0 = arm_read8(r6 + 0x37u);
                r3 = arm_read8(0x16A5u);
                g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (r3 & CPSR_N) | (r3 ? 0u : CPSR_Z);
                bool skip = false;
                if (r3 == 0u) {
                    done += 7u;
                } else {
                    (void)arm_sub_flags(r3, r0, 1u, true);
                    if (g_arm.cpsr & CPSR_N) { done += 9u; skip = true; }
                    else { done += 9u; }
                }
                if (!skip) {
                    r1 = 0x1808u;
                    r3 = arm_read32(r1);
                    g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (r3 & CPSR_N) | (r3 ? 0u : CPSR_Z);
                    bool take = false;
                    if (r3 == 0u) {
                        done += 4u; take = true;
                    } else {
                        r0 = arm_read32(r1 + 0x0Cu);
                        g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (r0 & CPSR_N) | (r0 ? 0u : CPSR_Z);
                        if (r0 != 0u) {
                            r3 = arm_read8(r6);
                            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | ((r3 & 0xE0u) ? 0u : CPSR_Z);
                            if ((r3 & 0xE0u) == 0u) {
                                done += 10u; take = true;
                            } else {
                                r3 = arm_read8(r6 + 0x37u); r0 = arm_read8(r1 + 9u);
                                (void)arm_sub_flags(r0, r3, 1u, true);
                                if (g_arm.cpsr & CPSR_N) { done += 14u; }
                                else {
                                    r3 = arm_read32(r6 + 0x3Cu); r0 = arm_read32(r1 + 0x0Cu);
                                    (void)arm_sub_flags(r3, r0, 1u, true);
                                    if (g_arm.cpsr & CPSR_N) { done += 18u; }
                                    else { done += 19u; take = true; }
                                }
                            }
                        } else {
                            r3 = arm_read8(r6);
                            g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | ((r3 & 0xE0u) ? 0u : CPSR_Z);
                            if ((r3 & 0xE0u) != 0u) {
                                done += 10u;
                            } else {
                                r3 = arm_read8(r6 + 3u); r0 = arm_read8(r1 + 8u);
                                (void)arm_sub_flags(r0, r3, 1u, true);
                                if (r0 == r3) {
                                    r3 = arm_read8(r6 + 0x37u); r0 = arm_read8(r1 + 9u);
                                    (void)arm_sub_flags(r3, r0, 1u, true);
                                    if (g_arm.cpsr & CPSR_N) { done += 18u; }
                                    else { done += 18u; take = true; }
                                } else if (g_arm.cpsr & CPSR_N) {
                                    done += 15u;
                                } else {
                                    done += 16u; take = true;
                                }
                            }
                        }
                    }
                    if (take) {
                        arm_write32(r1, r6);
                        arm_write32(r1 + 4u, r8);
                        r3 = arm_read8(r6 + 3u); arm_write8(r1 + 8u, (uint8_t)r3);
                        r3 = arm_read8(r6 + 0x37u); arm_write8(r1 + 9u, (uint8_t)r3);
                        r3 = arm_read8(r6 + 4u); arm_write8(r1 + 0x0Bu, (uint8_t)r3);
                        r3 = arm_read32(r6 + 0x3Cu); arm_write32(r1 + 0x0Cu, r3);
                        done += 10u;
                    }
                }
                r6 += 0x40u; r8 += 0x80u;
                r10 = arm_sub_flags(r10, 1u, 1u, true);
                done += 4u;
                if (r10 == 0u) {
                    if (room - done >= 6u) {
                        r6 = arm_read32(r1);
                        r8 = arm_read32(r1 + 4u);
                        g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (r6 & CPSR_N) | (r6 ? 0u : CPSR_Z);
                        r0 = r6 ? 0u : 0xFFu;
                        done += 6u; *last = 0x1804u; g_arm.r[15] = g_arm.r[14] & ~3u; goto L_va_done;
                    }
                    *last = 0x17ECu; g_arm.r[15] = 0x17F0u; goto L_va_done;
                }
                *last = 0x17ECu; g_arm.r[15] = 0x1714u;
            }
        L_va_done:
            g_arm.r[0] = r0; g_arm.r[1] = r1; g_arm.r[3] = r3; g_arm.r[6] = r6; g_arm.r[8] = r8; g_arm.r[10] = r10;
            g_arm.insns += done;
            return done;
        }

    }
    unsigned done = 0u;
    uint32_t last_pc = p;
    switch (p) {
        case 0x0D64u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0D64;
        case 0x0D68u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0D68;
        case 0x0DA8u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0DA8;
        case 0x0DACu: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0DAC;
        case 0x0DB0u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0DB0;
        case 0x0DB4u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0DB4;
        case 0x0DB8u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0DB8;
        case 0x0DBCu: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0DBC;
        case 0x0DC0u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0DC0;
        case 0x0DC4u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0DC4;
        case 0x0DC8u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0DC8;
        case 0x0DD0u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0DD0;
        case 0x0DE8u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 13u)), 0)) { if (memcmp(words + 857u, kArm111NoteWords + 0u, 136u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 13u); } goto L_N_0DE8;
        case 0x0E70u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0E70;
        case 0x0E7Cu: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0E7C;
        case 0x0E80u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0E80;
        case 0x0E84u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0E84;
        case 0x0E94u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0E94;
        case 0x0EA4u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0EA4;
        case 0x0ED8u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0ED8;
        case 0x0EE8u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0EE8;
        case 0x0F24u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0F24;
        case 0x0F34u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0F34;
        case 0x0F44u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0F44;
        case 0x0F50u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0F50;
        case 0x0F60u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0F60;
        case 0x0F6Cu: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 14u)), 0)) { if (memcmp(words + 924u, kArm111NoteWords + 34u, 264u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 14u); } goto L_N_0F6C;
        case 0x15A4u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 15u)), 0)) { if (memcmp(words + 1385u, kArm111NoteWords + 100u, 100u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 15u); } goto L_N_15A4;
        case 0x15F4u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 15u)), 0)) { if (memcmp(words + 1385u, kArm111NoteWords + 100u, 100u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 15u); } goto L_N_15F4;
        case 0x162Cu: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 16u)), 0)) { if (memcmp(words + 1419u, kArm111NoteWords + 125u, 120u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 16u); } goto L_N_162C;
        case 0x1680u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 16u)), 0)) { if (memcmp(words + 1419u, kArm111NoteWords + 125u, 120u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 16u); } goto L_N_1680;
        case 0x168Cu: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 16u)), 0)) { if (memcmp(words + 1419u, kArm111NoteWords + 125u, 120u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 16u); } goto L_N_168C;
        case 0x16A0u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 16u)), 0)) { if (memcmp(words + 1419u, kArm111NoteWords + 125u, 120u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 16u); } goto L_N_16A0;
        case 0x1C60u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 17u)), 0)) { if (memcmp(words + 1816u, kArm111NoteWords + 155u, 160u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 17u); } goto L_N_1C60;
        case 0x1CC0u: if (__builtin_expect(!(g_arm_blk_ok[3] & (1u << 17u)), 0)) { if (memcmp(words + 1816u, kArm111NoteWords + 155u, 160u) != 0) return 0u; g_arm_blk_ok[3] |= (1u << 17u); } goto L_N_1CC0;
        default: return 0u;
    }
L_N_0D64:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0D64u; g_arm.insns += done; } return done; }
    if ((g_arm.cpsr & CPSR_Z)) { uint32_t _res = g_arm.r[14]; *last = 0x0D64u; g_arm.r[15] = _res & ~3u; done += 1u; g_arm.insns += done; return done; }
    done += 1u; last_pc = 0x0D64u;
L_N_0D68:
    if (__builtin_expect(done + 16u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0D68u; g_arm.insns += done; } return done; }
    { uint32_t _rm = g_arm.r[1]; uint32_t _res = (_rm >> 22u); g_arm.r[0] = _res; }
    { uint32_t _res = (g_arm.r[0] & 0x1Cu); g_arm.r[0] = _res; }
    { uint32_t _rm = g_arm.r[1]; uint32_t _res = (_rm >> 16u); g_arm.r[2] = _res; }
    { uint32_t _res = (g_arm.r[2] & 0xFu); g_arm.r[2] = _res; }
    { uint32_t _res = 0x80u; g_arm.r[4] = _res; }
    { uint32_t _res = g_arm.r[2] * g_arm.r[4]; g_arm.r[5] = _res; }
    { uint32_t _rm = g_arm.r[1]; uint32_t _res = (_rm >> 20u); g_arm.r[3] = _res; }
    { uint32_t _res = (g_arm.r[3] & 0x7u); g_arm.r[3] = _res; }
    { uint32_t _res = 0x800u; g_arm.r[4] = _res; }
    { uint32_t _res = 0xC000u; g_arm.r[6] = _res; }
    { uint32_t _res = g_arm.r[3] * g_arm.r[4] + g_arm.r[6]; g_arm.r[6] = _res; }
    { uint32_t _rm = g_arm.r[1]; uint32_t _res = (_rm >> 27u); g_arm.r[4] = _res; }
    { uint32_t _res = (g_arm.r[4] & 0x1Fu); g_arm.r[4] = _res; }
    { uint32_t _res = arm_add_flags(0xDA4u, 0x4u, 0u, false); g_arm.r[7] = _res; }
    { uint32_t _res = arm_add_flags(g_arm.r[7], g_arm.r[0], 0u, false); g_arm.r[7] = _res; }
    { uint32_t _res = g_arm.r[7]; *last = 0x0DA4u; g_arm.r[15] = _res & ~3u; done += 16u; g_arm.insns += done; return done; }
L_N_0DA8:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0DA8u; g_arm.insns += done; } return done; }
    { done += 1u; last_pc = 0x0DA8u; goto L_N_0DC8; }
L_N_0DAC:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0DACu; g_arm.insns += done; } return done; }
    { *last = 0x0DACu; g_arm.r[15] = 0x0E84u; done += 1u; g_arm.insns += done; return done; }
L_N_0DB0:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0DB0u; g_arm.insns += done; } return done; }
    { *last = 0x0DB0u; g_arm.r[15] = 0x18ACu; done += 1u; g_arm.insns += done; return done; }
L_N_0DB4:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0DB4u; g_arm.insns += done; } return done; }
    { *last = 0x0DB4u; g_arm.r[15] = 0x2190u; done += 1u; g_arm.insns += done; return done; }
L_N_0DB8:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0DB8u; g_arm.insns += done; } return done; }
    { *last = 0x0DB8u; g_arm.r[15] = 0x18B0u; done += 1u; g_arm.insns += done; return done; }
L_N_0DBC:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0DBCu; g_arm.insns += done; } return done; }
    { *last = 0x0DBCu; g_arm.r[15] = 0x1980u; done += 1u; g_arm.insns += done; return done; }
L_N_0DC0:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0DC0u; g_arm.insns += done; } return done; }
    { *last = 0x0DC0u; g_arm.r[15] = 0x199Cu; done += 1u; g_arm.insns += done; return done; }
L_N_0DC4:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0DC4u; g_arm.insns += done; } return done; }
    { *last = 0x0DC4u; g_arm.r[15] = 0x1A74u; done += 1u; g_arm.insns += done; return done; }
L_N_0DC8:
    if (__builtin_expect(done + 2u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0DC8u; g_arm.insns += done; } return done; }
    { uint32_t _rm = g_arm.r[1]; uint32_t _res = (_rm >> 8u); g_arm.r[0] = _res; }
    { uint32_t _res = (g_arm.r[0] & 0x7Fu); g_arm.r[0] = _res; }
    done += 2u; last_pc = 0x0DCCu;
L_N_0DD0:
    if (__builtin_expect(done + 6u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0DD0u; g_arm.insns += done; } return done; }
    { uint32_t _res = arm_add_flags(g_arm.r[5], g_arm.r[6], 0u, false); g_arm.r[5] = _res; }
    { uint32_t _res = 0x10000u; g_arm.r[6] = _res; }
    { g_arm.r[7] = arm_read32(0x1888u); }
    { uint32_t _base = g_arm.r[7]; uint32_t _ea = _base + 0x0u; g_arm.r[7] = (uint32_t)arm_read8(_ea); }
    { uint32_t _res = (g_arm.r[7] & 0xFFu); g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u); }
    if ((g_arm.cpsr & CPSR_Z)) { uint32_t _res = g_arm.r[14]; *last = 0x0DE4u; g_arm.r[15] = _res & ~3u; done += 6u; g_arm.insns += done; return done; }
    done += 6u; last_pc = 0x0DE4u;
L_N_0DE8:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0DE8u; g_arm.insns += done; } return done; }
    { uint32_t _res = 0x800000u; g_arm.r[9] = _res; }
    done += 1u; last_pc = 0x0DE8u;
    *last = last_pc; g_arm.r[15] = 0x0DECu; g_arm.insns += done; return done;
L_N_0E70:
    if (__builtin_expect(done + 3u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0E70u; g_arm.insns += done; } return done; }
    { uint32_t _res = arm_add_flags(g_arm.r[9], 0x80u, 0u, false); g_arm.r[9] = _res; }
    { uint32_t _res = arm_sub_flags(g_arm.r[7], 0x1u, 1u, true); g_arm.r[7] = _res; }
    if (!(g_arm.cpsr & CPSR_Z)) { *last = 0x0E78u; g_arm.r[15] = 0x0DECu; done += 3u; g_arm.insns += done; return done; }
    done += 3u; last_pc = 0x0E78u;
L_N_0E7C:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0E7Cu; g_arm.insns += done; } return done; }
    { uint32_t _res = g_arm.r[14]; *last = 0x0E7Cu; g_arm.r[15] = _res & ~3u; done += 1u; g_arm.insns += done; return done; }
L_N_0E80:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0E80u; g_arm.insns += done; } return done; }
    if ((g_arm.cpsr & CPSR_Z)) { uint32_t _dc = 0u; uint32_t _op2 = arm_barrel_shift(0x000007FFu, 0xE88u, &_dc); uint32_t _res = (g_arm.r[0] & _op2); g_arm.r[0] = _res; }
    done += 1u; last_pc = 0x0E80u;
L_N_0E84:
    if (__builtin_expect(done + 4u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0E84u; g_arm.insns += done; } return done; }
    { uint32_t _rm = g_arm.r[1]; uint32_t _res = (_rm >> 8u); g_arm.r[0] = _res; }
    { uint32_t _res = (g_arm.r[0] & 0x7Fu); g_arm.r[0] = _res; }
    { uint32_t _res = (g_arm.r[1] & 0x7Fu); g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u); g_arm.r[1] = _res; }
    if ((g_arm.cpsr & CPSR_Z)) { *last = 0x0E90u; g_arm.r[15] = 0x0DD0u; done += 4u; g_arm.insns += done; return done; }
    done += 4u; last_pc = 0x0E90u;
L_N_0E94:
    if (__builtin_expect(done + 4u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0E94u; g_arm.insns += done; } return done; }
    { uint32_t _res = arm_add_flags(g_arm.r[5], g_arm.r[6], 0u, false); g_arm.r[5] = _res; }
    { uint32_t _base = g_arm.r[5]; uint32_t _ea = _base + 0x3Fu; g_arm.r[7] = (uint32_t)arm_read8(_ea); }
    { uint32_t _res = (g_arm.r[7] & 0xFFu); g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u); }
    if (!(g_arm.cpsr & CPSR_Z)) { uint32_t _res = g_arm.r[14]; *last = 0x0EA0u; g_arm.r[15] = _res & ~3u; done += 4u; g_arm.insns += done; return done; }
    done += 4u; last_pc = 0x0EA0u;
L_N_0EA4:
    if (__builtin_expect(done + 13u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0EA4u; g_arm.insns += done; } return done; }
    { uint32_t _res = (g_arm.r[3] & 0x7u); g_arm.r[3] = _res; }
    { arm_write8(0x16A4u, (uint8_t)(g_arm.r[3])); }
    { arm_write8(0x16A5u, (uint8_t)(g_arm.r[4])); }
    { arm_write8(0x16A6u, (uint8_t)(g_arm.r[2])); }
    { arm_write8(0x16A7u, (uint8_t)(g_arm.r[0])); }
    { arm_write8(0x16A8u, (uint8_t)(g_arm.r[1])); }
    { g_arm.r[4] = arm_read32(0x188Cu); }
    { uint32_t _rm = g_arm.r[3]; uint32_t _res = (_rm << 6u); g_arm.r[0] = _res; }
    { uint32_t _res = arm_add_flags(g_arm.r[0], g_arm.r[4], 0u, false); g_arm.r[0] = _res; }
    { arm_write32(0x16B4u, g_arm.r[0]); }
    { uint32_t _base = g_arm.r[5]; uint32_t _ea = _base + 0x14u; g_arm.r[0] = arm_read32(_ea); }
    { arm_write32(0x16B8u, g_arm.r[0]); }
    { uint32_t _res = 0x4u; g_arm.r[12] = _res; }
    done += 13u; last_pc = 0x0ED4u;
L_N_0ED8:
    if (__builtin_expect(done + 4u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0ED8u; g_arm.insns += done; } return done; }
    { g_arm.r[1] = arm_read32(0x16B8u); }
    { uint32_t _base = g_arm.r[1]; uint32_t _ea = _base + 0x0u; g_arm.r[0] = arm_read32(_ea); }
    { uint32_t _res = g_arm.r[0]; g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u); g_arm.r[0] = _res; }
    if ((g_arm.cpsr & CPSR_Z)) { *last = 0x0EE4u; g_arm.r[15] = 0x168Cu; done += 4u; g_arm.insns += done; return done; }
    done += 4u; last_pc = 0x0EE4u;
L_N_0EE8:
    if (__builtin_expect(done + 15u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0EE8u; g_arm.insns += done; } return done; }
    { uint32_t _base = g_arm.r[5]; uint32_t _ea = _base + 0x10u; g_arm.r[1] = arm_read32(_ea); }
    { uint32_t _res = arm_add_flags(g_arm.r[0], g_arm.r[1], 0u, false); g_arm.r[0] = _res; }
    { uint32_t _base = g_arm.r[0]; uint32_t _ea = _base + 0x8u; g_arm.r[1] = arm_read32(_ea); }
    { arm_write32(0x16ACu, g_arm.r[1]); }
    { uint32_t _base = g_arm.r[0]; uint32_t _ea = _base + 0xCu; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { arm_write8(0x16B0u, (uint8_t)(g_arm.r[1])); }
    { uint32_t _base = g_arm.r[0]; uint32_t _ea = _base + 0xDu; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { arm_write8(0x16B1u, (uint8_t)(g_arm.r[1])); }
    { uint32_t _base = g_arm.r[0]; uint32_t _ea = _base + 0xEu; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { arm_write8(0x16B2u, (uint8_t)(g_arm.r[1])); }
    { uint32_t _base = g_arm.r[0]; uint32_t _ea = _base + 0xFu; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { arm_write8(0x16B3u, (uint8_t)(g_arm.r[1])); }
    { uint32_t _base = g_arm.r[0]; uint32_t _ea = _base + 0x0u; g_arm.r[1] = arm_read32(_ea); }
    { uint32_t _res = (g_arm.r[1] & 0x80u); g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u); }
    if (!(g_arm.cpsr & CPSR_Z)) { *last = 0x0F20u; g_arm.r[15] = 0x168Cu; done += 15u; g_arm.insns += done; return done; }
    done += 15u; last_pc = 0x0F20u;
L_N_0F24:
    if (__builtin_expect(done + 4u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0F24u; g_arm.insns += done; } return done; }
    { uint32_t _res = (g_arm.r[1] & 0x7Fu); g_arm.r[11] = _res; }
    { uint32_t _base = g_arm.r[0]; uint32_t _ea = _base + 0x4u; g_arm.r[2] = arm_read32(_ea); }
    { uint32_t _base = g_arm.r[5]; uint32_t _ea = _base + 0x10u; g_arm.r[3] = arm_read32(_ea); }
    { uint32_t _res = arm_add_flags(g_arm.r[2], g_arm.r[3], 0u, false); g_arm.r[2] = _res; }
    done += 4u; last_pc = 0x0F30u;
L_N_0F34:
    if (__builtin_expect(done + 4u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0F34u; g_arm.insns += done; } return done; }
    { uint32_t _base = g_arm.r[2]; uint32_t _ea = _base + 0x24u; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { g_arm.r[3] = (uint32_t)arm_read8(0x16A7u); }
    { (void)arm_sub_flags(g_arm.r[3], g_arm.r[1], 1u, true); }
    if ((g_arm.cpsr & CPSR_N)) { *last = 0x0F40u; g_arm.r[15] = 0x1680u; done += 4u; g_arm.insns += done; return done; }
    done += 4u; last_pc = 0x0F40u;
L_N_0F44:
    if (__builtin_expect(done + 3u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0F44u; g_arm.insns += done; } return done; }
    { uint32_t _base = g_arm.r[2]; uint32_t _ea = _base + 0x25u; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { (void)arm_sub_flags(g_arm.r[1], g_arm.r[3], 1u, true); }
    if ((g_arm.cpsr & CPSR_N)) { *last = 0x0F4Cu; g_arm.r[15] = 0x1680u; done += 3u; g_arm.insns += done; return done; }
    done += 3u; last_pc = 0x0F4Cu;
L_N_0F50:
    if (__builtin_expect(done + 4u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0F50u; g_arm.insns += done; } return done; }
    { uint32_t _base = g_arm.r[2]; uint32_t _ea = _base + 0x2Bu; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { g_arm.r[3] = (uint32_t)arm_read8(0x16A8u); }
    { (void)arm_sub_flags(g_arm.r[3], g_arm.r[1], 1u, true); }
    if ((g_arm.cpsr & CPSR_N)) { *last = 0x0F5Cu; g_arm.r[15] = 0x1680u; done += 4u; g_arm.insns += done; return done; }
    done += 4u; last_pc = 0x0F5Cu;
L_N_0F60:
    if (__builtin_expect(done + 3u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0F60u; g_arm.insns += done; } return done; }
    { uint32_t _base = g_arm.r[2]; uint32_t _ea = _base + 0x2Cu; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { (void)arm_sub_flags(g_arm.r[1], g_arm.r[3], 1u, true); }
    if ((g_arm.cpsr & CPSR_N)) { *last = 0x0F68u; g_arm.r[15] = 0x1680u; done += 3u; g_arm.insns += done; return done; }
    done += 3u; last_pc = 0x0F68u;
L_N_0F6C:
    if (__builtin_expect(done + 3u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x0F6Cu; g_arm.insns += done; } return done; }
    { uint32_t _base = g_arm.r[2]; uint32_t _ea = _base + 0x2Du; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { uint32_t _res = (g_arm.r[1] & 0xFFu); g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u); }
    if ((g_arm.cpsr & CPSR_Z)) { *last = 0x0F74u; g_arm.r[15] = 0x0F90u; done += 3u; g_arm.insns += done; return done; }
    done += 3u; last_pc = 0x0F74u;
    *last = last_pc; g_arm.r[15] = 0x0F78u; g_arm.insns += done; return done;
L_N_15A4:
    if (__builtin_expect(done + 20u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x15A4u; g_arm.insns += done; } return done; }
    { g_arm.r[3] = arm_read32(0x16B4u); }
    { uint32_t _base = g_arm.r[3]; uint32_t _ea = _base + 0x10u; g_arm.r[0] = arm_read32(_ea); }
    { uint32_t _res = arm_sub_flags(g_arm.r[0], 0x8000u, 1u, false); g_arm.r[0] = _res; }
    { uint32_t _base = g_arm.r[6]; uint32_t _ea = _base + 0x14u; g_arm.r[7] = arm_read32(_ea); }
    { uint32_t _res = arm_add_flags(g_arm.r[7], g_arm.r[0], 0u, false); g_arm.r[7] = _res; }
    { uint32_t _base = g_arm.r[5]; uint32_t _ea = _base + 0x4u; g_arm.r[0] = arm_read32(_ea); }
    { g_arm.r[1] = arm_read32(0x16D8u); }
    { uint32_t _res = (g_arm.r[0] & g_arm.r[1]); g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u); }
    if (!(g_arm.cpsr & CPSR_Z)) { uint32_t _base = g_arm.r[6]; uint32_t _ea = _base + 0xBu; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    if ((g_arm.cpsr & CPSR_Z)) { uint32_t _base = g_arm.r[6]; uint32_t _ea = _base + 0xAu; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { uint32_t _res = g_arm.r[1] * g_arm.r[0]; g_arm.r[0] = _res; }
    { uint32_t _rm = g_arm.r[0]; uint32_t _res = (_rm >> 5u); g_arm.r[0] = _res; }
    { g_arm.r[1] = arm_read32(0x16D0u); }
    { uint32_t _res = (g_arm.r[0] & g_arm.r[1]); g_arm.r[1] = _res; }
    { uint32_t _base = g_arm.r[6]; uint32_t _ea = _base + 0xCu; arm_write32(_ea, g_arm.r[1]); }
    { uint32_t _res = arm_add_flags(g_arm.r[7], g_arm.r[1], 0u, false); g_arm.r[7] = _res; }
    { uint32_t _base = g_arm.r[13]; uint32_t _addr = _base - 16u; arm_write32(_addr + 0u, g_arm.r[2]); arm_write32(_addr + 4u, g_arm.r[5]); arm_write32(_addr + 8u, g_arm.r[6]); arm_write32(_addr + 12u, g_arm.r[14]); g_arm.r[13] = _base - 16u; }
    { uint32_t _res = g_arm.r[6]; g_arm.r[5] = _res; }
    { uint32_t _res = g_arm.r[2]; g_arm.r[6] = _res; }
    { g_arm.r[14] = 0x15F4u; *last = 0x15F0u; g_arm.r[15] = 0x1C60u; done += 20u; g_arm.insns += done; return done; }
L_N_15F4:
    if (__builtin_expect(done + 5u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x15F4u; g_arm.insns += done; } return done; }
    { uint32_t _base = g_arm.r[13]; uint32_t _addr = _base; g_arm.r[13] = _base + 16u; g_arm.r[2] = arm_read32(_addr + 0u); g_arm.r[5] = arm_read32(_addr + 4u); g_arm.r[6] = arm_read32(_addr + 8u); g_arm.r[14] = arm_read32(_addr + 12u); }
    { uint32_t _res = 0x80u; g_arm.r[0] = _res; }
    { uint32_t _base = g_arm.r[2]; uint32_t _ea = _base + 0x2Du; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { uint32_t _res = (g_arm.r[1] & 0xFFu); g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u); }
    if ((g_arm.cpsr & CPSR_Z)) { *last = 0x1604u; g_arm.r[15] = 0x162Cu; done += 5u; g_arm.insns += done; return done; }
    done += 5u; last_pc = 0x1604u;
    *last = last_pc; g_arm.r[15] = 0x1608u; g_arm.insns += done; return done;
L_N_162C:
    if (__builtin_expect(done + 21u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x162Cu; g_arm.insns += done; } return done; }
    { uint32_t _res = 0x0u; g_arm.r[1] = _res; }
    { uint32_t _base = g_arm.r[6]; uint32_t _ea = _base + 0x2Bu; arm_write8(_ea, (uint8_t)(g_arm.r[1])); }
    { uint32_t _base = g_arm.r[5]; uint32_t _ea = _base + 0x26u; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { uint32_t _res = (g_arm.r[1] & 0x40u); g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u); }
    if (!(g_arm.cpsr & CPSR_Z)) { uint32_t _res = (g_arm.r[0] | 0x40u); g_arm.r[0] = _res; }
    { uint32_t _base = g_arm.r[6]; uint32_t _ea = _base + 0x0u; arm_write8(_ea, (uint8_t)(g_arm.r[0])); }
    { uint32_t _res = 0x1u; g_arm.r[0] = _res; }
    { uint32_t _base = g_arm.r[6]; uint32_t _ea = _base + 0x3Cu; arm_write32(_ea, g_arm.r[0]); }
    { uint32_t _res = 0x0u; g_arm.r[0] = _res; }
    { uint32_t _base = g_arm.r[6]; uint32_t _ea = _base + 0x3u; arm_write8(_ea, (uint8_t)(g_arm.r[0])); }
    { g_arm.r[0] = arm_read32(0x16C8u); }
    { g_arm.r[1] = arm_read32(0x16C0u); }
    { uint32_t _res = (g_arm.r[0] & g_arm.r[1]); g_arm.r[0] = _res; }
    { uint32_t _base = g_arm.r[6]; uint32_t _ea = _base + 0x38u; g_arm.r[1] = arm_read32(_ea); }
    { uint32_t _res = g_arm.r[1]; g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u); g_arm.r[1] = _res; }
    if ((g_arm.cpsr & CPSR_Z)) { uint32_t _res = (g_arm.r[0] | 0xC000u); g_arm.r[0] = _res; }
    { uint32_t _base = g_arm.r[8]; uint32_t _ea = _base + 0x1Cu; g_arm.r[1] = arm_read32(_ea); }
    { uint32_t _res = (g_arm.r[1] & ~(0x8000u)); g_arm.r[1] = _res; }
    { uint32_t _base = g_arm.r[8]; uint32_t _ea = _base + 0x1Cu; arm_write32(_ea, g_arm.r[1]); }
    { uint32_t _base = g_arm.r[8]; uint32_t _ea = _base + 0x0u; arm_write32(_ea, g_arm.r[0]); }
    { done += 21u; last_pc = 0x167Cu; goto L_N_168C; }
L_N_1680:
    if (__builtin_expect(done + 3u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x1680u; g_arm.insns += done; } return done; }
    { uint32_t _res = arm_add_flags(g_arm.r[2], 0x30u, 0u, false); g_arm.r[2] = _res; }
    { uint32_t _res = arm_sub_flags(g_arm.r[11], 0x1u, 1u, true); g_arm.r[11] = _res; }
    if (!(g_arm.cpsr & CPSR_Z)) { *last = 0x1688u; g_arm.r[15] = 0x0F34u; done += 3u; g_arm.insns += done; return done; }
    done += 3u; last_pc = 0x1688u;
L_N_168C:
    if (__builtin_expect(done + 5u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x168Cu; g_arm.insns += done; } return done; }
    { g_arm.r[1] = arm_read32(0x16B8u); }
    { uint32_t _res = arm_add_flags(g_arm.r[1], 0x4u, 0u, false); g_arm.r[1] = _res; }
    { arm_write32(0x16B8u, g_arm.r[1]); }
    { uint32_t _res = arm_sub_flags(g_arm.r[12], 0x1u, 1u, true); g_arm.r[12] = _res; }
    if (!(g_arm.cpsr & CPSR_Z)) { *last = 0x169Cu; g_arm.r[15] = 0x0ED8u; done += 5u; g_arm.insns += done; return done; }
    done += 5u; last_pc = 0x169Cu;
L_N_16A0:
    if (__builtin_expect(done + 1u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x16A0u; g_arm.insns += done; } return done; }
    { uint32_t _res = g_arm.r[14]; *last = 0x16A0u; g_arm.r[15] = _res & ~3u; done += 1u; g_arm.insns += done; return done; }
L_N_1C60:
    if (__builtin_expect(done + 24u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x1C60u; g_arm.insns += done; } return done; }
    { uint32_t _base = g_arm.r[6]; uint32_t _ea = _base + 0x27u; g_arm.r[1] = (uint32_t)arm_read8(_ea); }
    { uint32_t _res = (g_arm.r[1] & 0x80u); g_arm.cpsr = (g_arm.cpsr & ~(CPSR_N | CPSR_Z)) | (_res & CPSR_N) | (_res == 0u ? CPSR_Z : 0u); }
    if (!(g_arm.cpsr & CPSR_Z)) { g_arm.r[2] = arm_read32(0x1D0Cu); }
    if (!(g_arm.cpsr & CPSR_Z)) { uint32_t _res = (g_arm.r[1] | g_arm.r[2]); g_arm.r[1] = _res; }
    { uint32_t _res = arm_add_flags(g_arm.r[7], g_arm.r[1], 0u, false); g_arm.r[7] = _res; }
    { uint32_t _rm = g_arm.r[7]; uint32_t _res = (_rm >> 8u); g_arm.r[3] = _res; }
    { uint32_t _base = g_arm.r[5]; uint32_t _ea = _base + 0x6u; g_arm.r[2] = (uint32_t)arm_read8(_ea); }
    { uint32_t _res = arm_add_flags(g_arm.r[3], g_arm.r[2], 0u, false); g_arm.r[3] = _res; }
    { uint32_t _res = arm_add_flags(g_arm.r[3], 0x60u, 0u, false); g_arm.r[3] = _res; }
    { uint32_t _res = (g_arm.r[3] & 0xFFu); g_arm.r[3] = _res; }
    { uint32_t _base = g_arm.r[6]; uint32_t _ea = _base + 0x26u; g_arm.r[2] = (uint32_t)arm_read8(_ea); }
    { uint32_t _res = (g_arm.r[2] & 0x7Fu); g_arm.r[2] = _res; }
    { uint32_t _res = arm_sub_flags(g_arm.r[3], g_arm.r[2], 1u, true); g_arm.r[3] = _res; }
    if ((g_arm.cpsr & CPSR_N)) { uint32_t _res = 0x0u; g_arm.r[3] = _res; }
    { uint32_t _res = (g_arm.r[3] & 0xFFu); g_arm.r[3] = _res; }
    { g_arm.r[4] = arm_read32(0x217Cu); }
    { uint32_t _base = g_arm.r[4]; uint32_t _ea = _base + g_arm.r[3]; g_arm.r[3] = (uint32_t)arm_read8(_ea); }
    { uint32_t _rm = g_arm.r[3]; uint32_t _res = (_rm << 7u); g_arm.r[3] = _res; }
    { uint32_t _res = (g_arm.r[3] & 0x7800u); g_arm.r[2] = _res; }
    { uint32_t _rm = g_arm.r[3]; uint32_t _res = (_rm << 1u); g_arm.r[3] = _res; }
    { uint32_t _res = (g_arm.r[3] & 0xF00u); g_arm.r[3] = _res; }
    { uint32_t _res = (g_arm.r[7] & 0xFEu); g_arm.r[7] = _res; }
    { uint32_t _res = (g_arm.r[3] | g_arm.r[7]); g_arm.r[3] = _res; }
    { uint32_t _rm = g_arm.r[3]; uint32_t _res = (_rm >> 1u); g_arm.r[3] = _res; }
    done += 24u; last_pc = 0x1CBCu;
L_N_1CC0:
    if (__builtin_expect(done + 16u > room, 0)) { if (done) { *last = last_pc; g_arm.r[15] = 0x1CC0u; g_arm.insns += done; } return done; }
    { g_arm.r[4] = arm_read32(0x2180u); }
    { uint32_t _base = g_arm.r[4]; uint32_t _ea = _base + g_arm.r[3]; g_arm.r[7] = (uint32_t)arm_read8(_ea); }
    { g_arm.r[4] = arm_read32(0x1D00u); }
    { (void)arm_sub_flags(g_arm.r[3], g_arm.r[4], 1u, true); }
    if (!(g_arm.cpsr & CPSR_N)) { uint32_t _res = arm_add_flags(g_arm.r[7], 0x100u, 0u, false); g_arm.r[7] = _res; }
    { g_arm.r[4] = arm_read32(0x1D04u); }
    { (void)arm_sub_flags(g_arm.r[3], g_arm.r[4], 1u, true); }
    if (!(g_arm.cpsr & CPSR_N)) { uint32_t _res = arm_add_flags(g_arm.r[7], 0x100u, 0u, false); g_arm.r[7] = _res; }
    { g_arm.r[4] = arm_read32(0x1D08u); }
    { (void)arm_sub_flags(g_arm.r[3], g_arm.r[4], 1u, true); }
    if (!(g_arm.cpsr & CPSR_N)) { uint32_t _res = arm_add_flags(g_arm.r[7], 0x100u, 0u, false); g_arm.r[7] = _res; }
    { uint32_t _res = (g_arm.r[2] | g_arm.r[7]); g_arm.r[2] = _res; }
    { uint32_t _base = g_arm.r[8]; uint32_t _ea = _base + 0x18u; g_arm.r[7] = arm_read32(_ea); }
    { (void)arm_sub_flags(g_arm.r[2], g_arm.r[7], 1u, true); }
    if (!(g_arm.cpsr & CPSR_Z)) { uint32_t _base = g_arm.r[8]; uint32_t _ea = _base + 0x18u; arm_write32(_ea, g_arm.r[2]); }
    { uint32_t _res = g_arm.r[14]; *last = 0x1CFCu; g_arm.r[15] = _res & ~3u; done += 16u; g_arm.insns += done; return done; }
}
#ifdef _XBOX
#pragma code_seg(".text$d")
#endif
