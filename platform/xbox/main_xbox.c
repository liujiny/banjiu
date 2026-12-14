#include "sh4_ctx.h"
#include "sh4_mem.h"
#include "hle_bios.h"
#include "hle_maple.h"
#include "aica_audio.h"
#include "pvr2_ta.h"
#include "sh4_interp.h"
#include "sh4_recomp.h"
#include "video_xbox.h"
#include "audio_xbox.h"
#include "input_xbox.h"
#include <xtl.h>
#include <conio.h>
#include <stdio.h>
#include <string.h>

static HANDLE g_log_file = INVALID_HANDLE_VALUE;
static char   g_save_dir[16] = "U:\\";

static void xbox_serial_write(const char *s) {
    while (*s) {
        _outp(0x3F8, (unsigned char)*s++);
    }
}

static void xbox_log_init(const char *dir) {
    char cur[64], prev[64];
    _snprintf(cur, sizeof(cur) - 1, "%sbanjiu.log", dir);
    _snprintf(prev, sizeof(prev) - 1, "%sbanjiu_prev.log", dir);
    cur[sizeof(cur) - 1] = '\0';
    prev[sizeof(prev) - 1] = '\0';
    DeleteFileA(prev);
    MoveFileA(cur, prev);
    g_log_file = CreateFileA(cur, GENERIC_WRITE, FILE_SHARE_READ, NULL,
                             CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
}

static void xbox_log_shutdown(void) {
    if (g_log_file != INVALID_HANDLE_VALUE) {
        FlushFileBuffers(g_log_file);
        CloseHandle(g_log_file);
        g_log_file = INVALID_HANDLE_VALUE;
    }
}

static void xbox_log(const char *fmt, ...) {
    char buf[512];
    va_list ap;
    va_start(ap, fmt);
    int n = _vsnprintf(buf, sizeof(buf) - 1, fmt, ap);
    va_end(ap);
    if (n < 0 || n >= (int)sizeof(buf)) n = (int)sizeof(buf) - 1;
    buf[n] = '\0';
    xbox_serial_write(buf);
    if (g_log_file != INVALID_HANDLE_VALUE && n > 0) {
        DWORD written = 0;
        WriteFile(g_log_file, buf, (DWORD)n, &written, NULL);
        /* Avoid synchronous FlushFileBuffers() every 180 frames — prevents 15-40ms IDE HDD spikes!
           xbox_log_shutdown() and banjiu_crash_filter() always flush cleanly on exit/crash. */
    }
}

static LONG WINAPI banjiu_crash_filter(EXCEPTION_POINTERS *ep) {
    char msg[512];
    const EXCEPTION_RECORD *er = ep ? ep->ExceptionRecord : NULL;
    const CONTEXT *cx = ep ? ep->ContextRecord : NULL;
    MEMORYSTATUS ms;
    GlobalMemoryStatus(&ms);
    int n = _snprintf(msg, sizeof(msg) - 1,
        "[BANJIU] CRASH! Code=0x%08X Addr=0x%08X EIP=0x%08X ESP=0x%08X EBP=0x%08X\r\n"
        "  EAX=%08X EBX=%08X ECX=%08X EDX=%08X ESI=%08X EDI=%08X\r\n"
        "  F=%u SR=%u FreeRAM=%u KiB\r\n",
        er ? (unsigned)er->ExceptionCode : 0u,
        er ? (unsigned)(uintptr_t)er->ExceptionAddress : 0u,
        cx ? (unsigned)cx->Eip : 0u,
        cx ? (unsigned)cx->Esp : 0u,
        cx ? (unsigned)cx->Ebp : 0u,
        cx ? (unsigned)cx->Eax : 0u,
        cx ? (unsigned)cx->Ebx : 0u,
        cx ? (unsigned)cx->Ecx : 0u,
        cx ? (unsigned)cx->Edx : 0u,
        cx ? (unsigned)cx->Esi : 0u,
        cx ? (unsigned)cx->Edi : 0u,
        (unsigned)g_dc_bus.frame_count,
        (unsigned)g_dc_bus.startrender_count,
        (unsigned)(ms.dwAvailPhys / 1024u));
    if (n < 0 || n >= (int)sizeof(msg)) n = (int)sizeof(msg) - 1;
    msg[n] = '\0';
    xbox_serial_write(msg);

    char cur[64], prev[64];
    _snprintf(cur, sizeof(cur) - 1, "%scrash.log", g_save_dir);
    _snprintf(prev, sizeof(prev) - 1, "%scrash_prev.log", g_save_dir);
    cur[sizeof(cur) - 1] = '\0';
    prev[sizeof(prev) - 1] = '\0';
    DeleteFileA(prev);
    MoveFileA(cur, prev);
    HANDLE hf = CreateFileA(cur, GENERIC_WRITE, FILE_SHARE_READ, NULL,
                            CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (hf != INVALID_HANDLE_VALUE) {
        DWORD w = 0;
        WriteFile(hf, msg, (DWORD)n, &w, NULL);
        FlushFileBuffers(hf);
        CloseHandle(hf);
    }
    xbox_log_shutdown();
    return EXCEPTION_EXECUTE_HANDLER;
}

static bool file_exists_xbox(const char *path) {
    DWORD attr = GetFileAttributesA(path);
    return (attr != (DWORD)-1) && !(attr & FILE_ATTRIBUTE_DIRECTORY);
}

static double g_gpu_ms_accum = 0.0;
static double g_vsync_ms_accum = 0.0;
static double g_frame_draw_ms = 0.0;
static double g_frame_vsync_ms = 0.0;
static uint32_t g_win_max_verts = 0;
static uint32_t g_win_dropped_verts = 0;
static LARGE_INTEGER g_qpc_freq;

static void on_ta_render_xbox(const TAFrame *frame, void *ud) {
    (void)ud;
    if (frame->vert_count > g_win_max_verts) g_win_max_verts = frame->vert_count;
    g_win_dropped_verts += frame->dropped_verts;
    LARGE_INTEGER t0, t1;
    QueryPerformanceCounter(&t0);
    video_xbox_render_frame(frame);
    QueryPerformanceCounter(&t1);
    double total_ms = (double)(t1.QuadPart - t0.QuadPart) * 1000.0 / (double)g_qpc_freq.QuadPart;
    double p_ms = video_xbox_get_last_present_ms();
    if (p_ms > total_ms) p_ms = total_ms;
    g_gpu_ms_accum += total_ms;
    g_vsync_ms_accum += p_ms;
    g_frame_draw_ms += (total_ms - p_ms);
    g_frame_vsync_ms += p_ms;
}

static void banjiu_run_body(void) {
    /* Select writable Title Save root: U:\ (E:\UDATA\54520001\), fallback T:\ (E:\TDATA\54520001\) */
    {
        HANDLE probe = CreateFileA("U:\\banjiu_probe.tmp", GENERIC_WRITE, 0, NULL,
                                   CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
        if (probe != INVALID_HANDLE_VALUE) {
            CloseHandle(probe);
            DeleteFileA("U:\\banjiu_probe.tmp");
            strcpy(g_save_dir, "U:\\");
        } else {
            strcpy(g_save_dir, "T:\\");
        }
    }
    xbox_log_init(g_save_dir);

    MEMORYSTATUS ms;
    GlobalMemoryStatus(&ms);
    xbox_log("[BANJIU] OG Xbox Boot: TotalRAM=%u MiB, FreeRAM=%u MiB, SaveDir=%s\n",
             (unsigned)(ms.dwTotalPhys / (1024u * 1024u)),
             (unsigned)(ms.dwAvailPhys / (1024u * 1024u)),
             g_save_dir);

    input_xbox_init();

    /* Default to 480p on 64 MB retail for generous headroom; auto-720p on 128 MB modded */
    bool prefer_720p = (ms.dwTotalPhys > (80u * 1024u * 1024u));
    if (!video_xbox_init(prefer_720p)) {
        xbox_log("[BANJIU] ERROR: video_xbox_init failed!\n");
        xbox_log_shutdown();
        XLaunchNewImage(NULL, NULL);
        return;
    }

    if (!dc_bus_init()) {
        xbox_log("[BANJIU] ERROR: dc_bus_init (26 MiB) OOM!\n");
        video_xbox_shutdown();
        xbox_log_shutdown();
        XLaunchNewImage(NULL, NULL);
        return;
    }

    g_dc_bus.vblank_insn_period = 3000000u;
    g_dc_bus.vsync_idle_skip_enabled = 1u;
    aica_audio_set_enabled(true);
    audio_xbox_init();

    /* Mount VMU save in Xbox Title Save directory with FATX atomic flush + .bak backup */
    char vmu_path[64];
    _snprintf(vmu_path, sizeof(vmu_path) - 1, "%svmu_a1.bin", g_save_dir);
    vmu_path[sizeof(vmu_path) - 1] = '\0';
    hle_maple_init(vmu_path);
    xbox_log("[BANJIU] VMU save path: %s\n", vmu_path);

    /* Locate user-provided game files under D:\data\ or D:\ */
    const char *bin_candidates[] = {
        "D:\\data\\1ST_READ.BIN",
        "D:\\1ST_READ.BIN",
        NULL
    };
    const char *t3_candidates[] = {
        "D:\\data\\ikaruga.gdp",
        "D:\\ikaruga.gdp",
        "D:\\data\\track03.bin",
        "D:\\data\\Ikaruga (Japan) (Track 3).bin",
        "D:\\track03.bin",
        NULL
    };

    const char *bin_path = NULL;
    const char *t3_path  = NULL;
    for (int i = 0; bin_candidates[i]; ++i) {
        if (file_exists_xbox(bin_candidates[i])) { bin_path = bin_candidates[i]; break; }
    }
    for (int i = 0; t3_candidates[i]; ++i) {
        if (file_exists_xbox(t3_candidates[i])) { t3_path = t3_candidates[i]; break; }
    }

    if (!bin_path || !t3_path) {
        xbox_log("[BANJIU] ERROR: Missing D:\\data\\1ST_READ.BIN or D:\\data\\track03.bin!\n");
        Sleep(3000);
        XLaunchNewImage(NULL, NULL);
        return;
    }

    if (!dc_bus_load_binary(bin_path, 0x8C010000u)) {
        xbox_log("[BANJIU] ERROR: Failed loading %s\n", bin_path);
        XLaunchNewImage(NULL, NULL);
        return;
    }
    if (!hle_bios_init(t3_path, 45000u, 2352u)) {
        xbox_log("[BANJIU] ERROR: Failed mounting %s\n", t3_path);
        XLaunchNewImage(NULL, NULL);
        return;
    }

    pvr2_ta_set_render_callback(on_ta_render_xbox, NULL);

    GlobalMemoryStatus(&ms);
    xbox_log("[BANJIU] Ready! FreeRAM after 26 MiB DC bus + D3D8 + TA arena = %u KiB (%.2f MiB)\n",
             (unsigned)(ms.dwAvailPhys / 1024u),
             (double)ms.dwAvailPhys / (1024.0 * 1024.0));

    SH4Context ctx;
    sh4_interp_init(&ctx, 0x8C010000u);
    sh4_recomp_reset_stats();

    QueryPerformanceFrequency(&g_qpc_freq);
    uint32_t last_log_frame = 0;
    uint32_t win_frames = 0;
    double cpu_ms_accum = 0.0, aud_ms_accum = 0.0;
    double max_frame_ms = 0.0, max_cpu_ms = 0.0, max_draw_ms = 0.0, max_aud_ms = 0.0;
    LARGE_INTEGER win_start;
    QueryPerformanceCounter(&win_start);
    uint8_t prev_state = 255u;
    uint32_t prev_sr_cnt = 0u;
    uint32_t no_sr_streak = 0u;

    while (!ctx.halted) {
        if (input_xbox_poll()) {
            xbox_log("[BANJIU] IGR triggered -> returning to dashboard\n");
            break;
        }

        g_frame_draw_ms = 0.0;
        g_frame_vsync_ms = 0.0;
        LARGE_INTEGER t0, t1, t2;
        QueryPerformanceCounter(&t0);
        uint32_t target_frame = g_dc_bus.frame_count + 1u;
        sh4_recomp_run(&ctx, 4000000ULL, target_frame);
        QueryPerformanceCounter(&t1);
        audio_xbox_step_frame();
        QueryPerformanceCounter(&t2);

        uint8_t cur_state = g_dc_bus.ram[0x15C564u];
        if (cur_state != prev_state) {
            GlobalMemoryStatus(&ms);
            xbox_log("[BANJIU] STATE %u->%u F=%u SR=%u PC=0x%08X Free=%.2fM Tex=%.2fM GD=%u ARM=%I64u\n",
                     prev_state, cur_state, g_dc_bus.frame_count, g_dc_bus.startrender_count, ctx.pc,
                     (double)ms.dwAvailPhys / (1024.0 * 1024.0),
                     (double)video_xbox_get_tex_mem_bytes() / (1024.0 * 1024.0),
                     g_dc_bus.gd_read_calls, (unsigned long long)aica_audio_get_arm_insns());
            if (g_log_file != INVALID_HANDLE_VALUE) FlushFileBuffers(g_log_file);
            prev_state = cur_state;
        }
        if (g_dc_bus.startrender_count == prev_sr_cnt) {
            no_sr_streak++;
            if (no_sr_streak == 20u || no_sr_streak == 60u || no_sr_streak == 180u) {
                GlobalMemoryStatus(&ms);
                xbox_log("[BANJIU] STALL(%u) F=%u SR=%u PC=0x%08X PR=0x%08X SR_r=0x%08X IST=0x%08X GD=%u ARM=%I64u Free=%.2fM Tex=%.2fM\n",
                         no_sr_streak, g_dc_bus.frame_count, g_dc_bus.startrender_count, ctx.pc, ctx.pr,
                         ctx.sr, g_dc_bus.sb_istnrm, g_dc_bus.gd_read_calls,
                         (unsigned long long)aica_audio_get_arm_insns(),
                         (double)ms.dwAvailPhys / (1024.0 * 1024.0),
                         (double)video_xbox_get_tex_mem_bytes() / (1024.0 * 1024.0));
                if (g_log_file != INVALID_HANDLE_VALUE) FlushFileBuffers(g_log_file);
            }
        } else {
            prev_sr_cnt = g_dc_bus.startrender_count;
            no_sr_streak = 0u;
        }

        double total_step_ms = (double)(t1.QuadPart - t0.QuadPart) * 1000.0 / (double)g_qpc_freq.QuadPart;
        double f_aud_ms  = (double)(t2.QuadPart - t1.QuadPart) * 1000.0 / (double)g_qpc_freq.QuadPart;
        double f_cpu_ms  = total_step_ms - (g_frame_draw_ms + g_frame_vsync_ms);
        if (f_cpu_ms < 0.0) f_cpu_ms = 0.0;
        double f_tot_ms  = total_step_ms + f_aud_ms;
        video_xbox_set_warm_budget(f_tot_ms - g_frame_vsync_ms);
        if (f_tot_ms > max_frame_ms) max_frame_ms = f_tot_ms;
        if (f_cpu_ms > max_cpu_ms)   max_cpu_ms   = f_cpu_ms;
        if (g_frame_draw_ms > max_draw_ms) max_draw_ms = g_frame_draw_ms;
        if (f_aud_ms > max_aud_ms)   max_aud_ms   = f_aud_ms;

        cpu_ms_accum += total_step_ms;
        aud_ms_accum += f_aud_ms;
        win_frames++;

        if (g_dc_bus.frame_count - last_log_frame >= 180u) {
            LARGE_INTEGER now;
            QueryPerformanceCounter(&now);
            double secs = (double)(now.QuadPart - win_start.QuadPart) / (double)g_qpc_freq.QuadPart;
            double fps = (secs > 0.001) ? ((double)win_frames / secs) : 0.0;
            double avg_draw  = win_frames ? ((g_gpu_ms_accum - g_vsync_ms_accum) / (double)win_frames) : 0.0;
            double avg_vsync = win_frames ? (g_vsync_ms_accum / (double)win_frames) : 0.0;
            double avg_cpu   = win_frames ? ((cpu_ms_accum - g_gpu_ms_accum) / (double)win_frames) : 0.0;
            double avg_aud   = win_frames ? (aud_ms_accum / (double)win_frames) : 0.0;
            double pk_f = max_frame_ms, pk_c = max_cpu_ms, pk_d = max_draw_ms, pk_a = max_aud_ms;

            last_log_frame = g_dc_bus.frame_count;
            win_frames = 0;
            cpu_ms_accum = 0.0;
            g_gpu_ms_accum = 0.0;
            g_vsync_ms_accum = 0.0;
            aud_ms_accum = 0.0;
            max_frame_ms = max_cpu_ms = max_draw_ms = max_aud_ms = 0.0;
            win_start = now;

            uint32_t vmax = g_win_max_verts;
            uint32_t vdrop = g_win_dropped_verts;
            g_win_max_verts = 0;
            g_win_dropped_verts = 0;

            GlobalMemoryStatus(&ms);
            const SH4RecompStats *rs = sh4_recomp_get_stats();
            xbox_log("[BANJIU] F=%u SR=%u FPS=%.1f (CPU=%.2f Draw=%.2f AUD=%.2f) Pk=%.1f(C=%.1f D=%.1f A=%.1f) Free=%.2fM Tex=%.2f/%.2fM(H:%u M:%u) Vmax=%u Drop=%u\n",
                     g_dc_bus.frame_count, g_dc_bus.startrender_count, fps, avg_cpu, avg_draw, avg_aud,
                     pk_f, pk_c, pk_d, pk_a,
                     (double)ms.dwAvailPhys / (1024.0 * 1024.0),
                     (double)video_xbox_get_tex_mem_bytes() / (1024.0 * 1024.0),
                     (double)video_xbox_get_tex_mem_limit() / (1024.0 * 1024.0),
                     video_xbox_get_tex_cache_hits(), video_xbox_get_tex_cache_misses(),
                     vmax, vdrop);
            if (pk_f > 60.0 && g_log_file != INVALID_HANDLE_VALUE) {
                FlushFileBuffers(g_log_file);
            }
#ifdef BANJIU_XBOX_PROF
            {
                static bool prof_dumped = false;
                if (!prof_dumped && g_dc_bus.frame_count >= 3600u) {
                    char ppath[64];
                    _snprintf(ppath, sizeof(ppath) - 1, "%sprof.log", g_save_dir);
                    ppath[sizeof(ppath) - 1] = '\0';
                    sh4_recomp_dump_xbox_prof(ppath);
                    xbox_log("[BANJIU] Dumped real-hardware RDTSC profile -> %s\n", ppath);
                    prof_dumped = true;
                }
            }
#endif
        }
    }

#ifdef BANJIU_XBOX_PROF
    {
        char ppath[64];
        _snprintf(ppath, sizeof(ppath) - 1, "%sprof.log", g_save_dir);
        ppath[sizeof(ppath) - 1] = '\0';
        sh4_recomp_dump_xbox_prof(ppath);
        xbox_log("[BANJIU] Dumped real-hardware RDTSC profile on exit -> %s\n", ppath);
    }
#endif

    pvr2_ta_shutdown();
    audio_xbox_shutdown();
    video_xbox_shutdown();
    input_xbox_shutdown();
    hle_maple_shutdown();
    hle_bios_shutdown();
    dc_bus_shutdown();
    xbox_log_shutdown();

    XLaunchNewImage(NULL, NULL);
}

void __cdecl main(void) {
    __try {
        banjiu_run_body();
    } __except (banjiu_crash_filter(GetExceptionInformation())) {
        XLaunchNewImage(NULL, NULL);
    }
}
