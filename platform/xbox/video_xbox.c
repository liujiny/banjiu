#include "video_xbox.h"
#include "pvr2_tex.h"
#include "sh4_mem.h"
#include <xtl.h>
#include <xgraphics.h>
#include <math.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

/* Pre-transformed NV2A vertex (32 bytes) matching D3DFVF_XYZRHW | DIFFUSE | SPECULAR | TEX1 */
typedef struct XboxVert {
    float x, y, z, rhw;
    DWORD diffuse;
    DWORD specular;
    float u, v;
} XboxVert;

#define XBOX_VERT_FVF (D3DFVF_XYZRHW | D3DFVF_DIFFUSE | D3DFVF_SPECULAR | D3DFVF_TEX1)

#define XBOX_TEX_CACHE_SIZE 1024u
#define XBOX_TEX_HASH_SIZE  2048u

extern "C" unsigned batch_fast;
static inline bool r54_fast_on(void) { return true; }

typedef struct XboxTexEntry {
    bool              used;
    uint32_t          tsp_sz;
    uint32_t          tcw;
    PVR2TexDesc       desc;
    uint32_t          version;
    uint32_t          last_used_frame;
    uint32_t          marked_frame;
    uint32_t          mem_bytes;
    uint32_t          fmt16;
    DWORD             fence;
    IDirect3DTexture8 *tex;
} XboxTexEntry;

#define XBOX_VB_COUNT 4u
static IDirect3D8             *g_d3d = NULL;
static IDirect3DDevice8       *g_dev = NULL;
static IDirect3DVertexBuffer8 *g_vb[XBOX_VB_COUNT] = { NULL, NULL, NULL, NULL };
static DWORD                   g_vb_fence[XBOX_VB_COUNT];
static XboxVert               *g_vb_slot_ptr[XBOX_VB_COUNT];
static bool                    g_vb_used[XBOX_VB_COUNT];
static DWORD                   g_last_draw_fence;
static uint32_t                g_vb_idx = 0;
static bool                    g_vb_direct_locked = false;
static XboxVert               *g_vb_direct_ptr = NULL;
static bool                    g_present_pending = false;

static int         g_fb_w = 640;
static int         g_fb_h = 480;
static float       g_vp_x = 0.0f, g_vp_y = 0.0f, g_vp_w = 640.0f, g_vp_h = 480.0f;
static XboxRotMode g_rot_mode = XBOX_ROT_YOKO;
static XboxRotMode g_requested_rot_mode = XBOX_ROT_YOKO;

static XboxTexEntry g_tex_cache[XBOX_TEX_CACHE_SIZE];
static int16_t      g_tex_hash[XBOX_TEX_HASH_SIZE]; /* -1 = empty, else index in g_tex_cache */
static uint32_t     g_tex_mem_used  = 0;
static uint32_t     g_tex_mem_limit = 12u * 1024u * 1024u;
static uint32_t     g_tex_hits      = 0;
static uint32_t     g_tex_misses    = 0;
static uint32_t     g_cur_frame     = 0;
static double       g_last_present_ms = 0.0;
static LARGE_INTEGER g_vid_qpc_freq;

/* 1-entry per-frame MRU texture lookup fast path (avoids slot scan + VRAM hash) */
static uint32_t           g_mru_frame = 0xFFFFFFFFu;
static uint32_t           g_mru_tsp   = 0;
static uint32_t           g_mru_tcw   = 0;
static IDirect3DTexture8 *g_mru_tex   = NULL;
static bool               g_gpu_idle_this_frame = false;
static IDirect3DTexture8 *g_batch_tex[TA_MAX_BATCHES_PER_FRAME];

extern "C" unsigned part_now(void);
extern "C" void part_end(unsigned kind,unsigned begin);

static void ensure_gpu_idle_pre_scene(void) {
    /* Must ONLY be called OUTSIDE BeginScene..EndScene and with NO VB locked! */
    if (!g_gpu_idle_this_frame) {
        unsigned start=part_now();
        g_dev->SetTexture(0, NULL);
        if (g_last_draw_fence) g_dev->BlockOnFence(g_last_draw_fence);
        else g_dev->BlockUntilIdle();
        part_end(5,start);
        g_gpu_idle_this_frame = true;
    }
}

static uint16_t g_frame_tex_slots[XBOX_TEX_CACHE_SIZE];
static uint32_t g_frame_tex_count = 0;
static uint32_t g_tex_stage[131072]; /* 512 KiB cached RAM decode staging */

static inline void note_frame_tex(uint32_t slot) {
    if (g_tex_cache[slot].marked_frame != g_cur_frame) {
        g_tex_cache[slot].marked_frame = g_cur_frame;
        if (g_frame_tex_count < XBOX_TEX_CACHE_SIZE) {
            g_frame_tex_slots[g_frame_tex_count++] = (uint16_t)slot;
        }
    }
}

static void wait_tex_slot(XboxTexEntry *e) {
    if (!r54_fast_on()) {
        ensure_gpu_idle_pre_scene();
        return;
    }
    if (e->fence) {
        if (g_dev->IsFencePending(e->fence)) {
            unsigned start = part_now();
            g_dev->SetTexture(0, NULL);
            g_dev->BlockOnFence(e->fence);
            part_end(5, start);
        }
        e->fence = 0;
    }
}

static inline float fast_log2f(float x) {
    uint32_t u;
    memcpy(&u, &x, 4);
    int32_t exp = (int32_t)((u >> 23) & 0xFFu) - 127;
    float frac = (float)(u & 0x7FFFFFu) * (1.0f / 8388608.0f);
    return (float)exp + frac;
}


static unsigned next_key,active_stage;
static inline uint32_t tex_hash_key(uint32_t tsp_sz, uint32_t tcw) {
    return ((tcw * 2654435761u) ^ (tsp_sz * 40503u)) & (XBOX_TEX_HASH_SIZE - 1u);
}

/* Dense shadow of used entries. A nonzero value is VRAM offset + 1.
   Different offsets cannot match tex_desc_equal. Keep the first free
   slot and alias search in exactly the same ascending order. */
static uint32_t g_tex_offsets[XBOX_TEX_CACHE_SIZE];
static unsigned g_tex_slots;

static void tex_hash_rebuild(void) {
    memset(g_tex_offsets, 0, sizeof(g_tex_offsets));
    g_tex_slots = 0;
    memset(g_tex_hash, 0xFF, sizeof(g_tex_hash)); /* -1 */
    for (uint32_t i = 0; i < XBOX_TEX_CACHE_SIZE; ++i) {
        if (g_tex_cache[i].used && g_tex_cache[i].tex) {
            uint32_t h = tex_hash_key(g_tex_cache[i].tsp_sz, g_tex_cache[i].tcw);
            while (g_tex_hash[h] >= 0) h = (h + 1u) & (XBOX_TEX_HASH_SIZE - 1u);
            g_tex_hash[h] = (int16_t)i;
            g_tex_offsets[i] = 1u + g_tex_cache[i].desc.vram_addr;
            ++g_tex_slots;
        }
    }
}

static void tex_hash_insert(uint32_t slot) {
    uint32_t h = tex_hash_key(g_tex_cache[slot].tsp_sz, g_tex_cache[slot].tcw);
    while (g_tex_hash[h] >= 0) {
        if ((uint32_t)g_tex_hash[h] == slot) return;
        h = (h + 1u) & (XBOX_TEX_HASH_SIZE - 1u);
    }
    g_tex_hash[h] = (int16_t)slot;
    g_tex_offsets[slot] = 1u + g_tex_cache[slot].desc.vram_addr;
    ++g_tex_slots;
}

static void update_viewport_rect(void) {
    float target_aspect = (g_rot_mode == XBOX_ROT_YOKO) ? (4.0f / 3.0f) : (3.0f / 4.0f);
    float fb_aspect = (float)g_fb_w / (float)g_fb_h;
    if (fb_aspect > target_aspect) {
        g_vp_h = (float)g_fb_h;
        g_vp_w = g_vp_h * target_aspect;
        g_vp_x = ((float)g_fb_w - g_vp_w) * 0.5f;
        g_vp_y = 0.0f;
    } else {
        g_vp_w = (float)g_fb_w;
        g_vp_h = g_vp_w / target_aspect;
        g_vp_x = 0.0f;
        g_vp_y = ((float)g_fb_h - g_vp_h) * 0.5f;
    }
}

/* A list can be rendered more than once, with further vertices appended in between. */
static TAVertex *acquire_direct_vb(bool append) {
    bool fast = r54_fast_on();
    uint32_t vb_count = fast ? XBOX_VB_COUNT : 2u;
    uint32_t idx = append ? g_vb_idx : ((g_vb_idx + 1u >= vb_count) ? 0u : (g_vb_idx + 1u));
    /* A new LIST_INIT may discard a suffix we were still writing. */
    if (g_vb_direct_locked) {
        g_vb[g_vb_idx]->Unlock();
        g_vb_direct_locked = false;
    }
    XboxVert *ptr = NULL;
    /* The suffix on an append has never been read by the GPU. Before reusing a
       buffer from its beginning, wait for its own last draw (before Present). */
    unsigned start = part_now();
    if (!append && g_vb_fence[idx]) {
        if (!fast || g_dev->IsFencePending(g_vb_fence[idx])) {
            g_dev->BlockOnFence(g_vb_fence[idx]);
        }
        if (fast) g_vb_fence[idx] = 0;
    }
    part_end(3, start); start = part_now();
    DWORD lock_flags = (append || (fast ? g_vb_used[idx] : (g_vb_fence[idx] != 0u))) ? D3DLOCK_NOOVERWRITE : 0;
    HRESULT hr = g_vb[idx]->Lock(0, TA_MAX_VERTS_PER_FRAME * sizeof(XboxVert),
                                 (BYTE **)&ptr, lock_flags);
    part_end(4, start);
    if (FAILED(hr) || !ptr) return NULL;
    g_vb_idx = idx;
    g_vb_slot_ptr[idx] = ptr;
    g_vb_used[idx] = true;
    g_vb_direct_ptr = ptr;
    g_vb_direct_locked = true;
    return (TAVertex *)ptr;
}

