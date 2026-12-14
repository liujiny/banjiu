#include "sh4_interp.h"
#include "sh4_mem.h"
#include "hle_bios.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

static SH4TraceStats g_trace;
static bool g_trace_enabled = false;

/* Lightweight bitmap & edge hash for Trace-Guided Discovery */
#define CODE_TRACK_BASE 0x8C010000u
#define CODE_TRACK_SIZE 0x00100000u /* 1 MiB -> 512K 16-bit slots */
static uint8_t g_pc_seen[CODE_TRACK_SIZE / 16u];
static uint8_t g_func_seen[CODE_TRACK_SIZE / 16u];

#define IND_HASH_SIZE 65536u
typedef struct IndEdge {
    uint32_t src_pc;
    uint32_t dst_pc;
    uint32_t count;
} IndEdge;
static IndEdge g_ind_edges[IND_HASH_SIZE];

static inline void trace_mark_pc(uint32_t pc) {
    if (!g_trace_enabled) return;
    if (pc >= CODE_TRACK_BASE && pc < CODE_TRACK_BASE + CODE_TRACK_SIZE) {
        uint32_t idx = (pc - CODE_TRACK_BASE) >> 1;
        uint8_t bit = (uint8_t)(1u << (idx & 7u));
        if (!(g_pc_seen[idx >> 3] & bit)) {
            g_pc_seen[idx >> 3] |= bit;
            g_trace.unique_pcs++;
        }
    }
}

static inline void trace_mark_func(uint32_t pc) {
    if (!g_trace_enabled) return;
    if (pc >= CODE_TRACK_BASE && pc < CODE_TRACK_BASE + CODE_TRACK_SIZE) {
        uint32_t idx = (pc - CODE_TRACK_BASE) >> 1;
        g_func_seen[idx >> 3] |= (uint8_t)(1u << (idx & 7u));
    }
}

static inline void trace_record_indirect(uint32_t src_pc, uint32_t dst_pc) {
    if (!g_trace_enabled) return;
    uint32_t h = ((src_pc * 2654435761u) ^ (dst_pc * 2246822519u)) & (IND_HASH_SIZE - 1u);
    for (uint32_t probe = 0; probe < 128u; ++probe) {
        uint32_t slot = (h + probe) & (IND_HASH_SIZE - 1u);
        if (g_ind_edges[slot].count == 0) {
            g_ind_edges[slot].src_pc = src_pc;
            g_ind_edges[slot].dst_pc = dst_pc;
            g_ind_edges[slot].count = 1;
            g_trace.unique_indirect_edges++;
            return;
        }
        if (g_ind_edges[slot].src_pc == src_pc && g_ind_edges[slot].dst_pc == dst_pc) {
            g_ind_edges[slot].count++;
            return;
        }
    }
}

void sh4_interp_init(SH4Context *ctx, uint32_t entry_pc) {
    memset(ctx, 0, sizeof(*ctx));
    ctx->pc = entry_pc;
    ctx->r[15] = 0x8C00F000u;
    ctx->vbr = 0x8C00F400u;   /* Dreamcast BIOS default VBR (vectors at 0x8C00F400..0x8C00FFFF) */
    ctx->sr = 0x400000F0u;    /* MD=1, IMASK=15 */
    ctx->fpscr = 0x00040001u; /* DN=1, RM=1 (standard SH-4/DC default) */
    memset(&g_trace, 0, sizeof(g_trace));
    memset(g_pc_seen, 0, sizeof(g_pc_seen));
    memset(g_func_seen, 0, sizeof(g_func_seen));
    memset(g_ind_edges, 0, sizeof(g_ind_edges));
}

void sh4_interp_enable_trace(bool enable) {
    g_trace_enabled = enable;
}

static inline uint16_t fetch_insn(SH4Context *ctx, uint32_t pc) {
    uint32_t phys = pc & 0x1FFFFFFFu;
    if ((phys & 0x1C000000u) == 0x0C000000u) {
        uint16_t op;
        memcpy(&op, g_dc_bus.ram + (phys & (DC_RAM_SIZE - 1u)), 2);
        return op;
    }
    return dc_mem_read16(ctx, pc);
}

static inline int32_t sext8(uint32_t v)  { return (int32_t)(int8_t)(v & 0xFFu); }
static inline int32_t sext12(uint32_t v) { v &= 0xFFFu; return (v & 0x800u) ? (int32_t)(v | 0xFFFFF000u) : (int32_t)v; }

static inline void set_t(SH4Context *ctx, uint32_t cond) {
    if (cond) ctx->sr |= SH4_SR_T;
    else      ctx->sr &= ~SH4_SR_T;
}

static void exec_one(SH4Context *ctx, uint32_t pc, uint16_t op, bool in_delay_slot, bool *took_branch, uint32_t *branch_target);

static inline void run_delay_slot(SH4Context *ctx, uint32_t delay_pc) {
    uint16_t dop = fetch_insn(ctx, delay_pc);
    bool dummy_b = false;
    uint32_t dummy_t = 0;
    ctx->insn_count++;
    g_trace.total_insns++;
    trace_mark_pc(delay_pc);
    exec_one(ctx, delay_pc, dop, true, &dummy_b, &dummy_t);
}

