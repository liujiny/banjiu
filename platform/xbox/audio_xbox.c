#include "audio_xbox.h"
#include "aica_audio.h"
#include <xtl.h>
#include <dsound.h>
#include <string.h>

/* Half-rate 22050 Hz software mixing -> Xbox MCPX hardware resampler interpolates cleanly to 48 kHz for FREE! */
#define XBOX_AUDIO_RATE          22050u
#define XBOX_AUDIO_FRAME_SAMPLES 368u   /* 22050 / 60 = 367.5 */
#define XBOX_AUDIO_MAX_CHUNK     736u   /* Cap at 33.4ms/step to prevent positive-feedback audio CPU spikes! */
#define XBOX_AUDIO_RING_SAMPLES  5880u  /* 266.7ms ring buffer at 22050 Hz */
#define XBOX_AUDIO_RING_BYTES    (XBOX_AUDIO_RING_SAMPLES * 4u)
#define XBOX_AUDIO_TARGET_LEAD   1838u  /* ~83ms cushion ahead of play cursor */

static IDirectSound8       *g_dsound = NULL;
static IDirectSoundBuffer8 *g_dsbuf  = NULL;
static uint32_t             g_write_pos = 0u; /* Byte offset in ring buffer (always 4-byte aligned) */
static LARGE_INTEGER        g_aud_qpc_freq;
static LARGE_INTEGER        g_aud_last_qpc;
static bool                 g_aud_qpc_valid = false;
static double               g_sample_accum = 0.0;

bool audio_xbox_init(void) {
    if (FAILED(DirectSoundCreate(NULL, &g_dsound, NULL))) {
        return false;
    }

    WAVEFORMATEX wfx;
    memset(&wfx, 0, sizeof(wfx));
    wfx.wFormatTag      = WAVE_FORMAT_PCM;
    wfx.nChannels       = 2;
    wfx.nSamplesPerSec  = XBOX_AUDIO_RATE;
    wfx.wBitsPerSample  = 16;
    wfx.nBlockAlign     = 4;
    wfx.nAvgBytesPerSec = XBOX_AUDIO_RATE * 4;

    DSBUFFERDESC dsbd;
    memset(&dsbd, 0, sizeof(dsbd));
    dsbd.dwSize        = sizeof(dsbd);
    dsbd.dwFlags       = DSBCAPS_CTRLVOLUME;
    dsbd.dwBufferBytes = XBOX_AUDIO_RING_BYTES;
    dsbd.lpwfxFormat   = &wfx;

    if (FAILED(g_dsound->CreateSoundBuffer(&dsbd, &g_dsbuf, NULL))) {
        g_dsound->Release();
        g_dsound = NULL;
        return false;
    }

    /* Disable Xbox default 600 mB (-6 dB) 2D headroom attenuation -> full loud output at exact 44100 Hz! */
    g_dsbuf->SetHeadroom(0);
    g_dsbuf->SetVolume(DSBVOLUME_MAX);

    void *p1 = NULL;
    DWORD sz1 = 0;
    if (SUCCEEDED(g_dsbuf->Lock(0, XBOX_AUDIO_RING_BYTES, &p1, &sz1, NULL, NULL, 0))) {
        memset(p1, 0, sz1);
        g_dsbuf->Unlock(p1, sz1, NULL, 0);
    }

    QueryPerformanceFrequency(&g_aud_qpc_freq);
    g_aud_qpc_valid = false;
    g_sample_accum = 0.0;
    g_write_pos = XBOX_AUDIO_TARGET_LEAD * 4u;
    g_dsbuf->Play(0, 0, DSBPLAY_LOOPING);
    return true;
}

void audio_xbox_shutdown(void) {
    if (g_dsbuf) {
        g_dsbuf->Stop();
        g_dsbuf->Release();
        g_dsbuf = NULL;
    }
    if (g_dsound) {
        g_dsound->Release();
        g_dsound = NULL;
    }
}