/* Change coordinate layout and storage together after a guest list reset. */
static void apply_requested_rotation(void) {
    if (g_requested_rot_mode == g_rot_mode) return;
    bool direct = g_fb_w == 640 && g_fb_h == 480 && g_requested_rot_mode == XBOX_ROT_YOKO;
    if (direct && !g_vb_direct_ptr) {
        TAVertex *buf = acquire_direct_vb(false);
        if (!buf) return;
        pvr2_ta_set_external_vtx_buf(buf);
    } else if (!direct && g_vb_direct_ptr) {
        if (!pvr2_ta_set_external_vtx_buf(NULL)) return;
        if (g_vb_direct_locked) g_vb[g_vb_idx]->Unlock();
        g_vb_direct_locked = false;
        g_vb_direct_ptr = NULL;
    }
    g_rot_mode = g_requested_rot_mode;
    update_viewport_rect();
    pvr2_ta_set_xbox_yoko_480p(direct);
}

static D3DVERTEXATTRIBUTEFORMAT g_xbox_fvf_input;

static void init_xbox_fvf_input(void) {
    for (uint32_t i = 0; i < 16; ++i) g_xbox_fvf_input.Input[i].Format = D3DVSDT_NONE;
    g_xbox_fvf_input.Input[D3DVSDE_POSITION].Format = D3DVSDT_FLOAT4;
    g_xbox_fvf_input.Input[D3DVSDE_DIFFUSE].Format = D3DVSDT_D3DCOLOR;
    g_xbox_fvf_input.Input[D3DVSDE_DIFFUSE].Offset = offsetof(XboxVert, diffuse);
    g_xbox_fvf_input.Input[D3DVSDE_SPECULAR].Format = D3DVSDT_D3DCOLOR;
    g_xbox_fvf_input.Input[D3DVSDE_SPECULAR].Offset = offsetof(XboxVert, specular);
    g_xbox_fvf_input.Input[D3DVSDE_TEXCOORD0].Format = D3DVSDT_FLOAT2;
    g_xbox_fvf_input.Input[D3DVSDE_TEXCOORD0].Offset = offsetof(XboxVert, u);
}

bool video_xbox_init(bool prefer_720p) {
    MEMORYSTATUS ms;
    GlobalMemoryStatus(&ms);
    bool is_128mb = (ms.dwTotalPhys > (80u * 1024u * 1024u));

    DWORD vflags = XGetVideoFlags();
    bool can_720p = (vflags & XC_VIDEO_FLAGS_HDTV_720p) != 0;
    bool can_480p = (vflags & XC_VIDEO_FLAGS_HDTV_480p) != 0;

    if (prefer_720p && can_720p) {
        g_fb_w = 1280;
        g_fb_h = 720;
        g_tex_mem_limit = is_128mb ? (32u * 1024u * 1024u) : (7u * 1024u * 1024u);
    } else {
        g_fb_w = 640;
        g_fb_h = 480;
        /* Direct-to-VB streaming frees 2.0 MiB of TA RAM -> 8.5 MiB texture budget keeps >= 7.0 MiB FreeRAM! */
        g_tex_mem_limit = is_128mb ? (32u * 1024u * 1024u) : ((8u * 1024u + 512u) * 1024u);
    }

    QueryPerformanceFrequency(&g_vid_qpc_freq);
    g_last_present_ms = 0.0;
    g_d3d = Direct3DCreate8(D3D_SDK_VERSION);
    if (!g_d3d) return false;

    D3DPRESENT_PARAMETERS pp;
    memset(&pp, 0, sizeof(pp));
    pp.BackBufferWidth        = (UINT)g_fb_w;
    pp.BackBufferHeight       = (UINT)g_fb_h;
    pp.BackBufferFormat       = D3DFMT_X8R8G8B8;
    pp.BackBufferCount        = 1;
    pp.EnableAutoDepthStencil = TRUE;
    pp.AutoDepthStencilFormat = D3DFMT_D24S8;
    pp.SwapEffect             = D3DSWAPEFFECT_DISCARD;
    pp.FullScreen_PresentationInterval = D3DPRESENT_INTERVAL_ONE;
    if (g_fb_h == 720) {
        pp.Flags = D3DPRESENTFLAG_PROGRESSIVE | D3DPRESENTFLAG_WIDESCREEN;
    } else {
        pp.Flags = can_480p ? D3DPRESENTFLAG_PROGRESSIVE : D3DPRESENTFLAG_INTERLACED;
    }

    if (FAILED(g_d3d->CreateDevice(0, D3DDEVTYPE_HAL, NULL,
                                   D3DCREATE_HARDWARE_VERTEXPROCESSING,
                                   &pp, &g_dev))) {
        g_d3d->Release();
        g_d3d = NULL;
        return false;
    }

    for (int i = 0; i < (int)XBOX_VB_COUNT; ++i) {
        if (FAILED(g_dev->CreateVertexBuffer(TA_MAX_VERTS_PER_FRAME * sizeof(XboxVert),
                                             D3DUSAGE_WRITEONLY, XBOX_VERT_FVF,
                                             D3DPOOL_DEFAULT, &g_vb[i]))) {
            video_xbox_shutdown();
            return false;
        }
    }
    memset(g_vb_fence, 0, sizeof(g_vb_fence));
    memset(g_vb_slot_ptr, 0, sizeof(g_vb_slot_ptr));
    memset(g_vb_used, 0, sizeof(g_vb_used));
    g_present_pending = false;
    g_last_draw_fence = 0;
    init_xbox_fvf_input();
    g_vb_idx = 0;

    memset(g_tex_cache, 0, sizeof(g_tex_cache));
    tex_hash_rebuild();
    g_tex_mem_used = 0;
    g_mru_tex = NULL;
    g_mru_frame = 0xFFFFFFFFu;
    g_tex_hits = 0;
    g_tex_misses = 0;
    g_requested_rot_mode = g_rot_mode = XBOX_ROT_YOKO;
    pvr2_ta_set_xbox_vtx_callbacks(apply_requested_rotation, acquire_direct_vb);
    update_viewport_rect();
    bool direct_ok = (g_fb_w == 640 && g_fb_h == 480 && g_rot_mode == XBOX_ROT_YOKO);
    pvr2_ta_set_xbox_yoko_480p(direct_ok);
    g_vb_direct_locked = false;
    g_vb_direct_ptr = NULL;
    if (direct_ok && SUCCEEDED(g_vb[0]->Lock(0, TA_MAX_VERTS_PER_FRAME * sizeof(XboxVert), (BYTE **)&g_vb_direct_ptr, 0))) {
        g_vb_direct_locked = true;
        g_vb_slot_ptr[0] = g_vb_direct_ptr;
        g_vb_used[0] = true;
        pvr2_ta_set_external_vtx_buf((TAVertex *)g_vb_direct_ptr);
    }

    g_dev->SetRenderState(D3DRS_LIGHTING, FALSE);
    g_dev->SetRenderState(D3DRS_ZENABLE, D3DZB_TRUE);
    g_dev->SetRenderState(D3DRS_FOGENABLE, FALSE);
    g_dev->SetRenderState(D3DRS_FOGTABLEMODE, D3DFOG_NONE);
    g_dev->SetRenderState(D3DRS_DITHERENABLE, TRUE);
    g_dev->SetVertexShader(XBOX_VERT_FVF);
    return true;
}

static void reset_texture_hints(void);

void video_xbox_shutdown(void) {
    reset_texture_hints();
    pvr2_ta_set_xbox_vtx_callbacks(NULL, NULL);
    if (g_vb_direct_locked && g_vb[g_vb_idx]) {
        g_vb[g_vb_idx]->Unlock();
        g_vb_direct_locked = false;
        g_vb_direct_ptr = NULL;
    }
    pvr2_ta_set_external_vtx_buf(NULL);
    for (uint32_t i = 0; i < XBOX_TEX_CACHE_SIZE; ++i) {
        if (g_tex_cache[i].tex) {
            g_tex_cache[i].tex->Release();
            g_tex_cache[i].tex = NULL;
        }
    }
    memset(g_tex_cache, 0, sizeof(g_tex_cache));
    tex_hash_rebuild();
    g_tex_mem_used = 0;
    g_mru_tex = NULL;
    g_mru_frame = 0xFFFFFFFFu;
    g_present_pending = false;
    for (int i = 0; i < (int)XBOX_VB_COUNT; ++i) {
        if (g_vb[i]) { g_vb[i]->Release(); g_vb[i] = NULL; }
    }
    if (g_dev) { g_dev->Release(); g_dev = NULL; }
    if (g_d3d) { g_d3d->Release(); g_d3d = NULL; }
}

void video_xbox_set_rot_mode(XboxRotMode mode) {
    g_requested_rot_mode = mode;
}

XboxRotMode video_xbox_get_rot_mode(void) {
    return g_requested_rot_mode;
}

static bool tex_desc_equal(const PVR2TexDesc *a, const PVR2TexDesc *b) {
    return a->vram_addr  == b->vram_addr &&
           a->width      == b->width &&
           a->height     == b->height &&
           a->pix_fmt    == b->pix_fmt &&
           a->vq         == b->vq &&
           a->mipmap     == b->mipmap &&
           a->scan_order == b->scan_order &&
           a->stride_px  == b->stride_px &&
           a->pal_sel    == b->pal_sel;
}

static D3DFORMAT fmt16_to_d3d(uint32_t fmt16) {
    switch (fmt16) {
        case 0u: return D3DFMT_A1R5G5B5;
        case 1u: return D3DFMT_R5G6B5;
        case 2u: return D3DFMT_A4R4G4B4;
        default: return D3DFMT_A1R5G5B5;
    }
}

