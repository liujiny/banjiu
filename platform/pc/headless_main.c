#include "sh4_ctx.h"
#include "sh4_mem.h"
#include "hle_bios.h"
#include "pvr2_ta.h"
#include "sh4_interp.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

unsigned batch_fast = 3u;

int main(int argc, char **argv) {
    const char *bin_path    = "/mnt/d/banjiuwork/extracted/1ST_READ.BIN";
    const char *track3_path = "/mnt/d/banjiuwork/gdi/Ikaruga (Japan) (Track 3).bin";
    uint64_t max_insns = 50000000ULL;
    uint32_t max_frames = 120u;
    const char *funcs_out = NULL;
    const char *ind_out = NULL;

    for (int i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "--bin") == 0 && i + 1 < argc) bin_path = argv[++i];
        else if (strcmp(argv[i], "--track3") == 0 && i + 1 < argc) track3_path = argv[++i];
        else if (strcmp(argv[i], "--max-insns") == 0 && i + 1 < argc) max_insns = strtoull(argv[++i], NULL, 10);
        else if (strcmp(argv[i], "--max-frames") == 0 && i + 1 < argc) max_frames = (uint32_t)strtoul(argv[++i], NULL, 10);
        else if (strcmp(argv[i], "--funcs-out") == 0 && i + 1 < argc) funcs_out = argv[++i];
        else if (strcmp(argv[i], "--ind-out") == 0 && i + 1 < argc) ind_out = argv[++i];
    }

    if (!dc_bus_init()) {
        fprintf(stderr, "Failed to initialize DC bus\n");
        return 1;
    }
    if (!dc_bus_load_binary(bin_path, 0x8C010000u)) {
        dc_bus_shutdown();
        return 1;
    }
    if (!hle_bios_init(track3_path, 45000u, 2352u)) {
        dc_bus_shutdown();
        return 1;
    }

    SH4Context ctx;
    sh4_interp_init(&ctx, 0x8C010000u);
    sh4_interp_enable_trace(true);

    printf("[HEADLESS] Booting Ikaruga from 0x8C010000 (max_insns=%llu, max_frames=%u)...\n",
           (unsigned long long)max_insns, max_frames);

    /* Run in slices so we can monitor milestones (main, game_init, game_main_frame, STARTRENDER) */
    uint64_t slice = 2000000ULL;
    while (!ctx.halted && ctx.insn_count < max_insns && g_dc_bus.frame_count < max_frames) {
        uint64_t rem = max_insns - ctx.insn_count;
        sh4_interp_run(&ctx, rem < slice ? rem : slice, max_frames);

        uint8_t game_state = g_dc_bus.ram[0x15C564u];
        printf("[STATUS] insns=%9llu  PC=0x%08X PR=0x%08X VBR=0x%08X SR=0x%08X  "
               "frames=%3u  STARTRENDER=%3u  TA_pkts=%7u  MapleDMA=%4u  state=%u\n",
               (unsigned long long)ctx.insn_count, ctx.pc, ctx.pr, ctx.vbr, ctx.sr,
               g_dc_bus.frame_count, g_dc_bus.startrender_count,
               g_dc_bus.sq_ta_packets, g_dc_bus.maple_dma_count, game_state);
        fflush(stdout);
    }

    const SH4TraceStats *ts = sh4_interp_get_stats();
    printf("\n=== EXECUTION SUMMARY ===\n");
    printf("Halted=%u exit_code=%u total_insns=%llu unique_pcs=%llu unique_indirect_edges=%llu illegal=%llu\n",
           ctx.halted, ctx.exit_code,
           (unsigned long long)ts->total_insns,
           (unsigned long long)ts->unique_pcs,
           (unsigned long long)ts->unique_indirect_edges,
           (unsigned long long)ts->illegal_count);

    pvr2_ta_dump_stats();

    if (funcs_out || ind_out) {
        sh4_interp_dump_trace_json(funcs_out, ind_out);
        printf("[TRACE] Dumped trace files: funcs=%s ind=%s\n",
               funcs_out ? funcs_out : "(none)",
               ind_out ? ind_out : "(none)");
    }

    hle_bios_shutdown();
    dc_bus_shutdown();
    return (ts->illegal_count > 0) ? 2 : 0;
}
