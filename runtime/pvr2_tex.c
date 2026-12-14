#include "pvr2_tex.h"
#include "sh4_mem.h"
#include <string.h>

/* Precomputed 10-bit Morton bit-spread table (covers up to 1024x1024 textures) */
static uint32_t g_morton_lut[1024];
static bool     g_morton_ready = false;

static void init_morton_lut(void) {
    if (g_morton_ready) return;
    for (uint32_t i = 0; i < 1024u; ++i) {
        uint32_t v = 0;
        for (uint32_t b = 0; b < 10u; ++b) {
            if (i & (1u << b)) v |= (1u << (2u * b));
        }
        g_morton_lut[i] = v;
    }
    g_morton_ready = true;
}

static inline uint32_t twiddle_xy(uint32_t x, uint32_t y) {
    /* PowerVR2 Morton order: bit 0 = Y0, bit 1 = X0, bit 2 = Y1, bit 3 = X1 ... */
    return (g_morton_lut[x] << 1) | g_morton_lut[y];
}

static inline uint32_t argb1555_to_rgba(uint16_t p) {
    uint32_t a = (p & 0x8000u) ? 255u : 0u;
    uint32_t r = ((p >> 10) & 0x1Fu); r = (r << 3) | (r >> 2);
    uint32_t g = ((p >>  5) & 0x1Fu); g = (g << 3) | (g >> 2);
    uint32_t b = ((p >>  0) & 0x1Fu); b = (b << 3) | (b >> 2);
    return r | (g << 8) | (b << 16) | (a << 24);
}

static inline uint32_t rgb565_to_rgba(uint16_t p) {
    uint32_t r = ((p >> 11) & 0x1Fu); r = (r << 3) | (r >> 2);
    uint32_t g = ((p >>  5) & 0x3Fu); g = (g << 2) | (g >> 4);
    uint32_t b = ((p >>  0) & 0x1Fu); b = (b << 3) | (b >> 2);
    return r | (g << 8) | (b << 16) | (0xFFu << 24);
}

static inline uint32_t argb4444_to_rgba(uint16_t p) {
    uint32_t a = ((p >> 12) & 0xFu) * 17u;
    uint32_t r = ((p >>  8) & 0xFu) * 17u;
    uint32_t g = ((p >>  4) & 0xFu) * 17u;
    uint32_t b = ((p >>  0) & 0xFu) * 17u;
    return r | (g << 8) | (b << 16) | (a << 24);
}

static inline uint32_t decode_pix16(uint16_t p, uint32_t pix_fmt) {
    switch (pix_fmt) {
        case 0u: return argb1555_to_rgba(p);
        case 1u: return rgb565_to_rgba(p);
        case 2u: return argb4444_to_rgba(p);
        default: return argb1555_to_rgba(p);
    }
}

static inline uint32_t decode_pal_entry(uint32_t idx) {
    uint32_t raw = g_dc_bus.pvr_pal_ram[idx & 0x3FFu];
    uint32_t mode = g_dc_bus.pvr_regs[0x108u >> 2] & 3u; /* PAL_RAM_CTRL */
    switch (mode) {
        case 0u: return argb1555_to_rgba((uint16_t)raw);
        case 1u: return rgb565_to_rgba((uint16_t)raw);
        case 2u: return argb4444_to_rgba((uint16_t)raw);
        case 3u: {
            uint32_t a = (raw >> 24) & 0xFFu;
            uint32_t r = (raw >> 16) & 0xFFu;
            uint32_t g = (raw >>  8) & 0xFFu;
            uint32_t b = (raw >>  0) & 0xFFu;
            return r | (g << 8) | (b << 16) | (a << 24);
        }
        default: return argb4444_to_rgba((uint16_t)raw);
    }
}

/* Exact PVR2 hardware mipmap top-level byte offset (bytes to skip before the WxW top level) */
static uint32_t mip_top_offset_16bpp(uint32_t size) {
    /* 1x1(2) + 2x2(8) + ... + (size/2)^2*2 + 6 bytes padding */
    uint32_t off = 6u;
    for (uint32_t s = 1u; s < size; s <<= 1) off += s * s * 2u;
    return off;
}