static void evict_stale_textures_pre_frame(void) {
    /* Run safely OUTSIDE BeginScene..EndScene: prevents NV2A BlockUntilNotBusy deadlock
       and keeps >= 5.5 MiB FreeRAM across all 5 chapters! */
    uint32_t used_slots = g_tex_slots;
    if (!(3u & 1u)) {
        used_slots = 0u;
        for (uint32_t i = 0; i < XBOX_TEX_CACHE_SIZE; ++i) {
            if (g_tex_cache[i].used) used_slots++;
        }
    }
    uint32_t hi_water = (g_tex_mem_limit * 7u) / 8u;
    if (g_tex_mem_used <= hi_water && used_slots < 850u) return;

    bool fast = r54_fast_on();
    if (!fast) ensure_gpu_idle_pre_scene();
    g_mru_tex = NULL;
    g_mru_frame = 0xFFFFFFFFu;

    uint32_t target_bytes = (g_tex_mem_limit * 5u) / 8u;
    bool evicted = false;
    /* First pass: evict textures unused for > 300 frames (5s = previous stage assets, prevents mid-stage re-upload spikes!) */
    for (uint32_t i = 0; i < XBOX_TEX_CACHE_SIZE; ++i) {
        if (g_tex_cache[i].used && g_tex_cache[i].tex &&
            g_tex_cache[i].last_used_frame + 300u < g_cur_frame) {
            if (fast && g_tex_cache[i].fence && g_dev->IsFencePending(g_tex_cache[i].fence)) continue;
            g_tex_cache[i].fence = 0;
            g_tex_cache[i].tex->Release();
            g_tex_cache[i].tex = NULL;
            if (g_tex_mem_used >= g_tex_cache[i].mem_bytes) g_tex_mem_used -= g_tex_cache[i].mem_bytes;
            else g_tex_mem_used = 0;
            g_tex_cache[i].used = false;
            g_tex_cache[i].mem_bytes = 0;
            evicted = true;
        }
    }
    /* Second pass if still above target: evict oldest LRU textures (< current frame), preferring non-pending */
    while (g_tex_mem_used > target_bytes) {
        int victim_idle = -1, victim_any = -1;
        uint32_t oldest_idle = 0xFFFFFFFFu, oldest_any = 0xFFFFFFFFu;
        for (uint32_t i = 0; i < XBOX_TEX_CACHE_SIZE; ++i) {
            if (g_tex_cache[i].used && g_tex_cache[i].tex &&
                g_tex_cache[i].last_used_frame < g_cur_frame) {
                uint32_t luf = g_tex_cache[i].last_used_frame;
                if (luf < oldest_any) { oldest_any = luf; victim_any = (int)i; }
                if (fast && (!g_tex_cache[i].fence || !g_dev->IsFencePending(g_tex_cache[i].fence))) {
                    if (luf < oldest_idle) { oldest_idle = luf; victim_idle = (int)i; }
                }
            }
        }
        int victim = (victim_idle >= 0) ? victim_idle : victim_any;
        if (victim < 0) break;
        if (fast) wait_tex_slot(&g_tex_cache[victim]);
        g_tex_cache[victim].tex->Release();
        g_tex_cache[victim].tex = NULL;
        if (g_tex_mem_used >= g_tex_cache[victim].mem_bytes) g_tex_mem_used -= g_tex_cache[victim].mem_bytes;
        else g_tex_mem_used = 0;
        g_tex_cache[victim].used = false;
        g_tex_cache[victim].mem_bytes = 0;
        evicted = true;
    }
    if (evicted) {
        if ((3u & 2u) && (active_stage == 8u || active_stage == 9u)) next_key = 0;
        tex_hash_rebuild();
    }
}

static bool evict_one_lru(void) {
    bool fast = r54_fast_on();
    int victim_idle = -1, victim_any = -1;
    uint32_t oldest_idle = 0xFFFFFFFFu, oldest_any = 0xFFFFFFFFu;
    for (uint32_t i = 0; i < XBOX_TEX_CACHE_SIZE; ++i) {
        if (g_tex_cache[i].used && g_tex_cache[i].tex &&
            g_tex_cache[i].last_used_frame < g_cur_frame) {
            uint32_t luf = g_tex_cache[i].last_used_frame;
            if (luf < oldest_any) { oldest_any = luf; victim_any = (int)i; }
            if (fast && (!g_tex_cache[i].fence || !g_dev->IsFencePending(g_tex_cache[i].fence))) {
                if (luf < oldest_idle) { oldest_idle = luf; victim_idle = (int)i; }
            }
        }
    }
    int victim = (victim_idle >= 0) ? victim_idle : victim_any;
    if (victim >= 0) {
        if (g_tex_cache[victim].tex == g_mru_tex) {
            g_mru_tex = NULL;
            g_mru_frame = 0xFFFFFFFFu;
        }
        wait_tex_slot(&g_tex_cache[victim]);
        g_tex_cache[victim].tex->Release();
        g_tex_cache[victim].tex = NULL;
        if (g_tex_mem_used >= g_tex_cache[victim].mem_bytes) {
            g_tex_mem_used -= g_tex_cache[victim].mem_bytes;
        } else {
            g_tex_mem_used = 0;
        }
        g_tex_cache[victim].used = false;
        g_tex_cache[victim].mem_bytes = 0;
        tex_hash_rebuild();
        return true;
    }
    return false;
}

/* A4R4G4B4, 256 wide by either 128 or 256. Each four consecutive
   pixels form a swizzled 2x2 quad. Retain a full quad around every
   nonblack texel and at all borders, including the atlas seam. */
static void mark_black_interior(uint16_t *image, unsigned height) {
    static uint8_t black[128u * 128u];
    unsigned xoff[128];
    const unsigned rows = height / 2u;
    for (unsigned x = 0, code = 0; x < 128; ++x) {
        xoff[x] = code;
        code = (code - 0x1555u) & 0x1555u;
    }
    const uint32_t *pairs = (const uint32_t *)image;
    for (unsigned k = 0; k < rows * 128u; ++k)
        black[k] = ((pairs[2*k] | pairs[2*k+1]) & 0x0fff0fffu) == 0u;
    for (unsigned y = 1; y + 1u < rows; ++y) {
        const uint8_t *above = black + 2u * xoff[y-1];
        const uint8_t *here = black + 2u * xoff[y];
        const uint8_t *below = black + 2u * xoff[y+1];
        unsigned prev = 0, current = 0;
        for (unsigned x = 0; x < 128u; ++x) {
            unsigned col = xoff[x];
            unsigned next = above[col] & here[col] & below[col];
            if (prev & current & next) {
                unsigned offset = 4u * (2u * xoff[y] + xoff[x-1]);
                memset(image + offset, 0, 8);
            }
            prev = current;
            current = next;
        }
    }
}


static bool upload_texture_pixels(IDirect3DTexture8 *texture, const PVR2TexDesc *desc, bool additive, XboxTexEntry *wait_entry) {
    extern unsigned upload_total,upload_bytes;
    uint32_t need_bytes = 2u * desc->width * desc->height;
    ++upload_total; upload_bytes += need_bytes;
    bool fast = r54_fast_on();
    if (fast && need_bytes <= sizeof(g_tex_stage)) {
        pvr2_tex_decode_nv2a_16bit(desc, (uint16_t *)g_tex_stage);
        if (additive && desc->width == 256u && (desc->height == 128u || desc->height == 256u) &&
            pvr2_tex_format_16bit(desc) == 2u) {
            mark_black_interior((uint16_t *)g_tex_stage, desc->height);
        }
        if (wait_entry) wait_tex_slot(wait_entry);
        D3DLOCKED_RECT lock;
        if (FAILED(texture->LockRect(0, &lock, NULL, 0))) return false;
        memcpy(lock.pBits, g_tex_stage, need_bytes);
        return SUCCEEDED(texture->UnlockRect(0));
    }
    if (wait_entry) wait_tex_slot(wait_entry);
    D3DLOCKED_RECT lock;
    if (FAILED(texture->LockRect(0, &lock, NULL, 0))) return false;
    if (additive && desc->width == 256u && (desc->height == 128u || desc->height == 256u) &&
        pvr2_tex_format_16bit(desc) == 2u) {
        pvr2_tex_decode_nv2a_16bit(desc, (uint16_t *)g_tex_stage);
        mark_black_interior((uint16_t *)g_tex_stage, desc->height);
        memcpy(lock.pBits, g_tex_stage, 512u * desc->height);
    } else {
        pvr2_tex_decode_nv2a_16bit(desc, (uint16_t *)lock.pBits);
    }
    return SUCCEEDED(texture->UnlockRect(0));
}

