#include "pvr2_ta.h"
#include "sh4_mem.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifdef _XBOX
#include <xmmintrin.h>
#endif

#if defined(_MSC_VER) && !defined(__clang__)
#define __builtin_expect(x, v) (x)
#endif

static TAStats g_ta_stats;

static PVR2RenderCallback g_render_cb = NULL;
static void *g_render_ud = NULL;

/* Pre-allocated static/arena buffers (zero malloc in game loop) */
static TAVertex *g_verts = NULL;
static bool      g_verts_external = false;
static TABatch  *g_batches = NULL;
static uint32_t *g_opaque_idx = NULL;
static uint32_t *g_punch_idx = NULL;
static uint32_t *g_trans_idx = NULL;
static uint32_t *g_trans_tmp = NULL;

/* A STARTRENDER can refer to the complete list preceding the one being built. */
static TAFrame g_previous_frame;
static TAVertex *g_previous_vertices;
static TABatch *g_previous_batches;
static uint32_t *g_previous_indices;
static uint32_t g_saved_vertex_capacity, g_saved_batch_capacity;
static uint32_t g_build_base, g_previous_base;
static bool g_save_on_reset, g_previous_valid;
static void retain_completed_list(void);

static uint32_t g_vert_count = 0;
static uint32_t g_culled_verts = 0;
#ifdef _XBOX
#define TA_CULL_OFFSCREEN 1
#endif
static uint32_t g_batch_count = 0;
#ifdef _XBOX
/* A batch stays reusable only until the next polygon header, clip
   rectangle, frame reset or different draw state. */
static TABatch *g_strip_batch;
#endif
static uint32_t g_opaque_count = 0;
static uint32_t g_punch_count = 0;
static uint32_t g_trans_count = 0;
static uint32_t g_frame_num = 0;
static uint32_t g_dropped_verts = 0;
static uint32_t g_dropped_batches = 0;