static uint32_t mip_top_offset_vq(uint32_t size) {
    /* After 2048-byte codebook: 1x1(1 pad) + 2x2(1) + 4x4(4) + ... + (size/2) block map ((size/4)^2) */
    uint32_t off = 1u;
    for (uint32_t s = 2u; s < size; s <<= 1) {
        uint32_t b = s >> 1;
        off += b * b;
    }
    return off;
}

static uint32_t mip_top_offset_pal4(uint32_t size) {
    uint32_t off = 3u;
    for (uint32_t s = 1u; s < size; s <<= 1) {
        uint32_t bytes = (s * s) >> 1;
        off += (bytes > 0u) ? bytes : 1u;
    }
    return off;
}

static uint32_t mip_top_offset_pal8(uint32_t size) {
    uint32_t off = 4u;
    for (uint32_t s = 1u; s < size; s <<= 1) off += s * s;
    return off;
}

void pvr2_tex_parse_desc(uint32_t tsp, uint32_t tcw, PVR2TexDesc *out) {
    out->vram_addr   = (tcw & 0x1FFFFFu) << 3;
    out->width       = 8u << ((tsp >> 3) & 7u);
    out->height      = 8u << ((tsp >> 0) & 7u);
    out->pix_fmt     = (tcw >> 27) & 7u;
    out->vq          = (tcw >> 30) & 1u;
    out->mipmap      = (tcw >> 31) & 1u;
    out->scan_order  = (tcw >> 26) & 1u;
    out->stride_flag = (tcw >> 25) & 1u;
    out->pal_sel     = (tcw >> 21) & 0x3Fu;
    out->stride_px   = out->width;

    if (out->pix_fmt == 5u || out->pix_fmt == 6u) {
        /* PAL4 / PAL8 are always twiddled on PVR2; bits 26..21 are pal_sel, NOT scan/stride */
        out->scan_order = 0u;
        out->stride_flag = 0u;
    } else if (out->scan_order && out->stride_flag) {
        uint32_t st = (g_dc_bus.pvr_regs[0x0E4u >> 2] & 0x1Fu) * 32u;
        if (st >= 32u) out->stride_px = st;
    }

    uint32_t w = out->width, h = out->height;
    if (out->vq) {
        uint32_t idx_bytes = (w >> 1) * (h >> 1);
        out->vram_bytes = 2048u + (out->mipmap ? mip_top_offset_vq(w) : 0u) + idx_bytes;
    } else if (out->pix_fmt == 5u) {
        out->vram_bytes = (out->mipmap ? mip_top_offset_pal4(w) : 0u) + ((w * h) >> 1);
    } else if (out->pix_fmt == 6u) {
        out->vram_bytes = (out->mipmap ? mip_top_offset_pal8(w) : 0u) + (w * h);
    } else if (out->scan_order) {
        out->vram_bytes = out->stride_px * h * 2u;
    } else {
        out->vram_bytes = (out->mipmap ? mip_top_offset_16bpp(w) : 0u) + w * h * 2u;
    }
}

uint32_t pvr2_tex_compute_version(const PVR2TexDesc *desc) {
    uint32_t start = desc->vram_addr & (DC_VRAM_SIZE - 1u);
    uint32_t len = desc->vram_bytes ? desc->vram_bytes : 1u;
    uint32_t p0 = start / DC_VRAM_PAGE_SIZE;
    uint32_t p1 = ((start + len - 1u) & (DC_VRAM_SIZE - 1u)) / DC_VRAM_PAGE_SIZE;

    uint32_t h = 2166136261u;
    if (p1 >= p0) {
        for (uint32_t p = p0; p <= p1 && p < DC_VRAM_PAGE_COUNT; ++p) {
            h ^= g_dc_bus.vram_page_ver[p];
            h *= 16777619u;
        }
    } else {
        for (uint32_t p = p0; p < DC_VRAM_PAGE_COUNT; ++p) {
            h ^= g_dc_bus.vram_page_ver[p];
            h *= 16777619u;
        }
        for (uint32_t p = 0; p <= p1; ++p) {
            h ^= g_dc_bus.vram_page_ver[p];
            h *= 16777619u;
        }
    }
    if (desc->pix_fmt == 5u || desc->pix_fmt == 6u) {
        h ^= g_dc_bus.pvr_pal_ver;
        h *= 16777619u;
        h ^= (g_dc_bus.pvr_regs[0x108u >> 2] & 3u);
        h *= 16777619u;
    }
    return h;
}

