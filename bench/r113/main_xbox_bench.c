#include "sh4_ctx.h"
#include "sh4_mem.h"
#include "hle_bios.h"
#include "gd_prefetch_xbox.h"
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

typedef struct { unsigned wall; unsigned short gd; unsigned char stage, sr; } NaturalFrame;
static unsigned frame_overflow;
unsigned clip_begin, clip_end;
static unsigned clip_visible[800];
#include "D:/banjiuwork/goal50-Q6hLeXaH/combat-cpu-xh36yfgd/indexed-retail-ElougNxn/longplay/late-fifth/seek/blob.inc"
static NaturalFrame natural_rows[800];
static unsigned natural_count;
static LARGE_INTEGER natural_start;
static unsigned part_id=800u;
static unsigned part_ticks[800][8];
extern "C" unsigned part_now(void){ LARGE_INTEGER t;QueryPerformanceCounter(&t);return t.LowPart; }
extern "C" void part_end(unsigned kind,unsigned begin){unsigned delta=part_now()-begin;if(part_id<800u)part_ticks[part_id][kind]+=delta;}

struct GdFrame {
    unsigned frame, served, missed, launched, completed, failed, reads, bytes, read_ticks, issue_ticks;
};
static GdFrame gd_frames[800];
static unsigned gd_count, gd_overflow;
static GDPrefetchStats gd_previous;
static void record_io(unsigned frame) {
    const GDPrefetchStats &s = gd_io_stats;
    const GDPrefetchStats &p = gd_previous;
    if (memcmp(&s, &p, sizeof(s)) == 0) return;
    if (gd_count < sizeof(gd_frames)/sizeof(gd_frames[0])) {
        GdFrame row = {frame, s.served-p.served, s.missed-p.missed, s.launched-p.launched,
            s.completed-p.completed, s.failed-p.failed, s.physical_reads-p.physical_reads,
            s.physical_bytes-p.physical_bytes, (unsigned)(s.read_ticks-p.read_ticks),
            (unsigned)(s.issue_ticks-p.issue_ticks)};
        gd_frames[gd_count++] = row;
    } else ++gd_overflow;
    gd_previous = s;
}
static HANDLE g_log_file = INVALID_HANDLE_VALUE;
static char   g_save_dir[16] = "U:\\";

static void xbox_serial_write(const char *s) {
    while (*s) {
        _outp(0x3F8, (unsigned char)*s++);
    }
}

/* xbox_log is called by the game thread. The disk thread consumes records in
   order and acknowledges each slot only after its write or flush completes. */
struct LogRecord { char text[512]; DWORD bytes; bool flush, stop; };
static LogRecord log_queue[32];
static LONG log_read, log_write;
static HANDLE log_thread, log_ready, log_room;

static void write_log_record(const char *text, DWORD bytes) {
    while (bytes) {
        DWORD n = 0;
        if (!WriteFile(g_log_file, text, bytes, &n, NULL) || !n) break;
        text += n;
        bytes -= n;
    }
}

static DWORD WINAPI consume_log(void *) {
    for (;;) {
        WaitForSingleObject(log_ready, INFINITE);
        while (log_read != InterlockedCompareExchange(&log_write, 0, 0)) {
            const LogRecord &record = log_queue[log_read];
            write_log_record(record.text, record.bytes);
            if (record.flush) FlushFileBuffers(g_log_file);
            const bool stop = record.stop;
            InterlockedExchange(&log_read, (log_read + 1) % 32);
            SetEvent(log_room);
            if (stop) return 0;
        }
    }
}

static void queue_log(const char *text, DWORD bytes, bool flush, bool stop) {
    if (g_log_file == INVALID_HANDLE_VALUE) return;
    if (!log_thread) {
        write_log_record(text, bytes);
        if (flush) FlushFileBuffers(g_log_file);
        return;
    }
    const LONG next = (log_write + 1) % 32;
    while (next == InterlockedCompareExchange(&log_read, 0, 0))
        WaitForSingleObject(log_room, INFINITE);
    LogRecord &out = log_queue[log_write];
    if (bytes) memcpy(out.text, text, bytes);
    out.bytes = bytes; out.flush = flush; out.stop = stop;
    InterlockedExchange(&log_write, next);
    SetEvent(log_ready);
}