static void exec_fpu(SH4Context *ctx, uint32_t pc, uint16_t op) {
    uint32_t n = (op >> 8) & 0xFu;
    uint32_t m = (op >> 4) & 0xFu;
    uint32_t lo = op & 0xFu;
    bool pr = (ctx->fpscr & SH4_FPSCR_PR) != 0;
    bool sz = (ctx->fpscr & SH4_FPSCR_SZ) != 0;

    switch (lo) {
        case 0x0: /* FADD */
            if (!pr) ctx->fr[n] = ctx->fr[n] + ctx->fr[m];
            else sh4_write_dr(ctx->fr, n & 0xEu, sh4_read_dr(ctx->fr, n & 0xEu) + sh4_read_dr(ctx->fr, m & 0xEu));
            return;
        case 0x1: /* FSUB */
            if (!pr) ctx->fr[n] = ctx->fr[n] - ctx->fr[m];
            else sh4_write_dr(ctx->fr, n & 0xEu, sh4_read_dr(ctx->fr, n & 0xEu) - sh4_read_dr(ctx->fr, m & 0xEu));
            return;
        case 0x2: /* FMUL */
            if (!pr) ctx->fr[n] = ctx->fr[n] * ctx->fr[m];
            else sh4_write_dr(ctx->fr, n & 0xEu, sh4_read_dr(ctx->fr, n & 0xEu) * sh4_read_dr(ctx->fr, m & 0xEu));
            return;
        case 0x3: /* FDIV */
            if (!pr) ctx->fr[n] = ctx->fr[n] / ctx->fr[m];
            else sh4_write_dr(ctx->fr, n & 0xEu, sh4_read_dr(ctx->fr, n & 0xEu) / sh4_read_dr(ctx->fr, m & 0xEu));
            return;
        case 0x4: /* FCMP/EQ */
            if (!pr) set_t(ctx, ctx->fr[n] == ctx->fr[m]);
            else set_t(ctx, sh4_read_dr(ctx->fr, n & 0xEu) == sh4_read_dr(ctx->fr, m & 0xEu));
            return;
        case 0x5: /* FCMP/GT */
            if (!pr) set_t(ctx, ctx->fr[n] > ctx->fr[m]);
            else set_t(ctx, sh4_read_dr(ctx->fr, n & 0xEu) > sh4_read_dr(ctx->fr, m & 0xEu));
            return;
        case 0x6: { /* FMOV @(R0,Rm), FRn/DRn/XDn */
            uint32_t addr = ctx->r[0] + ctx->r[m];
            if (!sz) {
                ctx->fr[n] = sh4_u2f(dc_mem_read32(ctx, addr));
            } else {
                float *bank = (n & 1u) ? ctx->xf : ctx->fr;
                uint32_t r = n & 0xEu;
                bank[r + 0] = sh4_u2f(dc_mem_read32(ctx, addr));
                bank[r + 1] = sh4_u2f(dc_mem_read32(ctx, addr + 4u));
            }
            return;
        }
        case 0x7: { /* FMOV FRm/DRm/XDm, @(R0,Rn) */
            uint32_t addr = ctx->r[0] + ctx->r[n];
            if (!sz) {
                dc_mem_write32(ctx, addr, sh4_f2u(ctx->fr[m]));
            } else {
                const float *bank = (m & 1u) ? ctx->xf : ctx->fr;
                uint32_t r = m & 0xEu;
                dc_mem_write32(ctx, addr,      sh4_f2u(bank[r + 0]));
                dc_mem_write32(ctx, addr + 4u, sh4_f2u(bank[r + 1]));
            }
            return;
        }
        case 0x8: { /* FMOV @Rm, FRn/DRn/XDn */
            uint32_t addr = ctx->r[m];
            if (!sz) {
                ctx->fr[n] = sh4_u2f(dc_mem_read32(ctx, addr));
            } else {
                float *bank = (n & 1u) ? ctx->xf : ctx->fr;
                uint32_t r = n & 0xEu;
                bank[r + 0] = sh4_u2f(dc_mem_read32(ctx, addr));
                bank[r + 1] = sh4_u2f(dc_mem_read32(ctx, addr + 4u));
            }
            return;
        }
        case 0x9: { /* FMOV @Rm+, FRn/DRn/XDn */
            uint32_t addr = ctx->r[m];
            if (!sz) {
                ctx->fr[n] = sh4_u2f(dc_mem_read32(ctx, addr));
                ctx->r[m] = addr + 4u;
            } else {
                float *bank = (n & 1u) ? ctx->xf : ctx->fr;
                uint32_t r = n & 0xEu;
                bank[r + 0] = sh4_u2f(dc_mem_read32(ctx, addr));
                bank[r + 1] = sh4_u2f(dc_mem_read32(ctx, addr + 4u));
                ctx->r[m] = addr + 8u;
            }
            return;
        }
        case 0xA: { /* FMOV FRm/DRm/XDm, @Rn */
            uint32_t addr = ctx->r[n];
            if (!sz) {
                dc_mem_write32(ctx, addr, sh4_f2u(ctx->fr[m]));
            } else {
                const float *bank = (m & 1u) ? ctx->xf : ctx->fr;
                uint32_t r = m & 0xEu;
                dc_mem_write32(ctx, addr,      sh4_f2u(bank[r + 0]));
                dc_mem_write32(ctx, addr + 4u, sh4_f2u(bank[r + 1]));
            }
            return;
        }
        case 0xB: { /* FMOV FRm/DRm/XDm, @-Rn */
            if (!sz) {
                ctx->r[n] -= 4u;
                dc_mem_write32(ctx, ctx->r[n], sh4_f2u(ctx->fr[m]));
            } else {
                const float *bank = (m & 1u) ? ctx->xf : ctx->fr;
                uint32_t r = m & 0xEu;
                ctx->r[n] -= 8u;
                dc_mem_write32(ctx, ctx->r[n],      sh4_f2u(bank[r + 0]));
                dc_mem_write32(ctx, ctx->r[n] + 4u, sh4_f2u(bank[r + 1]));
            }
            return;
        }
        case 0xC: { /* FMOV FRm, FRn (or DR/XD) */
            if (!sz) {
                ctx->fr[n] = ctx->fr[m];
            } else {
                const float *sb = (m & 1u) ? ctx->xf : ctx->fr;
                float *db = (n & 1u) ? ctx->xf : ctx->fr;
                uint32_t sr = m & 0xEu, dr = n & 0xEu;
                db[dr + 0] = sb[sr + 0];
                db[dr + 1] = sb[sr + 1];
            }
            return;
        }
        case 0xE: /* FMAC FR0, FRm, FRn */
            ctx->fr[n] = ctx->fr[0] * ctx->fr[m] + ctx->fr[n];
            return;
        case 0xD: {
            if (op == 0xF3FDu) { ctx->fpscr ^= SH4_FPSCR_SZ; return; }
            if (op == 0xFBFDu) { sh4_set_fpscr(ctx, ctx->fpscr ^ SH4_FPSCR_FR); return; }
            switch (m) {
                case 0x0: ctx->fr[n] = sh4_u2f(ctx->fpul); return;
                case 0x1: ctx->fpul = sh4_f2u(ctx->fr[n]); return;
                case 0x2:
                    if (!pr) ctx->fr[n] = (float)(int32_t)ctx->fpul;
                    else sh4_write_dr(ctx->fr, n & 0xEu, (double)(int32_t)ctx->fpul);
                    return;
                case 0x3:
                    if (!pr) {
                        float v = ctx->fr[n];
                        if (isnan(v) || v >= 2147483648.0f) ctx->fpul = 0x7FFFFFFFu;
                        else if (v < -2147483648.0f) ctx->fpul = 0x80000000u;
                        else ctx->fpul = (uint32_t)(int32_t)v;
                    } else {
                        double v = sh4_read_dr(ctx->fr, n & 0xEu);
                        if (isnan(v) || v >= 2147483648.0) ctx->fpul = 0x7FFFFFFFu;
                        else if (v < -2147483648.0) ctx->fpul = 0x80000000u;
                        else ctx->fpul = (uint32_t)(int32_t)v;
                    }
                    return;
                case 0x4:
                    if (!pr) ctx->fr[n] = sh4_u2f(sh4_f2u(ctx->fr[n]) ^ 0x80000000u);
                    else ctx->fr[n & 0xEu] = sh4_u2f(sh4_f2u(ctx->fr[n & 0xEu]) ^ 0x80000000u);
                    return;
                case 0x5:
                    if (!pr) ctx->fr[n] = sh4_u2f(sh4_f2u(ctx->fr[n]) & 0x7FFFFFFFu);
                    else ctx->fr[n & 0xEu] = sh4_u2f(sh4_f2u(ctx->fr[n & 0xEu]) & 0x7FFFFFFFu);
                    return;
                case 0x6:
                    if (!pr) ctx->fr[n] = sqrtf(ctx->fr[n]);
                    else sh4_write_dr(ctx->fr, n & 0xEu, sqrt(sh4_read_dr(ctx->fr, n & 0xEu)));
                    return;
                case 0x7:
                    ctx->fr[n] = 1.0f / sqrtf(ctx->fr[n]);
                    return;
                case 0x8: ctx->fr[n] = 0.0f; return;
                case 0x9: ctx->fr[n] = 1.0f; return;
                case 0xA: /* FCNVSD */
                    sh4_write_dr(ctx->fr, n & 0xEu, (double)sh4_u2f(ctx->fpul));
                    return;
                case 0xB: /* FCNVDS */
                    ctx->fpul = sh4_f2u((float)sh4_read_dr(ctx->fr, n & 0xEu));
                    return;
                case 0xE: { /* FIPR FVm, FVn */
                    uint32_t fvn = ((n >> 2) & 3u) * 4u;
                    uint32_t fvm = (n & 3u) * 4u;
                    ctx->fr[fvn + 3] = ctx->fr[fvm + 0] * ctx->fr[fvn + 0]
                                     + ctx->fr[fvm + 1] * ctx->fr[fvn + 1]
                                     + ctx->fr[fvm + 2] * ctx->fr[fvn + 2]
                                     + ctx->fr[fvm + 3] * ctx->fr[fvn + 3];
                    return;
                }
                case 0xF: {
                    if ((n & 1u) == 0u) { /* FSCA FPUL, DRn */
                        double ang = (double)(int16_t)(ctx->fpul & 0xFFFFu) * (2.0 * M_PI / 65536.0);
                        ctx->fr[n + 0] = (float)sin(ang);
                        ctx->fr[n + 1] = (float)cos(ang);
                        return;
                    }
                    if ((n & 3u) == 1u) { /* FTRV XMTRX, FVn */
                        uint32_t fv = ((n >> 2) & 3u) * 4u;
                        float x = ctx->fr[fv + 0], y = ctx->fr[fv + 1], z = ctx->fr[fv + 2], w = ctx->fr[fv + 3];
                        const float *xm = ctx->xf;
                        ctx->fr[fv + 0] = xm[0]*x + xm[4]*y + xm[8]*z  + xm[12]*w;
                        ctx->fr[fv + 1] = xm[1]*x + xm[5]*y + xm[9]*z  + xm[13]*w;
                        ctx->fr[fv + 2] = xm[2]*x + xm[6]*y + xm[10]*z + xm[14]*w;
                        ctx->fr[fv + 3] = xm[3]*x + xm[7]*y + xm[11]*z + xm[15]*w;
                        return;
                    }
                    break;
                }
            }
            break;
        }
    }
    g_trace.illegal_count++;
    g_trace.last_illegal_pc = pc;
    g_trace.last_illegal_op = op;
    fprintf(stderr, "[SH4] Unhandled FPU op 0x%04X at PC=0x%08X\n", op, pc);
    ctx->halted = 1;
}

