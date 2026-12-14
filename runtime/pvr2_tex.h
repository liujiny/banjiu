#ifndef BANJIU_PVR2_TEX_H
#define BANJIU_PVR2_TEX_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct PVR2TexDesc {
    uint32_t vram_addr;   /* Byte offset in 8 MiB 64-bit VRAM */
    uint32_t vram_bytes;  /* Footprint in VRAM for dirty-page checking */
    uint32_t width;       /* 8..1024 */
    uint32_t height;      /* 8..1024 */
    uint32_t pix_fmt;     /* 0=ARGB1555, 1=RGB565, 2=ARGB4444, 5=PAL4, 6=PAL8 */
    uint32_t vq;          /* 1=VQ compressed */
    uint32_t mipmap;      /* 1=Mipmapped */
    uint32_t scan_order;  /* 0=Twiddled, 1=Non-twiddled (linear) */
    uint32_t stride_flag; /* 1=Use TEXT_CONTROL stride */
    uint32_t pal_sel;     /* 6-bit palette selector */
    uint32_t stride_px;   /* Row stride in pixels (when stride_flag && scan_order) */
} PVR2TexDesc;

void pvr2_tex_parse_desc(uint32_t tsp, uint32_t tcw, PVR2TexDesc *out);

/* Compute a fast checksum of the VRAM pages + palette version covering this texture */
uint32_t pvr2_tex_compute_version(const PVR2TexDesc *desc);

/* Decode Dreamcast texture from g_dc_bus.vram (+ palette RAM) into linear RGBA8888 (out_rgba must hold w*h uint32_t) */
void pvr2_tex_decode_rgba8888(const PVR2TexDesc *desc, uint32_t *out_rgba);

/* Decode Dreamcast texture directly into native 16-bit (for OG Xbox NV2A: 50% VRAM savings!).
   *out_fmt receives 0=A1R5G5B5, 1=R5G6B5, 2=A4R4G4B4. */
uint32_t pvr2_tex_format_16bit(const PVR2TexDesc *desc);
void pvr2_tex_decode_nv2a_16bit(const PVR2TexDesc *desc, uint16_t *dst);
void pvr2_tex_decode_16bit(const PVR2TexDesc *desc, uint16_t *out_16, uint32_t *out_fmt);

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_PVR2_TEX_H */
