#include "sh4_ctx.h"
#include "sh4_mem.h"
#include "hle_bios.h"
#include "pvr2_ta.h"
#include "sh4_interp.h"
#include "sh4_recomp.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

unsigned batch_fast = 3u;

static double now_sec(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (double)ts.tv_sec + (double)ts.tv_nsec * 1e-9;
}

int main(int argc, char **argv) {
    const char *bin_path    = "/mnt/d/banjiuwork/extracted/1ST_READ.BIN";
    const char *track3_path = "/mnt/d/banjiuwork/gdi/Ikaruga (Japan) (Track 3).bin";
    uint64_t max_insns = 500000000ULL;
    uint32_t max_frames = 1500u;

    for (int i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "--bin") == 0 && i + 1 < argc) bin_path = argv[++i];
        else if (strcmp(argv[i], "--track3") == 0 && i + 1 < argc) track3_path = argv[++i];
        else if (strcmp(argv[i], "--max-insns") == 0 && i + 1 < argc) max_insns = strtoull(argv[++i], NULL, 10);
        else if (strcmp(argv[i], "--max-frames") == 0 && i + 1 < argc) max_frames = (uint32_t)strtoul(argv[++i], NULL, 10);
    }

    if (!dc_bus_init()) return 1;
    if (!dc_bus_load_binary(bin_path, 0x8C010000u)) return 1;
    if (!hle_bios_init(track3_path, 45000u, 2352u)) return 1;

    SH4Context ctx;
    sh4_interp_init(&ctx, 0x8C010000u);
    sh4_recomp_reset_stats();

    printf("[RECOMP] Booting statically recompiled Ikaruga (max_insns=%llu, max_frames=%u)...\n",
           (unsigned long long)max_insns, max_frames);

    double t0 = now_sec();
    uint64_t slice = 50000000ULL;
    while (!ctx.halted && ctx.insn_count < max_insns && g_dc_bus.frame_count < max_frames) {
        uint64_t rem = max_insns - ctx.insn_count;
        sh4_recomp_run(&ctx, rem < slice ? rem : slice, max_frames);
        const SH4RecompStats *rs = sh4_recomp_get_stats();
        uint8_t state = g_dc_bus.ram[0x15C564u];
        printf("[STATUS] insns=%9llu  frames=%4u  STARTRENDER=%4u  TA_pkts=%7u  Maple=%4u  "
               "state=%u  recomp_calls=%llu  fallback=%llu (in_code=%llu)\n",
               (unsigned long long)ctx.insn_count, g_dc_bus.frame_count,
               g_dc_bus.startrender_count, g_dc_bus.sq_ta_packets,
               g_dc_bus.maple_dma_count, state,
               (unsigned long long)rs->recomp_dispatches,
               (unsigned long long)rs->fallback_insns,
               (unsigned long long)rs->fallback_in_code_region);
        fflush(stdout);
    }
    double elapsed = now_sec() - t0;

    const SH4RecompStats *rs = sh4_recomp_get_stats();
    const SH4TraceStats *ts = sh4_interp_get_stats();
    printf("\n=== STATIC RECOMPILATION SUMMARY ===\n");
    printf("Elapsed=%.3fs  Throughput=%.1f MIPS  Halted=%u  Illegal=%llu\n",
           elapsed, (elapsed > 0.0 ? (double)ctx.insn_count / (elapsed * 1e6) : 0.0),
           ctx.halted, (unsigned long long)ts->illegal_count);
    printf("RecompDispatches=%llu  BiosDispatches=%llu  FallbackInsns=%llu (%.4f%%)  FallbackInCode=%llu (last=0x%08X)\n",
           (unsigned long long)rs->recomp_dispatches,
           (unsigned long long)rs->bios_dispatches,
           (unsigned long long)rs->fallback_insns,
           ctx.insn_count ? (100.0 * (double)rs->fallback_insns / (double)ctx.insn_count) : 0.0,
           (unsigned long long)rs->fallback_in_code_region,
           rs->last_fallback_code_pc);

    pvr2_ta_dump_stats();
    hle_bios_shutdown();
    dc_bus_shutdown();
    return (ts->illegal_count > 0) ? 2 : 0;
}
