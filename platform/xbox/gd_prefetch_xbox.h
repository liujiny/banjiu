#ifndef BANJIU_GD_PREFETCH_XBOX_H
#define BANJIU_GD_PREFETCH_XBOX_H

#include "sh4_ctx.h"

typedef struct {
    uint32_t served, missed, launched, completed, failed;
    uint32_t physical_reads, physical_bytes;
    uint64_t read_ticks, issue_ticks;
} GDPrefetchStats;

void gd_prefetch_open(const char *path);
void gd_prefetch_close(void);
void gd_prefetch_tick(void);
bool gd_prefetch_copy(uint64_t offset, uint8_t *dst, uint32_t count);
extern GDPrefetchStats gd_io_stats;

#endif