static IDirect3DTexture8 *get_or_upload_texture(uint32_t tsp, uint32_t tcw, bool speculative = false, bool additive = false) {
    /* Fast O(1) hash lookup by (tsp_sz, tcw) — skips parse_desc, VRAM page hash, and 1024-slot scan! */
    uint32_t tsp_sz = (tsp & 0x3Fu) | (additive ? 64u : 0u);
    if (g_mru_frame == g_cur_frame && g_mru_tsp == tsp_sz && g_mru_tcw == tcw && g_mru_tex) {
        g_tex_hits++;
        return g_mru_tex;
    }

    uint32_t h = tex_hash_key(tsp_sz, tcw);
    while (g_tex_hash[h] >= 0) {
        uint32_t slot_idx = (uint32_t)g_tex_hash[h];
        XboxTexEntry *e = &g_tex_cache[slot_idx];
        if (e->used && e->tsp_sz == tsp_sz && e->tcw == tcw && e->tex) {
            if (e->last_used_frame == g_cur_frame) {
                g_tex_hits++;
                if (!speculative) note_frame_tex(slot_idx);
                g_mru_frame = g_cur_frame; g_mru_tsp = tsp_sz; g_mru_tcw = tcw; g_mru_tex = e->tex;
                return e->tex;
            }
            uint32_t ver = pvr2_tex_compute_version(&e->desc);
            if (e->version == ver) {
                e->last_used_frame = g_cur_frame;
                g_tex_hits++;
                if (!speculative) note_frame_tex(slot_idx);
                g_mru_frame = g_cur_frame; g_mru_tsp = tsp_sz; g_mru_tcw = tcw; g_mru_tex = e->tex;
                return e->tex;
            }
            break; /* Dirty texture: fall through to re-upload path */
        }
        h = (h + 1u) & (XBOX_TEX_HASH_SIZE - 1u);
    }

    PVR2TexDesc desc;
    pvr2_tex_parse_desc(tsp, tcw, &desc);
    if (desc.width * desc.height > 1024u * 512u) return NULL;
    uint32_t ver = pvr2_tex_compute_version(&desc);

    int free_slot = -1;
    for (uint32_t i = 0; i < XBOX_TEX_CACHE_SIZE; ++i) {
        const uint32_t tag = ((3u & 1u) ? g_tex_offsets[i] : (unsigned)g_tex_cache[i].used);
        if (tag) {
            if ((3u & 1u) && tag != 1u + desc.vram_addr) continue;
            if (!((g_tex_cache[i].tsp_sz ^ tsp_sz) & 64u) && tex_desc_equal(&g_tex_cache[i].desc, &desc)) {
                if (g_tex_cache[i].version == ver && g_tex_cache[i].tex) {
                    g_tex_cache[i].last_used_frame = g_cur_frame;
                    g_tex_hits++;
                    if (!speculative) note_frame_tex(i);
                    g_mru_frame = g_cur_frame; g_mru_tsp = tsp_sz; g_mru_tcw = tcw; g_mru_tex = g_tex_cache[i].tex;
                    return g_tex_cache[i].tex;
                }
                /* Dirty: re-decode & swizzle in place (safe: called strictly pre-scene!) */
                g_tex_misses++;
                uint32_t fmt16 = pvr2_tex_format_16bit(&desc);
                if (g_tex_cache[i].tex && g_tex_cache[i].fmt16 == fmt16) {
                    if (!upload_texture_pixels(g_tex_cache[i].tex, &desc, additive, &g_tex_cache[i])) return NULL;
                    g_tex_cache[i].version = ver;
                    g_tex_cache[i].last_used_frame = g_cur_frame;
                    g_tex_cache[i].tsp_sz = tsp_sz;
                    g_tex_cache[i].tcw = tcw;
                    if (!speculative) note_frame_tex(i);
                    g_mru_frame = g_cur_frame; g_mru_tsp = tsp_sz; g_mru_tcw = tcw; g_mru_tex = g_tex_cache[i].tex;
                    return g_tex_cache[i].tex;
                }
                if (speculative) return NULL;
                /* Format changed (e.g. PAL_RAM_CTRL switched): release and recreate below */
                if (g_tex_cache[i].tex) {
                    wait_tex_slot(&g_tex_cache[i]);
                    g_tex_cache[i].tex->Release();
                    g_tex_cache[i].tex = NULL;
                }
                if (g_tex_mem_used >= g_tex_cache[i].mem_bytes) g_tex_mem_used -= g_tex_cache[i].mem_bytes;
                g_tex_cache[i].used = false;
                tex_hash_rebuild();
                free_slot = (int)i;
                break;
            }
        } else if (free_slot < 0) {
            free_slot = (int)i;
        }
    }

    uint32_t need_bytes = desc.width * desc.height * 2u;
    if (speculative && (free_slot < 0 || g_tex_mem_used + need_bytes > g_tex_mem_limit)) return NULL;
    while (g_tex_mem_used + need_bytes > g_tex_mem_limit) {
        if (!evict_one_lru()) break;
    }

    if (free_slot < 0) {
        if (evict_one_lru()) {
            for (uint32_t i = 0; i < XBOX_TEX_CACHE_SIZE; ++i) {
                if (!g_tex_cache[i].used) { free_slot = (int)i; break; }
            }
        }
    }
    if (free_slot < 0) return NULL;

    uint32_t fmt16 = pvr2_tex_format_16bit(&desc);
    g_tex_misses++;

    IDirect3DTexture8 *tex = NULL;
    if (FAILED(g_dev->CreateTexture((UINT)desc.width, (UINT)desc.height, 1, 0,
                                    fmt16_to_d3d(fmt16), 0, &tex))) {
        if (speculative) return NULL;
        /* Retry once after freeing 2 LRU entries in case of 64 MB physical memory fragmentation */
        evict_one_lru();
        evict_one_lru();
        if (FAILED(g_dev->CreateTexture((UINT)desc.width, (UINT)desc.height, 1, 0,
                                        fmt16_to_d3d(fmt16), 0, &tex))) {
            return NULL;
        }
    }

    if (!upload_texture_pixels(tex, &desc, additive, NULL)) {
        tex->Release();
        return NULL;
    }

    XboxTexEntry *e = &g_tex_cache[free_slot];
    e->used = true;
    e->tsp_sz = tsp_sz;
    e->tcw = tcw;
    e->desc = desc;
    e->version = ver;
    e->last_used_frame = g_cur_frame;
    e->marked_frame = 0xFFFFFFFFu;
    e->fence = 0;
    e->mem_bytes = need_bytes;
    e->fmt16 = fmt16;
    e->tex = tex;
    g_tex_mem_used += need_bytes;
    tex_hash_insert((uint32_t)free_slot);
    if (!speculative) note_frame_tex((uint32_t)free_slot);
    g_mru_frame = g_cur_frame; g_mru_tsp = tsp_sz; g_mru_tcw = tcw; g_mru_tex = tex;
    return tex;
}

/* The original game prepares this texture bank in VRAM well before the first
   model uses it. Probe only for content already present in guest memory.
   All uploads use the normal descriptor, palette and version checks. */
#include "ikaruga_texture_hints.h"
static const unsigned chapter1_hint_count = sizeof(chapter1_boss_hints) / sizeof(chapter1_boss_hints[0]);
static const unsigned chapter2_hint_count = sizeof(chapter2_boss_hints) / sizeof(chapter2_boss_hints[0]);
static bool prepared_hint[chapter1_hint_count > chapter2_hint_count ? chapter1_hint_count : chapter2_hint_count];
static bool warming_chapter2;
static unsigned hint_index, prepared_count;
static bool bank_present, warm_allowed;

static void reset_texture_hints(void) {
    memset(prepared_hint, 0, sizeof(prepared_hint));
    hint_index = 0;
    prepared_count = 0;
    bank_present = false;
    warm_allowed = false;
}

void video_xbox_allow_warm(bool allowed) {
    warm_allowed = allowed;
}

static uint32_t hint_signature(const PVR2TexDesc *desc) {
    const uint32_t words = desc->vram_bytes / sizeof(uint32_t);
    uint32_t hash = 2166136261u;
    for (unsigned i = 1; i <= 8; ++i) {
        uint32_t sample = (words * i / 9u) * sizeof(uint32_t);
        uint32_t offset = (desc->vram_addr + sample) & (DC_VRAM_SIZE - 1u);
        uint32_t value;
        memcpy(&value, g_dc_bus.vram + offset, sizeof(value));
        hash = (hash ^ value) * 16777619u;
    }
    return hash;
}

unsigned wave_loaded,upload_total,upload_bytes;
static bool wave_room;
static unsigned next_add_key, next_extra_key, next_f23257_key, next_f23416_key, next_f52217_key;
static void reset_wave(void){
    wave_loaded=upload_total=upload_bytes=next_key=next_add_key=next_extra_key=next_f23257_key=next_f23416_key=active_stage=0;
    wave_room=false;
}
void video_wave_budget(double ms) {
    wave_room=ms<16.0 || (g_dc_bus.ram[0x15c560u]==9u && ms>=18.4 && ms<19.4);
}
static const TextureHint wave_6[]={
    {36u,0x2a6cf738u,0xd7056d79u},
    {36u,0x2a2cf738u,0xd7056d79u},
};
static const TextureHint wave_9[]={
    {18u,0x480ef4dcu,0x88eb9e52u},
    {18u,0x480ef4fcu,0x034d74d0u},
    {18u,0x480eed9cu,0x328920cdu},
    {27u,0x480eef3cu,0x7c9ce066u},
    {9u,0x480ee874u,0xf42394bdu},
    {18u,0x480eed5cu,0x16dd0937u},
    {27u,0x480ef0bcu,0x62e2e600u},
    {18u,0x480eed7cu,0x9dcdc278u},
    {27u,0x480ef13cu,0x94d65680u},
    {18u,0x480ef4bcu,0xc3568b15u},
    {9u,0x480ee884u,0xe09bd14au},
    {25u,0x080ef6bcu,0xfdb98e92u},
    {18u,0x480ef59cu,0xffd29176u},
    {18u,0x480efdbcu,0x2395756eu},
    {18u,0x480ef55cu,0x176bc2c3u},
    {27u,0x480ef7bcu,0x3e1f453cu},
    {9u,0x480ee894u,0xeb12e83au},
    {18u,0x480ef51cu,0x29ff6ab0u},
    {27u,0x480ef83cu,0xfdb3e91eu},
    {18u,0x480ef53cu,0x0176747bu},
    {27u,0x480ef9bcu,0x546bd655u},
    {18u,0x480ef57cu,0x0fee6225u},
    {9u,0x480ee8a4u,0xf0298904u},
    {25u,0x080effbcu,0x902fd826u},
    {18u,0x480efe1cu,0x305d2c8cu},
    {18u,0x480efe3cu,0x7c7661ddu},
    {18u,0x480efe5cu,0x76bcdc6du},
    {9u,0x480ee8c4u,0xcf96ba9du},
    {18u,0x480efddcu,0xc3f0e7f0u},
    {9u,0x480ee8b4u,0x239accdeu},
    {27u,0x480efc3cu,0xa215e125u},
    {18u,0x480efdfcu,0xf2d44898u},
    {18u,0x480f02bcu,0xaa7aea1eu},
    {18u,0x480f02dcu,0x55e7f387u},
    {18u,0x480f02fcu,0x9cf60ac3u},
    {9u,0x480ee8e4u,0xf3719045u},
    {18u,0x480efe7cu,0x6f3fbb8du},
    {9u,0x480ee8d4u,0xe1bb2579u},
    {27u,0x480f00bcu,0x26df1f49u},
    {18u,0x480efe9cu,0xcffb28bau},
    {27u,0x400ef2bcu,0xd24aa234u},
    {27u,0x500ef33cu,0x5f7e949cu},
    {27u,0x400efa3cu,0xff396539u},
    {27u,0x500efbbcu,0xf3315ac6u},
};
static const TextureHint wave_10[]={
    {18u,0x480c2558u,0x33ae88b4u},
    {2u,0x080c26b8u,0x81afa8adu},
    {18u,0x480c2578u,0xf8cbd732u},
    {18u,0x480c2598u,0xdd733108u},
    {17u,0x080c26f8u,0x25c1169bu},
    {9u,0x480c1d20u,0x521abf4cu},
    {27u,0x480c2af8u,0x1a6acc8eu},
    {9u,0x480c1d10u,0x9455836eu},
    {18u,0x480c2d38u,0xf77dc19bu},
    {18u,0x480c2538u,0xb9d5ec99u},
    {18u,0x480c2d18u,0xf82f4301u},
    {18u,0x400c2cf8u,0xb5f165b6u},
    {17u,0x000c2778u,0xc60a440au},
    {17u,0x000c2ef8u,0x7d09ee6au},
    {36u,0x400c27f8u,0x5d431173u},
    {44u,0x292cb9f8u,0x4a0aea6bu},
    {27u,0x288cd5f8u,0xff412c9cu},
};

