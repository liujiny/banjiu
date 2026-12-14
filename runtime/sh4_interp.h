#ifndef BANJIU_SH4_INTERP_H
#define BANJIU_SH4_INTERP_H

#include "sh4_ctx.h"
#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct SH4TraceStats {
    uint64_t total_insns;
    uint64_t unique_pcs;
    uint64_t unique_indirect_edges;
    uint64_t illegal_count;
    uint32_t last_illegal_pc;
    uint16_t last_illegal_op;
} SH4TraceStats;

void sh4_interp_init(SH4Context *ctx, uint32_t entry_pc);
void sh4_interp_enable_trace(bool enable);
bool sh4_interp_try_irq_vector(SH4Context *ctx);
void sh4_interp_step(SH4Context *ctx);
void sh4_interp_run(SH4Context *ctx, uint64_t max_insns, uint32_t max_frames);

void sh4_interp_dump_trace_json(const char *funcs_json_path, const char *indirect_json_path);
const SH4TraceStats *sh4_interp_get_stats(void);

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_SH4_INTERP_H */