/* Ikaruga's four 64x64 muzzle flashes occupy the top row of this PAL4
   atlas. Their bright bases end at the same quad edge when superimposed.
   Feather only that row on texture upload. Identify the source indices
   by content so VRAM relocation and unrelated 256x256 atlases are safe. */
static bool is_muzzle_flash_atlas(const PVR2TexDesc *desc) {
    if (desc->width != 256u || desc->height != 256u || desc->mipmap ||
        (g_dc_bus.pvr_regs[0x108u >> 2] & 3u) != 2u) return false;

    const uint32_t mask = DC_VRAM_SIZE - 1u;
    const uint32_t base = desc->vram_addr;
    const uint8_t *vram = g_dc_bus.vram;
    if (vram[(base + 0x321u) & mask] != 0xedu ||
        vram[(base + 0xb56u) & mask] != 0x89u) return false;

    uint32_t hash = 2166136261u;
    for (uint32_t i = 0; i < 32768u; ++i)
        hash = (hash ^ vram[(base + i) & mask]) * 16777619u;
    return hash == 0x801fa941u;
}

static void feather_muzzle_flash(const PVR2TexDesc *desc, uint32_t *rgba,
                                 uint16_t *argb4444, bool swizzled) {
    if (!is_muzzle_flash_atlas(desc)) return;
    init_morton_lut();
    for (uint32_t y = 44u; y < 64u; ++y) {
        /* Reach zero one texel before the tile boundary for bilinear filtering. */
        uint32_t weight = y < 62u ? 62u - y : 0u;
        for (uint32_t x = 0; x < 256u; ++x) {
            uint32_t i = swizzled ? g_morton_lut[x] + 2u * g_morton_lut[y] : y * 256u + x;
            if (rgba) {
                uint32_t color = rgba[i];
                uint32_t alpha = ((color >> 24) * weight + 9u) / 18u;
                rgba[i] = (color & 0x00ffffffu) | (alpha << 24);
            } else {
                uint16_t color = argb4444[i];
                uint32_t alpha = ((color >> 12) * weight + 9u) / 18u;
                argb4444[i] = (uint16_t)((color & 0x0fffu) | (alpha << 12));
            }
        }
    }
}