static const TextureHint ch5_add_hints[]={
    {45u,0x29cc57f8u,0xa56e249bu},
    {45u,0x29cc77f8u,0xe291f8deu},
    {44u,0x292cb9f8u,0x4a0aea6bu},
    {44u,0x288ccdf8u,0x717466c9u},
};
static const TextureHint ch5_extra_hints[]={
    {36u,0x2a6cf738u,0xd7056d79u},
    {36u,0x2a2cf738u,0xd7056d79u},
};
static const TextureHint ch2_f23231_hints[]={
    {20u,0x080e84c0u,0x3c91ee41u},
    {27u,0x480e8340u,0xb6eaec60u},
    {20u,0x080e9dd0u,0xb47672e1u},
    {27u,0x480e8d50u,0x47b55f09u},
    {27u,0x400e8cd0u,0x01fb5cceu},
    {20u,0x100e95d0u,0x2584b24bu},
    {18u,0x500e7a60u,0x7c773497u},
    {18u,0x500e7a80u,0xd894e1ffu},
    {18u,0x500e7aa0u,0x4e8cc661u},
    {18u,0x500e7ac0u,0x5c0a5e26u},
    {18u,0x500e7ae0u,0xc7d799d2u},
    {27u,0x400ea1e0u,0x2b700f50u},
    {20u,0x100eaae0u,0xfc555012u},
};

static const TextureHint ch2_f23257_hints[]={
    {18u,0x480c20b8u,0x31ae1d6fu},
    {9u, 0x480c1cc0u,0x52c903d0u},
    {18u,0x480c20f8u,0xb55d9becu},
    {18u,0x480c2178u,0xc0fb4390u},
    {18u,0x480c24b8u,0x6a029997u},
    {18u,0x480c24d8u,0xf515e522u},
    {27u,0x400c1f38u,0x49593fcau},
    {27u,0x400c2338u,0x1cf41bdcu},
};

static const TextureHint ch4_f52217_hints[]={
    {43u,0x282c87f8u,0xdbe445a2u},
};

static const TextureHint ch2_f23416_hints[]={
    {27u,0xc80ded74u,0x2323de81u},
    {27u,0xc80def20u,0xfc193a2cu},
    {9u, 0x880df278u,0x8f948681u},
};

static void warm_wave(void) {
    static bool late_bank;
    const unsigned stage=g_dc_bus.ram[0x15c560u];
    if(active_stage!=stage){next_key=0;next_add_key=0;next_extra_key=0;next_f23257_key=0;next_f23416_key=0;next_f52217_key=0;active_stage=stage;}
    const bool allow=wave_room;
    wave_room=false;
    if(!allow)return;
    if(stage==10u && next_add_key < (sizeof(ch5_add_hints)/sizeof(TextureHint))){
        const TextureHint &entry=ch5_add_hints[next_add_key];
        PVR2TexDesc d;
        pvr2_tex_parse_desc(entry.size,entry.control,&d);
        if(g_tex_mem_used+2u*d.width*d.height<(g_tex_mem_limit*7u)/8u &&
           hint_signature(&d)==entry.signature){
            if(get_or_upload_texture(entry.size,entry.control,true,true)){
                ++next_add_key;
                ++wave_loaded;
                return;
            }
        }
    }
    if(stage==10u || stage==7u){
        const TextureHint *eset = (stage==10u) ? ch5_extra_hints : ch2_f23231_hints;
        const unsigned ecnt = (stage==10u) ? (sizeof(ch5_extra_hints)/sizeof(TextureHint))
                                           : (sizeof(ch2_f23231_hints)/sizeof(TextureHint));
        if(next_extra_key < ecnt){
            const TextureHint &entry=eset[next_extra_key];
            PVR2TexDesc d;
            pvr2_tex_parse_desc(entry.size,entry.control,&d);
            if(g_tex_mem_used+2u*d.width*d.height<(g_tex_mem_limit*7u)/8u &&
               hint_signature(&d)==entry.signature){
                if(get_or_upload_texture(entry.size,entry.control,true,false)){
                    ++next_extra_key;
                    ++wave_loaded;
                    return;
                }
            }
        }
    }
    if(stage==7u && next_f23257_key < (sizeof(ch2_f23257_hints)/sizeof(TextureHint))){
        const TextureHint &entry=ch2_f23257_hints[next_f23257_key];
        PVR2TexDesc d;
        pvr2_tex_parse_desc(entry.size,entry.control,&d);
        if(g_tex_mem_used+2u*d.width*d.height<(g_tex_mem_limit*7u)/8u &&
           hint_signature(&d)==entry.signature){
            if(get_or_upload_texture(entry.size,entry.control,true,false)){
                ++next_f23257_key;
                ++wave_loaded;
                return;
            }
        }
    }
    if((3u) && stage==7u && next_f23416_key < (sizeof(ch2_f23416_hints)/sizeof(TextureHint))){
        const TextureHint &entry=ch2_f23416_hints[next_f23416_key];
        PVR2TexDesc d;
        pvr2_tex_parse_desc(entry.size,entry.control,&d);
        if(g_tex_mem_used+2u*d.width*d.height<(g_tex_mem_limit*7u)/8u &&
           hint_signature(&d)==entry.signature){
            if(get_or_upload_texture(entry.size,entry.control,true,false)){
                ++next_f23416_key;
                ++wave_loaded;
                return;
            }
        }
    }
    if(stage==9u && next_f52217_key < (sizeof(ch4_f52217_hints)/sizeof(TextureHint))){
        const TextureHint &entry=ch4_f52217_hints[next_f52217_key];
        PVR2TexDesc d;
        pvr2_tex_parse_desc(entry.size,entry.control,&d);
        if(g_tex_mem_used+2u*d.width*d.height<(g_tex_mem_limit*7u)/8u &&
           hint_signature(&d)==entry.signature){
            if(get_or_upload_texture(entry.size,entry.control,true,false)){
                ++next_f52217_key;
                ++wave_loaded;
                return;
            }
        }
    }
    const TextureHint *set;
    unsigned count;
    switch(stage){
    case 6:set=wave_6;count=sizeof(wave_6)/sizeof(TextureHint);break;
    case 7u: {
        if (!(3u & 2u)) return;
        /* The second bank replaces entries in the first. A replay
           or a busy renderer can miss part of the early bank. */
        const TextureHint &first = chapter2_late_hints[0];
        PVR2TexDesc probe;
        pvr2_tex_parse_desc(first.size, first.control, &probe);
        if (hint_signature(&probe) == first.signature) {
            set = chapter2_late_hints;
            count = sizeof(chapter2_late_hints) / sizeof(TextureHint);
            if (!late_bank) next_key = 0;
            late_bank = true;
        } else {
            set = chapter2_wave_hints;
            count = sizeof(chapter2_wave_hints) / sizeof(TextureHint);
            if (late_bank) next_key = 0;
            late_bank = false;
        }
        break;
    }
    case 8:
        if (!(3u & 2u)) return;
        set=chapter3_wave_hints;count=sizeof(chapter3_wave_hints)/sizeof(TextureHint);break;
    case 9:set=wave_9;count=sizeof(wave_9)/sizeof(TextureHint);break;
    case 10:
        if (3u & 2u) {set=chapter5_wave_hints;count=sizeof(chapter5_wave_hints)/sizeof(TextureHint);break;}
        set=wave_10;count=sizeof(wave_10)/sizeof(TextureHint);break;

    default:return;
    }
    if(next_key>=count)return;
    const TextureHint &entry=set[next_key];
    PVR2TexDesc d;
    pvr2_tex_parse_desc(entry.size,entry.control,&d);
    if(g_tex_mem_used+2u*d.width*d.height>=(g_tex_mem_limit*7u)/8u ||
       hint_signature(&d)!=entry.signature)return;
    if(get_or_upload_texture(entry.size,entry.control,true)){
        ++next_key;
        ++wave_loaded;
    }
}

static void warm_known_textures(void) {
    warm_wave();
    if (!warm_allowed) return;
    warm_allowed = false;

    PVR2TexDesc desc;
    const bool chapter2 = g_dc_bus.ram[0x15c560u] == 7u;
    if (chapter2 != warming_chapter2) {
        reset_texture_hints();
        warming_chapter2 = chapter2;
    }
    const TextureHint *hints = chapter2 ? chapter2_boss_hints : chapter1_boss_hints;
    const unsigned hint_count = chapter2 ? chapter2_hint_count : chapter1_hint_count;
    const TextureHint &first = hints[0];
    pvr2_tex_parse_desc(first.size, first.control, &desc);
    if (hint_signature(&desc) != first.signature) {
        if (bank_present) reset_texture_hints();
        return;
    }
    bank_present = true;
    if (prepared_count == hint_count) return;

    const unsigned high_water = (g_tex_mem_limit * 7u) / 8u;
    for (unsigned i = 0; i < 2; ++i) {
        unsigned slot = hint_index;
        hint_index = (hint_index + 1u) % hint_count;
        if (prepared_hint[slot]) continue;
        const TextureHint &hint = hints[slot];
        pvr2_tex_parse_desc(hint.size, hint.control, &desc);
        if (g_tex_mem_used + 2u * desc.width * desc.height >= high_water ||
            hint_signature(&desc) != hint.signature) continue;
        if (get_or_upload_texture(hint.size, hint.control, true)) {
            prepared_hint[slot] = true;
            ++prepared_count;
        }
    }
}