static void exec_one(SH4Context *ctx, uint32_t pc, uint16_t op, bool in_delay_slot, bool *took_branch, uint32_t *branch_target) {
    uint32_t hi  = (op >> 12) & 0xFu;
    uint32_t n   = (op >> 8) & 0xFu;
    uint32_t m   = (op >> 4) & 0xFu;
    uint32_t lo  = op & 0xFu;
    uint32_t lo8 = op & 0xFFu;

    switch (hi) {
        case 0x0:
            switch (op) {
                case 0x0008: ctx->sr &= ~SH4_SR_T; return; /* CLRT */
                case 0x0009: return; /* NOP */
                case 0x000B: /* RTS */
                    *took_branch = true;
                    *branch_target = ctx->pr;
                    if (!in_delay_slot) run_delay_slot(ctx, pc + 2u);
                    return;
                case 0x0018: ctx->sr |= SH4_SR_T; return; /* SETT */
                case 0x0019: ctx->sr &= ~(SH4_SR_M | SH4_SR_Q | SH4_SR_T); return; /* DIV0U */
                case 0x001B: /* SLEEP */
                    dc_step_frame_events(ctx, 50000u);
                    return;
                case 0x0028: ctx->mach = 0; ctx->macl = 0; return; /* CLRMAC */
                case 0x002B: { /* RTE */
                    uint32_t ret_pc = ctx->spc;
                    uint32_t ret_sr = ctx->ssr;
                    if (!in_delay_slot) run_delay_slot(ctx, pc + 2u);
                    sh4_set_sr(ctx, ret_sr);
                    *took_branch = true;
                    *branch_target = ret_pc;
                    return;
                }
                case 0x0038: dc_mmu_ldtlb(); return; /* LDTLB */
                case 0x0048: ctx->sr &= ~SH4_SR_S; return; /* CLRS */
                case 0x0058: ctx->sr |= SH4_SR_S; return; /* SETS */
                default: break;
            }
            switch (lo) {
                case 0x2: /* STC */
                    if (m == 0) ctx->r[n] = ctx->sr;
                    else if (m == 1) ctx->r[n] = ctx->gbr;
                    else if (m == 2) ctx->r[n] = ctx->vbr;
                    else if (m == 3) ctx->r[n] = ctx->ssr;
                    else if (m == 4) ctx->r[n] = ctx->spc;
                    else if (m >= 8) ctx->r[n] = ctx->r_bank[m & 7u];
                    return;
                case 0x3:
                    if (m == 0x0) { /* BSRF */
                        uint32_t tgt = pc + 4u + ctx->r[n];
                        ctx->pr = pc + 4u;
                        trace_record_indirect(pc, tgt);
                        trace_mark_func(tgt);
                        *took_branch = true; *branch_target = tgt;
                        if (!in_delay_slot) run_delay_slot(ctx, pc + 2u);
                        return;
                    }
                    if (m == 0x2) { /* BRAF */
                        uint32_t tgt = pc + 4u + ctx->r[n];
                        trace_record_indirect(pc, tgt);
                        *took_branch = true; *branch_target = tgt;
                        if (!in_delay_slot) run_delay_slot(ctx, pc + 2u);
                        return;
                    }
                    if (m == 0x8) { dc_sq_pref(ctx, ctx->r[n]); return; } /* PREF */
                    if (m == 0x9 || m == 0xA || m == 0xB) return; /* OCBI/OCBP/OCBWB */
                    if (m == 0xC) { dc_mem_write32(ctx, ctx->r[n], ctx->r[0]); return; } /* MOVCA.L */
                    break;
                case 0x4: dc_mem_write8(ctx, ctx->r[0] + ctx->r[n], (uint8_t)ctx->r[m]); return;
                case 0x5: dc_mem_write16(ctx, ctx->r[0] + ctx->r[n], (uint16_t)ctx->r[m]); return;
                case 0x6: dc_mem_write32(ctx, ctx->r[0] + ctx->r[n], ctx->r[m]); return;
                case 0x7: ctx->macl = ctx->r[n] * ctx->r[m]; return; /* MUL.L */
                case 0x9: if (m == 0x2) { ctx->r[n] = ctx->sr & SH4_SR_T; return; } break; /* MOVT */
                case 0xA:
                    if (m == 0x0) { ctx->r[n] = ctx->mach; return; }
                    if (m == 0x1) { ctx->r[n] = ctx->macl; return; }
                    if (m == 0x2) { ctx->r[n] = ctx->pr; return; }
                    if (m == 0x3) { ctx->r[n] = ctx->sgr; return; }
                    if (m == 0x5) { ctx->r[n] = ctx->fpul; return; }
                    if (m == 0x6) { ctx->r[n] = ctx->fpscr; return; }
                    if (m == 0xF) { ctx->r[n] = ctx->dbr; return; }
                    break;
                case 0xC: ctx->r[n] = (uint32_t)(int32_t)(int8_t)dc_mem_read8(ctx, ctx->r[0] + ctx->r[m]); return;
                case 0xD: ctx->r[n] = (uint32_t)(int32_t)(int16_t)dc_mem_read16(ctx, ctx->r[0] + ctx->r[m]); return;
                case 0xE: ctx->r[n] = dc_mem_read32(ctx, ctx->r[0] + ctx->r[m]); return;
                case 0xF: { /* MAC.L @Rm+, @Rn+ */
                    int64_t a = (int32_t)dc_mem_read32(ctx, ctx->r[m]); ctx->r[m] += 4u;
                    int64_t b = (int32_t)dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u;
                    int64_t mac = ((int64_t)(int32_t)ctx->mach << 32) | (uint64_t)ctx->macl;
                    mac += a * b;
                    if (ctx->sr & SH4_SR_S) {
                        if (mac > 0x00007FFFFFFFFFFFLL) mac = 0x00007FFFFFFFFFFFLL;
                        if (mac < -0x0000800000000000LL) mac = -0x0000800000000000LL;
                    }
                    ctx->mach = (uint32_t)((uint64_t)mac >> 32);
                    ctx->macl = (uint32_t)(mac & 0xFFFFFFFFu);
                    return;
                }
            }
            break;

        case 0x1: /* MOV.L Rm, @(disp*4, Rn) */
            dc_mem_write32(ctx, ctx->r[n] + lo * 4u, ctx->r[m]);
            return;

        case 0x2:
            switch (lo) {
                case 0x0: dc_mem_write8(ctx, ctx->r[n], (uint8_t)ctx->r[m]); return;
                case 0x1: dc_mem_write16(ctx, ctx->r[n], (uint16_t)ctx->r[m]); return;
                case 0x2: dc_mem_write32(ctx, ctx->r[n], ctx->r[m]); return;
                case 0x4: ctx->r[n] -= 1u; dc_mem_write8(ctx, ctx->r[n], (uint8_t)ctx->r[m]); return;
                case 0x5: ctx->r[n] -= 2u; dc_mem_write16(ctx, ctx->r[n], (uint16_t)ctx->r[m]); return;
                case 0x6: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->r[m]); return;
                case 0x7: { /* DIV0S */
                    uint32_t q = (ctx->r[n] >> 31) & 1u;
                    uint32_t mb = (ctx->r[m] >> 31) & 1u;
                    ctx->sr = (ctx->sr & ~(SH4_SR_Q | SH4_SR_M | SH4_SR_T))
                            | (q ? SH4_SR_Q : 0u)
                            | (mb ? SH4_SR_M : 0u)
                            | ((q ^ mb) ? SH4_SR_T : 0u);
                    return;
                }
                case 0x8: set_t(ctx, (ctx->r[n] & ctx->r[m]) == 0u); return;
                case 0x9: ctx->r[n] &= ctx->r[m]; return;
                case 0xA: ctx->r[n] ^= ctx->r[m]; return;
                case 0xB: ctx->r[n] |= ctx->r[m]; return;
                case 0xC: { /* CMP/STR */
                    uint32_t tmp = ctx->r[n] ^ ctx->r[m];
                    uint32_t eq = ((tmp & 0xFF000000u) == 0u) || ((tmp & 0x00FF0000u) == 0u)
                               || ((tmp & 0x0000FF00u) == 0u) || ((tmp & 0x000000FFu) == 0u);
                    set_t(ctx, eq);
                    return;
                }
                case 0xD: ctx->r[n] = (ctx->r[m] << 16) | (ctx->r[n] >> 16); return; /* XTRCT */
                case 0xE: ctx->macl = (ctx->r[n] & 0xFFFFu) * (ctx->r[m] & 0xFFFFu); return; /* MULU.W */
                case 0xF: ctx->macl = (uint32_t)((int32_t)(int16_t)ctx->r[n] * (int32_t)(int16_t)ctx->r[m]); return; /* MULS.W */
            }
            break;

        case 0x3:
            switch (lo) {
                case 0x0: set_t(ctx, ctx->r[n] == ctx->r[m]); return;
                case 0x2: set_t(ctx, ctx->r[n] >= ctx->r[m]); return;
                case 0x3: set_t(ctx, (int32_t)ctx->r[n] >= (int32_t)ctx->r[m]); return;
                case 0x4: { /* DIV1 Rm, Rn */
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
                    return;
                }
                case 0x5: { /* DMULU.L */
                    uint64_t r = (uint64_t)ctx->r[n] * (uint64_t)ctx->r[m];
                    ctx->mach = (uint32_t)(r >> 32);
                    ctx->macl = (uint32_t)(r & 0xFFFFFFFFu);
                    return;
                }
                case 0x6: set_t(ctx, ctx->r[n] > ctx->r[m]); return;
                case 0x7: set_t(ctx, (int32_t)ctx->r[n] > (int32_t)ctx->r[m]); return;
                case 0x8: ctx->r[n] -= ctx->r[m]; return;
                case 0xA: { /* SUBC */
                    uint32_t tmp1 = ctx->r[n] - ctx->r[m];
                    uint32_t tmp0 = ctx->r[n];
                    uint32_t c = (ctx->sr & SH4_SR_T) ? 1u : 0u;
                    ctx->r[n] = tmp1 - c;
                    uint32_t borrow = (tmp0 < tmp1) || (tmp1 < ctx->r[n]);
                    set_t(ctx, borrow);
                    return;
                }
                case 0xB: { /* SUBV */
                    int32_t d = (int32_t)ctx->r[n], s = (int32_t)ctx->r[m];
                    int32_t ans = (int32_t)((uint32_t)d - (uint32_t)s);
                    ctx->r[n] = (uint32_t)ans;
                    set_t(ctx, ((d ^ s) & (d ^ ans)) < 0);
                    return;
                }
                case 0xC: ctx->r[n] += ctx->r[m]; return;
                case 0xD: { /* DMULS.L */
                    int64_t r = (int64_t)(int32_t)ctx->r[n] * (int64_t)(int32_t)ctx->r[m];
                    ctx->mach = (uint32_t)((uint64_t)r >> 32);
                    ctx->macl = (uint32_t)(r & 0xFFFFFFFFu);
                    return;
                }
                case 0xE: { /* ADDC */
                    uint32_t tmp1 = ctx->r[n] + ctx->r[m];
                    uint32_t tmp0 = ctx->r[n];
                    uint32_t c = (ctx->sr & SH4_SR_T) ? 1u : 0u;
                    ctx->r[n] = tmp1 + c;
                    uint32_t carry = (tmp0 > tmp1) || (tmp1 > ctx->r[n]);
                    set_t(ctx, carry);
                    return;
                }
                case 0xF: { /* ADDV */
                    int32_t d = (int32_t)ctx->r[n], s = (int32_t)ctx->r[m];
                    int32_t ans = (int32_t)((uint32_t)d + (uint32_t)s);
                    ctx->r[n] = (uint32_t)ans;
                    set_t(ctx, (~(d ^ s) & (d ^ ans)) < 0);
                    return;
                }
            }
            break;

        case 0x4:
            if (lo == 0xC) { /* SHAD Rm, Rn */
                int32_t s = (int32_t)ctx->r[m];
                if (s >= 0) ctx->r[n] <<= (s & 31);
                else if ((s & 31) == 0) ctx->r[n] = ((int32_t)ctx->r[n] < 0) ? 0xFFFFFFFFu : 0u;
                else ctx->r[n] = (uint32_t)((int32_t)ctx->r[n] >> (32 - (s & 31)));
                return;
            }
            if (lo == 0xD) { /* SHLD Rm, Rn */
                int32_t s = (int32_t)ctx->r[m];
                if (s >= 0) ctx->r[n] <<= (s & 31);
                else if ((s & 31) == 0) ctx->r[n] = 0u;
                else ctx->r[n] >>= (32 - (s & 31));
                return;
            }
            if (lo == 0xF) { /* MAC.W @Rm+, @Rn+ */
                int32_t a = (int16_t)dc_mem_read16(ctx, ctx->r[m]); ctx->r[m] += 2u;
                int32_t b = (int16_t)dc_mem_read16(ctx, ctx->r[n]); ctx->r[n] += 2u;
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
                return;
            }
            switch (lo8) {
                case 0x00: case 0x20: /* SHLL / SHAL */
                    set_t(ctx, (ctx->r[n] >> 31) & 1u);
                    ctx->r[n] <<= 1;
                    return;
                case 0x01: /* SHLR */
                    set_t(ctx, ctx->r[n] & 1u);
                    ctx->r[n] >>= 1;
                    return;
                case 0x21: /* SHAR */
                    set_t(ctx, ctx->r[n] & 1u);
                    ctx->r[n] = (uint32_t)((int32_t)ctx->r[n] >> 1);
                    return;
                case 0x04: { /* ROTL */
                    uint32_t b = (ctx->r[n] >> 31) & 1u;
                    set_t(ctx, b);
                    ctx->r[n] = (ctx->r[n] << 1) | b;
                    return;
                }
                case 0x05: { /* ROTR */
                    uint32_t b = ctx->r[n] & 1u;
                    set_t(ctx, b);
                    ctx->r[n] = (ctx->r[n] >> 1) | (b << 31);
                    return;
                }
                case 0x24: { /* ROTCL */
                    uint32_t old_t = (ctx->sr & SH4_SR_T) ? 1u : 0u;
                    set_t(ctx, (ctx->r[n] >> 31) & 1u);
                    ctx->r[n] = (ctx->r[n] << 1) | old_t;
                    return;
                }
                case 0x25: { /* ROTCR */
                    uint32_t old_t = (ctx->sr & SH4_SR_T) ? 1u : 0u;
                    set_t(ctx, ctx->r[n] & 1u);
                    ctx->r[n] = (ctx->r[n] >> 1) | (old_t << 31);
                    return;
                }
                case 0x08: ctx->r[n] <<= 2; return;
                case 0x09: ctx->r[n] >>= 2; return;
                case 0x18: ctx->r[n] <<= 8; return;
                case 0x19: ctx->r[n] >>= 8; return;
                case 0x28: ctx->r[n] <<= 16; return;
                case 0x29: ctx->r[n] >>= 16; return;
                case 0x10: ctx->r[n] -= 1u; set_t(ctx, ctx->r[n] == 0u); return; /* DT */
                case 0x11: set_t(ctx, (int32_t)ctx->r[n] >= 0); return; /* CMP/PZ */
                case 0x15: set_t(ctx, (int32_t)ctx->r[n] > 0); return;  /* CMP/PL */
                case 0x1B: { /* TAS.B @Rn */
                    uint8_t v = dc_mem_read8(ctx, ctx->r[n]);
                    set_t(ctx, v == 0u);
                    dc_mem_write8(ctx, ctx->r[n], (uint8_t)(v | 0x80u));
                    return;
                }
                case 0x0B: { /* JSR @Rn */
                    uint32_t tgt = ctx->r[n];
                    ctx->pr = pc + 4u;
                    trace_record_indirect(pc, tgt);
                    trace_mark_func(tgt);
                    *took_branch = true; *branch_target = tgt;
                    if (!in_delay_slot) run_delay_slot(ctx, pc + 2u);
                    return;
                }
                case 0x2B: { /* JMP @Rn */
                    uint32_t tgt = ctx->r[n];
                    trace_record_indirect(pc, tgt);
                    *took_branch = true; *branch_target = tgt;
                    if (!in_delay_slot) run_delay_slot(ctx, pc + 2u);
                    return;
                }
                /* STS.L / STC.L */
                case 0x02: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->mach); return;
                case 0x12: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->macl); return;
                case 0x22: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->pr); return;
                case 0x32: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->sgr); return;
                case 0x52: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->fpul); return;
                case 0x62: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->fpscr); return;
                case 0xF2: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->dbr); return;
                case 0x03: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->sr); return;
                case 0x13: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->gbr); return;
                case 0x23: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->vbr); return;
                case 0x33: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->ssr); return;
                case 0x43: ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->spc); return;
                /* LDS.L / LDC.L */
                case 0x06: ctx->mach = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; return;
                case 0x16: ctx->macl = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; return;
                case 0x26: ctx->pr   = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; return;
                case 0x56: ctx->fpul = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; return;
                case 0x66: { uint32_t v = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; sh4_set_fpscr(ctx, v); return; }
                case 0xF6: ctx->dbr  = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; return;
                case 0x07: { uint32_t v = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; sh4_set_sr(ctx, v); return; }
                case 0x17: ctx->gbr  = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; return;
                case 0x27: ctx->vbr  = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; return;
                case 0x37: ctx->ssr  = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; return;
                case 0x47: ctx->spc  = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; return;
                /* LDS / LDC */
                case 0x0A: ctx->mach = ctx->r[n]; return;
                case 0x1A: ctx->macl = ctx->r[n]; return;
                case 0x2A: ctx->pr   = ctx->r[n]; return;
                case 0x5A: ctx->fpul = ctx->r[n]; return;
                case 0x6A: sh4_set_fpscr(ctx, ctx->r[n]); return;
                case 0xFA: ctx->dbr  = ctx->r[n]; return;
                case 0x0E: sh4_set_sr(ctx, ctx->r[n]); return;
                case 0x1E: ctx->gbr  = ctx->r[n]; return;
                case 0x2E: ctx->vbr  = ctx->r[n]; return;
                case 0x3E: ctx->ssr  = ctx->r[n]; return;
                case 0x4E: ctx->spc  = ctx->r[n]; return;
                default:
                    if (m >= 8u) {
                        uint32_t b = m & 7u;
                        if (lo == 0x3) { ctx->r[n] -= 4u; dc_mem_write32(ctx, ctx->r[n], ctx->r_bank[b]); return; }
                        if (lo == 0x7) { ctx->r_bank[b] = dc_mem_read32(ctx, ctx->r[n]); ctx->r[n] += 4u; return; }
                        if (lo == 0xE) { ctx->r_bank[b] = ctx->r[n]; return; }
                    }
                    break;
            }
            break;

        case 0x5: /* MOV.L @(disp*4, Rm), Rn */
            ctx->r[n] = dc_mem_read32(ctx, ctx->r[m] + lo * 4u);
            return;

        case 0x6:
            switch (lo) {
                case 0x0: ctx->r[n] = (uint32_t)(int32_t)(int8_t)dc_mem_read8(ctx, ctx->r[m]); return;
                case 0x1: ctx->r[n] = (uint32_t)(int32_t)(int16_t)dc_mem_read16(ctx, ctx->r[m]); return;
                case 0x2: ctx->r[n] = dc_mem_read32(ctx, ctx->r[m]); return;
                case 0x3: ctx->r[n] = ctx->r[m]; return;
                case 0x4: { uint32_t a = ctx->r[m]; uint32_t v = (uint32_t)(int32_t)(int8_t)dc_mem_read8(ctx, a); ctx->r[m] = a + 1u; ctx->r[n] = v; return; }
                case 0x5: { uint32_t a = ctx->r[m]; uint32_t v = (uint32_t)(int32_t)(int16_t)dc_mem_read16(ctx, a); ctx->r[m] = a + 2u; ctx->r[n] = v; return; }
                case 0x6: { uint32_t a = ctx->r[m]; uint32_t v = dc_mem_read32(ctx, a); ctx->r[m] = a + 4u; ctx->r[n] = v; return; }
                case 0x7: ctx->r[n] = ~ctx->r[m]; return;
                case 0x8: { uint32_t v = ctx->r[m]; ctx->r[n] = (v & 0xFFFF0000u) | ((v & 0xFFu) << 8) | ((v >> 8) & 0xFFu); return; }
                case 0x9: { uint32_t v = ctx->r[m]; ctx->r[n] = (v >> 16) | (v << 16); return; }
                case 0xA: { /* NEGC */
                    uint32_t tmp = 0u - ctx->r[m];
                    uint32_t c = (ctx->sr & SH4_SR_T) ? 1u : 0u;
                    ctx->r[n] = tmp - c;
                    set_t(ctx, (0u < tmp) || (tmp < ctx->r[n]));
                    return;
                }
                case 0xB: ctx->r[n] = 0u - ctx->r[m]; return;
                case 0xC: ctx->r[n] = ctx->r[m] & 0xFFu; return;
                case 0xD: ctx->r[n] = ctx->r[m] & 0xFFFFu; return;
                case 0xE: ctx->r[n] = (uint32_t)(int32_t)(int8_t)(ctx->r[m] & 0xFFu); return;
                case 0xF: ctx->r[n] = (uint32_t)(int32_t)(int16_t)(ctx->r[m] & 0xFFFFu); return;
            }
            break;

        case 0x7: /* ADD #imm, Rn */
            ctx->r[n] += (uint32_t)sext8(lo8);
            return;

        case 0x8:
            switch (n) {
                case 0x0: dc_mem_write8(ctx, ctx->r[m] + lo, (uint8_t)ctx->r[0]); return;
                case 0x1: dc_mem_write16(ctx, ctx->r[m] + lo * 2u, (uint16_t)ctx->r[0]); return;
                case 0x4: ctx->r[0] = (uint32_t)(int32_t)(int8_t)dc_mem_read8(ctx, ctx->r[m] + lo); return;
                case 0x5: ctx->r[0] = (uint32_t)(int32_t)(int16_t)dc_mem_read16(ctx, ctx->r[m] + lo * 2u); return;
                case 0x8: set_t(ctx, ctx->r[0] == (uint32_t)sext8(lo8)); return;
                case 0x9: /* BT */
                    if (ctx->sr & SH4_SR_T) { *took_branch = true; *branch_target = pc + 4u + (uint32_t)(sext8(lo8) * 2); }
                    return;
                case 0xB: /* BF */
                    if (!(ctx->sr & SH4_SR_T)) { *took_branch = true; *branch_target = pc + 4u + (uint32_t)(sext8(lo8) * 2); }
                    return;
                case 0xD: /* BT/S */
                    if (ctx->sr & SH4_SR_T) {
                        *took_branch = true; *branch_target = pc + 4u + (uint32_t)(sext8(lo8) * 2);
                        if (!in_delay_slot) run_delay_slot(ctx, pc + 2u);
                    }
                    return;
                case 0xF: /* BF/S */
                    if (!(ctx->sr & SH4_SR_T)) {
                        *took_branch = true; *branch_target = pc + 4u + (uint32_t)(sext8(lo8) * 2);
                        if (!in_delay_slot) run_delay_slot(ctx, pc + 2u);
                    }
                    return;
            }
            break;

        case 0x9: /* MOV.W @(disp*2, PC), Rn */
            ctx->r[n] = (uint32_t)(int32_t)(int16_t)dc_mem_read16(ctx, pc + 4u + lo8 * 2u);
            return;

        case 0xA: { /* BRA */
            uint32_t tgt = pc + 4u + (uint32_t)(sext12(op) * 2);
            *took_branch = true; *branch_target = tgt;
            if (!in_delay_slot) run_delay_slot(ctx, pc + 2u);
            return;
        }
        case 0xB: { /* BSR */
            uint32_t tgt = pc + 4u + (uint32_t)(sext12(op) * 2);
            ctx->pr = pc + 4u;
            trace_mark_func(tgt);
            *took_branch = true; *branch_target = tgt;
            if (!in_delay_slot) run_delay_slot(ctx, pc + 2u);
            return;
        }
        case 0xC:
            switch (n) {
                case 0x0: dc_mem_write8(ctx, ctx->gbr + lo8, (uint8_t)ctx->r[0]); return;
                case 0x1: dc_mem_write16(ctx, ctx->gbr + lo8 * 2u, (uint16_t)ctx->r[0]); return;
                case 0x2: dc_mem_write32(ctx, ctx->gbr + lo8 * 4u, ctx->r[0]); return;
                case 0x4: ctx->r[0] = (uint32_t)(int32_t)(int8_t)dc_mem_read8(ctx, ctx->gbr + lo8); return;
                case 0x5: ctx->r[0] = (uint32_t)(int32_t)(int16_t)dc_mem_read16(ctx, ctx->gbr + lo8 * 2u); return;
                case 0x6: ctx->r[0] = dc_mem_read32(ctx, ctx->gbr + lo8 * 4u); return;
                case 0x7: ctx->r[0] = (pc & ~3u) + 4u + lo8 * 4u; return; /* MOVA */
                case 0x8: set_t(ctx, (ctx->r[0] & lo8) == 0u); return;
                case 0x9: ctx->r[0] &= lo8; return;
                case 0xA: ctx->r[0] ^= lo8; return;
                case 0xB: ctx->r[0] |= lo8; return;
                case 0xC: set_t(ctx, (dc_mem_read8(ctx, ctx->r[0] + ctx->gbr) & lo8) == 0u); return;
                case 0xD: { uint32_t a = ctx->r[0] + ctx->gbr; dc_mem_write8(ctx, a, (uint8_t)(dc_mem_read8(ctx, a) & lo8)); return; }
                case 0xE: { uint32_t a = ctx->r[0] + ctx->gbr; dc_mem_write8(ctx, a, (uint8_t)(dc_mem_read8(ctx, a) ^ lo8)); return; }
                case 0xF: { uint32_t a = ctx->r[0] + ctx->gbr; dc_mem_write8(ctx, a, (uint8_t)(dc_mem_read8(ctx, a) | lo8)); return; }
            }
            break;

        case 0xD: /* MOV.L @(disp*4, PC), Rn */
            ctx->r[n] = dc_mem_read32(ctx, (pc & ~3u) + 4u + lo8 * 4u);
            return;

        case 0xE: /* MOV #imm, Rn */
            ctx->r[n] = (uint32_t)sext8(lo8);
            return;

        case 0xF:
            exec_fpu(ctx, pc, op);
            return;
    }

    g_trace.illegal_count++;
    g_trace.last_illegal_pc = pc;
    g_trace.last_illegal_op = op;
    fprintf(stderr, "[SH4] Illegal opcode 0x%04X at PC=0x%08X (PR=0x%08X, insn=%llu)\n",
            op, pc, ctx->pr, (unsigned long long)ctx->insn_count);
    ctx->halted = 1;
}