void pvr2_tex_decode_rgba8888(const PVR2TexDesc *desc, uint32_t *out_rgba) {
    init_morton_lut();

    const uint8_t *vram = g_dc_bus.vram;
    const uint32_t vmask = DC_VRAM_SIZE - 1u;
    uint32_t base = desc->vram_addr & vmask;
    uint32_t w = desc->width;
    uint32_t h = desc->height;
    uint32_t pf = desc->pix_fmt;

    /* 1. VQ Compressed (always 2048-byte codebook + 2x2 block Morton indices) */
    if (desc->vq) {
        uint32_t cb_rgba[256][4];
        for (uint32_t i = 0; i < 256u; ++i) {
            for (uint32_t k = 0; k < 4u; ++k) {
                uint32_t off = (base + (i * 4u + k) * 2u) & vmask;
                uint16_t pix;
                memcpy(&pix, vram + off, 2);
                cb_rgba[i][k] = decode_pix16(pix, pf);
            }
        }
        uint32_t idx_base = base + 2048u + (desc->mipmap ? mip_top_offset_vq(w) : 0u);
        uint32_t bw = w >> 1;
        uint32_t bh = h >> 1;
        uint32_t min_b = (bw < bh) ? bw : bh;
        uint32_t tile_sz = min_b * min_b;
        for (uint32_t by = 0; by < bh; ++by) {
            for (uint32_t bx = 0; bx < bw; ++bx) {
                uint32_t tile = (bw >= bh) ? (bx / min_b) : (by / min_b);
                uint32_t tw = tile * tile_sz + twiddle_xy(bx & (min_b - 1u), by & (min_b - 1u));
                uint8_t code = vram[(idx_base + tw) & vmask];
                const uint32_t *c = cb_rgba[code];
                uint32_t x0 = bx << 1, y0 = by << 1;
                out_rgba[(y0 + 0u) * w + (x0 + 0u)] = c[0];
                out_rgba[(y0 + 1u) * w + (x0 + 0u)] = c[1];
                out_rgba[(y0 + 0u) * w + (x0 + 1u)] = c[2];
                out_rgba[(y0 + 1u) * w + (x0 + 1u)] = c[3];
            }
        }
        return;
    }

    /* 2. PAL4 Twiddled (4 bpp, 6-bit palette selector -> 16-entry bank) */
    if (pf == 5u) {
        uint32_t pal[16];
        uint32_t pbase = (desc->pal_sel & 0x3Fu) * 16u;
        for (uint32_t i = 0; i < 16u; ++i) pal[i] = decode_pal_entry(pbase + i);

        uint32_t data_base = base + (desc->mipmap ? mip_top_offset_pal4(w) : 0u);
        uint32_t min_d = (w < h) ? w : h;
        uint32_t tile_sz = min_d * min_d;
        for (uint32_t y = 0; y < h; ++y) {
            for (uint32_t x = 0; x < w; ++x) {
                uint32_t tile = (w >= h) ? (x / min_d) : (y / min_d);
                uint32_t tw = tile * tile_sz + twiddle_xy(x & (min_d - 1u), y & (min_d - 1u));
                uint8_t b = vram[(data_base + (tw >> 1)) & vmask];
                uint32_t idx = (tw & 1u) ? (b >> 4) : (b & 0xFu);
                out_rgba[y * w + x] = pal[idx];
            }
        }
        feather_muzzle_flash(desc, out_rgba, NULL, false);
        return;
    }

    /* 3. PAL8 Twiddled (8 bpp, top 2 bits of pal_sel -> 256-entry bank) */
    if (pf == 6u) {
        uint32_t pal[256];
        uint32_t pbase = ((desc->pal_sel >> 4) & 3u) * 256u;
        for (uint32_t i = 0; i < 256u; ++i) pal[i] = decode_pal_entry(pbase + i);

        uint32_t data_base = base + (desc->mipmap ? mip_top_offset_pal8(w) : 0u);
        uint32_t min_d = (w < h) ? w : h;
        uint32_t tile_sz = min_d * min_d;
        for (uint32_t y = 0; y < h; ++y) {
            for (uint32_t x = 0; x < w; ++x) {
                uint32_t tile = (w >= h) ? (x / min_d) : (y / min_d);
                uint32_t tw = tile * tile_sz + twiddle_xy(x & (min_d - 1u), y & (min_d - 1u));
                uint8_t idx = vram[(data_base + tw) & vmask];
                out_rgba[y * w + x] = pal[idx];
            }
        }
        return;
    }

    /* 4. Linear (Non-Twiddled) 16-bit */
    if (desc->scan_order) {
        uint32_t stride = desc->stride_px;
        for (uint32_t y = 0; y < h; ++y) {
            for (uint32_t x = 0; x < w; ++x) {
                uint32_t off = (base + (y * stride + x) * 2u) & vmask;
                uint16_t pix;
                memcpy(&pix, vram + off, 2);
                out_rgba[y * w + x] = decode_pix16(pix, pf);
            }
        }
        return;
    }

    /* 5. Twiddled 16-bit (Square or Rectangular, optional Mipmap) */
    uint32_t data_base = base + (desc->mipmap ? mip_top_offset_16bpp(w) : 0u);
    uint32_t min_d = (w < h) ? w : h;
    uint32_t tile_sz = min_d * min_d;
    for (uint32_t y = 0; y < h; ++y) {
        for (uint32_t x = 0; x < w; ++x) {
            uint32_t tile = (w >= h) ? (x / min_d) : (y / min_d);
            uint32_t tw = tile * tile_sz + twiddle_xy(x & (min_d - 1u), y & (min_d - 1u));
            uint32_t off = (data_base + tw * 2u) & vmask;
            uint16_t pix;
            memcpy(&pix, vram + off, 2);
            out_rgba[y * w + x] = decode_pix16(pix, pf);
        }
    }
}

static inline uint16_t decode_pal_entry_16(uint32_t idx, uint32_t mode) {
    uint32_t raw = g_dc_bus.pvr_pal_ram[idx & 0x3FFu];
    if (mode == 3u) {
        /* ARGB8888 -> A4R4G4B4 */
        uint32_t a = (raw >> 28) & 0xFu;
        uint32_t r = (raw >> 20) & 0xFu;
        uint32_t g = (raw >> 12) & 0xFu;
        uint32_t b = (raw >>  4) & 0xFu;
        return (uint16_t)((a << 12) | (r << 8) | (g << 4) | b);
    }
    return (uint16_t)(raw & 0xFFFFu);
}