static void xbox_log_init(const char *dir) {
    char cur[64], prev[64];
    _snprintf(cur, sizeof(cur) - 1, "%sbnj113seq.log", dir);
    _snprintf(prev, sizeof(prev) - 1, "%sbnj113seq_prev.log", dir);
    cur[sizeof(cur) - 1] = '\0';
    prev[sizeof(prev) - 1] = '\0';
    DeleteFileA(prev);
    MoveFileA(cur, prev);
    g_log_file = CreateFileA(cur, GENERIC_WRITE, FILE_SHARE_READ, NULL,
                             CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (g_log_file != INVALID_HANDLE_VALUE) {
        log_ready = CreateEvent(NULL, FALSE, FALSE, NULL);
        log_room = CreateEvent(NULL, FALSE, FALSE, NULL);
        if (log_ready && log_room)
            log_thread = CreateThread(NULL, 32u * 1024u, consume_log, NULL, 0, NULL);
    }
}

static void xbox_log_shutdown(void) {
    if (g_log_file != INVALID_HANDLE_VALUE) {
        queue_log(NULL, 0, true, true);
        if (log_thread) {
            WaitForSingleObject(log_thread, INFINITE);
            CloseHandle(log_thread);
            log_thread = NULL;
        }
        if (log_room) { CloseHandle(log_room); log_room = NULL; }
        if (log_ready) { CloseHandle(log_ready); log_ready = NULL; }
        CloseHandle(g_log_file);
        g_log_file = INVALID_HANDLE_VALUE;
    }
}

void xbox_log(const char *fmt, ...) {
    char buf[512];
    va_list ap;
    va_start(ap, fmt);
    int n = _vsnprintf(buf, sizeof(buf) - 1, fmt, ap);
    va_end(ap);
    if (n < 0 || n >= (int)sizeof(buf)) n = (int)sizeof(buf) - 1;
    buf[n] = '\0';
    xbox_serial_write(buf);
    if (n > 0) queue_log(buf, (DWORD)n, false, false);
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
    _snprintf(cur, sizeof(cur) - 1, "%sbnj113err.log", g_save_dir);
    _snprintf(prev, sizeof(prev) - 1, "%sbnj113err_prev.log", g_save_dir);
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

static bool hash_geometry;
static unsigned geometry[800];
static void on_ta_render_xbox(const TAFrame *frame, void *ud) {
    (void)ud;
    unsigned rel=g_dc_bus.frame_count-clip_begin;
    if (rel<800 && frame->vert_count) {
        clip_visible[rel] = frame->vert_count;
        if(hash_geometry && frame->verts && frame->vert_count<=TA_MAX_VERTS_PER_FRAME){
            unsigned hash=geometry[rel]^frame->vert_count;
            const unsigned *v=(const unsigned*)frame->verts;
            for(unsigned k=0;k<frame->vert_count*(sizeof(*frame->verts)/4u);++k)
                hash=(hash^v[k])*16777619u;
            geometry[rel]=hash;
        }
    }
    if (frame->vert_count > g_win_max_verts) g_win_max_verts = frame->vert_count;
    g_win_dropped_verts += frame->dropped_verts;
    LARGE_INTEGER t0, t1;
    QueryPerformanceCounter(&t0);
    video_xbox_render_frame(frame);
    if(part_id<800u)part_ticks[part_id][6]+=part_now()-t0.LowPart;
    QueryPerformanceCounter(&t1);
    double total_ms = (double)(t1.QuadPart - t0.QuadPart) * 1000.0 / (double)g_qpc_freq.QuadPart;
    double p_ms = video_xbox_get_last_present_ms();
    if (p_ms > total_ms) p_ms = total_ms;
    g_gpu_ms_accum += total_ms;
    g_vsync_ms_accum += p_ms;
    g_frame_draw_ms += (total_ms - p_ms);
    g_frame_vsync_ms += p_ms;
    if(part_id<800) part_ticks[part_id][7]+=(unsigned)(p_ms*g_qpc_freq.QuadPart*0.001+0.5);
}


bool series_video_next(void);
extern "C" unsigned batch_fast = 0;
extern unsigned clip_audio_steps,clip_resyncs,clip_capped,clip_badlock;
struct Scene {unsigned start,fast,stage;const char *file;};
extern unsigned clip_samples;
extern unsigned wave_loaded,upload_total,upload_bytes;
extern void video_wave_budget(double);
static unsigned extra[800][12];
extern "C" int choose56(unsigned);
static unsigned audio53[800][2];
static const Scene scenes[]={
    {51861u,0u,9u,"D:\\bnj51861.bin"},
    {51861u,3u,9u,"D:\\bnj51861.bin"},
    {22915u,3u,7u,"D:\\bnj22915.bin"},
    {22915u,0u,7u,"D:\\bnj22915.bin"},
    {45807u,0u,8u,"D:\\bnj45807.bin"},
    {45807u,3u,8u,"D:\\bnj45807.bin"},
    {71789u,3u,10u,"D:\\bnj71789.bin"},
    {71789u,0u,10u,"D:\\bnj71789.bin"},
    {55980u,0u,9u,"D:\\bnj55980.bin"},
    {55980u,3u,9u,"D:\\bnj55980.bin"},
    {89981u,3u,10u,"D:\\bnj89981.bin"},
    {89981u,0u,10u,"D:\\bnj89981.bin"},
    {89981u,0u,10u,"D:\\bnj89981.bin"},
    {89981u,3u,10u,"D:\\bnj89981.bin"},
    {55980u,3u,9u,"D:\\bnj55980.bin"},
    {55980u,0u,9u,"D:\\bnj55980.bin"},
    {71789u,0u,10u,"D:\\bnj71789.bin"},
    {71789u,3u,10u,"D:\\bnj71789.bin"},
    {45807u,3u,8u,"D:\\bnj45807.bin"},
    {45807u,0u,8u,"D:\\bnj45807.bin"},
    {22915u,0u,7u,"D:\\bnj22915.bin"},
    {22915u,3u,7u,"D:\\bnj22915.bin"},
    {51861u,3u,9u,"D:\\bnj51861.bin"},
    {51861u,0u,9u,"D:\\bnj51861.bin"},
    {51861u,4u,9u,"D:\\bnj51861.bin"},
    {51861u,7u,9u,"D:\\bnj51861.bin"},
    {22915u,7u,7u,"D:\\bnj22915.bin"},
    {22915u,4u,7u,"D:\\bnj22915.bin"},
    {45807u,4u,8u,"D:\\bnj45807.bin"},
    {45807u,7u,8u,"D:\\bnj45807.bin"},
    {71789u,7u,10u,"D:\\bnj71789.bin"},
    {71789u,4u,10u,"D:\\bnj71789.bin"},
    {55980u,4u,9u,"D:\\bnj55980.bin"},
    {55980u,7u,9u,"D:\\bnj55980.bin"},
    {89981u,7u,10u,"D:\\bnj89981.bin"},
    {89981u,4u,10u,"D:\\bnj89981.bin"}
};
static unsigned token;
static bool put(HANDLE h, const void *ptr,DWORD len){
    DWORD n=0;
    return !len || (WriteFile(h,ptr,len,&n,NULL) && n==len);
}
static bool bootmark(){
    token=part_now();
    HANDLE h=CreateFileA("U:\\bnj113boot.bin",GENERIC_WRITE,0,NULL,CREATE_ALWAYS,FILE_ATTRIBUTE_NORMAL,NULL);
    if(h==INVALID_HANDLE_VALUE)return false;
    unsigned bits[]={0xad534a42u,token,sizeof(scenes)/sizeof(scenes[0])};
    bool ok=put(h,bits,sizeof(bits)) && FlushFileBuffers(h);
    CloseHandle(h);
    return ok;
}
static bool save(unsigned i){
    char path[48];
    _snprintf(path,sizeof(path),"U:\\bs113q%02u.bin",i);
    HANDLE h=CreateFileA(path,GENERIC_WRITE,0,NULL,CREATE_ALWAYS,FILE_ATTRIBUTE_NORMAL,NULL);
    if(h==INVALID_HANDLE_VALUE)return false;
    MEMORYSTATUS ms;GlobalMemoryStatus(&ms);
    unsigned hdr[]={0xad534a42u,token,i,clip_begin,batch_fast,scenes[i].stage,(unsigned)g_qpc_freq.QuadPart,natural_count,
        gd_count,frame_overflow,gd_overflow,g_win_dropped_verts,clip_audio_steps,clip_resyncs,clip_capped,clip_badlock,
        (unsigned)ms.dwAvailPhys,video_xbox_get_tex_mem_bytes(),g_dc_bus.frame_count,gd_io_stats.failed};
    bool ok=put(h,hdr,sizeof(hdr)) && put(h,natural_rows,natural_count*sizeof(natural_rows[0]))
        && put(h,clip_visible,natural_count*sizeof(clip_visible[0])) && put(h,part_ticks,natural_count*sizeof(part_ticks[0]))
        && put(h,gd_frames,gd_count*sizeof(gd_frames[0]))
        && put(h,extra,natural_count*sizeof(extra[0]))
        && (!hash_geometry || put(h,geometry,natural_count*sizeof(geometry[0])))
        && put(h,audio53,natural_count*sizeof(audio53[0]))
        && FlushFileBuffers(h);
    CloseHandle(h);
    return ok;
}
static bool playback(unsigned i){
    const Scene &sc=scenes[i];
    batch_fast=sc.fast;
    const bool control=(batch_fast&4u)!=0u;
    hash_geometry=control;
    memset(geometry,0,sizeof(geometry));
    memset(extra,0,sizeof(extra));
    natural_count=gd_count=gd_overflow=frame_overflow=0;
    clip_audio_steps=clip_resyncs=clip_capped=clip_badlock=0;
    g_win_max_verts=g_win_dropped_verts=0;
    g_gpu_ms_accum=g_vsync_ms_accum=0.0;
    part_id=800u;
    memset(clip_visible,0,sizeof(clip_visible));
    memset(part_ticks,0,sizeof(part_ticks));
    memset(natural_rows,0,sizeof(natural_rows));
    memset(&gd_previous,0,sizeof(gd_previous));
    if(!dc_bus_init())return false;
    g_dc_bus.vblank_insn_period=3000000u;g_dc_bus.vsync_idle_skip_enabled=1u;
    aica_audio_set_enabled(true);
    hle_maple_init(NULL);
    if(!hle_bios_init("D:\\data\\ikaruga.gdp",45000u,2352u))return false;
    pvr2_ta_set_render_callback(on_ta_render_xbox,NULL);
    SH4Context ctx;
    sh4_interp_init(&ctx,0x8C010000u);
    sh4_recomp_reset_stats();
    if(!choose56(batch_fast))return false;
    if(!clip_transfer(&ctx,sc.file,1) || g_dc_bus.frame_count!=sc.start || g_dc_bus.ram[0x15c560]!=sc.stage)return false;
    clip_begin=sc.start;clip_end=clip_begin+800;
    xbox_log("[RESTORED] i=%u start=%u variant=%u stage=%u\n",i,clip_begin,batch_fast,sc.stage);
    queue_log(NULL,0,true,false);
    if(!control && !audio_xbox_init())return false;
    while (!ctx.halted) {
        LARGE_INTEGER frame_start;
        QueryPerformanceCounter(&frame_start);
        if (natural_count) natural_rows[natural_count-1].wall=(unsigned)(frame_start.QuadPart-natural_start.QuadPart);
        if (natural_count>=800 || g_dc_bus.frame_count!=clip_begin+natural_count) break;
        natural_start=frame_start;
        unsigned stage_before=g_dc_bus.ram[0x15c560];
        unsigned renders_before=g_dc_bus.startrender_count;
        unsigned gd_before=g_dc_bus.gd_read_calls;
        if (input_xbox_poll()) {
            xbox_log("[BANJIU] IGR triggered -> returning to dashboard\n");
            break;
        }

        g_frame_draw_ms = 0.0;
        g_frame_vsync_ms = 0.0;
        LARGE_INTEGER t0, t1, t2;
        QueryPerformanceCounter(&t0);
        uint32_t target_frame = g_dc_bus.frame_count + 1u;
        part_id=target_frame-clip_begin-1u;
        unsigned pcm_hash=0;
        unsigned start_sh4=part_now();
        sh4_recomp_run(&ctx, 4000000ULL, target_frame);
        part_end(0,start_sh4);
        QueryPerformanceCounter(&t1);
        unsigned start_audio=part_now();
        if (control) {
            // Untimed verification only. Do not let the sound cursor steer the ARM clock.
            static short pcm[368*2];
            clip_samples=367u+((target_frame-1u)&1u);
            aica_audio_generate_samples(pcm,clip_samples);
            ++clip_audio_steps;
            pcm_hash=2166136261u;
            for(unsigned k=0;k<clip_samples*2;k++)pcm_hash=(pcm_hash^(unsigned short)pcm[k])*16777619u;
        } else audio_xbox_step_frame();
        part_end(1,start_audio);
        {
            unsigned pstart = part_now();
            video_xbox_present();
            part_end(7, pstart);
            double p_ms = video_xbox_get_last_present_ms();
            g_gpu_ms_accum += p_ms;
            g_vsync_ms_accum += p_ms;
            g_frame_vsync_ms += p_ms;
        }
        QueryPerformanceCounter(&t2);
        double cost=(t2.QuadPart-t0.QuadPart)*1000.0/g_qpc_freq.QuadPart - g_frame_vsync_ms;
        video_xbox_allow_warm(cost<16.0);
        video_wave_budget(cost);
        unsigned *diag=extra[part_id];
        diag[0]=wave_loaded;diag[1]=upload_total;diag[2]=upload_bytes;
        diag[3]=ctx.pc;
        unsigned hash=2166136261u;
        for(unsigned j=0;j<16;j++)hash=(hash^ctx.r[j])*16777619u;
        diag[4]=((hash^ctx.pr)*16777619u^ctx.sr)*16777619u;
        diag[5]=(unsigned)ctx.insn_count;diag[6]=(unsigned)(ctx.insn_count>>32);
        diag[7]=clip_samples;diag[8]=pcm_hash;
        audio53[part_id][0]=clip_resyncs;audio53[part_id][1]=clip_capped;
        uint64_t arm=aica_audio_get_arm_insns();
        diag[9]=(unsigned)arm;diag[10]=(unsigned)(arm>>32);
        unsigned fhash=ctx.fpscr;
        for(unsigned k=0;k<16;k++){
            unsigned u,v;memcpy(&u,&ctx.fr[k],4);memcpy(&v,&ctx.xf[k],4);
            fhash=((fhash^u)*16777619u^v)*16777619u;
        }
        diag[11]=fhash;
        if (g_dc_bus.startrender_count) gd_prefetch_tick();
        record_io(target_frame);

        if (natural_count < sizeof(natural_rows) / sizeof(natural_rows[0])) {
            NaturalFrame *row = &natural_rows[natural_count++];
            unsigned gd = g_dc_bus.gd_read_calls - gd_before;
            unsigned sr = g_dc_bus.startrender_count - renders_before;
            if (gd > 65535u || sr > 255u || target_frame != clip_begin+natural_count) ++frame_overflow;
            row->gd = (unsigned short)gd;
            row->sr = (unsigned char)sr;
            row->stage = (unsigned char)stage_before;
        }

    }
    part_id=800;
    bool ok=save(i);
    xbox_log("[SAVED] i=%u rows=%u end=%u drops=%u overflow=%u write=%u\n",i,natural_count,g_dc_bus.frame_count,g_win_dropped_verts,frame_overflow,(unsigned)ok);
    queue_log(NULL,0,true,false);
    return ok && !ctx.halted && natural_count==800u && g_dc_bus.frame_count==clip_end && !frame_overflow && !gd_overflow;
}
static void banjiu_run_body(void){
    if(!bootmark()){XLaunchNewImage(NULL,NULL);return;}
    xbox_log_init(g_save_dir);
    xbox_log("[BATCH] token=%u start\n",token);
    queue_log(NULL,0,true,false);
    QueryPerformanceFrequency(&g_qpc_freq);
    input_xbox_init();
    if(video_xbox_init(false)){
        unsigned n=sizeof(scenes)/sizeof(scenes[0]);
        unsigned done=0;
        for(unsigned i=0;i<n;i++){
            xbox_log("[PREP] i=%u\n",i);
            queue_log(NULL,0,true,false);
            if(i && !series_video_next())break;
            bool ok=playback(i);
            pvr2_ta_shutdown();
            video_xbox_present();
            if(!(batch_fast & 4u))audio_xbox_shutdown();
            hle_maple_shutdown();
            hle_bios_shutdown();
            dc_bus_shutdown();
            if(!ok)break;
            ++done;
        }
        xbox_log("[BATCH] finished %u/%u\n",done,n);
        video_xbox_shutdown();
    }
    input_xbox_shutdown();
    xbox_log_shutdown();
    XLaunchNewImage(NULL,NULL);
}
void __cdecl main(void) {
    __try {
        banjiu_run_body();
    } __except (banjiu_crash_filter(GetExceptionInformation())) {
        XLaunchNewImage(NULL, NULL);
    }
}