/* The installed interrupt vector starts with four NOPs, branches to
   the common prologue, saves R1, publishes INTEVT and jumps to the handler.
   Both instruction sequences reside in writable guest RAM. */
bool sh4_interp_try_irq_vector(SH4Context *ctx) {
    static const uint16_t prefix[] = {0x0009u, 0x0009u, 0x0009u, 0x0009u, 0xa00du, 0x0009u};
    static const uint16_t prologue[] = {0x2f16u, 0x6103u, 0xc709u, 0x2012u, 0xe1ffu, 0x4128u, 0x4118u, 0x7128u, 0x6112u, 0xd004u, 0x2012u, 0xd106u, 0xd004u, 0x412bu, 0x0009u};
    uint8_t *ram = g_dc_bus.ram;
    const uint32_t mask = DC_RAM_SIZE - 1u;
    if (g_trace_enabled || ctx->pc != 0x8C00FA00u ||
        memcmp(ram + 0xFA00u, prefix, sizeof(prefix)) ||
        memcmp(ram + 0xFA26u, prologue, sizeof(prologue))) return false;

    uint32_t stack = ctx->r[15] - 4u, event_slot;
    memcpy(&event_slot, ram + 0xFA4Cu, sizeof(event_slot));
    /* Preserve scalar execution when either store could change a subsequent
       instruction, redirect a literal, trigger MMIO, or cross a RAM boundary. */
    const uint32_t destinations[2] = {stack, event_slot};
    for (unsigned i=0; i<2; ++i) {
        uint32_t addr = destinations[i], off = addr & mask;
        if (addr >= 0xE0000000u || (addr & 0x1C000003u) != 0x0C000000u ||
            (off >= 0xFA00u && off < 0xFA5Cu)) return false;
    }
    ctx->r[15] = stack;
    dc_mem_write32(ctx, stack, ctx->r[1]);
    dc_mem_write32(ctx, 0x8C00FA50u, ctx->r[0]);
    ctx->pc = 0x8C00FA36u;
    uint32_t event = dc_mem_read32(ctx, 0xFF000028u);
    dc_mem_write32(ctx, event_slot, event);
    ctx->r[1] = dc_mem_read32(ctx, 0x8C00FA58u);
    ctx->r[0] = dc_mem_read32(ctx, 0x8C00FA50u);
    ctx->pc = ctx->r[1];
    ctx->insn_count += 21u;
    g_trace.total_insns += 21u;
    return true;
}