static void prepare_batch_list_textures(const TAFrame *frame, const uint32_t *indices, uint32_t count) {
    uint32_t prev_tsp_sz = 0xFFFFFFFFu;
    uint32_t prev_tcw    = 0xFFFFFFFFu;
    IDirect3DTexture8 *prev_tex = NULL;
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t idx = indices[i];
        const TABatch *b = &frame->batches[idx];
        if (b->vtx_count < 3u || ((b->pcw >> 3) & 1u) == 0u) {
            g_batch_tex[idx] = NULL;
            continue;
        }
        uint32_t tsp_sz = b->tsp & 0x3Fu;
        /* Private cache variant only for RGB-additive paletted draws.
           No specular, fog, decal, depth writes or ignored texture alpha. */
        const unsigned mode = 3u;
        bool additive = ((tsp_sz == 44u && (mode & 1u)) || (tsp_sz == 45u && (mode & 2u))) &&
                        (b->tcw >> 27) == 5u && (b->pcw & 4u) == 0u &&
                        (b->tsp >> 26) == 33u && ((b->tsp >> 22) & 3u) == 2u &&
                        !(b->tsp & (1u << 19)) && ((b->tsp >> 6) & 3u) == 3u &&
                        b->list_type == 2u;
        if (additive) tsp_sz |= 64u;
        if (tsp_sz == prev_tsp_sz && b->tcw == prev_tcw) {
            g_batch_tex[idx] = prev_tex;
        } else {
            prev_tex = get_or_upload_texture(b->tsp, b->tcw, false, additive);
            prev_tsp_sz = tsp_sz;
            prev_tcw = b->tcw;
            g_batch_tex[idx] = prev_tex;
        }
    }
}

static void prepare_frame_textures(const TAFrame *frame) {
    /* Resolve, upload, re-upload, and evict ALL textures strictly BEFORE BeginScene()!
       Guarantees ZERO CreateTexture/LockRect/Release/BlockUntilIdle calls inside BeginScene..EndScene,
       completely eliminating NV2A pushbuffer deadlocks on Chapter 2/3 transitions! */
    prepare_batch_list_textures(frame, frame->opaque_indices, frame->opaque_count);
    prepare_batch_list_textures(frame, frame->punch_indices,  frame->punch_count);
    prepare_batch_list_textures(frame, frame->trans_indices,  frame->trans_count);
}

static inline DWORD rgba_to_d3d_argb(uint32_t c) {
    return (c & 0xFF00FF00u) | ((c & 0x000000FFu) << 16) | ((c & 0x00FF0000u) >> 16);
}

static D3DCMPFUNC pvr_depth_to_d3d(uint32_t fn) {
    static const D3DCMPFUNC kMap[8] = {
        D3DCMP_NEVER, D3DCMP_LESS, D3DCMP_EQUAL, D3DCMP_LESSEQUAL,
        D3DCMP_GREATER, D3DCMP_NOTEQUAL, D3DCMP_GREATEREQUAL, D3DCMP_ALWAYS
    };
    return kMap[fn & 7u];
}

static D3DBLEND pvr_blend_to_d3d(uint32_t b, bool is_src) {
    switch (b & 7u) {
        case 0u: return D3DBLEND_ZERO;
        case 1u: return D3DBLEND_ONE;
        case 2u: return is_src ? D3DBLEND_DESTCOLOR : D3DBLEND_SRCCOLOR;
        case 3u: return is_src ? D3DBLEND_INVDESTCOLOR : D3DBLEND_INVSRCCOLOR;
        case 4u: return D3DBLEND_SRCALPHA;
        case 5u: return D3DBLEND_INVSRCALPHA;
        case 6u: return D3DBLEND_DESTALPHA;
        case 7u: return D3DBLEND_INVDESTALPHA;
        default: return D3DBLEND_ONE;
    }
}

static void apply_scissor(const TABatch *b) {
    D3DRECT rc;
    if (g_rot_mode == XBOX_ROT_YOKO &&
        !(b->clip_x0 == 0 && b->clip_y0 == 0 && b->clip_x1 >= 640 && b->clip_y1 >= 480)) {
        rc.x1 = (LONG)(g_vp_x + (b->clip_x0 * g_vp_w) / 640.0f);
        rc.y1 = (LONG)(g_vp_y + (b->clip_y0 * g_vp_h) / 480.0f);
        rc.x2 = (LONG)(g_vp_x + (b->clip_x1 * g_vp_w) / 640.0f);
        rc.y2 = (LONG)(g_vp_y + (b->clip_y1 * g_vp_h) / 480.0f);
    } else {
        rc.x1 = (LONG)g_vp_x;
        rc.y1 = (LONG)g_vp_y;
        rc.x2 = (LONG)(g_vp_x + g_vp_w);
        rc.y2 = (LONG)(g_vp_y + g_vp_h);
    }
    if (rc.x1 < 0) rc.x1 = 0;
    if (rc.y1 < 0) rc.y1 = 0;
    if (rc.x2 > g_fb_w) rc.x2 = g_fb_w;
    if (rc.y2 > g_fb_h) rc.y2 = g_fb_h;
    if (rc.x2 <= rc.x1) rc.x2 = rc.x1 + 1;
    if (rc.y2 <= rc.y1) rc.y2 = rc.y1 + 1;
    g_dev->SetScissors(1, FALSE, &rc);
}

/* Keep the same FVF shader and physical VB. Only rebase the fetch window
   for triangles that would reference a vertex numbered 65535 or higher. */
typedef struct DrawVertexStream {
    IDirect3DVertexBuffer8 *vb;
    uint32_t base;
} DrawVertexStream;

static void set_vertex_base(DrawVertexStream *stream, uint32_t base) {
    if (base == stream->base) return;
    if (base) {
        D3DSTREAM_INPUT input = {stream->vb, sizeof(XboxVert), base * sizeof(XboxVert)};
        g_dev->SetVertexShaderInputDirect(&g_xbox_fvf_input, 1, &input);
    } else {
        g_dev->SetVertexShaderInputDirect(NULL, 0, NULL);
        g_dev->SetStreamSource(0, stream->vb, sizeof(XboxVert));
    }
    stream->base = base;
}

static void draw_triangle_run(DrawVertexStream *stream, uint32_t first, uint32_t count) {
    /* 65535 is a whole number of triangles. The overlapping windows preserve
       a crossing run as a single draw whenever its vertex count permits. */
    while (count > 0u) {
        uint32_t n = count < 65535u ? count : 65535u;
        uint32_t base = 0;
        if (first + n > 65535u) base = first < 32768u ? first : 32768u;
        set_vertex_base(stream, base);
        uint32_t local = first - base;
        g_dev->DrawPrimitive(D3DPT_TRIANGLELIST, local, n / 3u);
        first += n;
        count -= n;
    }
}