/* Current polygon/sprite global state */
static uint32_t g_cur_pcw = 0;
static uint32_t g_cur_isp = 0;
static uint32_t g_cur_tsp = 0;
static uint32_t g_cur_tcw = 0;
static uint32_t g_cur_sprite_base_col = 0xFFFFFFFFu;
static uint32_t g_cur_sprite_off_col = 0x00000000u;
static float    g_cur_face_col[4] = { 1.0f, 1.0f, 1.0f, 1.0f }; /* A, R, G, B */
static float    g_cur_face_off[4] = { 0.0f, 0.0f, 0.0f, 0.0f }; /* A, R, G, B */
static float    g_cur_face_col255[4] = { 255.0f, 255.0f, 255.0f, 255.0f };
static float    g_cur_face_off255[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
static uint32_t g_cur_face_a_packed  = 0xFF000000u;
static uint32_t g_cur_off_a_packed   = 0x00000000u;
static bool     g_cur_face_off_nonzero = false;
#ifdef _XBOX
static bool     g_cur_base_gray = true;
#endif
static uint16_t g_clip_x0 = 0, g_clip_y0 = 0, g_clip_x1 = 640, g_clip_y1 = 480;

/* Pending 64-byte packet first half */
static uint32_t g_first_half[8];
static uint32_t g_second_half_kind = 0; /* 1=global_poly, 2=vertex, 3=sprite */

/* Triangle strip assembly buffer */
#ifdef _XBOX
__declspec(align(16))
#endif
static TAVertex g_strip_buf[256];
static uint32_t g_strip_len = 0;

static inline float u32_to_f32(uint32_t u) {
    float f;
    memcpy(&f, &u, 4);
    return f;
}

static inline uint8_t clamp_u8_255f(float x255) {
#ifdef _XBOX
    /* Pentium III SSE1 branchless clamp + round to int (~4 cycles, zero x87 fnstsw branches!) */
    static const float kZero = 0.0f;
    static const float kMax  = 255.0f;
    int32_t iv;
    __asm {
        movss   xmm0, x255
        maxss   xmm0, kZero
        minss   xmm0, kMax
        cvtss2si eax, xmm0
        mov     iv, eax
    }
    return (uint8_t)iv;
#else
    if (x255 <= 0.0f) return 0u;
    if (x255 >= 255.0f) return 255u;
    /* IEEE-754 magic add (1.5 * 2^23): rounds [0..255] into low 8 mantissa bits with ZERO __ftol2! */
    float magic = x255 + 12582912.0f;
    uint32_t bits;
    memcpy(&bits, &magic, 4);
    return (uint8_t)(bits & 0xFFu);
#endif
}

static inline uint8_t clamp_u8_f(float x) {
    return clamp_u8_255f(x * 255.0f);
}

#ifdef _XBOX
/* Xbox D3D8 uses native Dreamcast ARGB8888 (0xAARRGGBB) directly — ZERO byte swizzle! */
static inline uint32_t argb_to_rgba(uint32_t argb) {
    return argb;
}

static inline uint32_t pack_color_u8(uint32_t a, uint32_t r, uint32_t g, uint32_t b) {
    return b | (g << 8) | (r << 16) | (a << 24);
}
#else
/* OpenGL PC uses RGBA8888 (R=byte0, G=byte1, B=byte2, A=byte3) */
static inline uint32_t argb_to_rgba(uint32_t argb) {
    uint32_t a = (argb >> 24) & 0xFFu;
    uint32_t r = (argb >> 16) & 0xFFu;
    uint32_t g = (argb >>  8) & 0xFFu;
    uint32_t b = (argb >>  0) & 0xFFu;
    return r | (g << 8) | (b << 16) | (a << 24);
}

static inline uint32_t pack_color_u8(uint32_t a, uint32_t r, uint32_t g, uint32_t b) {
    return r | (g << 8) | (b << 16) | (a << 24);
}
#endif

static inline uint32_t float_argb_to_rgba(float a, float r, float g, float b) {
    return pack_color_u8(clamp_u8_f(a), clamp_u8_f(r), clamp_u8_f(g), clamp_u8_f(b));
}

#ifdef _XBOX
static inline uint32_t pack_argb_vector(__m128 argb) {
    __m128 scale = _mm_set1_ps(255.0f);
    __m128 color = _mm_mul_ps(argb, scale);
    color = _mm_max_ps(color, _mm_setzero_ps());
    color = _mm_min_ps(color, scale);
    /* In [0,255], adding 1.5 * 2^23 rounds to an integer using MXCSR.
       Its low mantissa byte holds that integer in each lane. */
    __declspec(align(16)) uint32_t rounded[4];
    _mm_store_ps((float *)rounded, _mm_add_ps(color, _mm_set1_ps(12582912.0f)));
    return pack_color_u8((uint8_t)rounded[0], (uint8_t)rounded[1],
                         (uint8_t)rounded[2], (uint8_t)rounded[3]);
}

/* Both color words share alpha. When the RGB offsets are all negative
   the original clamping yields three zero bytes in the second word. */
static inline void set_lit_color(TAVertex *out, const float *v, float alpha,
                                 float add_r, float add_g, float add_b) {
    __m128 shade = _mm_mul_ss(_mm_loadu_ps(v + 4), _mm_set_ss(alpha));
    __m128 offset = _mm_add_ps(shade, _mm_setr_ps(0.f, add_r, add_g, add_b));
    __m128 base = _mm_add_ps(offset, _mm_setr_ps(0.f, 1.f, 1.f, 1.f));
    uint32_t color = pack_argb_vector(base);
    out->col = color;
    out->off_col = (_mm_movemask_ps(offset) & 14) == 14
        ? color & 0xff000000u : pack_argb_vector(offset);
}
#endif

static inline uint32_t packet_float_argb(const uint32_t *words) {
#ifdef _XBOX
    return pack_argb_vector(_mm_loadu_ps((const float *)words));
#else
    return float_argb_to_rgba(u32_to_f32(words[0]), u32_to_f32(words[1]),
                              u32_to_f32(words[2]), u32_to_f32(words[3]));
#endif
}

static inline uint32_t intensity_base_col(float bi) {
    uint32_t r = clamp_u8_255f(g_cur_face_col255[1] * bi);
#ifdef _XBOX
    if (g_cur_base_gray) return g_cur_face_a_packed | (r * 0x010101u);
#endif
    uint32_t g = clamp_u8_255f(g_cur_face_col255[2] * bi);
    uint32_t b = clamp_u8_255f(g_cur_face_col255[3] * bi);
#ifdef _XBOX
    return g_cur_face_a_packed | (r << 16) | (g << 8) | b;
#else
    return g_cur_face_a_packed | (b << 16) | (g << 8) | r;
#endif
}

static inline uint32_t intensity_off_col(float oi) {
    if (!g_cur_face_off_nonzero) return 0u;
    uint32_t r = clamp_u8_255f(g_cur_face_off255[1] * oi);
    uint32_t g = clamp_u8_255f(g_cur_face_off255[2] * oi);
    uint32_t b = clamp_u8_255f(g_cur_face_off255[3] * oi);
#ifdef _XBOX
    return g_cur_off_a_packed | (r << 16) | (g << 8) | b;
#else
    return g_cur_off_a_packed | (b << 16) | (g << 8) | r;
#endif
}

#ifdef _XBOX
static bool g_gray_offset;
static __declspec(align(16)) float g_lit_coefficients[4];
/* RGB diffuse channels and one shared specular channel use the same
   SH-4 intensity. Keep the original subtraction for the fourth channel. */
static inline void pack_lit_channels(float intensity, const float *coefficients,
                                     uint32_t base_alpha, uint32_t offset_alpha,
                                     uint32_t *base, uint32_t *offset) {
    __m128 i = _mm_set1_ps(intensity);
    i = _mm_sub_ss(i, _mm_set_ss(1.0f));
    __m128 channels = _mm_mul_ps(_mm_load_ps(coefficients), i);
    channels = _mm_max_ps(channels, _mm_setzero_ps());
    channels = _mm_min_ps(channels, _mm_set1_ps(255.0f));
    __declspec(align(16)) uint32_t rounded[4];
    _mm_store_ps((float *)rounded, _mm_add_ps(channels, _mm_set1_ps(12582912.0f)));
    *base = base_alpha | ((rounded[1] & 255u) << 16) |
            ((rounded[2] & 255u) << 8) | (rounded[3] & 255u);
    *offset = offset_alpha | ((rounded[0] & 255u) * 0x010101u);
}
#endif

static inline void cache_face_colors(void) {
    for (int i = 0; i < 4; ++i) {
        g_cur_face_col255[i] = g_cur_face_col[i] * 255.0f;
        g_cur_face_off255[i] = g_cur_face_off[i] * 255.0f;
    }
    g_cur_face_a_packed = (uint32_t)clamp_u8_255f(g_cur_face_col255[0]) << 24;
#ifdef _XBOX
    uint32_t rgb_bits[3];
    memcpy(rgb_bits, &g_cur_face_col255[1], sizeof(rgb_bits));
    g_cur_base_gray = rgb_bits[0] == rgb_bits[1] && rgb_bits[1] == rgb_bits[2];
    memcpy(rgb_bits, &g_cur_face_off255[1], sizeof(rgb_bits));
    g_gray_offset = rgb_bits[0] == rgb_bits[1] && rgb_bits[1] == rgb_bits[2];
    g_lit_coefficients[0] = g_cur_face_off255[1];
    memcpy(g_lit_coefficients + 1, g_cur_face_col255 + 1, sizeof(rgb_bits));
#endif
    g_cur_off_a_packed  = (uint32_t)clamp_u8_255f(g_cur_face_off255[0]) << 24;
    g_cur_face_off_nonzero = (g_cur_face_off[0] > 0.0f || g_cur_face_off[1] > 0.0f ||
                              g_cur_face_off[2] > 0.0f || g_cur_face_off[3] > 0.0f);
}

#ifdef _XBOX
static float    g_xbox_xy_bias = 0.0f;
static uint32_t g_cached_fog_dens_reg = 0xFFFFFFFFu;
static float    g_cached_fog_scale = 0.0f;
static uint32_t g_cur_fog_ctrl = 2u; /* 0=Table, 1=Vertex, 2=NoFog, 3=Table2 */

void pvr2_ta_set_xbox_yoko_480p(bool enabled) {
    g_xbox_xy_bias = enabled ? -0.5f : 0.0f;
}

static void (*g_xbox_list_reset)(void);
static TAVertex *(*g_xbox_acquire_vtx)(bool append);
static bool g_external_vtx_needs_lock;

void pvr2_ta_set_xbox_vtx_callbacks(void (*on_reset)(void), TAVertex *(*acquire)(bool)) {
    g_xbox_list_reset = on_reset;
    g_xbox_acquire_vtx = acquire;
}

bool pvr2_ta_set_external_vtx_buf(TAVertex *buf) {
    g_previous_valid = false;
    if (buf) {
        if (g_verts && !g_verts_external) {
            free(g_verts);
        }
        g_verts = buf;
        g_verts_external = true;
    } else if (g_verts_external) {
        TAVertex *local = (TAVertex *)malloc(sizeof(TAVertex) * TA_MAX_VERTS_PER_FRAME);
        if (!local) return false;
        g_verts = local;
        g_verts_external = false;
    }
    g_external_vtx_needs_lock = false;
    return true;
}

static inline bool prepare_external_write(void) {
    if (g_external_vtx_needs_lock) {
        TAVertex *buf = g_xbox_acquire_vtx(g_vert_count != 0u);
        if (!buf) return false;
        g_verts = buf;
        g_external_vtx_needs_lock = false;
    }
    return true;
}

static inline void xbox_update_fog_cache(void) {
    uint32_t reg = g_dc_bus.pvr_regs[0xB8 >> 2];
    if (reg != g_cached_fog_dens_reg) {
        g_cached_fog_dens_reg = reg;
        uint32_t mant = (reg >> 8) & 0xFFu;
        int32_t  exp  = (int32_t)(int8_t)(reg & 0xFFu);
        g_cached_fog_scale = (reg == 0u) ? 0.0f : ldexpf((float)mant, exp - 7);
    }
}

static __forceinline uint32_t xbox_eval_table_fog_inv(float inv_w) {
    /* Exact PowerVR2 CLX2 Table Fog lookup -> returns NV2A D3D8 fog factor (255 - pvr2_fog_alpha) */
    if (g_cached_fog_scale <= 0.0f) return 255u;
    float fv = inv_w * g_cached_fog_scale;
    uint32_t fog_a;
    if (!(fv > 1.0f)) {
        fog_a = (g_dc_bus.pvr_regs[(0x200u >> 2) + 0u] >> 8) & 0xFFu;
    } else if (fv >= 255.999f) {
        fog_a = g_dc_bus.pvr_regs[(0x200u >> 2) + 127u] & 0xFFu;
    } else {
        uint32_t bits;
        memcpy(&bits, &fv, 4);
        uint32_t u = bits - 0x3F800000u;
        uint32_t idx  = u >> 19;
        if (idx > 126u) idx = 126u;
        uint32_t frac = (u >> 11) & 0xFFu;
        uint32_t ent  = g_dc_bus.pvr_regs[(0x200u >> 2) + idx];
        int32_t  f0   = (int32_t)((ent >> 8) & 0xFFu);
        int32_t  f1   = (int32_t)(ent & 0xFFu);
        fog_a = (uint32_t)(f0 + (((f1 - f0) * (int32_t)frac) >> 8));
    }
    return 255u - fog_a;
}

static __forceinline uint32_t xbox_apply_fog_to_off_col(uint32_t off_col, float inv_w) {
    if (g_cur_fog_ctrl == 2u) return off_col;
    if (g_cur_fog_ctrl == 1u) return off_col ^ 0xFF000000u;
    return (off_col & 0x00FFFFFFu) | (xbox_eval_table_fog_inv(inv_w) << 24);
}

static __forceinline void xbox_set_vtx_pos(TAVertex *v, float x, float y, uint32_t iw_bits) {
    float iw;
    if ((int32_t)iw_bits < 0x358637BD) {
        iw = 1e-6f;
    } else {
        memcpy(&iw, &iw_bits, 4);
    }
    /* Pure linear 1/W depth matching Dreamcast PowerVR2 CLX2 hardware Z-buffer:
       maps inv_w in [0.0..8.0] linearly into 24-bit D24S8 depth [0.0..1.0].
       Fixes huge perspective quad Z-sag (Ch.1 forest flyover mist seam) and avoids fild! */
    float z = iw * 0.125f;
    if (z > 1.0f) z = 1.0f;
    v->x     = x + g_xbox_xy_bias;
    v->y     = y + g_xbox_xy_bias;
    v->z     = z;
    v->inv_w = iw;
}
#endif

static inline uint32_t inv_w_to_sort_key(float inv_w) {
    /* Positive IEEE-754 floats are strictly monotonically ordered as uint32_t!
       Keep 24 bits (15 mantissa bits = ~3e-5 relative precision, distinguishing tight UI
       layers like 1.0010 vs 1.00195 vs 1.0020 cleanly). Zero log2, zero __ftol2! */
    uint32_t bits;
    memcpy(&bits, &inv_w, 4);
    if ((int32_t)bits <= 0) return 0u;
    if (bits >= 0x7F800000u) return 0x00FFFFFFu;
    return bits >> 8;
}

static void ensure_buffers(void) {
    if (!g_verts && !g_verts_external) {
        g_verts = (TAVertex *)malloc(sizeof(TAVertex) * TA_MAX_VERTS_PER_FRAME);
    }
    if (g_batches) return;
    g_batches    = (TABatch  *)malloc(sizeof(TABatch)  * TA_MAX_BATCHES_PER_FRAME);
    g_opaque_idx = (uint32_t *)malloc(sizeof(uint32_t) * TA_MAX_BATCHES_PER_FRAME);
    g_punch_idx  = (uint32_t *)malloc(sizeof(uint32_t) * TA_MAX_BATCHES_PER_FRAME);
    g_trans_idx  = (uint32_t *)malloc(sizeof(uint32_t) * TA_MAX_BATCHES_PER_FRAME);
    g_trans_tmp  = (uint32_t *)malloc(sizeof(uint32_t) * TA_MAX_BATCHES_PER_FRAME);
}

static void reset_frame_geom(void) {
    g_vert_count = 0;
#ifdef _XBOX
    /* A reset reuses the prefix even if the last CPU write only appended
       after STARTRENDER. Acquire the other buffer before the first write. */
    g_external_vtx_needs_lock = g_verts_external && g_xbox_acquire_vtx != NULL;
#endif
    g_culled_verts = 0;
#ifdef _XBOX
    g_strip_batch = NULL;
#endif
    g_batch_count = 0;
    g_opaque_count = 0;
    g_punch_count = 0;
    g_trans_count = 0;
    g_strip_len = 0;
    g_dropped_verts = 0;
    g_dropped_batches = 0;
    g_clip_x0 = 0; g_clip_y0 = 0; g_clip_x1 = 640; g_clip_y1 = 480;
}

void pvr2_ta_init(void) {
    g_previous_valid = false;
    g_save_on_reset = false;
    memset(&g_ta_stats, 0, sizeof(g_ta_stats));
    pvr2_ta_reset_list();
    reset_frame_geom();
}

void pvr2_ta_shutdown(void) {
    free(g_previous_vertices); g_previous_vertices = NULL;
    free(g_previous_batches); g_previous_batches = NULL;
    free(g_previous_indices); g_previous_indices = NULL;
    g_saved_vertex_capacity = g_saved_batch_capacity = 0u;
    g_previous_valid = g_save_on_reset = false;
    if (!g_verts_external) {
        free(g_verts);
    }
    g_verts = NULL;
    g_verts_external = false;
#ifdef _XBOX
    g_strip_batch = NULL;
#endif
    free(g_batches);    g_batches = NULL;
    free(g_opaque_idx); g_opaque_idx = NULL;
    free(g_punch_idx);  g_punch_idx = NULL;
    free(g_trans_idx);  g_trans_idx = NULL;
    free(g_trans_tmp);  g_trans_tmp = NULL;
}

void pvr2_ta_set_render_callback(PVR2RenderCallback cb, void *userdata) {
    g_previous_valid = false;
    g_save_on_reset = false;
    g_render_cb = cb;
    g_render_ud = userdata;
    if (cb) {
        ensure_buffers();
        reset_frame_geom();
    }
}

void pvr2_ta_reset_list(void) {
    if (g_vert_count || g_batch_count) {
        g_previous_valid = false;
        if (g_render_cb && g_save_on_reset && !g_dc_bus.ta_list_open &&
            !g_dc_bus.ta_expect_second_half && !g_strip_len && g_batch_count)
            retain_completed_list();
        g_save_on_reset = false;
    }
    g_build_base = g_dc_bus.pvr_regs[0x128u >> 2];
    g_dc_bus.ta_cur_list_type = 0;
    g_dc_bus.ta_list_open = 0;
    g_dc_bus.ta_expect_second_half = 0;
    g_dc_bus.ta_cur_vtx_type = 0;
    g_dc_bus.ta_cur_vtx_size_64 = 0;
    g_second_half_kind = 0;
    g_strip_len = 0;
    if (g_render_cb) {
        reset_frame_geom();
#ifdef _XBOX
        if (g_xbox_list_reset) g_xbox_list_reset();
#endif
    }
}

static const uint8_t kPolyHeaderInfo[128] = {
    0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x00u, 0x03u, 0x04u, 0x03u, 0x04u, 0x03u, 0x04u, 0x03u, 0x04u,
    0x01u, 0x01u, 0x01u, 0x01u, 0x01u, 0x01u, 0x01u, 0x01u, 0x25u, 0x26u, 0x25u, 0x26u, 0x25u, 0x26u, 0x25u, 0x26u,
    0x02u, 0x02u, 0x02u, 0x02u, 0x42u, 0x42u, 0x42u, 0x42u, 0x07u, 0x08u, 0x07u, 0x08u, 0x47u, 0x48u, 0x47u, 0x48u,
    0x02u, 0x02u, 0x02u, 0x02u, 0x02u, 0x02u, 0x02u, 0x02u, 0x07u, 0x08u, 0x07u, 0x08u, 0x07u, 0x08u, 0x07u, 0x08u,
    0x09u, 0x09u, 0x09u, 0x09u, 0x09u, 0x09u, 0x09u, 0x09u, 0x2Bu, 0x2Cu, 0x2Bu, 0x2Cu, 0x2Bu, 0x2Cu, 0x2Bu, 0x2Cu,
    0x0Au, 0x0Au, 0x0Au, 0x0Au, 0x0Au, 0x0Au, 0x0Au, 0x0Au, 0x2Du, 0x2Eu, 0x2Du, 0x2Eu, 0x2Du, 0x2Eu, 0x2Du, 0x2Eu,
    0x4Au, 0x4Au, 0x4Au, 0x4Au, 0x4Au, 0x4Au, 0x4Au, 0x4Au, 0x6Du, 0x6Eu, 0x6Du, 0x6Eu, 0x6Du, 0x6Eu, 0x6Du, 0x6Eu,
    0x0Au, 0x0Au, 0x0Au, 0x0Au, 0x0Au, 0x0Au, 0x0Au, 0x0Au, 0x2Du, 0x2Eu, 0x2Du, 0x2Eu, 0x2Du, 0x2Eu, 0x2Du, 0x2Eu,
};

static uint32_t classify_ta_vertex_type(uint32_t pcw) {
    uint32_t para_type = (pcw >> 29) & 7u;
    uint32_t list_type = (pcw >> 24) & 7u;
    uint32_t col_type  = (pcw >> 4) & 3u;
    uint32_t textured  = (pcw >> 3) & 1u;
    uint32_t uv16      = (pcw >> 0) & 1u;
    uint32_t volume    = (pcw >> 6) & 1u;

    if (para_type == 5u) return textured ? 16u : 15u;
    if (list_type == 1u || list_type == 3u) return 17u;
    if (!volume) {
        if (!textured) {
            if (col_type == 0u) return 0u;
            if (col_type == 1u) return 1u;
            return 2u;
        } else {
            if (col_type == 0u) return uv16 ? 4u : 3u;
            if (col_type == 1u) return uv16 ? 6u : 5u;
            return uv16 ? 8u : 7u;
        }
    } else {
        if (!textured) return (col_type == 0u) ? 9u : 10u;
        if (col_type == 0u) return uv16 ? 12u : 11u;
        return uv16 ? 14u : 13u;
    }
}

static int is_64byte_global(uint32_t pcw) {
    uint32_t para_type = (pcw >> 29) & 7u;
    uint32_t list_type = (pcw >> 24) & 7u;
    if (para_type == 4u && list_type != 1u && list_type != 3u) {
        uint32_t col_type = (pcw >> 4) & 3u;
        uint32_t offset   = (pcw >> 2) & 1u;
        uint32_t volume   = (pcw >> 6) & 1u;
        /* PowerVR2 spec: Intensity Mode 1 is 64B ONLY when offset==1 or volume==1 */
        if (col_type == 2u && (offset || volume)) return 1;
    }
    return 0;
}

static int is_64byte_vertex(uint32_t vtype) {
    switch (vtype) {
        /* Note: T1 (NonTex Float) is 32 bytes (p0[4..7] = A,R,G,B)! */
        case 5u: case 6u: case 11u: case 12u: case 13u: case 14u: case 15u: case 16u: case 17u:
            return 1;
        default:
            return 0;
    }
}

static void raise_list_end_irq(uint32_t list_type) {
    switch (list_type) {
        case 0u: dc_raise_holly_nrm(HOLLY_ISTNRM_OPAQUE_DONE); break;
        case 1u: dc_raise_holly_nrm(HOLLY_ISTNRM_OPAQUE_MOD_DONE); break;
        case 2u: dc_raise_holly_nrm(HOLLY_ISTNRM_TRANS_DONE); break;
        case 3u: dc_raise_holly_nrm(HOLLY_ISTNRM_TRANS_MOD_DONE); break;
        case 4u: dc_raise_holly_nrm(HOLLY_ISTNRM_PUNCHTHROUGH_DONE); break;
        default: break;
    }
}

/* Emit a triangle list batch (3*N vertices already placed at first_vtx) */
static void push_batch(uint32_t first_vtx, uint32_t vtx_count, float rep_inv_w) {
    if (vtx_count == 0) return;
    uint32_t list_type = g_dc_bus.ta_cur_list_type;
    if (list_type == 1u || list_type == 3u) return; /* Ignore ModVol placeholders */

#ifdef _XBOX
    TABatch *last = g_strip_batch;
    if (last && last->list_type == list_type &&
        last->first_vtx + last->vtx_count == first_vtx) {
        last->vtx_count += vtx_count;
        return;
    }
    g_strip_batch = NULL;
#endif
    /* Try coalescing with previous batch in Opaque/PunchThrough if exact same state & clip */
    uint32_t user_clip = (g_cur_pcw >> 16) & 3u;
    uint16_t cx0 = (user_clip == 2u) ? g_clip_x0 : 0u;
    uint16_t cy0 = (user_clip == 2u) ? g_clip_y0 : 0u;
    uint16_t cx1 = (user_clip == 2u) ? g_clip_x1 : 640u;
    uint16_t cy1 = (user_clip == 2u) ? g_clip_y1 : 480u;

    uint32_t skey = (list_type == 2u) ? inv_w_to_sort_key(rep_inv_w) : 0u;
    if (g_batch_count > 0) {
        TABatch *prev = &g_batches[g_batch_count - 1u];
        if ((list_type != 2u || prev->sort_key == skey) &&
            prev->list_type == list_type &&
            prev->first_vtx + prev->vtx_count == first_vtx &&
            (((prev->isp ^ g_cur_isp) | (prev->tsp ^ g_cur_tsp) |
              (prev->tcw ^ g_cur_tcw) | (prev->pcw ^ (g_cur_pcw & 0x00FFFFFFu))) == 0u) &&
            prev->clip_x0 == cx0 && prev->clip_y0 == cy0 &&
            prev->clip_x1 == cx1 && prev->clip_y1 == cy1) {
#ifdef _XBOX
            if (list_type != 2u) g_strip_batch = prev;
#endif
            prev->vtx_count += vtx_count;
            return;
        }
    }

    if (g_batch_count >= TA_MAX_BATCHES_PER_FRAME) {
        g_dropped_batches++;
        return;
    }
    uint32_t idx = g_batch_count++;
    TABatch *b = &g_batches[idx];
#ifdef _XBOX
    if (list_type != 2u) g_strip_batch = b;
#endif
    b->list_type = list_type;
    b->pcw       = g_cur_pcw & 0x00FFFFFFu;
    b->isp       = g_cur_isp;
    b->tsp       = g_cur_tsp;
    b->tcw       = g_cur_tcw;
    b->clip_x0   = cx0;
    b->clip_y0   = cy0;
    b->clip_x1   = cx1;
    b->clip_y1   = cy1;
    b->first_vtx = first_vtx;
    b->vtx_count = vtx_count;
    b->sort_key  = skey;

    if (list_type == 0u) g_opaque_idx[g_opaque_count++] = idx;
    else if (list_type == 4u) g_punch_idx[g_punch_count++] = idx;
    else if (list_type == 2u) g_trans_idx[g_trans_count++] = idx;
}

#ifdef _XBOX
/* Source is the aligned strip buffer. When destination is 16-byte aligned
   (always true for Xbox D3D8 vertex buffers), use 1-uop movaps instead of 5-uop movups! */
static inline void copy_strip_vertex(TAVertex *dst, const TAVertex *src) {
    float *out = (float *)dst;
    const float *in = (const float *)src;
    _mm_storeu_ps(out, _mm_load_ps(in));
    _mm_storeu_ps(out + 4, _mm_load_ps(in + 4));
}

static __forceinline void emit_strip_aligned(TAVertex *dst, const TAVertex *src, uint32_t n_tris) {
    __m128 a0 = _mm_load_ps((const float *)src);
    __m128 a1 = _mm_load_ps((const float *)src + 4);
    __m128 b0 = _mm_load_ps((const float *)(src + 1));
    __m128 b1 = _mm_load_ps((const float *)(src + 1) + 4);
    src += 2;
    uint32_t remaining = n_tris;
    while (remaining >= 2u) {
        __m128 c0 = _mm_load_ps((const float *)src);
        __m128 c1 = _mm_load_ps((const float *)src + 4);
        __m128 d0 = _mm_load_ps((const float *)(src + 1));
        __m128 d1 = _mm_load_ps((const float *)(src + 1) + 4);
        float *out = (float *)dst;
        _mm_store_ps(out,      a0); _mm_store_ps(out + 4,  a1);
        _mm_store_ps(out + 8,  b0); _mm_store_ps(out + 12, b1);
        _mm_store_ps(out + 16, c0); _mm_store_ps(out + 20, c1);
        _mm_store_ps(out + 24, b0); _mm_store_ps(out + 28, b1);
        _mm_store_ps(out + 32, d0); _mm_store_ps(out + 36, d1);
        _mm_store_ps(out + 40, c0); _mm_store_ps(out + 44, c1);
        a0 = c0; a1 = c1; b0 = d0; b1 = d1;
        src += 2;
        dst += 6;
        remaining -= 2u;
    }
    if (remaining) {
        __m128 c0 = _mm_load_ps((const float *)src);
        __m128 c1 = _mm_load_ps((const float *)src + 4);
        float *out = (float *)dst;
        _mm_store_ps(out,      a0); _mm_store_ps(out + 4,  a1);
        _mm_store_ps(out + 8,  b0); _mm_store_ps(out + 12, b1);
        _mm_store_ps(out + 16, c0); _mm_store_ps(out + 20, c1);
    }
}

static __forceinline float emit_strip_aligned_trans(TAVertex *dst, const TAVertex *src, uint32_t n_tris) {
    float sum_w = 0.0f;
    __m128 a0 = _mm_load_ps((const float *)src);
    __m128 a1 = _mm_load_ps((const float *)src + 4);
    __m128 b0 = _mm_load_ps((const float *)(src + 1));
    __m128 b1 = _mm_load_ps((const float *)(src + 1) + 4);
    float w0 = src[0].inv_w;
    float w1 = src[1].inv_w;
    src += 2;
    uint32_t remaining = n_tris;
    while (remaining >= 2u) {
        __m128 c0 = _mm_load_ps((const float *)src);
        __m128 c1 = _mm_load_ps((const float *)src + 4);
        __m128 d0 = _mm_load_ps((const float *)(src + 1));
        __m128 d1 = _mm_load_ps((const float *)(src + 1) + 4);
        float w2 = src[0].inv_w;
        float w3 = src[1].inv_w;
        float *out = (float *)dst;
        _mm_store_ps(out,      a0); _mm_store_ps(out + 4,  a1);
        _mm_store_ps(out + 8,  b0); _mm_store_ps(out + 12, b1);
        _mm_store_ps(out + 16, c0); _mm_store_ps(out + 20, c1);
        _mm_store_ps(out + 24, b0); _mm_store_ps(out + 28, b1);
        _mm_store_ps(out + 32, d0); _mm_store_ps(out + 36, d1);
        _mm_store_ps(out + 40, c0); _mm_store_ps(out + 44, c1);
        sum_w += w0 + w1 + w2;
        sum_w += w1 + w3 + w2;
        a0 = c0; a1 = c1; b0 = d0; b1 = d1;
        w0 = w2; w1 = w3;
        src += 2;
        dst += 6;
        remaining -= 2u;
    }
    if (remaining) {
        __m128 c0 = _mm_load_ps((const float *)src);
        __m128 c1 = _mm_load_ps((const float *)src + 4);
        float w2 = src[0].inv_w;
        float *out = (float *)dst;
        _mm_store_ps(out,      a0); _mm_store_ps(out + 4,  a1);
        _mm_store_ps(out + 8,  b0); _mm_store_ps(out + 12, b1);
        _mm_store_ps(out + 16, c0); _mm_store_ps(out + 20, c1);
        sum_w += w0 + w1 + w2;
    }
    return sum_w;
}

static __forceinline unsigned outside_display_aligned(const void *position) {
    static __declspec(align(16)) const uint32_t negate_high[4] = {0u,0u,0x80000000u,0x80000000u};
    __m128 p = _mm_load_ps((const float *)position);
    p = _mm_shuffle_ps(p, p, _MM_SHUFFLE(1,0,1,0));
    p = _mm_xor_ps(p, _mm_load_ps((const float *)negate_high));
    return (unsigned)_mm_movemask_ps(_mm_cmplt_ps(p, _mm_setr_ps(-2.f,-2.f,-642.f,-482.f)));
}

static __forceinline void xbox_set_vtx_pos_pkt_sse(TAVertex *v, const uint32_t *p, __m128 z_scale, __m128 bias) {
    uint32_t iw = p[3];
    if (__builtin_expect(iw >= 0x358637bdu && iw <= 0x41000000u, 1)) {
        __m128 pt = _mm_loadu_ps((const float *)p);
        pt = _mm_shuffle_ps(pt, pt, _MM_SHUFFLE(3,3,2,1));
        _mm_store_ps(&v->x, _mm_add_ps(_mm_mul_ps(pt, z_scale), bias));
    } else {
        xbox_set_vtx_pos(v, u32_to_f32(p[1]), u32_to_f32(p[2]), iw);
    }
}
#endif

#ifdef TA_CULL_OFFSCREEN
/* Guest display coordinates precede the Xbox viewport scale or rotation. Two
   pixels of margin include pixel-centre adjustment and raster rounding. */
static inline unsigned outside_display(const void *position) {
#ifdef _XBOX
    static __declspec(align(16)) const uint32_t negate_high[4] = {0u,0u,0x80000000u,0x80000000u};
    __m128 p = _mm_loadu_ps((const float *)position);
    p = _mm_shuffle_ps(p, p, _MM_SHUFFLE(1,0,1,0));
    p = _mm_xor_ps(p, _mm_load_ps((const float *)negate_high));
    return (unsigned)_mm_movemask_ps(_mm_cmplt_ps(p, _mm_setr_ps(-2.f,-2.f,-642.f,-482.f)));
#else
    float xy[2];
    memcpy(xy, position, sizeof(xy));
    return (xy[0] < -2.f ? 1u : 0u) | (xy[1] < -2.f ? 2u : 0u) |
           (xy[0] > 642.f ? 4u : 0u) | (xy[1] > 482.f ? 8u : 0u);
#endif
}
#endif

static void finish_strip(bool bounds_checked) {
    if (g_strip_len < 3u || !g_verts) {
        g_strip_len = 0;
        return;
    }
    uint32_t n_tris = g_strip_len - 2u;
    uint32_t need = n_tris * 3u;
    if (g_vert_count + g_culled_verts + need > TA_MAX_VERTS_PER_FRAME) {
        g_dropped_verts += need;
        g_strip_len = 0;
        return;
    }

#ifdef TA_CULL_OFFSCREEN
    if (!bounds_checked) {
        unsigned outside = 15u;
        for (unsigned i = 0; outside && i < g_strip_len; ++i)
            #ifdef _XBOX
            outside &= outside_display_aligned(&g_strip_buf[i].x);
#else
            outside &= outside_display(&g_strip_buf[i].x);
#endif
        if (outside) {
            g_culled_verts += need;
            g_strip_len = 0;
            return;
        }
    }
#else
    (void)bounds_checked;
#endif
#ifdef _XBOX
    if (!prepare_external_write()) {
        g_dropped_verts += need;
        g_strip_len = 0;
        return;
    }
#endif
    uint32_t first = g_vert_count;
    TAVertex *dst = &g_verts[first];
    if (g_dc_bus.ta_cur_list_type == 2u) {
        float sum_w = 0.0f;
#ifdef _XBOX
        const TAVertex *src = g_strip_buf;
        uint32_t remaining = n_tris;
        if (((uintptr_t)dst & 15u) == 0u) {
            sum_w = emit_strip_aligned_trans(dst, src, n_tris);
        } else {
            while (remaining >= 2u) {
                copy_strip_vertex(dst, src);
                copy_strip_vertex(dst + 1, src + 1);
                copy_strip_vertex(dst + 2, src + 2);
                copy_strip_vertex(dst + 3, src + 1);
                copy_strip_vertex(dst + 4, src + 3);
                copy_strip_vertex(dst + 5, src + 2);
                sum_w += src[0].inv_w + src[1].inv_w + src[2].inv_w;
                sum_w += src[1].inv_w + src[3].inv_w + src[2].inv_w;
                src += 2;
                dst += 6;
                remaining -= 2u;
            }
            if (remaining) {
                copy_strip_vertex(dst, src);
                copy_strip_vertex(dst + 1, src + 1);
                copy_strip_vertex(dst + 2, src + 2);
                sum_w += src[0].inv_w + src[1].inv_w + src[2].inv_w;
            }
        }
#else
        for (uint32_t t = 0; t < n_tris; ++t) {
            const TAVertex *v0 = &g_strip_buf[t];
            const TAVertex *v1 = &g_strip_buf[t + ((t & 1u) ? 2u : 1u)];
            const TAVertex *v2 = &g_strip_buf[t + ((t & 1u) ? 1u : 2u)];
            dst[0] = *v0;
            dst[1] = *v1;
            dst[2] = *v2;
            dst += 3;
            sum_w += v0->inv_w + v1->inv_w + v2->inv_w;
        }
#endif
        g_vert_count = first + need;
        push_batch(first, need, sum_w / (float)need);
    } else {
#ifdef _XBOX
        if (((uintptr_t)dst & 15u) == 0u) {
            emit_strip_aligned(dst, g_strip_buf, n_tris);
        } else {
            const TAVertex *src = g_strip_buf;
            uint32_t remaining = n_tris;
            while (remaining >= 2u) {
                /* The odd triangle swaps its last two vertices. */
                copy_strip_vertex(dst,     src);
                copy_strip_vertex(dst + 1, src + 1);
                copy_strip_vertex(dst + 2, src + 2);
                copy_strip_vertex(dst + 3, src + 1);
                copy_strip_vertex(dst + 4, src + 3);
                copy_strip_vertex(dst + 5, src + 2);
                src += 2;
                dst += 6;
                remaining -= 2u;
            }
            if (remaining) {
                copy_strip_vertex(dst,     src);
                copy_strip_vertex(dst + 1, src + 1);
                copy_strip_vertex(dst + 2, src + 2);
            }
        }
#else
        /* Fast path for Opaque / PunchThrough: zero depth-sort float math! */
        for (uint32_t t = 0; t < n_tris; ++t) {
            const TAVertex *v0 = &g_strip_buf[t];
            const TAVertex *v1 = &g_strip_buf[t + ((t & 1u) ? 2u : 1u)];
            const TAVertex *v2 = &g_strip_buf[t + ((t & 1u) ? 1u : 2u)];
            dst[0] = *v0;
            dst[1] = *v1;
            dst[2] = *v2;
            dst += 3;
        }
#endif
        g_vert_count = first + need;
        push_batch(first, need, 0.0f);
    }
    g_strip_len = 0;
}

static inline void flush_strip(void) {
    finish_strip(false);
}

#ifdef _XBOX
/* The guest supplies signed 16-bit UVs and packed ARGB in the intensity
   slot. Keep noinline so all 7 GPRs and 8 XMMs stay live with zero spills,
   use aligned movaps to g_strip_buf, extract rhw via movhlps (zero stack stall),
   and only run serializing stmxcsr in the rare color <= 0xff800000u branch! */
static __declspec(noinline) void emit_packed_fog_strip(TAVertex *out, const uint8_t *stream, uint32_t count,
                                  const uint8_t *ram, uint32_t vertex_base, float uv_scale) {
    const uint32_t first_fog = (255u - ((g_dc_bus.pvr_regs[0x200u >> 2] >> 8) & 255u)) << 24;
    const uint32_t last_fog = (255u - (g_dc_bus.pvr_regs[(0x200u >> 2) + 127u] & 255u)) << 24;
    const float density = g_cached_fog_scale;
    const bool ram_aligned = (((uintptr_t)ram & 15u) == 0u);
    const __m128 bias = _mm_setr_ps(g_xbox_xy_bias, g_xbox_xy_bias, 0.0f, 0.0f);
    const __m128 z_scale = _mm_setr_ps(1.0f, 1.0f, 0.125f, 1.0f);
    if (density <= 0.0f) {
        for (uint32_t i = 0; i < count; ++i, stream += 6, ++out) {
            const int16_t *key = (const int16_t *)stream;
            uint32_t off = (vertex_base + (uint32_t)(int32_t)key[0] * 16u) & (DC_RAM_SIZE - 1u);
            const uint32_t *v = (const uint32_t *)(ram + off);
            uint32_t iw = v[2];
            if (iw >= 0x358637bdu && iw <= 0x41000000u) {
                __m128 pt = _mm_loadu_ps((const float *)v);
                pt = _mm_shuffle_ps(pt, pt, _MM_SHUFFLE(2,2,1,0));
                _mm_store_ps(&out->x, _mm_add_ps(_mm_mul_ps(pt, z_scale), bias));
            } else {
                xbox_set_vtx_pos(out, u32_to_f32(v[0]), u32_to_f32(v[1]), iw);
            }
            uint32_t color = v[3], spec;
            if (__builtin_expect(color > 0xff800000u, 1)) {
                spec = color | 0x00400000u;
            } else if (color >= 0xff000000u) {
                bool round_down = (_mm_getcsr() & 0x6000u) == 0x2000u;
                spec = color + (round_down && color != 0xff800000u ? 1u : 0u);
            } else {
                float value = u32_to_f32(color) - 1.0f;
                memcpy(&spec, &value, sizeof(spec));
            }
            out->col = color;
            out->off_col = (spec & 0x00ffffffu) | 0xff000000u;
            out->u = (float)key[1] * uv_scale;
            out->v = (float)key[2] * uv_scale;
        }
        return;
    }
    for (uint32_t i = 0; i < count; ++i, stream += 6, ++out) {
        const int16_t *key = (const int16_t *)stream;
        uint32_t off = (vertex_base + (uint32_t)(int32_t)key[0] * 16u) & (DC_RAM_SIZE - 1u);
        const uint32_t *v = (const uint32_t *)(ram + off);
        uint32_t iw = v[2];
        float rhw;
        if (__builtin_expect(iw >= 0x358637bdu && iw <= 0x41000000u, 1)) {
            __m128 pt = ram_aligned ? _mm_load_ps((const float *)v) : _mm_loadu_ps((const float *)v);
            rhw = _mm_cvtss_f32(_mm_movehl_ps(pt, pt));
            pt = _mm_shuffle_ps(pt, pt, _MM_SHUFFLE(2,2,1,0));
            _mm_store_ps(&out->x, _mm_add_ps(_mm_mul_ps(pt, z_scale), bias));
        } else {
            xbox_set_vtx_pos(out, u32_to_f32(v[0]), u32_to_f32(v[1]), iw);
            rhw = (int32_t)iw < 0x358637bd ? 1e-6f : u32_to_f32(iw);
        }
        uint32_t color = v[3], spec;
        if (__builtin_expect(color > 0xff800000u, 1)) {
            spec = color | 0x00400000u;
        } else if (color >= 0xff000000u) {
            bool round_down = (_mm_getcsr() & 0x6000u) == 0x2000u;
            spec = color + (round_down && color != 0xff800000u ? 1u : 0u);
        } else {
            float value = u32_to_f32(color) - 1.0f;
            memcpy(&spec, &value, sizeof(spec));
        }
        uint32_t fog;
        float level = rhw * density;
        if (!(level > 1.0f)) fog = first_fog;
        else if (level >= 255.999f) fog = last_fog;
        else {
            uint32_t bits;
            memcpy(&bits, &level, 4);
            bits -= 0x3f800000u;
            uint32_t idx = bits >> 19;
            if (idx > 126u) idx = 126u;
            uint32_t entry = g_dc_bus.pvr_regs[(0x200u >> 2) + idx];
            int f0 = (entry >> 8) & 255u, f1 = entry & 255u;
            int fraction = (bits >> 11) & 255u;
            fog = (255u - (uint32_t)(f0 + (((f1 - f0) * fraction) >> 8))) << 24;
        }
        out->col = color;
        out->off_col = (spec & 0x00ffffffu) | fog;
        out->u = (float)key[1] * uv_scale;
        out->v = (float)key[2] * uv_scale;
    }
}
#endif

/* Ninja2 sends the projected vertices through a store queue. For single-packet
   vertex lists, consume its index/UV stream directly in the TA strip buffer. */
bool pvr2_ta_submit_ninja_strip(const uint8_t *stream, uint32_t count, uint32_t skip,
                                uint32_t vertex_base, float uv_scale, bool check_clip) {
    const uint32_t type = g_dc_bus.ta_cur_vtx_type;
    if (!g_render_cb || !g_verts || g_dc_bus.ta_expect_second_half ||
        g_dc_bus.ta_cur_list_type == 1u || g_dc_bus.ta_cur_list_type == 3u ||
        (type != 3u && type != 7u) || (vertex_base & 15u)) return false;

    const uint8_t *ram = g_dc_bus.ram;
#ifdef _XBOX
    const bool ram_aligned = (((uintptr_t)ram & 15u) == 0u);
#endif
    const uint8_t *item = stream;
    bool check_bounds = false;
    unsigned outside = 0u;
#ifdef TA_CULL_OFFSCREEN
    check_bounds = g_strip_len == 0 && count >= 3u && count <= 256u;
    outside = check_bounds ? 15u : 0u;
#endif
    if (check_clip || check_bounds) {
        /* A partial strip needs the guest clipper. Leave all TA state intact
           until every reciprocal W passes the original 0 < W <= 1 test. */
        for (uint32_t i = 0; i < count; ++i) {
            int16_t index;
            uint32_t iw;
            memcpy(&index, item, 2);
            const uint32_t offset = (vertex_base + (uint32_t)(int32_t)index * 16u) & (DC_RAM_SIZE - 1u);
            if (check_clip) {
                memcpy(&iw, ram + offset + 8u, 4);
                if (iw - 1u >= 0x3f800000u) return false;
            }
#ifdef TA_CULL_OFFSCREEN
            if (outside) outside &= ram_aligned ? outside_display_aligned(ram + offset) : outside_display(ram + offset);
            if (!check_clip && !outside) break;
#endif
            item += 6u + (i >= 2u ? skip : 0u);
        }
    }
    item = stream;
    uint32_t emit = 256u - g_strip_len;
    if (emit > count) emit = count;
    TAVertex *out = g_strip_buf + g_strip_len;
#ifdef TA_CULL_OFFSCREEN
    if (outside) {
        /* Preserve the guest packet counters and the logical arena limit. */
        unsigned need = (count - 2u) * 3u;
        if (g_vert_count + g_culled_verts + need > TA_MAX_VERTS_PER_FRAME)
            g_dropped_verts += need;
        else
            g_culled_verts += need;
        g_dc_bus.sq_ta_packets += count;
        g_ta_stats.total_packets += count;
        g_ta_stats.vertex_packets += count;
        return true;
    }
#endif
#ifdef _XBOX
    if (type == 3u && skip == 0u && (g_cur_fog_ctrl == 0u || g_cur_fog_ctrl == 3u)) {
        emit_packed_fog_strip(out, stream, emit, ram, vertex_base, uv_scale);
    } else
#endif
    for (uint32_t i = 0; i < emit; ++i, ++out) {
        int16_t index_uv[3];
        memcpy(index_uv, item, sizeof(index_uv));
        const uint32_t offset = (vertex_base + (uint32_t)(int32_t)index_uv[0] * 16u) & (DC_RAM_SIZE - 1u);
        const uint32_t *v = (const uint32_t *)(ram + offset);
#ifdef _XBOX
        {
            uint32_t iw = v[2];
            if (__builtin_expect(iw >= 0x358637bdu && iw <= 0x41000000u, 1)) {
                __m128 pt = ram_aligned ? _mm_load_ps((const float *)v) : _mm_loadu_ps((const float *)v);
                pt = _mm_shuffle_ps(pt, pt, _MM_SHUFFLE(2,2,1,0));
                _mm_store_ps(&out->x, _mm_add_ps(_mm_mul_ps(pt, _mm_setr_ps(1.0f, 1.0f, 0.125f, 1.0f)), _mm_setr_ps(g_xbox_xy_bias, g_xbox_xy_bias, 0.0f, 0.0f)));
            } else {
                xbox_set_vtx_pos(out, u32_to_f32(v[0]), u32_to_f32(v[1]), iw);
            }
        }
#else
        out->x = u32_to_f32(v[0]);
        out->y = u32_to_f32(v[1]);
        out->inv_w = u32_to_f32(v[2]);
        out->pad = 0;
#endif
        out->u = (float)index_uv[1] * uv_scale;
        out->v = (float)index_uv[2] * uv_scale;
        if (type == 3u) {
            const uint32_t bits = v[3];
            uint32_t offset_color;
            if ((bits & 0x7fffffffu) > 0x7f800000u) {
                /* A single NaN operand retains its sign and payload, quieted. */
                offset_color = bits | 0x00400000u;
            } else {
                const float value = u32_to_f32(bits) - 1.0f;
                memcpy(&offset_color, &value, 4);
            }
            out->col = argb_to_rgba(bits);
            out->off_col = argb_to_rgba(offset_color);
        } else {
            const float intensity = u32_to_f32(v[3]);
#ifdef _XBOX
            if (g_gray_offset && g_cur_face_off_nonzero && !g_cur_base_gray) {
                pack_lit_channels(intensity, g_lit_coefficients, g_cur_face_a_packed,
                                  g_cur_off_a_packed, &out->col, &out->off_col);
            } else
#endif
            {
                out->col = intensity_base_col(intensity);
                out->off_col = g_cur_face_off_nonzero ? intensity_off_col(intensity - 1.0f) : 0u;
            }
        }
#ifdef _XBOX
        if (g_cur_fog_ctrl != 2u) out->off_col = xbox_apply_fog_to_off_col(out->off_col, out->inv_w);
#endif
        item += 6u + (i >= 2u ? skip : 0u);
    }
    g_strip_len += emit;
    g_dc_bus.sq_ta_packets += count;
    finish_strip(check_bounds);
    g_ta_stats.total_packets += count;
    g_ta_stats.vertex_packets += count;
    return true;
}

/* The two 32-byte TA packets for a floating-color vertex are consumed
   together. The caller retains the packet path for RAM destinations. */
bool pvr2_ta_submit_lit_strip(const uint8_t *stream, uint32_t count, uint32_t skip,
                              uint32_t vertex_base, float uv_scale, float alpha,
                              float add_r, float add_g, float add_b) {
    if (!g_render_cb || !g_verts || g_dc_bus.ta_expect_second_half ||
        g_dc_bus.ta_cur_list_type == 1u || g_dc_bus.ta_cur_list_type == 3u ||
        g_dc_bus.ta_cur_vtx_type != 5u || !g_dc_bus.ta_cur_vtx_size_64 || (vertex_base & 31u)) return false;
    const uint32_t room = 256u - g_strip_len;
    const uint32_t emit = count < room ? count : room;
    const uint8_t *ram = g_dc_bus.ram;
    TAVertex *out = g_strip_buf + g_strip_len;
#ifdef _XBOX
    const __m128 bias    = _mm_setr_ps(g_xbox_xy_bias, g_xbox_xy_bias, 0.0f, 0.0f);
    const __m128 z_scale = _mm_setr_ps(1.0f, 1.0f, 0.125f, 1.0f);
    const __m128 alpha_v = _mm_set_ss(alpha);
    const __m128 add_v   = _mm_setr_ps(0.f, add_r, add_g, add_b);
    const __m128 one_v   = _mm_setr_ps(0.f, 1.f, 1.f, 1.f);
    const uint32_t fog_ctrl = g_cur_fog_ctrl;
    const bool check_bounds = (g_strip_len == 0u && emit >= 3u);
    unsigned outside = check_bounds ? 15u : 0u;
#endif
    for (uint32_t i = 0; i < emit; ++i, ++out) {
        const int16_t *src = (const int16_t *)stream;
        const uint32_t offset = (vertex_base + (uint32_t)(int32_t)src[0] * 32u) & (DC_RAM_SIZE - 1u);
        const float *v = (const float *)(ram + offset);
#ifdef _XBOX
        uint32_t iw = ((const uint32_t *)v)[3];
        if (iw >= 0x358637bdu && iw <= 0x41000000u) {
            __m128 pt = _mm_loadu_ps(v);
            pt = _mm_shuffle_ps(pt, pt, _MM_SHUFFLE(3, 3, 2, 1));
            _mm_store_ps(&out->x, _mm_add_ps(_mm_mul_ps(pt, z_scale), bias));
        } else {
            xbox_set_vtx_pos(out, v[1], v[2], iw);
        }
        if (outside) outside &= outside_display(&out->x);
#else
        out->x = v[1]; out->y = v[2]; out->inv_w = v[3]; out->pad = 0u;
#endif
        out->u = (float)src[1] * uv_scale;
        out->v = (float)src[2] * uv_scale;
#ifdef _XBOX
        {
            __m128 shade = _mm_mul_ss(_mm_loadu_ps(v + 4), alpha_v);
            __m128 off_v = _mm_add_ps(shade, add_v);
            __m128 base_v = _mm_add_ps(off_v, one_v);
            uint32_t color = pack_argb_vector(base_v);
            out->col = color;
            uint32_t oc = (_mm_movemask_ps(off_v) & 14) == 14
                ? (color & 0xff000000u) : pack_argb_vector(off_v);
            if (fog_ctrl != 2u) oc = xbox_apply_fog_to_off_col(oc, out->inv_w);
            out->off_col = oc;
        }
#else
        const float a = v[4] * alpha, r = v[5] + add_r, g = v[6] + add_g, b = v[7] + add_b;
        out->col = float_argb_to_rgba(a, r + 1.0f, g + 1.0f, b + 1.0f);
        out->off_col = float_argb_to_rgba(a, r, g, b);
#endif
        stream += 6u + (i >= 2u ? skip : 0u);
    }
#ifdef _XBOX
    if (outside) {
        unsigned need = (emit - 2u) * 3u;
        if (g_vert_count + g_culled_verts + need > TA_MAX_VERTS_PER_FRAME) g_dropped_verts += need;
        else g_culled_verts += need;
        g_strip_len = 0;
    } else {
        g_strip_len += emit;
        finish_strip(check_bounds);
    }
#else
    g_strip_len += emit;
    flush_strip();
#endif
    g_dc_bus.sq_ta_packets += 2u * count;
    g_ta_stats.total_packets += 2u * count;
    g_ta_stats.vertex_packets += count;
    return true;
}

static void decode_and_push_vertex(const uint32_t p0[8], const uint32_t p1[8]) {
    if (!g_verts) return;
    uint32_t list_type = g_dc_bus.ta_cur_list_type;
    if (list_type == 1u || list_type == 3u) return;

    uint32_t vtype = g_dc_bus.ta_cur_vtx_type;
    uint32_t pcw = p0[0];

    /* Handle Sprites (T15 non-tex, T16 tex) — 64-byte quad packet */
    if (vtype == 15u || vtype == 16u) {
        /* Skip Kamui2 zero-blend sentinel sprites */
        uint32_t src_b = (g_cur_tsp >> 29) & 7u;
        uint32_t dst_b = (g_cur_tsp >> 26) & 7u;
        if (src_b == 0u && dst_b == 0u && list_type == 2u) return;

        float ax = u32_to_f32(p0[1]), ay = u32_to_f32(p0[2]), az = u32_to_f32(p0[3]);
        float bx = u32_to_f32(p0[4]), by = u32_to_f32(p0[5]), bz = u32_to_f32(p0[6]);
        float cx = u32_to_f32(p0[7]), cy = u32_to_f32(p1[0]), cz = u32_to_f32(p1[1]);
        float dx = u32_to_f32(p1[2]), dy = u32_to_f32(p1[3]);
        float dz = az + cz - bz;

        /* Skip degenerate zero-area sprites */
        float area1 = (bx - ax) * (cy - ay) - (by - ay) * (cx - ax);
        float area2 = (cx - ax) * (dy - ay) - (cy - ay) * (dx - ax);
        if (fabsf(area1) < 1e-6f && fabsf(area2) < 1e-6f) return;

        float au = 0.0f, av = 0.0f, bu = 0.0f, bv = 0.0f, cu = 0.0f, cv = 0.0f, du = 0.0f, dv = 0.0f;
        if (vtype == 16u) {
            au = u32_to_f32(p1[5] & 0xFFFF0000u); av = u32_to_f32(p1[5] << 16);
            bu = u32_to_f32(p1[6] & 0xFFFF0000u); bv = u32_to_f32(p1[6] << 16);
            cu = u32_to_f32(p1[7] & 0xFFFF0000u); cv = u32_to_f32(p1[7] << 16);
            du = au + cu - bu;
            dv = av + cv - bv;
        }

        if (g_vert_count + g_culled_verts + 6u > TA_MAX_VERTS_PER_FRAME) {
            g_dropped_verts += 6u;
            return;
        }
        TAVertex va, vb, vc, vd;
#ifdef _XBOX
        if (!prepare_external_write()) {
            g_dropped_verts += 6u;
            return;
        }
        uint32_t dz_bits; memcpy(&dz_bits, &dz, 4);
        xbox_set_vtx_pos(&va, ax, ay, p0[3]); va.u = au; va.v = av; va.col = g_cur_sprite_base_col; va.off_col = xbox_apply_fog_to_off_col(g_cur_sprite_off_col, va.inv_w);
        xbox_set_vtx_pos(&vb, bx, by, p0[6]); vb.u = bu; vb.v = bv; vb.col = g_cur_sprite_base_col; vb.off_col = xbox_apply_fog_to_off_col(g_cur_sprite_off_col, vb.inv_w);
        xbox_set_vtx_pos(&vc, cx, cy, p1[1]); vc.u = cu; vc.v = cv; vc.col = g_cur_sprite_base_col; vc.off_col = xbox_apply_fog_to_off_col(g_cur_sprite_off_col, vc.inv_w);
        xbox_set_vtx_pos(&vd, dx, dy, dz_bits); vd.u = du; vd.v = dv; vd.col = g_cur_sprite_base_col; vd.off_col = xbox_apply_fog_to_off_col(g_cur_sprite_off_col, vd.inv_w);
#else
        va = (TAVertex){ ax, ay, az, au, av, g_cur_sprite_base_col, g_cur_sprite_off_col, 0 };
        vb = (TAVertex){ bx, by, bz, bu, bv, g_cur_sprite_base_col, g_cur_sprite_off_col, 0 };
        vc = (TAVertex){ cx, cy, cz, cu, cv, g_cur_sprite_base_col, g_cur_sprite_off_col, 0 };
        vd = (TAVertex){ dx, dy, dz, du, dv, g_cur_sprite_base_col, g_cur_sprite_off_col, 0 };
#endif

        uint32_t first = g_vert_count;
        g_verts[g_vert_count++] = va;
        g_verts[g_vert_count++] = vb;
        g_verts[g_vert_count++] = vc;
        g_verts[g_vert_count++] = va;
        g_verts[g_vert_count++] = vc;
        g_verts[g_vert_count++] = vd;
        push_batch(first, 6u, 0.25f * (az + bz + cz + dz));
        return;
    }

    TAVertex v;
#ifdef _XBOX
    xbox_set_vtx_pos(&v, u32_to_f32(p0[1]), u32_to_f32(p0[2]), p0[3]);
    v.u = 0.0f;
    v.v = 0.0f;
    v.col = 0xFFFFFFFFu;
    v.off_col = 0x00000000u;
#else
    v.x = u32_to_f32(p0[1]);
    v.y = u32_to_f32(p0[2]);
    v.inv_w = u32_to_f32(p0[3]);
    v.u = 0.0f;
    v.v = 0.0f;
    v.col = 0xFFFFFFFFu;
    v.off_col = 0x00000000u;
    v.pad = 0u;
#endif

    switch (vtype) {
        case 0u: /* NonTex Packed */
            v.col = argb_to_rgba(p0[6]);
            break;
        case 1u: /* NonTex Float (32B: A,R,G,B in p0[4..7]) */
            v.col = float_argb_to_rgba(u32_to_f32(p0[4]), u32_to_f32(p0[5]), u32_to_f32(p0[6]), u32_to_f32(p0[7]));
            break;
        case 2u: { /* NonTex Intensity */
            v.col = intensity_base_col(u32_to_f32(p0[6]));
            break;
        }
        case 3u: /* Tex Packed UV32 */
            v.u = u32_to_f32(p0[4]);
            v.v = u32_to_f32(p0[5]);
            v.col = argb_to_rgba(p0[6]);
            v.off_col = argb_to_rgba(p0[7]);
            break;
        case 4u: /* Tex Packed UV16 */
            v.u = u32_to_f32(p0[4] & 0xFFFF0000u);
            v.v = u32_to_f32(p0[4] << 16);
            v.col = argb_to_rgba(p0[6]);
            v.off_col = argb_to_rgba(p0[7]);
            break;
        case 5u: /* Tex Float UV32 (64B) */
            v.u = u32_to_f32(p0[4]);
            v.v = u32_to_f32(p0[5]);
            v.col = packet_float_argb(p1);
            v.off_col = packet_float_argb(p1 + 4);
            break;
        case 6u: /* Tex Float UV16 (64B) */
            v.u = u32_to_f32(p0[4] & 0xFFFF0000u);
            v.v = u32_to_f32(p0[4] << 16);
            v.col = float_argb_to_rgba(u32_to_f32(p1[0]), u32_to_f32(p1[1]), u32_to_f32(p1[2]), u32_to_f32(p1[3]));
            v.off_col = float_argb_to_rgba(u32_to_f32(p1[4]), u32_to_f32(p1[5]), u32_to_f32(p1[6]), u32_to_f32(p1[7]));
            break;
        case 7u: { /* Tex Intensity UV32 */
            v.u = u32_to_f32(p0[4]);
            v.v = u32_to_f32(p0[5]);
            v.col = intensity_base_col(u32_to_f32(p0[6]));
            v.off_col = intensity_off_col(u32_to_f32(p0[7]));
            break;
        }
        case 8u: { /* Tex Intensity UV16 */
            v.u = u32_to_f32(p0[4] & 0xFFFF0000u);
            v.v = u32_to_f32(p0[4] << 16);
            v.col = intensity_base_col(u32_to_f32(p0[6]));
            v.off_col = intensity_off_col(u32_to_f32(p0[7]));
            break;
        }
        case 9u:  v.col = argb_to_rgba(p0[6]); break;
        case 10u: {
            v.col = intensity_base_col(u32_to_f32(p0[6]));
            break;
        }
        case 11u:
            v.u = u32_to_f32(p0[4]); v.v = u32_to_f32(p0[5]);
            v.col = argb_to_rgba(p0[6]); v.off_col = argb_to_rgba(p0[7]);
            break;
        case 12u:
            v.u = u32_to_f32(p0[4] & 0xFFFF0000u); v.v = u32_to_f32(p0[4] << 16);
            v.col = argb_to_rgba(p0[6]); v.off_col = argb_to_rgba(p0[7]);
            break;
        case 13u:
        case 14u: {
            if (vtype == 13u) { v.u = u32_to_f32(p0[4]); v.v = u32_to_f32(p0[5]); }
            else              { v.u = u32_to_f32(p0[4] & 0xFFFF0000u); v.v = u32_to_f32(p0[4] << 16); }
            v.col = intensity_base_col(u32_to_f32(p0[6]));
            v.off_col = intensity_off_col(u32_to_f32(p0[7]));
            break;
        }
        default:
            return;
    }

    if (g_strip_len < 256u) {
#ifdef _XBOX
        v.off_col = xbox_apply_fog_to_off_col(v.off_col, v.inv_w);
#endif
        g_strip_buf[g_strip_len++] = v;
    }
    if ((pcw >> 28) & 1u) { /* EndOfStrip */
        flush_strip();
    }
}

void pvr2_ta_submit_packet(const uint32_t pkt[8]) {
    g_ta_stats.total_packets++;

    if (g_dc_bus.ta_expect_second_half) {
        g_dc_bus.ta_expect_second_half = 0;
        if (g_render_cb) {
            if (g_second_half_kind == 1u) {
                /* Second half of 64-byte global intensity/two-volume header */
                uint32_t col_type = (g_cur_pcw >> 4) & 3u;
                uint32_t volume   = (g_cur_pcw >> 6) & 1u;
                if (!volume && col_type == 2u) {
                    /* PowerVR2 TA Global Type 2 (64B Intensity Mode 1 with Offset):
                       pkt[0..3] = Face Base Color (A, R, G, B)
                       pkt[4..7] = Face Offset Color (A, R, G, B) */
                    g_cur_face_col[0] = u32_to_f32(pkt[0]);
                    g_cur_face_col[1] = u32_to_f32(pkt[1]);
                    g_cur_face_col[2] = u32_to_f32(pkt[2]);
                    g_cur_face_col[3] = u32_to_f32(pkt[3]);
                    g_cur_face_off[0] = u32_to_f32(pkt[4]);
                    g_cur_face_off[1] = u32_to_f32(pkt[5]);
                    g_cur_face_off[2] = u32_to_f32(pkt[6]);
                    g_cur_face_off[3] = u32_to_f32(pkt[7]);
                    cache_face_colors();
                } else if (volume && col_type == 2u) {
                    g_cur_face_col[0] = u32_to_f32(pkt[0]);
                    g_cur_face_col[1] = u32_to_f32(pkt[1]);
                    g_cur_face_col[2] = u32_to_f32(pkt[2]);
                    g_cur_face_col[3] = u32_to_f32(pkt[3]);
                    g_cur_face_off[0] = g_cur_face_off[1] = g_cur_face_off[2] = g_cur_face_off[3] = 0.0f;
                    cache_face_colors();
                }
            } else if (g_second_half_kind == 2u) {
                decode_and_push_vertex(g_first_half, pkt);
            }
        }
        g_second_half_kind = 0;
        return;
    }

    uint32_t pcw = pkt[0];
    uint32_t para_type = (pcw >> 29) & 7u;

    switch (para_type) {
        case 0u: { /* End of List */
            if (g_render_cb && g_strip_len) flush_strip();
            g_ta_stats.end_of_list_count++;
            raise_list_end_irq(g_dc_bus.ta_cur_list_type);
            g_dc_bus.ta_list_open = 0;
            break;
        }
        case 1u: { /* User Tile Clip */
            g_ta_stats.user_tile_clip_count++;
            if (g_render_cb) {
                if (g_strip_len) flush_strip();
                uint32_t minx = pkt[4] & 0x3Fu;
                uint32_t miny = pkt[5] & 0x3Fu;
                uint32_t maxx = pkt[6] & 0x3Fu;
                uint32_t maxy = pkt[7] & 0x3Fu;
#ifdef _XBOX
                g_strip_batch = NULL;
#endif
                g_clip_x0 = (uint16_t)(minx * 32u);
                g_clip_y0 = (uint16_t)(miny * 32u);
                g_clip_x1 = (uint16_t)((maxx + 1u) * 32u);
                g_clip_y1 = (uint16_t)((maxy + 1u) * 32u);
                if (g_clip_x1 > 640u) g_clip_x1 = 640u;
                if (g_clip_y1 > 480u) g_clip_y1 = 480u;
            }
            break;
        }
        case 2u: { /* Object List Set */
            g_ta_stats.obj_list_set_count++;
            break;
        }
        case 4u: /* Polygon / Modifier Volume */
        case 5u: { /* Sprite */
            if (g_render_cb && g_strip_len) flush_strip();
            uint32_t list_type = (pcw >> 24) & 7u;
            if (!g_dc_bus.ta_list_open) {
                g_dc_bus.ta_cur_list_type = list_type;
                g_dc_bus.ta_list_open = 1;
            }
            uint32_t active_list = g_dc_bus.ta_cur_list_type;
            g_ta_stats.list_poly_counts[active_list]++;
            if (para_type == 4u) g_ta_stats.global_poly_count++;
            else g_ta_stats.global_sprite_count++;

            uint32_t vtype, vtx64, glob64;
            if (__builtin_expect(para_type == 4u && list_type != 1u && list_type != 3u, 1)) {
                uint8_t info = kPolyHeaderInfo[pcw & 0x7Fu];
                vtype = info & 31u;
                vtx64 = (info >> 5) & 1u;
                glob64 = (info >> 6) & 1u;
            } else {
                vtype = classify_ta_vertex_type(pcw);
                vtx64 = (uint32_t)is_64byte_vertex(vtype);
                glob64 = (uint32_t)is_64byte_global(pcw);
            }
            g_dc_bus.ta_cur_vtx_type = vtype;
            g_dc_bus.ta_cur_vtx_size_64 = vtx64;
            if (vtype < 32u) g_ta_stats.vtx_type_counts[vtype]++;

            if (active_list != 1u && active_list != 3u) {
                uint32_t isp = pkt[1];
                uint32_t tsp = pkt[2];
                uint32_t tcw = pkt[3];

#ifndef _XBOX
                uint32_t depth_fn = (isp >> 29) & 7u;
                uint32_t cull     = (isp >> 27) & 3u;
                g_ta_stats.depth_func_counts[depth_fn]++;
                g_ta_stats.cull_mode_counts[cull]++;

                uint32_t src_b = (tsp >> 29) & 7u;
                uint32_t dst_b = (tsp >> 26) & 7u;
                g_ta_stats.blend_pair_counts[(src_b << 3) | dst_b]++;

                if (pcw & (1u << 3)) {
                    uint32_t pix_fmt  = (tcw >> 27) & 7u;
                    uint32_t vq       = (tcw >> 30) & 1u;
                    uint32_t mipmap   = (tcw >> 31) & 1u;
                    uint32_t scan_ord = (tcw >> 26) & 1u;
                    uint32_t stride   = (tcw >> 25) & 1u;
                    uint32_t key = (pix_fmt << 4) | (vq << 3) | ((scan_ord ^ 1u) << 2) | (mipmap << 1) | stride;
                    if (key < 128u) g_ta_stats.tex_fmt_counts[key]++;
                }
#endif

                if (g_render_cb) {
#ifdef _XBOX
                    g_strip_batch = NULL;
#endif
                    g_cur_pcw = pcw;
                    g_cur_isp = isp;
                    g_cur_tsp = tsp;
                    g_cur_tcw = tcw;
#ifdef _XBOX
                    g_cur_fog_ctrl = (tsp >> 22) & 3u;
                    if (g_cur_fog_ctrl == 0u || g_cur_fog_ctrl == 3u) {
                        xbox_update_fog_cache();
                    }
#endif
                    if (para_type == 5u) {
                        g_cur_sprite_base_col = argb_to_rgba(pkt[4]);
                        g_cur_sprite_off_col  = argb_to_rgba(pkt[5]);
                    } else if (((pcw >> 4) & 3u) == 2u && !((pcw >> 6) & 1u) && !((pcw >> 2) & 1u)) {
                        /* 32B Intensity Mode 1 (volume==0, offset==0): pkt[4..7] = Face Base Color */
                        g_cur_face_col[0] = u32_to_f32(pkt[4]);
                        g_cur_face_col[1] = u32_to_f32(pkt[5]);
                        g_cur_face_col[2] = u32_to_f32(pkt[6]);
                        g_cur_face_col[3] = u32_to_f32(pkt[7]);
                        g_cur_face_off[0] = g_cur_face_off[1] = g_cur_face_off[2] = g_cur_face_off[3] = 0.0f;
                        cache_face_colors();
                    }
                }
            }
            if (glob64) {
                g_dc_bus.ta_expect_second_half = 1;
                g_second_half_kind = 1u;
            }
            break;
        }
        case 7u: { /* Vertex parameter */
            g_ta_stats.vertex_packets++;
            if (g_dc_bus.ta_cur_vtx_size_64) {
                if (g_render_cb) memcpy(g_first_half, pkt, 32u);
                g_dc_bus.ta_expect_second_half = 1;
                g_second_half_kind = 2u;
            } else if (g_render_cb) {
                static const uint32_t kZero[8] = {0};
                decode_and_push_vertex(pkt, kZero);
            }
            break;
        }
        default:
            break;
    }
}

#ifdef _XBOX
/* Four coplanar packed vertices with fog disabled form a complete sprite quad. */
static bool emit_dma_quad(const uint32_t *p) {
    if (!g_verts || g_strip_len || g_cur_fog_ctrl != 2u || (p[0] >> 28) != 14u ||
        (p[8] >> 28) != 14u || (p[16] >> 28) != 14u || (p[24] >> 28) != 15u ||
        p[3] != p[11] || p[3] != p[19] || p[3] != p[27] ||
        p[3] < 0x358637bdu || p[3] > 0x41000000u) return false;
    if (g_vert_count + g_culled_verts + 6u > TA_MAX_VERTS_PER_FRAME) {
        g_dropped_verts += 6u;
        return true;
    }
    const __m128 bias = _mm_set1_ps(g_xbox_xy_bias);
    __m128 a = _mm_loadl_pi(_mm_setzero_ps(), (const __m64 *)(p+1));
    a = _mm_add_ps(_mm_loadh_pi(a, (const __m64 *)(p+9)), bias);
    __m128 b = _mm_loadl_pi(_mm_setzero_ps(), (const __m64 *)(p+17));
    b = _mm_add_ps(_mm_loadh_pi(b, (const __m64 *)(p+25)), bias);
    const __m128 lo = _mm_set1_ps(-2.0f);
    const __m128 hi = _mm_setr_ps(642.f,482.f,642.f,482.f);
    int below = _mm_movemask_ps(_mm_and_ps(_mm_cmplt_ps(a,lo),_mm_cmplt_ps(b,lo)));
    int above = _mm_movemask_ps(_mm_and_ps(_mm_cmpgt_ps(a,hi),_mm_cmpgt_ps(b,hi)));
    if (((below & (below>>2)) | (above & (above>>2))) & 3) {
        g_culled_verts += 6u;
        return true;
    }
    if (!prepare_external_write()) {
        g_dropped_verts += 6u;
        return true;
    }
    float iw=u32_to_f32(p[3]);
    __m128 depth=_mm_setr_ps(iw*0.125f,iw,0.f,0.f);
    TAVertex *dst=g_verts+g_vert_count;
    /* Preserve triangle order and avoid reads from the mapped Xbox vertex buffer. */
    __m128 pos0=_mm_movelh_ps(a,depth), pos1=_mm_shuffle_ps(a,depth,_MM_SHUFFLE(1,0,3,2));
    __m128 pos2=_mm_movelh_ps(b,depth), pos3=_mm_shuffle_ps(b,depth,_MM_SHUFFLE(1,0,3,2));
    __m128 attr0=_mm_loadu_ps((const float *)(p+4));
    __m128 attr1=_mm_loadu_ps((const float *)(p+12));
    __m128 attr2=_mm_loadu_ps((const float *)(p+20));
    __m128 attr3=_mm_loadu_ps((const float *)(p+28));
    attr0=_mm_shuffle_ps(attr0,attr0,_MM_SHUFFLE(1,0,3,2));
    attr1=_mm_shuffle_ps(attr1,attr1,_MM_SHUFFLE(1,0,3,2));
    attr2=_mm_shuffle_ps(attr2,attr2,_MM_SHUFFLE(1,0,3,2));
    attr3=_mm_shuffle_ps(attr3,attr3,_MM_SHUFFLE(1,0,3,2));
    if (((uintptr_t)dst & 15u) == 0u) {
        _mm_store_ps(&dst[0].x,pos0); _mm_store_ps((float *)&dst[0].col,attr0);
        _mm_store_ps(&dst[1].x,pos1); _mm_store_ps((float *)&dst[1].col,attr1);
        _mm_store_ps(&dst[2].x,pos2); _mm_store_ps((float *)&dst[2].col,attr2);
        _mm_store_ps(&dst[3].x,pos1); _mm_store_ps((float *)&dst[3].col,attr1);
        _mm_store_ps(&dst[4].x,pos3); _mm_store_ps((float *)&dst[4].col,attr3);
        _mm_store_ps(&dst[5].x,pos2); _mm_store_ps((float *)&dst[5].col,attr2);
    } else {
        _mm_storeu_ps(&dst[0].x,pos0); _mm_storeu_ps((float *)&dst[0].col,attr0);
        _mm_storeu_ps(&dst[1].x,pos1); _mm_storeu_ps((float *)&dst[1].col,attr1);
        _mm_storeu_ps(&dst[2].x,pos2); _mm_storeu_ps((float *)&dst[2].col,attr2);
        _mm_storeu_ps(&dst[3].x,pos1); _mm_storeu_ps((float *)&dst[3].col,attr1);
        _mm_storeu_ps(&dst[4].x,pos3); _mm_storeu_ps((float *)&dst[4].col,attr3);
        _mm_storeu_ps(&dst[5].x,pos2); _mm_storeu_ps((float *)&dst[5].col,attr2);
    }
    float depth_key=0.f;
    if (g_dc_bus.ta_cur_list_type==2u) {
        float tri=iw+iw+iw;
        depth_key=((0.f+tri)+tri)/6.f;
    }
    uint32_t first=g_vert_count;
    g_vert_count+=6u;
    push_batch(first,6u,depth_key);
    return true;
}
#endif

#ifdef _XBOX
/* Four 32-byte packets cover a short strip. Only hint addresses within
   the original packet span. Nothing beyond the current DMA is accessed. */
static __forceinline void hint_dma_read(const uint32_t *p, unsigned remaining) {
    if (remaining < 12u) return;
    _mm_prefetch((const char *)(p + 64), _MM_HINT_NTA);
    _mm_prefetch((const char *)(p + 72), _MM_HINT_NTA);
    _mm_prefetch((const char *)(p + 80), _MM_HINT_NTA);
    _mm_prefetch((const char *)(p + 88), _MM_HINT_NTA);
}
#endif

#ifdef __cplusplus
extern "C" unsigned part_now(void);
extern "C" void part_end(unsigned kind,unsigned begin);
#endif
void pvr2_ta_submit_packets(const uint32_t *pkts, uint32_t count) {
#ifdef __cplusplus
    unsigned part=part_now();
#endif
    uint32_t i = 0u;
    while (i < count) {
        const uint32_t *p = pkts + i * 8u;
#ifdef _XBOX
        hint_dma_read(p, count - i);
#endif
        /* Tight inner fast paths for consecutive vertex streams (eliminates per-packet dispatch!) */
        if (g_render_cb && !g_dc_bus.ta_expect_second_half &&
            g_dc_bus.ta_cur_list_type != 1u && g_dc_bus.ta_cur_list_type != 3u &&
            ((p[0] >> 29) & 7u) == 7u && g_verts) {
            uint32_t vtype = g_dc_bus.ta_cur_vtx_type;
            if (vtype == 7u) {
                /* T7_Tex_Int_UV32 (32B) — #1 most common vertex type in Ikaruga */
                uint32_t run = 0u;
                bool has_off = g_cur_face_off_nonzero;
#ifdef _XBOX
                const bool apply_fog = (g_cur_fog_ctrl != 2u);
                const __m128 z_scale = _mm_setr_ps(1.0f, 1.0f, 0.125f, 1.0f);
                const __m128 bias = _mm_setr_ps(g_xbox_xy_bias, g_xbox_xy_bias, 0.0f, 0.0f);
#endif
                while (i < count && ((p[0] >> 29) & 7u) == 7u) {
#ifdef _XBOX
                    if ((run & 3u) == 0u && run) hint_dma_read(p, count - i);
#endif
                    if (g_strip_len < 256u) {
                        TAVertex *v = &g_strip_buf[g_strip_len++];
#ifdef _XBOX
                        xbox_set_vtx_pos_pkt_sse(v, p, z_scale, bias);
#else
                        v->x       = u32_to_f32(p[1]);
                        v->y       = u32_to_f32(p[2]);
                        v->inv_w   = u32_to_f32(p[3]);
                        v->pad     = 0u;
#endif
                        v->u       = u32_to_f32(p[4]);
                        v->v       = u32_to_f32(p[5]);
                        v->col     = intensity_base_col(u32_to_f32(p[6]));
                        v->off_col = has_off ? intensity_off_col(u32_to_f32(p[7])) : 0u;
#ifdef _XBOX
                        if (apply_fog) {
                            v->off_col = xbox_apply_fog_to_off_col(v->off_col, v->inv_w);
                        }
#endif
                    }
                    if ((p[0] >> 28) & 1u) flush_strip();
                    p += 8;
                    i++;
                    run++;
                }
                g_ta_stats.total_packets += run;
                g_ta_stats.vertex_packets += run;
                continue;
            } else if (vtype == 3u) {
                /* T3_Tex_Packed_UV32 (32B) — HUD / bullets / particles */
                uint32_t run = 0u;
#ifdef _XBOX
                const __m128 z_scale = _mm_setr_ps(1.0f, 1.0f, 0.125f, 1.0f);
                const __m128 bias = _mm_setr_ps(g_xbox_xy_bias, g_xbox_xy_bias, 0.0f, 0.0f);
                const bool fog_off = (g_cur_fog_ctrl == 2u);
#endif
                while (i < count && ((p[0] >> 29) & 7u) == 7u) {
#ifdef _XBOX
                    if (!g_strip_len && fog_off && count - i >= 4u && emit_dma_quad(p)) {
                        if (run) hint_dma_read(p, count - i);
                        run += 4u;
                        i += 4u;
                        p += 32;
                        continue;
                    }
                    if ((run & 3u) == 0u && run) hint_dma_read(p, count - i);
#endif
                    if (g_strip_len < 256u) {
                        TAVertex *v = &g_strip_buf[g_strip_len++];
#ifdef _XBOX
                        xbox_set_vtx_pos_pkt_sse(v, p, z_scale, bias);
                        __m128 attr = _mm_loadu_ps((const float *)(p + 4));
                        attr = _mm_shuffle_ps(attr, attr, _MM_SHUFFLE(1, 0, 3, 2));
                        _mm_store_ps((float *)&v->col, attr);
                        if (!fog_off) {
                            v->off_col = xbox_apply_fog_to_off_col(v->off_col, v->inv_w);
                        }
#else
                        v->x       = u32_to_f32(p[1]);
                        v->y       = u32_to_f32(p[2]);
                        v->inv_w   = u32_to_f32(p[3]);
                        v->pad     = 0u;
                        v->u       = u32_to_f32(p[4]);
                        v->v       = u32_to_f32(p[5]);
                        v->col     = argb_to_rgba(p[6]);
                        v->off_col = argb_to_rgba(p[7]);
#endif
                    }
                    if ((p[0] >> 28) & 1u) flush_strip();
                    p += 8;
                    i++;
                    run++;
                }
                g_ta_stats.total_packets += run;
                g_ta_stats.vertex_packets += run;
                continue;
            } else if (vtype == 5u && i + 1u < count) {
                /* T5_Tex_Float_UV32 (64B) — #2 most common vertex type (multi-lit models) */
                uint32_t run = 0u;
#ifdef _XBOX
                const __m128 z_scale = _mm_setr_ps(1.0f, 1.0f, 0.125f, 1.0f);
                const __m128 bias = _mm_setr_ps(g_xbox_xy_bias, g_xbox_xy_bias, 0.0f, 0.0f);
#endif
                while (i + 1u < count && ((p[0] >> 29) & 7u) == 7u) {
                    const uint32_t *p1 = p + 8;
#ifdef _XBOX
                    if ((run & 3u) == 0u && run) hint_dma_read(p, count - i);
#endif
                    if (g_strip_len < 256u) {
                        TAVertex *v = &g_strip_buf[g_strip_len++];
#ifdef _XBOX
                        xbox_set_vtx_pos_pkt_sse(v, p, z_scale, bias);
#else
                        v->x       = u32_to_f32(p[1]);
                        v->y       = u32_to_f32(p[2]);
                        v->inv_w   = u32_to_f32(p[3]);
                        v->pad     = 0u;
#endif
                        v->u       = u32_to_f32(p[4]);
                        v->v       = u32_to_f32(p[5]);
                        v->col     = packet_float_argb(p1);
                        v->off_col = packet_float_argb(p1 + 4);
#ifdef _XBOX
                        if (g_cur_fog_ctrl != 2u) {
                            v->off_col = xbox_apply_fog_to_off_col(v->off_col, v->inv_w);
                        }
#endif
                    }
                    if ((p[0] >> 28) & 1u) flush_strip();
                    p += 16;
                    i += 2u;
                    run++;
                }
                g_ta_stats.total_packets += run * 2u;
                g_ta_stats.vertex_packets += run;
                continue;
            }
        }
        pvr2_ta_submit_packet(p);
        i++;
    }
#ifdef __cplusplus
    part_end(2,part);
#endif
}

/* Stable back-to-front sort for Translucent list (by 24-bit sort_key ascending) */
static void radix_sort_translucent(void) {
    uint32_t n = g_trans_count;
    if (n <= 1u) return;

    /* Fast stable insertion sort for small UI / light translucent lists */
    if (n <= 64u) {
        for (uint32_t i = 1u; i < n; ++i) {
            uint32_t idx = g_trans_idx[i];
            uint32_t key = g_batches[idx].sort_key;
            uint32_t j = i;
            while (j > 0u && g_batches[g_trans_idx[j - 1u]].sort_key > key) {
                g_trans_idx[j] = g_trans_idx[j - 1u];
                j--;
            }
            g_trans_idx[j] = idx;
        }
        return;
    }

    uint32_t count[256];

    /* Pass 0: bits [7:0] (g_trans_idx -> g_trans_tmp) */
    memset(count, 0, sizeof(count));
    for (uint32_t i = 0; i < n; ++i) {
        count[g_batches[g_trans_idx[i]].sort_key & 0xFFu]++;
    }
    uint32_t sum = 0;
    for (uint32_t b = 0; b < 256u; ++b) {
        uint32_t c = count[b];
        count[b] = sum;
        sum += c;
    }
    for (uint32_t i = 0; i < n; ++i) {
        uint32_t idx = g_trans_idx[i];
        uint32_t key = g_batches[idx].sort_key & 0xFFu;
        g_trans_tmp[count[key]++] = idx;
    }

    /* Pass 1: bits [15:8] (g_trans_tmp -> g_trans_idx) */
    memset(count, 0, sizeof(count));
    for (uint32_t i = 0; i < n; ++i) {
        count[(g_batches[g_trans_tmp[i]].sort_key >> 8) & 0xFFu]++;
    }
    sum = 0;
    for (uint32_t b = 0; b < 256u; ++b) {
        uint32_t c = count[b];
        count[b] = sum;
        sum += c;
    }
    for (uint32_t i = 0; i < n; ++i) {
        uint32_t idx = g_trans_tmp[i];
        uint32_t key = (g_batches[idx].sort_key >> 8) & 0xFFu;
        g_trans_idx[count[key]++] = idx;
    }

    /* Pass 2: bits [23:16] (g_trans_idx -> g_trans_tmp -> copy back) */
    memset(count, 0, sizeof(count));
    for (uint32_t i = 0; i < n; ++i) {
        count[(g_batches[g_trans_idx[i]].sort_key >> 16) & 0xFFu]++;
    }
    sum = 0;
    for (uint32_t b = 0; b < 256u; ++b) {
        uint32_t c = count[b];
        count[b] = sum;
        sum += c;
    }
    for (uint32_t i = 0; i < n; ++i) {
        uint32_t idx = g_trans_idx[i];
        uint32_t key = (g_batches[idx].sort_key >> 16) & 0xFFu;
        g_trans_tmp[count[key]++] = idx;
    }
    memcpy(g_trans_idx, g_trans_tmp, n * sizeof(uint32_t));
}

/* Read PVR2 ISP_BACKGND_T clear color from VRAM */
static uint32_t read_pvr_bg_color_rgba(void) {
    uint32_t bg_t = g_dc_bus.pvr_regs[0x08Cu >> 2]; /* ISP_BACKGND_T */
    uint32_t tag_addr = ((bg_t >> 3) & 0x1FFFFFu) << 2;
    /* Background plane vertex 0 packed ARGB is typically at +24 bytes (after ISP/TSP/TCW + X/Y/Z) */
    uint32_t off = (tag_addr + 24u) & (DC_VRAM_SIZE - 1u);
    if (tag_addr == 0u || off + 4u > DC_VRAM_SIZE) return 0xFF000000u;
    uint32_t argb = 0;
    memcpy(&argb, g_dc_bus.vram + off, 4);
    /* Force opaque alpha on clear color */
    return argb_to_rgba(argb | 0xFF000000u);
}

static TAFrame current_frame(void) {
    TAFrame frame;
    frame.verts          = g_verts;
    frame.vert_count     = g_vert_count;
    frame.batches        = g_batches;
    frame.batch_count    = g_batch_count;
    frame.opaque_indices = g_opaque_idx;
    frame.opaque_count   = g_opaque_count;
    frame.punch_indices  = g_punch_idx;
    frame.punch_count    = g_punch_count;
    frame.trans_indices  = g_trans_idx;
    frame.trans_count    = g_trans_count;
    frame.bg_color_rgba  = read_pvr_bg_color_rgba();
    frame.frame_number   = g_frame_num;
    frame.dropped_verts  = g_dropped_verts;
    frame.dropped_batches = g_dropped_batches;
    return frame;
}

static void retain_completed_list(void) {
    /* Direct mode already owns two fenced GPU vertex buffers. Other modes
       retain the used vertex prefix in CPU memory. Allocate only on overlap. */
    if (!g_verts_external && g_vert_count > g_saved_vertex_capacity) {
        uint32_t capacity = (g_vert_count + 1023u) & ~1023u;
        TAVertex *p = (TAVertex *)realloc(g_previous_vertices, sizeof(*p) * capacity);
        if (!p) return;
        g_previous_vertices = p;
        g_saved_vertex_capacity = capacity;
    }
    if (g_batch_count > g_saved_batch_capacity) {
        uint32_t capacity = (g_batch_count + 127u) & ~127u;
        TABatch *b = (TABatch *)realloc(g_previous_batches, sizeof(*b) * capacity);
        if (!b) return;
        g_previous_batches = b;
        uint32_t *indices = (uint32_t *)realloc(g_previous_indices, sizeof(*indices) * capacity);
        if (!indices) return;
        g_previous_indices = indices;
        g_saved_batch_capacity = capacity;
    }
    if (g_opaque_count + g_punch_count + g_trans_count > g_batch_count) return;
    radix_sort_translucent();
    g_previous_frame = current_frame();
    if (!g_verts_external) {
        memcpy(g_previous_vertices, g_verts, g_vert_count * sizeof(*g_verts));
        g_previous_frame.verts = g_previous_vertices;
    }
    memcpy(g_previous_batches, g_batches, g_batch_count * sizeof(*g_batches));
    g_previous_frame.batches = g_previous_batches;
    uint32_t *p = g_previous_indices;
    memcpy(p, g_opaque_idx, sizeof(*p) * g_opaque_count);
    g_previous_frame.opaque_indices = p; p += g_opaque_count;
    memcpy(p, g_punch_idx, sizeof(*p) * g_punch_count);
    g_previous_frame.punch_indices = p; p += g_punch_count;
    memcpy(p, g_trans_idx, sizeof(*p) * g_trans_count);
    g_previous_frame.trans_indices = p;
    g_previous_base = g_build_base;
    g_previous_valid = true;
}
void pvr2_ta_on_startrender(void) {
    /* Leave a partially submitted strip intact when the renderer selects the
       other parameter buffer. Consecutive overlaps use its last complete list. */
    const uint32_t parameter_mask = 0x00f00000u;
    const uint32_t render_base = g_dc_bus.pvr_regs[0x020u >> 2];
    const uint32_t ta_base = g_dc_bus.pvr_regs[0x128u >> 2];
    const bool building_other_list = g_dc_bus.ta_list_open &&
        ((render_base ^ ta_base) & parameter_mask) != 0u;
    if (g_render_cb) ++g_frame_num;
    if (g_render_cb && building_other_list) {
        g_save_on_reset = true;
        if (g_previous_valid && ((g_previous_base ^ render_base) & parameter_mask) == 0u) {
            g_previous_frame.frame_number = g_frame_num;
            g_previous_frame.bg_color_rgba = read_pvr_bg_color_rgba();
            g_render_cb(&g_previous_frame, g_render_ud);
#ifdef _XBOX
            g_external_vtx_needs_lock = g_verts_external && g_xbox_acquire_vtx != NULL;
#endif
        }
    } else if (g_render_cb) {
        flush_strip();
        radix_sort_translucent();

        TAFrame frame = current_frame();
        g_render_cb(&frame, g_render_ud);
#ifdef _XBOX
        g_external_vtx_needs_lock = g_verts_external && g_xbox_acquire_vtx != NULL;
#endif
    }

    dc_raise_holly_nrm(HOLLY_ISTNRM_RENDER_DONE_TSP |
                       HOLLY_ISTNRM_RENDER_DONE_ISP |
                       HOLLY_ISTNRM_RENDER_DONE_VIDEO);
}

const TAStats *pvr2_ta_get_stats(void) {
    return &g_ta_stats;
}

void pvr2_ta_dump_stats(void) {
    static const char *kListNames[8] = {
        "Opaque", "OpaqueModVol", "Translucent", "TransModVol",
        "PunchThrough", "List5", "List6", "List7"
    };
    static const char *kBlendNames[8] = {
        "ZERO", "ONE", "OTHER", "INV_OTHER",
        "SRC_ALPHA", "INV_SRC_ALPHA", "DST_ALPHA", "INV_DST_ALPHA"
    };
    static const char *kPixNames[8] = {
        "ARGB1555", "RGB565", "ARGB4444", "YUV422",
        "BUMP", "PAL4", "PAL8", "RSVD7"
    };
    static const char *kVtxNames[18] = {
        "T0_NonTex_Packed", "T1_NonTex_Float", "T2_NonTex_Int",
        "T3_Tex_Packed_UV32", "T4_Tex_Packed_UV16",
        "T5_Tex_Float_UV32", "T6_Tex_Float_UV16",
        "T7_Tex_Int_UV32", "T8_Tex_Int_UV16",
        "T9_2Vol_NonTex_Packed", "T10_2Vol_NonTex_Int",
        "T11_2Vol_Tex_Packed_UV32", "T12_2Vol_Tex_Packed_UV16",
        "T13_2Vol_Tex_Int_UV32", "T14_2Vol_Tex_Int_UV16",
        "T15_Sprite_NonTex", "T16_Sprite_Tex", "T17_ModVol"
    };

    printf("\n=== RUNTIME TA PACKET STATISTICS ===\n");
    printf("Total SQ->TA packets: %llu (EndOfList=%llu, Poly=%llu, Sprite=%llu, Vertex=%llu, Clip=%llu)\n",
           (unsigned long long)g_ta_stats.total_packets,
           (unsigned long long)g_ta_stats.end_of_list_count,
           (unsigned long long)g_ta_stats.global_poly_count,
           (unsigned long long)g_ta_stats.global_sprite_count,
           (unsigned long long)g_ta_stats.vertex_packets,
           (unsigned long long)g_ta_stats.user_tile_clip_count);

    printf("Lists used:\n");
    for (int i = 0; i < 8; ++i) {
        if (g_ta_stats.list_poly_counts[i]) {
            printf("  [%d] %-14s: %llu\n", i, kListNames[i], (unsigned long long)g_ta_stats.list_poly_counts[i]);
        }
    }
    printf("TA Vertex Types used:\n");
    for (int i = 0; i < 18; ++i) {
        if (g_ta_stats.vtx_type_counts[i]) {
            printf("  %-26s: %llu\n", kVtxNames[i], (unsigned long long)g_ta_stats.vtx_type_counts[i]);
        }
    }
    printf("Blend Modes (SRC, DST) used:\n");
    for (int i = 0; i < 64; ++i) {
        if (g_ta_stats.blend_pair_counts[i]) {
            printf("  (%-13s, %-13s): %llu\n",
                   kBlendNames[(i >> 3) & 7], kBlendNames[i & 7],
                   (unsigned long long)g_ta_stats.blend_pair_counts[i]);
        }
    }
    printf("Texture Formats (TCW) used:\n");
    for (int i = 0; i < 128; ++i) {
        if (g_ta_stats.tex_fmt_counts[i]) {
            int pf = (i >> 4) & 7;
            int vq = (i >> 3) & 1;
            int tw = (i >> 2) & 1;
            int mm = (i >> 1) & 1;
            int st = i & 1;
            printf("  %-8s vq=%d twid=%d mip=%d stride=%d : %llu\n",
                   kPixNames[pf], vq, tw, mm, st,
                   (unsigned long long)g_ta_stats.tex_fmt_counts[i]);
        }
    }
#ifndef _XBOX
    printf("PVR2 Fog Regs: TBL_COL=0x%08X VERT_COL=0x%08X DENSITY=0x%08X TBL[0]=0x%04X TBL[32]=0x%04X TBL[64]=0x%04X TBL[96]=0x%04X TBL[127]=0x%04X\n",
           g_dc_bus.pvr_regs[0xB0 >> 2], g_dc_bus.pvr_regs[0xB4 >> 2], g_dc_bus.pvr_regs[0xB8 >> 2],
           g_dc_bus.pvr_regs[(0x200 >> 2) + 0] & 0xFFFFu,
           g_dc_bus.pvr_regs[(0x200 >> 2) + 32] & 0xFFFFu,
           g_dc_bus.pvr_regs[(0x200 >> 2) + 64] & 0xFFFFu,
           g_dc_bus.pvr_regs[(0x200 >> 2) + 96] & 0xFFFFu,
           g_dc_bus.pvr_regs[(0x200 >> 2) + 127] & 0xFFFFu);
#endif
}