void sh4_interp_step(SH4Context *ctx) {
    if (hle_bios_try_dispatch(ctx, ctx->pc)) {
        return;
    }
    uint32_t pc = ctx->pc;
    uint16_t op = fetch_insn(ctx, pc);
    bool took_branch = false;
    uint32_t branch_target = 0;

    ctx->insn_count++;
    g_trace.total_insns++;
    trace_mark_pc(pc);
    exec_one(ctx, pc, op, false, &took_branch, &branch_target);

    if (took_branch) {
        ctx->pc = branch_target;
    } else {
        ctx->pc = pc + 2u;
    }
}

void sh4_interp_run(SH4Context *ctx, uint64_t max_insns, uint32_t max_frames) {
    uint64_t end_insns = ctx->insn_count + max_insns;
    uint32_t step_budget = 0;

    while (!ctx->halted && ctx->insn_count < end_insns) {
        if (max_frames > 0 && g_dc_bus.frame_count >= max_frames) break;

        sh4_interp_step(ctx);

        if (++step_budget >= 256u) {
            dc_step_frame_events(ctx, step_budget);
            step_budget = 0;
        }
    }
}

void sh4_interp_dump_trace_json(const char *funcs_json_path, const char *indirect_json_path) {
    if (funcs_json_path) {
        FILE *fp = fopen(funcs_json_path, "w");
        if (fp) {
            fprintf(fp, "{\n  \"discovered_functions\": [\n");
            bool first = true;
            for (uint32_t off = 0; off < CODE_TRACK_SIZE; off += 2u) {
                uint32_t idx = off >> 1;
                if (g_func_seen[idx >> 3] & (1u << (idx & 7u))) {
                    fprintf(fp, "%s    \"0x%08X\"", first ? "" : ",\n", CODE_TRACK_BASE + off);
                    first = false;
                }
            }
            fprintf(fp, "\n  ]\n}\n");
            fclose(fp);
        }
    }
    if (indirect_json_path) {
        FILE *fp = fopen(indirect_json_path, "w");
        if (fp) {
            fprintf(fp, "{\n  \"indirect_edges\": [\n");
            bool first = true;
            for (uint32_t i = 0; i < IND_HASH_SIZE; ++i) {
                if (g_ind_edges[i].count > 0) {
                    fprintf(fp, "%s    {\"src\": \"0x%08X\", \"dst\": \"0x%08X\", \"count\": %u}",
                            first ? "" : ",\n",
                            g_ind_edges[i].src_pc, g_ind_edges[i].dst_pc, g_ind_edges[i].count);
                    first = false;
                }
            }
            fprintf(fp, "\n  ]\n}\n");
            fclose(fp);
        }
    }
}

const SH4TraceStats *sh4_interp_get_stats(void) {
    return &g_trace;
}