void audio_xbox_step_frame(void) {
    static int16_t pcm[XBOX_AUDIO_MAX_CHUNK * 2u];
    if (!g_dsbuf) {
        aica_audio_generate_samples(pcm, XBOX_AUDIO_FRAME_SAMPLES);
        return;
    }

    /* Measure real wall-clock elapsed time since last frame.
       Because Dreamcast AICA runs on its own independent ARM7 + 44.1 kHz timers, stepping AICA
       in real wall-clock time keeps BGM 100% continuous, zero-stutter, AND exact 44100 Hz pitch
       even when xemu runs below 60 FPS — while generating exact 735 samples/frame on 60 FPS hardware! */
    double dt_ms = 16.6667;
    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    if (g_aud_qpc_valid && g_aud_qpc_freq.QuadPart > 0) {
        dt_ms = (double)(now.QuadPart - g_aud_last_qpc.QuadPart) * 1000.0
              / (double)g_aud_qpc_freq.QuadPart;
        if (dt_ms < 4.0)  dt_ms = 4.0;
        if (dt_ms > 66.7) dt_ms = 66.7;
    }
    g_aud_last_qpc = now;
    g_aud_qpc_valid = true;

    DWORD play_cur = 0, write_cur = 0;
    g_dsbuf->GetCurrentPosition(&play_cur, &write_cur);
    play_cur &= ~3u;

    uint32_t ahead_bytes = (g_write_pos + XBOX_AUDIO_RING_BYTES - play_cur) % XBOX_AUDIO_RING_BYTES;
    uint32_t ahead_samples = ahead_bytes >> 2;
    bool resynced = false;

    /* Detect extreme underrun / loading stall (play cursor caught up or passed write cursor) */
    if (ahead_samples < 64u || ahead_samples > (XBOX_AUDIO_RING_SAMPLES - XBOX_AUDIO_MAX_CHUNK - 128u)) {
        g_write_pos = (play_cur + XBOX_AUDIO_TARGET_LEAD * 4u) % XBOX_AUDIO_RING_BYTES;
        ahead_samples = XBOX_AUDIO_TARGET_LEAD;
        g_sample_accum = 0.0;
        resynced = true;
    }

    /* Compute how many samples to synthesize to maintain exact TARGET_LEAD cushion */
    uint32_t need_samples;
    if (dt_ms <= 17.8 && ahead_samples >= 735u && ahead_samples <= 2940u) {
        /* 60 FPS fast path: alternating 367/368 samples = exact 22050 Hz */
        double target = 367.5 + g_sample_accum;
        need_samples = (uint32_t)target;
        g_sample_accum = target - (double)need_samples;
    } else {
        /* Wall-clock refill + gentle buffer-level servo toward XBOX_AUDIO_TARGET_LEAD */
        int32_t lead_err = (int32_t)XBOX_AUDIO_TARGET_LEAD - (int32_t)ahead_samples;
        double target = dt_ms * 22.05 + (double)lead_err * 0.125 + g_sample_accum;
        if (target < 128.0) target = 128.0;
        if (target > (double)XBOX_AUDIO_MAX_CHUNK) target = (double)XBOX_AUDIO_MAX_CHUNK;
        need_samples = (uint32_t)target;
        g_sample_accum = target - (double)need_samples;
    }

    aica_audio_generate_samples(pcm, need_samples);

    if (resynced) {
        /* Smooth 64-sample fade-in after a loading stall */
        uint32_t fn = (need_samples < 64u) ? need_samples : 64u;
        for (uint32_t i = 0; i < fn; ++i) {
            pcm[i * 2u + 0u] = (int16_t)((int32_t)pcm[i * 2u + 0u] * (int32_t)i / (int32_t)fn);
            pcm[i * 2u + 1u] = (int16_t)((int32_t)pcm[i * 2u + 1u] * (int32_t)i / (int32_t)fn);
        }
    }

    uint32_t write_bytes = need_samples * 4u;
    void *p1 = NULL, *p2 = NULL;
    DWORD sz1 = 0, sz2 = 0;
    if (SUCCEEDED(g_dsbuf->Lock(g_write_pos, write_bytes, &p1, &sz1, &p2, &sz2, 0))) {
        memcpy(p1, pcm, sz1);
        if (p2 && sz2) memcpy(p2, ((const uint8_t *)pcm) + sz1, sz2);
        g_dsbuf->Unlock(p1, sz1, p2, sz2);
    }
    g_write_pos = (g_write_pos + write_bytes) % XBOX_AUDIO_RING_BYTES;

    DirectSoundDoWork();
}