static void draw_batch_list(DrawVertexStream *stream, const TAFrame *frame, const uint32_t *indices, uint32_t count,
                            bool enable_blend, bool depth_write_allowed, bool is_punchthrough) {
    if (count == 0) return;

    g_dev->SetRenderState(D3DRS_ALPHABLENDENABLE, enable_blend ? TRUE : FALSE);
    g_dev->SetRenderState(D3DRS_ALPHATESTENABLE, is_punchthrough ? TRUE : FALSE);

    // Discard a zero contribution only for SRCALPHA blends that keep the
    // destination at alpha zero. The translucent pass never writes depth.
    bool tex_kill = false, alpha_test = false;
    unsigned policy = 2u;
    if ((policy & 1u) && enable_blend && !depth_write_allowed) {
        g_dev->SetRenderState(D3DRS_ALPHAREF, 1u);
    }

    /* State shadow cache to eliminate ~90% of redundant NV2A D3D8 COM calls */
    uint32_t cur_zfunc = 0xFFFFFFFFu;
    uint32_t cur_zwrite = 0xFFFFFFFFu;
    uint32_t cur_cull = 0xFFFFFFFFu;
    uint32_t cur_blend = 0xFFFFFFFFu;
    uint32_t cur_spec = 0xFFFFFFFFu;
    uint32_t cur_fog_en = 0xFFFFFFFFu;
    DWORD    cur_fog_col = 0xFFFFFFFFu;
    uint32_t cur_stage = 0xFFFFFFFFu;
    uint32_t cur_samp = 0xFFFFFFFFu;
    uint64_t cur_clip = 0xFFFFFFFFFFFFFFFFULL;
    IDirect3DTexture8 *cur_tex = (IDirect3DTexture8 *)(uintptr_t)1;

    for (uint32_t i = 0; i < count; ++i) {
        uint32_t first_idx = indices[i];
        const TABatch *b = &frame->batches[first_idx];
        if (b->vtx_count < 3u) continue;

        uint32_t isp = b->isp;
        uint32_t tsp = b->tsp;
        uint32_t tcw = b->tcw;
        uint32_t pcw = b->pcw;

        /* Merge consecutive contiguous batches sharing identical render/texture/clip state
           into a single DrawPrimitive call (cuts 1,400+ DrawPrimitive/frame dramatically!) */
        uint32_t run_first = b->first_vtx;
        uint32_t run_verts = b->vtx_count;
        while (i + 1u < count) {
            const TABatch *nb = &frame->batches[indices[i + 1u]];
            if (nb->first_vtx == run_first + run_verts &&
                nb->isp == isp && nb->tsp == tsp && nb->tcw == tcw && nb->pcw == pcw &&
                nb->clip_x0 == b->clip_x0 && nb->clip_y0 == b->clip_y0 &&
                nb->clip_x1 == b->clip_x1 && nb->clip_y1 == b->clip_y1) {
                run_verts += nb->vtx_count;
                i++;
            } else {
                break;
            }
        }

        uint64_t clip_key = ((uint64_t)b->clip_x0) | ((uint64_t)b->clip_y0 << 16)
                          | ((uint64_t)b->clip_x1 << 32) | ((uint64_t)b->clip_y1 << 48);
        if (clip_key != cur_clip) {
            cur_clip = clip_key;
            apply_scissor(b);
        }

        uint32_t depth_fn = (isp >> 29) & 7u;
        if (depth_fn != cur_zfunc) {
            cur_zfunc = depth_fn;
            g_dev->SetRenderState(D3DRS_ZFUNC, pvr_depth_to_d3d(depth_fn));
        }
        uint32_t zwrite = (depth_write_allowed && !((isp >> 26) & 1u)) ? 1u : 0u;
        if (zwrite != cur_zwrite) {
            cur_zwrite = zwrite;
            g_dev->SetRenderState(D3DRS_ZWRITEENABLE, zwrite ? TRUE : FALSE);
        }

        uint32_t cull = (isp >> 27) & 3u;
        if (cull != cur_cull) {
            cur_cull = cull;
            if (cull == 2u)      g_dev->SetRenderState(D3DRS_CULLMODE, D3DCULL_CW);
            else if (cull == 3u) g_dev->SetRenderState(D3DRS_CULLMODE, D3DCULL_CCW);
            else                 g_dev->SetRenderState(D3DRS_CULLMODE, D3DCULL_NONE);
        }

        if (enable_blend) {
            uint32_t blend_key = (tsp >> 26) & 0x3Fu;
            if (blend_key != cur_blend) {
                cur_blend = blend_key;
                uint32_t sb = (tsp >> 29) & 7u;
                uint32_t db = (tsp >> 26) & 7u;
                g_dev->SetRenderState(D3DRS_SRCBLEND,  pvr_blend_to_d3d(sb, true));
                g_dev->SetRenderState(D3DRS_DESTBLEND, pvr_blend_to_d3d(db, false));
            }
        }

        uint32_t spec = (pcw >> 2) & 1u;
        if (spec != cur_spec) {
            cur_spec = spec;
            g_dev->SetRenderState(D3DRS_SPECULARENABLE, spec ? TRUE : FALSE);
        }

        uint32_t fog_ctrl = (tsp >> 22) & 3u;
        uint32_t fog_en = (fog_ctrl != 2u) ? 1u : 0u;
        if (fog_en != cur_fog_en) {
            cur_fog_en = fog_en;
            g_dev->SetRenderState(D3DRS_FOGENABLE, fog_en ? TRUE : FALSE);
        }
        if (fog_en) {
            DWORD fcol = 0xFF000000u | (((fog_ctrl == 1u) ? g_dc_bus.pvr_regs[0xB4 >> 2] : g_dc_bus.pvr_regs[0xB0 >> 2]) & 0x00FFFFFFu);
            if (fcol != cur_fog_col) {
                cur_fog_col = fcol;
                g_dev->SetRenderState(D3DRS_FOGCOLOR, fcol);
            }
        }

        bool textured = ((pcw >> 3) & 1u) != 0u;
        if (enable_blend && !depth_write_allowed && policy) {
            unsigned blend = tsp >> 26;
            bool zero_safe = textured && (blend == 33u || blend == 37u) &&
                             !(tsp & (1u<<19)) && ((tsp >> 6) & 3u) != 2u &&
                             g_batch_tex[first_idx] != NULL;
            bool test = zero_safe && (policy & 1u);
            bool kill = zero_safe && (policy & 2u);
            if (kill != tex_kill) {
                g_dev->SetTextureStageState(0, D3DTSS_ALPHAKILL, kill ? D3DTALPHAKILL_ENABLE : D3DTALPHAKILL_DISABLE);
                tex_kill = kill;
            }
            if (test != alpha_test) {
                g_dev->SetRenderState(D3DRS_ALPHATESTENABLE, test ? TRUE : FALSE);
                alpha_test = test;
            }
        }
        if (textured) {
            IDirect3DTexture8 *tex = g_batch_tex[first_idx];
            if (tex != cur_tex) {
                cur_tex = tex;
                g_dev->SetTexture(0, tex);
            }

            uint32_t tex_env   = (tsp >> 6) & 3u;
            uint32_t ign_ta    = (tsp >> 19) & 1u;
            uint32_t use_alpha = (tsp >> 20) & 1u;
            uint32_t stage_key = 0x100u | tex_env | (ign_ta << 2) | (use_alpha << 3);
            if (stage_key != cur_stage) {
                cur_stage = stage_key;
                if (tex_env == 0u) {
                    g_dev->SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_SELECTARG1);
                    g_dev->SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_TEXTURE);
                    g_dev->SetTextureStageState(0, D3DTSS_ALPHAOP, ign_ta ? D3DTOP_SELECTARG2 : D3DTOP_SELECTARG1);
                    g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG1, D3DTA_TEXTURE);
                    g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG2, D3DTA_TFACTOR);
                } else if (tex_env == 1u) {
                    g_dev->SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_MODULATE);
                    g_dev->SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_TEXTURE);
                    g_dev->SetTextureStageState(0, D3DTSS_COLORARG2, D3DTA_DIFFUSE);
                    g_dev->SetTextureStageState(0, D3DTSS_ALPHAOP, ign_ta ? D3DTOP_SELECTARG2 : D3DTOP_SELECTARG1);
                    g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG1, D3DTA_TEXTURE);
                    g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG2, D3DTA_TFACTOR);
                } else if (tex_env == 2u) {
                    g_dev->SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_BLENDTEXTUREALPHA);
                    g_dev->SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_TEXTURE);
                    g_dev->SetTextureStageState(0, D3DTSS_COLORARG2, D3DTA_DIFFUSE);
                    g_dev->SetTextureStageState(0, D3DTSS_ALPHAOP, use_alpha ? D3DTOP_SELECTARG1 : D3DTOP_SELECTARG2);
                    g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG1, D3DTA_DIFFUSE);
                    g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG2, D3DTA_TFACTOR);
                } else {
                    g_dev->SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_MODULATE);
                    g_dev->SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_TEXTURE);
                    g_dev->SetTextureStageState(0, D3DTSS_COLORARG2, D3DTA_DIFFUSE);
                    if (ign_ta && !use_alpha) {
                        g_dev->SetTextureStageState(0, D3DTSS_ALPHAOP, D3DTOP_SELECTARG2);
                        g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG2, D3DTA_TFACTOR);
                    } else if (ign_ta) {
                        g_dev->SetTextureStageState(0, D3DTSS_ALPHAOP, D3DTOP_SELECTARG2);
                        g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG2, D3DTA_DIFFUSE);
                    } else if (!use_alpha) {
                        g_dev->SetTextureStageState(0, D3DTSS_ALPHAOP, D3DTOP_SELECTARG1);
                        g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG1, D3DTA_TEXTURE);
                    } else {
                        g_dev->SetTextureStageState(0, D3DTSS_ALPHAOP, D3DTOP_MODULATE);
                        g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG1, D3DTA_TEXTURE);
                        g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG2, D3DTA_DIFFUSE);
                    }
                }
            }

            uint32_t samp_key = (tsp >> 13) & 0x3Fu;
            if (samp_key != cur_samp) {
                cur_samp = samp_key;
                uint32_t clamp_u = (tsp >> 16) & 1u;
                uint32_t clamp_v = (tsp >> 15) & 1u;
                uint32_t flip_u  = (tsp >> 18) & 1u;
                uint32_t flip_v  = (tsp >> 17) & 1u;
                uint32_t filt    = (tsp >> 13) & 3u;

                g_dev->SetTextureStageState(0, D3DTSS_ADDRESSU, clamp_u ? D3DTADDRESS_CLAMP : (flip_u ? D3DTADDRESS_MIRROR : D3DTADDRESS_WRAP));
                g_dev->SetTextureStageState(0, D3DTSS_ADDRESSV, clamp_v ? D3DTADDRESS_CLAMP : (flip_v ? D3DTADDRESS_MIRROR : D3DTADDRESS_WRAP));
                DWORD flt = (filt == 0u) ? D3DTEXF_POINT : D3DTEXF_LINEAR;
                g_dev->SetTextureStageState(0, D3DTSS_MINFILTER, flt);
                g_dev->SetTextureStageState(0, D3DTSS_MAGFILTER, flt);
            }
        } else {
            if (cur_tex != NULL) {
                cur_tex = NULL;
                g_dev->SetTexture(0, NULL);
            }
            uint32_t use_alpha = (tsp >> 20) & 1u;
            uint32_t stage_key = use_alpha;
            if (stage_key != cur_stage) {
                cur_stage = stage_key;
                g_dev->SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_SELECTARG1);
                g_dev->SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_DIFFUSE);
                g_dev->SetTextureStageState(0, D3DTSS_ALPHAOP, use_alpha ? D3DTOP_SELECTARG1 : D3DTOP_SELECTARG2);
                g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG1, D3DTA_DIFFUSE);
                g_dev->SetTextureStageState(0, D3DTSS_ALPHAARG2, D3DTA_TFACTOR);
            }
        }

        if (stream) {
            draw_triangle_run(stream, run_first, run_verts);
        } else {
            g_dev->DrawPrimitive(D3DPT_TRIANGLELIST, run_first, run_verts / 3u);
        }
    }
    if (tex_kill) g_dev->SetTextureStageState(0, D3DTSS_ALPHAKILL, D3DTALPHAKILL_DISABLE);
    if (alpha_test) g_dev->SetRenderState(D3DRS_ALPHATESTENABLE, FALSE);
}

extern void xbox_log(const char *fmt, ...);
static void read_rgb_sample(void) {
    unsigned f = g_dc_bus.frame_count + (r54_fast_on() ? 0u : 1u);
    if (f<90394u || f>90417u) return;
    IDirect3DSurface8 *surface=NULL;
    if (FAILED(g_dev->GetBackBuffer(0,D3DBACKBUFFER_TYPE_MONO,&surface)) || !surface) return;
    D3DSURFACE_DESC d;
    D3DLOCKED_RECT lock;
    if (SUCCEEDED(surface->GetDesc(&d)) && d.Width==640 && d.Height==480 &&
        d.Format==D3DFMT_LIN_X8R8G8B8 && SUCCEEDED(surface->LockRect(&lock,NULL,D3DLOCK_TILED|D3DLOCK_READONLY))) {
        unsigned a=2166136261u, b=123456789u, lit=0;
        if(lock.pBits && lock.Pitch>=2560) {
            for(unsigned y=0;y<480;y++) {
                const DWORD *row=(const DWORD*)((const BYTE*)lock.pBits+y*lock.Pitch);
                for(unsigned x=0;x<640;x++) {
                    unsigned rgb = row[x]&0xffffffu;
                    lit+=rgb!=0;
                    a=(a^rgb)*16777619u;
                    b=(b<<7|b>>25)+rgb;
                }
            }
        }
        surface->UnlockRect();
        xbox_log("[RGB] m=%u f=%u a=%08X b=%08X lit=%u\n",batch_fast,f,a,b,lit);
    }
    surface->Release();
}
void video_xbox_present(void) {
    if (!g_present_pending || !g_dev) {
        g_last_present_ms = 0.0;
        return;
    }
    g_present_pending = false;
    LARGE_INTEGER pt0, pt1;
    QueryPerformanceCounter(&pt0);
    if (batch_fast & 4u) read_rgb_sample();
    g_dev->Present(NULL, NULL, NULL, NULL);
    QueryPerformanceCounter(&pt1);
    g_last_present_ms = (g_vid_qpc_freq.QuadPart > 0)
        ? ((double)(pt1.QuadPart - pt0.QuadPart) * 1000.0 / (double)g_vid_qpc_freq.QuadPart)
        : 0.0;
}

