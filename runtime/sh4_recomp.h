#ifndef BANJIU_SH4_RECOMP_H
#define BANJIU_SH4_RECOMP_H

#include "sh4_ctx.h"
#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*sh4_recomp_fn_t)(SH4Context *ctx);

/* Generated dispatch tables (provided by generated/jump_table.c) */
extern const uint32_t g_sh4_recomp_base;
extern const uint32_t g_sh4_recomp_end;
extern const uint32_t g_sh4_recomp_fn_count;
extern const sh4_recomp_fn_t g_sh4_recomp_fns[];
extern const uint16_t g_sh4_recomp_pc_to_fn[];

typedef struct SH4RecompStats {
    uint64_t recomp_dispatches;
    uint64_t bios_dispatches;
    uint64_t fallback_insns;
    uint64_t fallback_in_code_region;
    uint32_t last_fallback_code_pc;
} SH4RecompStats;

void sh4_recomp_reset_stats(void);
const SH4RecompStats *sh4_recomp_get_stats(void);

/* Execute one recompiled function/block dispatch (or BIOS/cold-fallback step) */
void sh4_recomp_step_dispatch(SH4Context *ctx);

/* Run recompiled core until max_insns or max_frames */
void sh4_recomp_run(SH4Context *ctx, uint64_t max_insns, uint32_t max_frames);

#ifdef BANJIU_XBOX_PROF
void sh4_recomp_dump_xbox_prof(const char *path);
#endif

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_SH4_RECOMP_H */
