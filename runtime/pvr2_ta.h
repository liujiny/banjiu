#ifndef BANJIU_PVR2_TA_H
#define BANJIU_PVR2_TA_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Compact cross-platform vertex format (32 bytes).
   On _XBOX, exact 1:1 binary match with NV2A D3DFVF_XYZRHW|DIFFUSE|SPECULAR|TEX1 (zero conversion loop!). */
#ifdef _XBOX
typedef struct TAVertex {
    float    x;        /* Screen X (already -0.5f in 480p YOKO fast path) */
    float    y;        /* Screen Y (already -0.5f in 480p YOKO fast path) */
    float    z;        /* Hardware NV2A Z in [0..1] derived from inv_w */
    float    inv_w;    /* PowerVR2 1/W == NV2A RHW (clamped >= 1e-6f) */
    uint32_t col;      /* Base color packed D3D8 ARGB8888 */
    uint32_t off_col;  /* Offset/specular color packed D3D8 ARGB8888 */
    float    u;        /* Texture U */
    float    v;        /* Texture V */
} TAVertex;
#else
typedef struct TAVertex {
    float    x;        /* Screen X in 640x480 space */
    float    y;        /* Screen Y in 640x480 space */
    float    inv_w;    /* PowerVR2 1/W (larger = closer) */
    float    u;        /* Texture U */
    float    v;        /* Texture V */
    uint32_t col;      /* Base color packed RGBA8888 (R=bits0..7, G=8..15, B=16..23, A=24..31) */
    uint32_t off_col;  /* Offset/specular color packed RGBA8888 */
    uint32_t pad;
} TAVertex;
#endif

/* Draw primitive / batch submitted in a TA list */
typedef struct TABatch {
    uint32_t list_type;   /* 0=Opaque, 2=Translucent, 4=PunchThrough */
    uint32_t pcw;
    uint32_t isp;
    uint32_t tsp;
    uint32_t tcw;
    uint16_t clip_x0;     /* Scissor in 640x480 pixels */
    uint16_t clip_y0;
    uint16_t clip_x1;
    uint16_t clip_y1;
    uint32_t first_vtx;   /* Start index in TAFrame.verts (always multiple of 3 = triangles) */
    uint32_t vtx_count;   /* Number of vertices (multiple of 3) */
    uint32_t sort_key;    /* 24-bit monotonic depth key for translucent back-to-front sort */
} TABatch;

#ifdef _XBOX
#define TA_MAX_VERTS_PER_FRAME    81920u
#define TA_MAX_BATCHES_PER_FRAME  16384u
#else
#define TA_MAX_VERTS_PER_FRAME   131072u
#define TA_MAX_BATCHES_PER_FRAME  32768u
#endif

typedef struct TAFrame {
    const TAVertex *verts;
    uint32_t        vert_count;

    const TABatch  *batches;
    uint32_t        batch_count;

    /* Per-list sorted batch index arrays */
    const uint32_t *opaque_indices;
    uint32_t        opaque_count;

    const uint32_t *punch_indices;
    uint32_t        punch_count;

    const uint32_t *trans_indices;   /* Radix-sorted back-to-front */
    uint32_t        trans_count;

    uint32_t        bg_color_rgba;   /* Clear color from PVR2 ISP_BACKGND */
    uint32_t        frame_number;
    uint32_t        dropped_verts;
    uint32_t        dropped_batches;
} TAFrame;

typedef void (*PVR2RenderCallback)(const TAFrame *frame, void *userdata);

typedef struct TAStats {
    uint64_t total_packets;
    uint64_t end_of_list_count;
    uint64_t user_tile_clip_count;
    uint64_t obj_list_set_count;
    uint64_t global_poly_count;
    uint64_t global_sprite_count;
    uint64_t vertex_packets;
    uint64_t list_poly_counts[8];
    uint64_t vtx_type_counts[32];
    uint64_t blend_pair_counts[64];
    uint64_t tex_fmt_counts[128];
    uint64_t depth_func_counts[8];
    uint64_t cull_mode_counts[4];
} TAStats;

void pvr2_ta_init(void);
void pvr2_ta_shutdown(void);
void pvr2_ta_set_render_callback(PVR2RenderCallback cb, void *userdata);
#ifdef _XBOX
void pvr2_ta_set_xbox_yoko_480p(bool enabled);
bool pvr2_ta_set_external_vtx_buf(TAVertex *buf);
void pvr2_ta_set_xbox_vtx_callbacks(void (*on_reset)(void), TAVertex *(*acquire)(bool append));
#endif
void pvr2_ta_reset_list(void);
void pvr2_ta_submit_packet(const uint32_t pkt[8]);
void pvr2_ta_submit_packets(const uint32_t *pkts, uint32_t count);
bool pvr2_ta_submit_ninja_strip(const uint8_t *stream, uint32_t count, uint32_t skip,
                                uint32_t vertex_base, float uv_scale, bool check_clip);
bool pvr2_ta_submit_lit_strip(const uint8_t *stream, uint32_t count, uint32_t skip,
                              uint32_t vertex_base, float uv_scale, float alpha,
                              float add_r, float add_g, float add_b);
void pvr2_ta_on_startrender(void);
const TAStats *pvr2_ta_get_stats(void);
void pvr2_ta_dump_stats(void);

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_PVR2_TA_H */