uint32_t pvr2_tex_format_16bit(const PVR2TexDesc *desc) {
    if (desc->pix_fmt == 5u || desc->pix_fmt == 6u) {
        uint32_t mode = g_dc_bus.pvr_regs[0x108u >> 2] & 3u;
        return mode == 3u ? 2u : mode;
    }
    return desc->pix_fmt <= 2u ? desc->pix_fmt : 0u;
}

void pvr2_tex_decode_16bit(const PVR2TexDesc *desc, uint16_t *out_16, uint32_t *out_fmt) {
    init_morton_lut();

    const uint8_t *vram = g_dc_bus.vram;
    const uint32_t vmask = DC_VRAM_SIZE - 1u;
    uint32_t base = desc->vram_addr & vmask;
    uint32_t w = desc->width;
    uint32_t h = desc->height;
    uint32_t pf = desc->pix_fmt;

    *out_fmt = pvr2_tex_format_16bit(desc);

    if (desc->vq) {
        uint16_t cb[256][4];
        for (uint32_t i = 0; i < 256u; ++i) {
            for (uint32_t k = 0; k < 4u; ++k) {
                uint32_t off = (base + (i * 4u + k) * 2u) & vmask;
                memcpy(&cb[i][k], vram + off, 2);
            }
        }
        uint32_t idx_base = base + 2048u + (desc->mipmap ? mip_top_offset_vq(w) : 0u);
        uint32_t bw = w >> 1, bh = h >> 1;
        uint32_t min_b = (bw < bh) ? bw : bh;
        uint32_t tile_sz = min_b * min_b;
        for (uint32_t by = 0; by < bh; ++by) {
            for (uint32_t bx = 0; bx < bw; ++bx) {
                uint32_t tile = (bw >= bh) ? (bx / min_b) : (by / min_b);
                uint32_t tw = tile * tile_sz + twiddle_xy(bx & (min_b - 1u), by & (min_b - 1u));
                uint8_t code = vram[(idx_base + tw) & vmask];
                const uint16_t *c = cb[code];
                uint32_t x0 = bx << 1, y0 = by << 1;
                out_16[(y0 + 0u) * w + (x0 + 0u)] = c[0];
                out_16[(y0 + 1u) * w + (x0 + 0u)] = c[1];
                out_16[(y0 + 0u) * w + (x0 + 1u)] = c[2];
                out_16[(y0 + 1u) * w + (x0 + 1u)] = c[3];
            }
        }
        return;
    }

    if (pf == 5u) {
        uint32_t pmode = g_dc_bus.pvr_regs[0x108u >> 2] & 3u;
        uint16_t pal[16];
        uint32_t pbase = (desc->pal_sel & 0x3Fu) * 16u;
        for (uint32_t i = 0; i < 16u; ++i) pal[i] = decode_pal_entry_16(pbase + i, pmode);
        uint32_t data_base = base + (desc->mipmap ? mip_top_offset_pal4(w) : 0u);
        uint32_t min_d = (w < h) ? w : h;
        uint32_t tile_sz = min_d * min_d;
        for (uint32_t y = 0; y < h; ++y) {
            for (uint32_t x = 0; x < w; ++x) {
                uint32_t tile = (w >= h) ? (x / min_d) : (y / min_d);
                uint32_t tw = tile * tile_sz + twiddle_xy(x & (min_d - 1u), y & (min_d - 1u));
                uint8_t b = vram[(data_base + (tw >> 1)) & vmask];
                uint32_t idx = (tw & 1u) ? (b >> 4) : (b & 0xFu);
                out_16[y * w + x] = pal[idx];
            }
        }
        feather_muzzle_flash(desc, NULL, out_16, false);
        return;
    }

    if (pf == 6u) {
        uint32_t pmode = g_dc_bus.pvr_regs[0x108u >> 2] & 3u;
        uint16_t pal[256];
        uint32_t pbase = ((desc->pal_sel >> 4) & 3u) * 256u;
        for (uint32_t i = 0; i < 256u; ++i) pal[i] = decode_pal_entry_16(pbase + i, pmode);
        uint32_t data_base = base + (desc->mipmap ? mip_top_offset_pal8(w) : 0u);
        uint32_t min_d = (w < h) ? w : h;
        uint32_t tile_sz = min_d * min_d;
        for (uint32_t y = 0; y < h; ++y) {
            for (uint32_t x = 0; x < w; ++x) {
                uint32_t tile = (w >= h) ? (x / min_d) : (y / min_d);
                uint32_t tw = tile * tile_sz + twiddle_xy(x & (min_d - 1u), y & (min_d - 1u));
                uint8_t idx = vram[(data_base + tw) & vmask];
                out_16[y * w + x] = pal[idx];
            }
        }
        return;
    }

    if (desc->scan_order) {
        uint32_t stride = desc->stride_px;
        for (uint32_t y = 0; y < h; ++y) {
            for (uint32_t x = 0; x < w; ++x) {
                uint32_t off = (base + (y * stride + x) * 2u) & vmask;
                memcpy(&out_16[y * w + x], vram + off, 2);
            }
        }
        return;
    }

    uint32_t data_base = base + (desc->mipmap ? mip_top_offset_16bpp(w) : 0u);
    uint32_t min_d = (w < h) ? w : h;
    uint32_t tile_sz = min_d * min_d;
    for (uint32_t y = 0; y < h; ++y) {
        for (uint32_t x = 0; x < w; ++x) {
            uint32_t tile = (w >= h) ? (x / min_d) : (y / min_d);
            uint32_t tw = tile * tile_sz + twiddle_xy(x & (min_d - 1u), y & (min_d - 1u));
            uint32_t off = (data_base + tw * 2u) & vmask;
            memcpy(&out_16[y * w + x], vram + off, 2);
        }
    }
}