void video_xbox_render_frame(const TAFrame *frame) {
    if (!g_dev || !g_vb[0] || !g_vb[1] || !frame) return;
    if (g_present_pending) video_xbox_present();
    g_cur_frame = frame->frame_number;
    g_gpu_idle_this_frame = false;
    g_frame_tex_count = 0;
    bool fast = r54_fast_on();
    uint32_t vb_count = fast ? XBOX_VB_COUNT : 2u;

    /* 1. ALWAYS unlock the direct-streamed VB FIRST before any GPU sync or texture eviction! */
    bool was_direct = g_vb_direct_ptr != NULL;
    uint32_t draw_idx = g_vb_idx;
    if (was_direct && frame->verts != (TAVertex *)g_vb_direct_ptr) {
        draw_idx = g_vb_idx ^ 1u;
        for (uint32_t k = 0; k < vb_count; ++k) {
            if (frame->verts == (const TAVertex *)g_vb_slot_ptr[k]) {
                draw_idx = k;
                break;
            }
        }
    }
    IDirect3DVertexBuffer8 *vb = g_vb[draw_idx];
    if (g_vb_direct_locked) {
        g_vb[g_vb_idx]->Unlock();
        g_vb_direct_locked = false;
    }
    if (!was_direct) g_vb_idx = (g_vb_idx + 1u >= vb_count) ? 0u : (g_vb_idx + 1u);

    /* 2. Evict stale textures & pre-upload all textures for this frame strictly OUTSIDE BeginScene..EndScene! */
    evict_stale_textures_pre_frame();
    warm_known_textures();
    if (frame->vert_count > 0 && frame->vert_count <= TA_MAX_VERTS_PER_FRAME) {
        prepare_frame_textures(frame);
    }

    /* Clear letterbox bars and the guest viewport with a single clear when they coincide. */
    g_dev->SetScissors(0, FALSE, NULL);
    const bool full_view = g_vp_x == 0.0f && g_vp_y == 0.0f &&
                           (int)g_vp_w == g_fb_w && (int)g_vp_h == g_fb_h;
    g_dev->Clear(0, NULL, D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER | D3DCLEAR_STENCIL,
                 full_view ? frame->bg_color_rgba : 0xff000000u, 0.0f, 0);
    if (!full_view) {
        D3DRECT vrc = { (LONG)g_vp_x, (LONG)g_vp_y, (LONG)(g_vp_x + g_vp_w), (LONG)(g_vp_y + g_vp_h) };
        g_dev->Clear(1, &vrc, D3DCLEAR_TARGET, frame->bg_color_rgba, 0.0f, 0);
    }

    if (frame->vert_count > 0 && frame->vert_count <= TA_MAX_VERTS_PER_FRAME) {
        if (!was_direct) {
            vb->BlockUntilNotBusy();
            XboxVert *dst = NULL;
            if (SUCCEEDED(vb->Lock(0, frame->vert_count * sizeof(XboxVert), (BYTE **)&dst, 0))) {
                const TAVertex *src = frame->verts;
                uint32_t vc = frame->vert_count;
                float sx = g_vp_w / 640.0f;
                float sy = g_vp_h / 480.0f;
                float ox = g_vp_x - 0.5f;
                float oy = g_vp_y - 0.5f;

                if (g_rot_mode == XBOX_ROT_YOKO) {
                    if (g_fb_w == 640 && g_fb_h == 480) {
                        memcpy(dst, src, vc * sizeof(XboxVert));
                    } else {
                        const TAVertex *s = src;
                        const TAVertex *end = src + vc;
                        XboxVert *d = dst;
                        while (s < end) {
                            d->x        = ox + s->x * sx;
                            d->y        = oy + s->y * sy;
                            d->z        = s->z;
                            d->rhw      = s->inv_w;
                            d->diffuse  = s->col;
                            d->specular = s->off_col;
                            d->u        = s->u;
                            d->v        = s->v;
                            s++; d++;
                        }
                    }
                } else {
                    float tsx = g_vp_w / 480.0f;
                    float tsy = g_vp_h / 640.0f;
                    bool rot90 = (g_rot_mode == XBOX_ROT_TATE_90);
                    const TAVertex *s = src;
                    const TAVertex *end = src + vc;
                    XboxVert *d = dst;
                    while (s < end) {
                        d->x        = rot90 ? (ox + (480.0f - s->y) * tsx) : (ox + s->y * tsx);
                        d->y        = rot90 ? (oy + s->x * tsy)            : (oy + (640.0f - s->x) * tsy);
                        d->z        = s->z;
                        d->rhw      = s->inv_w;
                        d->diffuse  = s->col;
                        d->specular = s->off_col;
                        d->u        = s->u;
                        d->v        = s->v;
                        s++; d++;
                    }
                }
                vb->Unlock();
            }
        }

        g_dev->BeginScene();
        g_dev->SetRenderState(D3DRS_TEXTUREFACTOR, 0xFFFFFFFFu);
        uint32_t pt_ref = g_dc_bus.pvr_regs[0x11Cu >> 2] & 0xFFu;
        if (pt_ref == 0u) pt_ref = 128u;
        g_dev->SetRenderState(D3DRS_ALPHAFUNC, D3DCMP_GREATEREQUAL);
        g_dev->SetRenderState(D3DRS_ALPHAREF, pt_ref);

        g_dev->SetStreamSource(0, vb, sizeof(XboxVert));
        g_dev->SetVertexShader(XBOX_VERT_FVF);

        DrawVertexStream stream = {vb, 0u};
        DrawVertexStream *high_vertices = frame->vert_count > 65535u ? &stream : NULL;
        draw_batch_list(high_vertices, frame, frame->opaque_indices, frame->opaque_count, false, true,  false);
        draw_batch_list(high_vertices, frame, frame->punch_indices,  frame->punch_count,  false, true,  true);
        draw_batch_list(high_vertices, frame, frame->trans_indices,  frame->trans_count,  true,  false, false);
        if (stream.base) set_vertex_base(&stream, 0u);

        g_dev->SetTexture(0, NULL);
        g_dev->SetRenderState(D3DRS_FOGENABLE, FALSE);
        g_dev->SetRenderState(D3DRS_ZWRITEENABLE, TRUE);
        g_dev->SetScissors(0, FALSE, NULL);
        g_dev->EndScene();
        g_last_draw_fence = g_dev->InsertFence();
        g_vb_fence[draw_idx] = g_last_draw_fence;
        if (fast) {
            for (uint32_t k = 0; k < g_frame_tex_count; ++k) {
                g_tex_cache[g_frame_tex_slots[k]].fence = g_last_draw_fence;
            }
        }
    }

    if (!fast) {
        LARGE_INTEGER pt0, pt1;
        QueryPerformanceCounter(&pt0);
        if (batch_fast & 4u) read_rgb_sample();
        g_dev->Present(NULL, NULL, NULL, NULL);
        QueryPerformanceCounter(&pt1);
        g_last_present_ms = (g_vid_qpc_freq.QuadPart > 0)
            ? ((double)(pt1.QuadPart - pt0.QuadPart) * 1000.0 / (double)g_vid_qpc_freq.QuadPart)
            : 0.0;
    } else {
        g_present_pending = true;
        g_last_present_ms = 0.0;
    }
}

uint32_t video_xbox_get_tex_mem_bytes(void)   { return g_tex_mem_used; }
uint32_t video_xbox_get_tex_mem_limit(void)   { return g_tex_mem_limit; }
uint32_t video_xbox_get_tex_cache_hits(void)  { return g_tex_hits; }
uint32_t video_xbox_get_tex_cache_misses(void){ return g_tex_misses; }
double   video_xbox_get_last_present_ms(void) { return g_last_present_ms; }

// Only called after TA shutdown, before starting a fresh bus.
bool series_video_next(void) {
    g_present_pending = false;
    if (g_vb_direct_locked) g_vb[g_vb_idx]->Unlock();
    g_vb_direct_locked=false; g_vb_direct_ptr=NULL;
    g_dev->SetTexture(0,NULL);
    g_dev->BlockUntilIdle();
    reset_texture_hints();
    warming_chapter2=false;
    reset_wave();
    g_gpu_idle_this_frame=false;
    memset(g_batch_tex,0,sizeof(g_batch_tex));
    g_last_present_ms=0.0;
    g_cur_frame=0;
    for (uint32_t i = 0; i < XBOX_TEX_CACHE_SIZE; ++i) {
        if (g_tex_cache[i].tex) {
            g_tex_cache[i].tex->Release();
            g_tex_cache[i].tex = NULL;
        }
    }
    memset(g_tex_cache, 0, sizeof(g_tex_cache));
    tex_hash_rebuild();
    g_tex_mem_used = 0;
    g_mru_tex = NULL;
    g_mru_frame = 0xFFFFFFFFu;
    memset(g_vb_fence, 0, sizeof(g_vb_fence));
    memset(g_vb_slot_ptr, 0, sizeof(g_vb_slot_ptr));
    memset(g_vb_used, 0, sizeof(g_vb_used));
    g_last_draw_fence = 0;
    g_frame_tex_count = 0;
    init_xbox_fvf_input();
    g_vb_idx = 0;

    g_tex_hits = 0;
    g_tex_misses = 0;
    g_requested_rot_mode = g_rot_mode = XBOX_ROT_YOKO;
    pvr2_ta_set_xbox_vtx_callbacks(apply_requested_rotation, acquire_direct_vb);
    update_viewport_rect();
    bool direct_ok = (g_fb_w == 640 && g_fb_h == 480 && g_rot_mode == XBOX_ROT_YOKO);
    pvr2_ta_set_xbox_yoko_480p(direct_ok);
    g_vb_direct_locked = false;
    g_vb_direct_ptr = NULL;
    if (direct_ok && SUCCEEDED(g_vb[0]->Lock(0, TA_MAX_VERTS_PER_FRAME * sizeof(XboxVert), (BYTE **)&g_vb_direct_ptr, 0))) {
        g_vb_direct_locked = true;
        g_vb_slot_ptr[0] = g_vb_direct_ptr;
        g_vb_used[0] = true;
        pvr2_ta_set_external_vtx_buf((TAVertex *)g_vb_direct_ptr);
    }


    return !direct_ok || g_vb_direct_locked;
}