/* NV2A alternates X,Y Morton bits and PVR2 alternates Y,X. Both append
   the long axis above each square tile, including rectangular mip levels. */
static inline uint32_t pvr_block_index(uint32_t nv, uint32_t even, uint32_t tile_mask) {
    return (nv & ~tile_mask) | ((nv & even) << 1) | ((nv >> 1) & even);
}

static inline void store_nv_quad(uint16_t *to, uint16_t p00, uint16_t p10, uint16_t p01, uint16_t p11) {
    uint32_t lo = (uint32_t)p00 | ((uint32_t)p10 << 16);
    uint32_t hi = (uint32_t)p01 | ((uint32_t)p11 << 16);
    memcpy(to, &lo, 4);
    memcpy(to + 2, &hi, 4);
}

void pvr2_tex_decode_nv2a_16bit(const PVR2TexDesc *desc, uint16_t *dst) {
    const uint32_t mask = DC_VRAM_SIZE - 1u;
    const uint8_t *vram = g_dc_bus.vram;
    const uint32_t base = desc->vram_addr & mask;
    const uint32_t w = desc->width, h = desc->height;
    const uint32_t side = (w < h ? w : h) / 2u;
    const uint32_t tile_mask = side * side - 1u;
    const uint32_t even = tile_mask & 0x55555555u;
    const uint32_t blocks = (w * h) / 4u;
    const uint32_t pf = desc->pix_fmt;

    if (desc->vq) {
        uint64_t book64[256];
        for (uint32_t i = 0; i < 256u; ++i) {
            const uint16_t *v = (const uint16_t *)(vram + ((base + i * 8u) & mask));
            uint16_t q[4];
            store_nv_quad(q, v[0], v[2], v[1], v[3]);
            memcpy(&book64[i], q, 8);
        }
        uint32_t indices = (base + 2048u + (desc->mipmap ? mip_top_offset_vq(w) : 0u)) & mask;
        uint64_t *dst64 = (uint64_t *)dst;
        if (indices + blocks <= DC_VRAM_SIZE) {
            const uint8_t *sp = vram + indices;
            for (uint32_t i = 0; i < blocks; ++i) {
                dst64[i] = book64[sp[pvr_block_index(i, even, tile_mask)]];
            }
        } else {
            for (uint32_t i = 0; i < blocks; ++i) {
                uint32_t src = pvr_block_index(i, even, tile_mask);
                dst64[i] = book64[vram[(indices + src) & mask]];
            }
        }
    } else if (pf == 5u || pf == 6u) {
        uint16_t pal[256];
        uint32_t pmode = g_dc_bus.pvr_regs[0x108u >> 2] & 3u;
        uint32_t count = pf == 5u ? 16u : 256u;
        uint32_t pal_base = pf == 5u ? (desc->pal_sel & 63u) * 16u : ((desc->pal_sel >> 4) & 3u) * 256u;
        for (uint32_t j = 0; j < count; ++j) pal[j] = decode_pal_entry_16(pal_base + j, pmode);
        uint32_t *dst32 = (uint32_t *)dst;
        if (pf == 5u) {
            uint32_t start = (base + (desc->mipmap ? mip_top_offset_pal4(w) : 0u)) & mask;
            if (start + 2u * blocks <= DC_VRAM_SIZE) {
                const uint8_t *sp = vram + start;
                for (uint32_t i = 0; i < blocks; ++i) {
                    const uint8_t *bp = sp + 2u * pvr_block_index(i, even, tile_mask);
                    uint32_t a = bp[0], b = bp[1];
                    dst32[2u * i]      = (uint32_t)pal[a & 15u] | ((uint32_t)pal[b & 15u] << 16);
                    dst32[2u * i + 1u] = (uint32_t)pal[a >> 4]  | ((uint32_t)pal[b >> 4]  << 16);
                }
            } else {
                for (uint32_t i = 0; i < blocks; ++i) {
                    uint32_t at = start + 2u * pvr_block_index(i, even, tile_mask);
                    uint32_t a = vram[at & mask], b = vram[(at + 1u) & mask];
                    store_nv_quad(dst + 4u*i, pal[a & 15u], pal[b & 15u], pal[a >> 4], pal[b >> 4]);
                }
            }
            feather_muzzle_flash(desc, NULL, dst, true);
        } else {
            uint32_t start = (base + (desc->mipmap ? mip_top_offset_pal8(w) : 0u)) & mask;
            if (start + 4u * blocks <= DC_VRAM_SIZE) {
                const uint8_t *sp = vram + start;
                for (uint32_t i = 0; i < blocks; ++i) {
                    const uint8_t *bp = sp + 4u * pvr_block_index(i, even, tile_mask);
                    dst32[2u * i]      = (uint32_t)pal[bp[0]] | ((uint32_t)pal[bp[2]] << 16);
                    dst32[2u * i + 1u] = (uint32_t)pal[bp[1]] | ((uint32_t)pal[bp[3]] << 16);
                }
            } else {
                for (uint32_t i = 0; i < blocks; ++i) {
                    uint32_t at = start + 4u * pvr_block_index(i, even, tile_mask);
                    store_nv_quad(dst + 4u*i, pal[vram[at & mask]], pal[vram[(at+2u) & mask]],
                                  pal[vram[(at+1u) & mask]], pal[vram[(at+3u) & mask]]);
                }
            }
        }
    } else if (desc->scan_order) {
        init_morton_lut();
        for (uint32_t y = 0; y < h; y += 2u) {
            uint32_t by = y >> 1;
            for (uint32_t x = 0; x < w; x += 2u) {
                uint32_t bx = x >> 1;
                uint32_t tile = ((w >= h ? bx : by) & ~(side - 1u)) * side;
                uint32_t nv = tile + g_morton_lut[bx & (side - 1u)] + 2u * g_morton_lut[by & (side - 1u)];
                uint32_t at = base + (y * desc->stride_px + x) * 2u;
                const uint16_t *top = (const uint16_t *)(vram + (at & mask));
                const uint16_t *bottom = (const uint16_t *)(vram + ((at + 2u*desc->stride_px) & mask));
                store_nv_quad(dst + nv*4u, top[0], top[1], bottom[0], bottom[1]);
            }
        }
    } else {
        uint32_t start = base + (desc->mipmap ? mip_top_offset_16bpp(w) : 0u);
        for (uint32_t i = 0; i < blocks; ++i) {
            uint32_t at = (start + 8u * pvr_block_index(i, even, tile_mask)) & mask;
            const uint16_t *v = (const uint16_t *)(vram + at);
            store_nv_quad(dst + 4u*i, v[0], v[2], v[1], v[3]);
        }
    }
}
