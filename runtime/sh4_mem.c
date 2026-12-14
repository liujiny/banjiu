#include "sh4_mem.h"
#include "sh4_ops.h"
#undef dc_sq_pref
#include "pvr2_ta.h"
#include "hle_maple.h"
#include "hle_bios.h"
#include "aica_audio.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

DreamcastBus g_dc_bus;

static void mark_vram_dirty(uint32_t offset, uint32_t len) {
    if (len == 0) return;
    uint32_t start = offset & (DC_VRAM_SIZE - 1u);
    uint32_t end = (start + len - 1u) & (DC_VRAM_SIZE - 1u);
    uint32_t p0 = start / DC_VRAM_PAGE_SIZE;
    uint32_t p1 = end / DC_VRAM_PAGE_SIZE;
    if (p1 >= p0) {
        for (uint32_t p = p0; p <= p1 && p < DC_VRAM_PAGE_COUNT; ++p) {
            g_dc_bus.vram_page_ver[p]++;
        }
    } else {
        for (uint32_t p = p0; p < DC_VRAM_PAGE_COUNT; ++p) g_dc_bus.vram_page_ver[p]++;
        for (uint32_t p = 0; p <= p1; ++p) g_dc_bus.vram_page_ver[p]++;
    }
}

/* 32-bit VRAM view (0x05000000 / 0xA5000000) maps 1:1 linear;
   64-bit VRAM view (0x04000000 / 0xA4000000) is interleaved in two 4MB banks on hardware,
   but for Kamui2 software accesses (textures/FB) both views access the same 8MB pool.
   Wait: on Dreamcast, 0x05000000 is 32-bit linear and 0x04000000 is 64-bit interleaved:
   addr_64_to_linear(a) = ((a & 4) ? 0x400000 : 0) | ((a & 0x7FFFF8) >> 1) | (a & 3).
   We keep g_dc_bus.vram in 64-bit (TA/PVR2 native) order so 0x04000000 is linear direct! */
static inline uint32_t vram32_to_64_offset(uint32_t off32) {
    off32 &= (DC_VRAM_SIZE - 1u);
    /* Inverse of 64->32: bank bit is bit 22 (0x400000) -> goes to bit 2; bits [21:2] shift left by 1 */
    uint32_t bank = (off32 >> 22) & 1u;
    uint32_t word = (off32 >> 2) & 0xFFFFFu;
    return (word << 3) | (bank << 2) | (off32 & 3u);
}

static uint32_t g_utlb_cache_vpn = 0xFFFFFFFFu;
static uint32_t g_utlb_cache_mask = 0u;
static uint32_t g_utlb_sq_gen = 1u;
static uint32_t g_utlb_sq_slot_gen[64];
static uint8_t  g_utlb_sq_hint[64];
static uint32_t g_utlb_cache_ppn = 0u;

bool dc_bus_init(void) {
    memset(&g_dc_bus, 0, sizeof(g_dc_bus));
    g_utlb_cache_mask = 0u; ++g_utlb_sq_gen;
    g_dc_bus.ram = (uint8_t *)calloc(1, DC_RAM_SIZE);
    g_dc_bus.vram = (uint8_t *)calloc(1, DC_VRAM_SIZE);
    g_dc_bus.aica_ram = (uint8_t *)calloc(1, DC_AICA_RAM_SIZE);
    if (!g_dc_bus.ram || !g_dc_bus.vram || !g_dc_bus.aica_ram) {
        dc_bus_shutdown();
        return false;
    }

    /* PVR2 hardware ID (PowerVR2 CLX2 = 0x17FD11DB) & revision (0x11) */
    g_dc_bus.pvr_regs[0x000 >> 2] = 0x17FD11DBu; /* PVR_ID */
    g_dc_bus.pvr_regs[0x004 >> 2] = 0x00000011u; /* PVR_REVISION */
    /* Cable type = VGA (0) or RGB/Composite (3) in PORT_DATA / PCTRA; PVR_FB_R_CTRL etc. */
    g_dc_bus.aica_arm_reset = 1u;
    g_dc_bus.aica_rtc = 0x5F000000u;
    g_dc_bus.aica_hb = 20u;
    g_dc_bus.gd_next_req_id = 1u;
    g_dc_bus.vblank_insn_period = 300000u;

    hle_maple_init(NULL);
    aica_audio_init();
    pvr2_ta_init();
    return true;
}

void dc_bus_shutdown(void) {
    free(g_dc_bus.ram);
    free(g_dc_bus.vram);
    free(g_dc_bus.aica_ram);
    memset(&g_dc_bus, 0, sizeof(g_dc_bus));
}

bool dc_bus_load_binary(const char *path, uint32_t load_addr) {
    FILE *fp = fopen(path, "rb");
    if (!fp) {
        fprintf(stderr, "[MEM] Failed to open binary: %s\n", path);
        return false;
    }
    fseek(fp, 0, SEEK_END);
    long fsz = ftell(fp);
    fseek(fp, 0, SEEK_SET);
    uint32_t off = load_addr & (DC_RAM_SIZE - 1u);
    if (fsz <= 0 || off + (uint32_t)fsz > DC_RAM_SIZE) {
        fclose(fp);
        fprintf(stderr, "[MEM] Binary too large (%ld bytes at 0x%08X)\n", fsz, load_addr);
        return false;
    }
    size_t nread = fread(g_dc_bus.ram + off, 1, (size_t)fsz, fp);
    fclose(fp);
    if (nread != (size_t)fsz) return false;
    fprintf(stderr, "[MEM] Loaded %s (%zu bytes) -> 0x%08X\n", path, nread, load_addr);
    return true;
}

void dc_raise_holly_nrm(uint32_t mask) {
    g_dc_bus.sb_istnrm |= mask;
}

static void handle_maple_dma(void) {
    hle_maple_handle_dma();
}

static void handle_ch2_dma(void) {
    uint32_t src = g_dc_bus.dmac_sar2 & 0x1FFFFFFFu;
    uint32_t dst = g_dc_bus.sb_c2dstat & 0x1FFFFFFFu;
    uint32_t len = g_dc_bus.sb_c2dlen;
    if (len == 0) len = 0x01000000u;

    if ((src & 0x1C000000u) == 0x0C000000u) {
        const uint8_t *src_ptr = g_dc_bus.ram + (src & (DC_RAM_SIZE - 1u));
        if (dst >= 0x10000000u && dst < 0x11000000u) {
            /* TA FIFO DMA transfer in 32-byte packets (bulk zero-copy fast path!) */
            uint32_t pkts = len / 32u;
            g_dc_bus.sq_ta_packets += pkts;
            pvr2_ta_submit_packets((const uint32_t *)src_ptr, pkts);
        } else if (dst >= 0x11000000u && dst < 0x12000000u) {
            /* Direct 64-bit VRAM DMA */
            uint32_t voff = dst & (DC_VRAM_SIZE - 1u);
            uint32_t avail = DC_VRAM_SIZE - voff;
            uint32_t copy_len = (len < avail) ? len : avail;
            memcpy(g_dc_bus.vram + voff, src_ptr, copy_len);
            mark_vram_dirty(voff, copy_len);
            g_dc_bus.sq_vram_writes += (copy_len + 31u) / 32u;
        } else if (dst >= 0x04000000u && dst < 0x06000000u) {
            uint32_t voff = dst & (DC_VRAM_SIZE - 1u);
            uint32_t avail = DC_VRAM_SIZE - voff;
            uint32_t copy_len = (len < avail) ? len : avail;
            memcpy(g_dc_bus.vram + voff, src_ptr, copy_len);
            mark_vram_dirty(voff, copy_len);
        }
    }

    g_dc_bus.dmac_sar2 += len;
    g_dc_bus.dmac_tcr2 = 0;
    g_dc_bus.dmac_chcr2 &= ~1u;
    g_dc_bus.sb_c2dstat += len;
    g_dc_bus.sb_c2dlen = 0;
    g_dc_bus.sb_c2dst = 0;
    dc_raise_holly_nrm(HOLLY_ISTNRM_PVR_DMA);
}

static void handle_pvr_dma(void) {
    /* SB_PDSTAP (0x7C00 = PVR/VRAM) <-> SB_PDSTAR (0x7C04 = RAM) */
    uint32_t len = g_dc_bus.sb_pdlen & 0x01FFFFFFu;
    uint32_t dst_phys = g_dc_bus.sb_pdstap & 0x1FFFFFFFu;
    uint32_t ram_addr = g_dc_bus.sb_pdstar & (DC_RAM_SIZE - 1u);
    if (len > 0 && ram_addr + len <= DC_RAM_SIZE) {
        if (dst_phys >= 0x005F8000u && dst_phys < 0x005F9000u) {
            /* PVR2 Register / Fog Table DMA (e.g. 0x005F8200..0x005F83FC FOG_TABLE) */
            uint32_t roff = dst_phys - 0x005F8000u;
            if (roff + len <= sizeof(g_dc_bus.pvr_regs)) {
                if (g_dc_bus.sb_pddir == 0u) {
                    memcpy(((uint8_t *)g_dc_bus.pvr_regs) + roff, g_dc_bus.ram + ram_addr, len);
                } else {
                    memcpy(g_dc_bus.ram + ram_addr, ((const uint8_t *)g_dc_bus.pvr_regs) + roff, len);
                }
            }
        } else if (dst_phys >= 0x005F9000u && dst_phys < 0x005FA000u) {
            /* PVR2 Palette RAM DMA (0x005F9000..0x005F9FFF) */
            uint32_t poff = dst_phys - 0x005F9000u;
            if (poff + len <= sizeof(g_dc_bus.pvr_pal_ram)) {
                if (g_dc_bus.sb_pddir == 0u) {
                    memcpy(((uint8_t *)g_dc_bus.pvr_pal_ram) + poff, g_dc_bus.ram + ram_addr, len);
                    g_dc_bus.pvr_pal_ver++;
                } else {
                    memcpy(g_dc_bus.ram + ram_addr, ((const uint8_t *)g_dc_bus.pvr_pal_ram) + poff, len);
                }
            }
        } else {
            uint32_t vram_addr = dst_phys & (DC_VRAM_SIZE - 1u);
            if (vram_addr + len <= DC_VRAM_SIZE) {
                if (g_dc_bus.sb_pddir == 0u) {
                    memcpy(g_dc_bus.vram + vram_addr, g_dc_bus.ram + ram_addr, len);
                    mark_vram_dirty(vram_addr, len);
                } else {
                    memcpy(g_dc_bus.ram + ram_addr, g_dc_bus.vram + vram_addr, len);
                }
            }
        }
    }
    g_dc_bus.sb_pdst = 0;
    dc_raise_holly_nrm(HOLLY_ISTNRM_PVR_DMA);
}

static void handle_aica_dma(void) {
    uint32_t g2_addr = g_dc_bus.sb_adstag & 0x1FFFFFFFu;
    uint32_t ram_addr = g_dc_bus.sb_adstar & (DC_RAM_SIZE - 1u);
    uint32_t len = g_dc_bus.sb_adlen & 0x01FFFFFFu;
    if (len > 0 && g2_addr >= 0x00800000u && g2_addr < 0x00A00000u) {
        uint32_t aoff = g2_addr - 0x00800000u;
        if (aoff + len <= DC_AICA_RAM_SIZE && ram_addr + len <= DC_RAM_SIZE) {
            if (g_dc_bus.sb_addir == 0u) {
                memcpy(g_dc_bus.aica_ram + aoff, g_dc_bus.ram + ram_addr, len);
            } else {
                memcpy(g_dc_bus.ram + ram_addr, g_dc_bus.aica_ram + aoff, len);
            }
        }
    }
    g_dc_bus.sb_adst = 0u;
    dc_raise_holly_nrm(HOLLY_ISTNRM_AICA_DMA);
}

static uint32_t mmio_read32(SH4Context *ctx, uint32_t addr) {
    /* SH-4 on-chip registers (0xFF000000+) & Memory-Mapped UTLB (0xF6000000..0xF7FFFFFF) */
    if (addr >= 0xF6000000u && addr < 0xF8000000u) {
        uint32_t idx = (addr >> 8) & 63u;
        if (addr < 0xF7000000u) return g_dc_bus.utlb_addr[idx];
        return g_dc_bus.utlb_data[idx];
    }
    if (addr >= 0xFF000000u) {
        switch (addr) {
            case 0xFF000000u: return g_dc_bus.ccn_pteh;
            case 0xFF000004u: return g_dc_bus.ccn_ptel;
            case 0xFF000008u: return g_dc_bus.ccn_ttb;
            case 0xFF00000Cu: return g_dc_bus.ccn_tea;
            case 0xFF000010u: return g_dc_bus.ccn_mmucr;
            case 0xFF00001Cu: return g_dc_bus.ccn_ccr;
            case 0xFF000024u: return ctx->expevt;
            case 0xFF000028u: return ctx->intevt;
            case 0xFF000038u: return ctx->qacr0;
            case 0xFF00003Cu: return ctx->qacr1;
            /* DMAC */
            case 0xFFA00020u: return g_dc_bus.dmac_sar2;
            case 0xFFA00024u: return g_dc_bus.dmac_dar2;
            case 0xFFA00028u: return g_dc_bus.dmac_tcr2;
            case 0xFFA0002Cu: return g_dc_bus.dmac_chcr2;
            case 0xFFA00040u: return g_dc_bus.dmac_dmaor;
            /* TMU */
            case 0xFFD80004u: return g_dc_bus.tmu_tstr;
            case 0xFFD80008u: return g_dc_bus.tmu_tcor[0];
            case 0xFFD8000Cu: return g_dc_bus.tmu_tcnt[0];
            case 0xFFD80010u: return g_dc_bus.tmu_tcr[0];
            case 0xFFD80014u: return g_dc_bus.tmu_tcor[1];
            case 0xFFD80018u: return g_dc_bus.tmu_tcnt[1];
            case 0xFFD8001Cu: return g_dc_bus.tmu_tcr[1];
            case 0xFFD80020u: return g_dc_bus.tmu_tcor[2];
            case 0xFFD80024u: return g_dc_bus.tmu_tcnt[2];
            case 0xFFD80028u: return g_dc_bus.tmu_tcr[2];
            /* INTC */
            case 0xFFD00000u: return g_dc_bus.intc_icr;
            case 0xFFD00004u: return g_dc_bus.intc_ipra;
            case 0xFFD00008u: return g_dc_bus.intc_iprb;
            case 0xFFD0000Cu: return g_dc_bus.intc_iprc;
            /* BSC PDTRA (cable detect: bits 8-9: 0=VGA, 2=RGB, 3=Composite; return 0=VGA or 3=NTSC) */
            case 0xFF800030u: return 0x00000000u; /* VGA cable (480p progressive) */
            default: return 0;
        }
    }

    uint32_t phys = addr & 0x1FFFFFFFu;

    /* BIOS ROM Font region (0x00100000..0x0015FFFF) */
    if (phys >= 0x00100000u && phys < 0x00160000u) {
        return hle_bios_font_read32(phys - 0x00100000u);
    }

    /* Holly / System / Maple / G1 / G2 (0x005F6800..0x005F7FFF) */
    if (phys >= 0x005F6800u && phys < 0x005F8000u) {
        switch (phys) {
            case 0x005F6800u: return g_dc_bus.sb_c2dstat;
            case 0x005F6804u: return g_dc_bus.sb_c2dlen;
            case 0x005F6808u: return g_dc_bus.sb_c2dst;
            case 0x005F688Cu: return 0; /* SB_FFST: FIFO empty / ready */
            case 0x005F689Cu: return 0x0000000Bu; /* SB_SBREV */
            case 0x005F6900u: {
                uint32_t v = g_dc_bus.sb_istnrm;
                if (g_dc_bus.sb_istext) v |= (1u << 30);
                if (g_dc_bus.sb_isterr) v |= (1u << 31);
                return v;
            }
            case 0x005F6904u: return g_dc_bus.sb_istext;
            case 0x005F6908u: return g_dc_bus.sb_isterr;
            case 0x005F6910u: return g_dc_bus.sb_iml2nrm;
            case 0x005F6914u: return g_dc_bus.sb_iml2ext;
            case 0x005F6918u: return g_dc_bus.sb_iml2err;
            case 0x005F6920u: return g_dc_bus.sb_iml4nrm;
            case 0x005F6924u: return g_dc_bus.sb_iml4ext;
            case 0x005F6928u: return g_dc_bus.sb_iml4err;
            case 0x005F6930u: return g_dc_bus.sb_iml6nrm;
            case 0x005F6934u: return g_dc_bus.sb_iml6ext;
            case 0x005F6938u: return g_dc_bus.sb_iml6err;
            case 0x005F6C04u: return g_dc_bus.sb_mdstar;
            case 0x005F6C14u: return g_dc_bus.sb_mden;
            case 0x005F6C18u: return g_dc_bus.sb_mdst;
            case 0x005F6C80u: return g_dc_bus.sb_msys;
            case 0x005F7800u: return g_dc_bus.sb_adstag;
            case 0x005F7804u: return g_dc_bus.sb_adstar;
            case 0x005F7808u: return g_dc_bus.sb_adlen;
            case 0x005F780Cu: return g_dc_bus.sb_addir;
            case 0x005F7810u: return g_dc_bus.sb_adtsel;
            case 0x005F7814u: return g_dc_bus.sb_aden;
            case 0x005F7818u: return g_dc_bus.sb_adst;
            case 0x005F7C00u: return g_dc_bus.sb_pdstap;
            case 0x005F7C04u: return g_dc_bus.sb_pdstar;
            case 0x005F7C08u: return g_dc_bus.sb_pdlen;
            case 0x005F7C0Cu: return g_dc_bus.sb_pddir;
            case 0x005F7C10u: return g_dc_bus.sb_pdtsel;
            case 0x005F7C14u: return g_dc_bus.sb_pden;
            case 0x005F7C18u: return g_dc_bus.sb_pdst;
            default: return 0;
        }
    }

    /* PVR2 Registers (0x005F8000..0x005F8FFF) */
    if (phys >= 0x005F8000u && phys < 0x005F9000u) {
        uint32_t reg = phys & 0xFFCu;
        if (reg == 0x10Cu) {
            /* SPG_STATUS: toggle scanline & vblank/hblank cleanly so polling loops exit */
            g_dc_bus.vblank_scanline = (g_dc_bus.vblank_scanline + 17u) % 525u;
            uint32_t vsync = (g_dc_bus.vblank_scanline >= 480u) ? (1u << 13) : 0u;
            uint32_t blank = (g_dc_bus.vblank_scanline >= 480u) ? (1u << 11) : 0u;
            return (g_dc_bus.vblank_scanline & 0x3FFu) | vsync | blank;
        }
        return g_dc_bus.pvr_regs[reg >> 2];
    }

    /* PVR2 Palette RAM (0x005F9000..0x005F9FFF) */
    if (phys >= 0x005F9000u && phys < 0x005FA000u) {
        return g_dc_bus.pvr_pal_ram[(phys & 0xFFCu) >> 2];
    }

    /* AICA Registers (0x00700000..0x00710010) */
    if (phys >= 0x00700000u && phys < 0x00710020u) {
        if (phys == 0x00710000u) return (g_dc_bus.aica_rtc >> 16) & 0xFFFFu;
        if (phys == 0x00710004u) return g_dc_bus.aica_rtc & 0xFFFFu;
        if (aica_audio_is_enabled() && phys < 0x00708000u) {
            return aica_sh4_read(phys - 0x00700000u, 4);
        }
        if (phys == 0x00702C00u) return g_dc_bus.aica_arm_reset;
        if (phys < 0x00704000u) return g_dc_bus.aica_regs[(phys - 0x00700000u) >> 2];
        return 0;
    }

    return 0;
}

static void mmio_write32(SH4Context *ctx, uint32_t addr, uint32_t val) {
    /* Memory-mapped UTLB address/data arrays (0xF6000000 / 0xF7000000) */
    if (addr >= 0xF6000000u && addr < 0xF8000000u) {
        uint32_t idx = (addr >> 8) & 63u;
        if (addr < 0xF7000000u) g_dc_bus.utlb_addr[idx] = val;
        else g_dc_bus.utlb_data[idx] = val;
        g_utlb_cache_mask = 0u; ++g_utlb_sq_gen;
        return;
    }
    /* SH-4 on-chip registers */
    if (addr >= 0xFF000000u) {
        switch (addr) {
            case 0xFF000000u: g_dc_bus.ccn_pteh = val; return;
            case 0xFF000004u: g_dc_bus.ccn_ptel = val; return;
            case 0xFF000008u: g_dc_bus.ccn_ttb = val; return;
            case 0xFF00000Cu: g_dc_bus.ccn_tea = val; return;
            case 0xFF000010u:
                if (val & (1u << 2)) { /* TI: TLB invalidate */
                    memset(g_dc_bus.utlb_addr, 0, sizeof(g_dc_bus.utlb_addr));
                    memset(g_dc_bus.utlb_data, 0, sizeof(g_dc_bus.utlb_data));
                    g_utlb_cache_mask = 0u; ++g_utlb_sq_gen;
                }
                g_dc_bus.ccn_mmucr = val & ~(1u << 2);
                return;
            case 0xFF00001Cu: g_dc_bus.ccn_ccr = val; return;
            case 0xFF000038u: ctx->qacr0 = val; return;
            case 0xFF00003Cu: ctx->qacr1 = val; return;
            case 0xFFA00020u: g_dc_bus.dmac_sar2 = val; return;
            case 0xFFA00024u: g_dc_bus.dmac_dar2 = val; return;
            case 0xFFA00028u: g_dc_bus.dmac_tcr2 = val; return;
            case 0xFFA0002Cu: g_dc_bus.dmac_chcr2 = val; return;
            case 0xFFA00040u: g_dc_bus.dmac_dmaor = val; return;
            case 0xFFD80004u: g_dc_bus.tmu_tstr = val & 7u; return;
            case 0xFFD80008u: g_dc_bus.tmu_tcor[0] = val; return;
            case 0xFFD8000Cu: g_dc_bus.tmu_tcnt[0] = val; return;
            case 0xFFD80010u: g_dc_bus.tmu_tcr[0] = val & 0xFFFFu; return;
            case 0xFFD80014u: g_dc_bus.tmu_tcor[1] = val; return;
            case 0xFFD80018u: g_dc_bus.tmu_tcnt[1] = val; return;
            case 0xFFD8001Cu: g_dc_bus.tmu_tcr[1] = val & 0xFFFFu; return;
            case 0xFFD80020u: g_dc_bus.tmu_tcor[2] = val; return;
            case 0xFFD80024u: g_dc_bus.tmu_tcnt[2] = val; return;
            case 0xFFD80028u: g_dc_bus.tmu_tcr[2] = val & 0xFFFFu; return;
            case 0xFFD00000u: g_dc_bus.intc_icr = val; return;
            case 0xFFD00004u: g_dc_bus.intc_ipra = val; return;
            case 0xFFD00008u: g_dc_bus.intc_iprb = val; return;
            case 0xFFD0000Cu: g_dc_bus.intc_iprc = val; return;
            default: return;
        }
    }

    uint32_t phys = addr & 0x1FFFFFFFu;

    if (phys >= 0x005F6800u && phys < 0x005F8000u) {
        switch (phys) {
            case 0x005F6800u: g_dc_bus.sb_c2dstat = val; return;
            case 0x005F6804u: g_dc_bus.sb_c2dlen = val; return;
            case 0x005F6808u:
                g_dc_bus.sb_c2dst = val & 1u;
                if (val & 1u) handle_ch2_dma();
                return;
            case 0x005F6900u: g_dc_bus.sb_istnrm &= ~val; return;
            case 0x005F6908u: g_dc_bus.sb_isterr &= ~val; return;
            case 0x005F6910u: g_dc_bus.sb_iml2nrm = val; return;
            case 0x005F6914u: g_dc_bus.sb_iml2ext = val; return;
            case 0x005F6918u: g_dc_bus.sb_iml2err = val; return;
            case 0x005F6920u: g_dc_bus.sb_iml4nrm = val; return;
            case 0x005F6924u: g_dc_bus.sb_iml4ext = val; return;
            case 0x005F6928u: g_dc_bus.sb_iml4err = val; return;
            case 0x005F6930u: g_dc_bus.sb_iml6nrm = val; return;
            case 0x005F6934u: g_dc_bus.sb_iml6ext = val; return;
            case 0x005F6938u: g_dc_bus.sb_iml6err = val; return;
            case 0x005F6C04u: g_dc_bus.sb_mdstar = val; return;
            case 0x005F6C14u: g_dc_bus.sb_mden = val; return;
            case 0x005F6C18u:
                g_dc_bus.sb_mdst = val & 1u;
                if (val & 1u) handle_maple_dma();
                return;
            case 0x005F6C80u: g_dc_bus.sb_msys = val; return;
            case 0x005F7800u: g_dc_bus.sb_adstag = val; return;
            case 0x005F7804u: g_dc_bus.sb_adstar = val; return;
            case 0x005F7808u: g_dc_bus.sb_adlen = val; return;
            case 0x005F780Cu: g_dc_bus.sb_addir = val & 1u; return;
            case 0x005F7810u: g_dc_bus.sb_adtsel = val; return;
            case 0x005F7814u: g_dc_bus.sb_aden = val & 1u; return;
            case 0x005F7818u:
                g_dc_bus.sb_adst = val & 1u;
                if (val & 1u) handle_aica_dma();
                return;
            case 0x005F7C00u: g_dc_bus.sb_pdstap = val; return;
            case 0x005F7C04u: g_dc_bus.sb_pdstar = val; return;
            case 0x005F7C08u: g_dc_bus.sb_pdlen = val; return;
            case 0x005F7C0Cu: g_dc_bus.sb_pddir = val; return;
            case 0x005F7C10u: g_dc_bus.sb_pdtsel = val; return;
            case 0x005F7C14u: g_dc_bus.sb_pden = val; return;
            case 0x005F7C18u:
                g_dc_bus.sb_pdst = val & 1u;
                if (val & 1u) handle_pvr_dma();
                return;
            default: return;
        }
    }

    if (phys >= 0x005F8000u && phys < 0x005F9000u) {
        uint32_t reg = phys & 0xFFCu;
        g_dc_bus.pvr_regs[reg >> 2] = val;
        if (reg == 0x014u) { /* STARTRENDER */
            g_dc_bus.startrender_count++;
            pvr2_ta_on_startrender();
        } else if (reg == 0x144u) { /* TA_LIST_INIT */
            if (val & 0x80000000u) {
                g_dc_bus.ta_list_init_count++;
                pvr2_ta_reset_list();
            }
        }
        return;
    }

    if (phys >= 0x005F9000u && phys < 0x005FA000u) {
        g_dc_bus.pvr_pal_ram[(phys & 0xFFCu) >> 2] = val;
        g_dc_bus.pvr_pal_ver++;
        return;
    }

    if (phys >= 0x00700000u && phys < 0x00710020u) {
        if (aica_audio_is_enabled() && phys < 0x00708000u) {
            aica_sh4_write(phys - 0x00700000u, val, 4);
            return;
        }
        if (phys == 0x00702C00u) {
            uint32_t old = g_dc_bus.aica_arm_reset;
            g_dc_bus.aica_arm_reset = val & 1u;
            /* Phase 1 headless AICA/Manatee ARM7 ready stub:
               When ARM7 is released from reset (1 -> 0), populate Manatee's
               heartbeat (>=10) and status ("EXEC" = 0x43455845) in AICA RAM. */
            if (old == 1u && g_dc_bus.aica_arm_reset == 0u) {
                uint32_t info_ptr = 0;
                memcpy(&info_ptr, g_dc_bus.ram + 0x1226B8u, 4);
                if ((info_ptr & 0x1C000000u) == 0x0C000000u) {
                    uint32_t ioff = info_ptr & (DC_RAM_SIZE - 1u);
                    uint32_t hb_base = 0, exec_base = 0;
                    memcpy(&hb_base, g_dc_bus.ram + ioff + 0x98u, 4);
                    memcpy(&exec_base, g_dc_bus.ram + ioff + 0x8Cu, 4);
                    if (hb_base + 0x1Cu <= DC_AICA_RAM_SIZE) {
                        uint32_t hb = 20u;
                        memcpy(g_dc_bus.aica_ram + hb_base + 0x18u, &hb, 4);
                    }
                    if (exec_base + 0xDCu <= DC_AICA_RAM_SIZE) {
                        uint32_t ex = 0x43455845u; /* "EXEC" */
                        memcpy(g_dc_bus.aica_ram + exec_base + 0xD8u, &ex, 4);
                    }
                    fprintf(stderr, "[AICA] ARM7 released -> Manatee ready stub (hb=0x%X, exec=0x%X)\n",
                            hb_base + 0x18u, exec_base + 0xD8u);
                }
            }
            return;
        }
        if (phys < 0x00704000u) {
            g_dc_bus.aica_regs[(phys - 0x00700000u) >> 2] = val;
        }
        return;
    }
}

/* ---------------------------------------------------------------------------
 * Fast memory accessors
 * --------------------------------------------------------------------------- */
static bool aica_manatee_stub_read32(uint32_t aica_off, uint32_t *out_val) {
    if (aica_audio_is_enabled()) return false;
    if (g_dc_bus.aica_arm_reset != 0u) return false;
    uint32_t info_ptr = 0;
    memcpy(&info_ptr, g_dc_bus.ram + 0x1226B8u, 4);
    if ((info_ptr & 0x1C000000u) != 0x0C000000u) return false;
    uint32_t ioff = info_ptr & (DC_RAM_SIZE - 1u);
    uint32_t mbox_base = 0, exec_base = 0;
    memcpy(&mbox_base, g_dc_bus.ram + ioff + 0x98u, 4);
    memcpy(&exec_base, g_dc_bus.ram + ioff + 0x8Cu, 4);

    if (mbox_base < DC_AICA_RAM_SIZE) {
        if (aica_off == mbox_base) {
            /* Doorbell byte [0] == 0 -> ARM7 ready / command ACKed */
            uint32_t v;
            memcpy(&v, g_dc_bus.aica_ram + aica_off, 4);
            *out_val = v & 0xFFFFFF00u;
            return true;
        }
        if (aica_off == mbox_base + 0x18u) {
            *out_val = ++g_dc_bus.aica_hb;
            return true;
        }
    }
    if (exec_base < DC_AICA_RAM_SIZE && aica_off == exec_base + 0xD8u) {
        *out_val = 0x43455845u; /* "EXEC" */
        return true;
    }
    return false;
}

uint8_t dc_mem_read8(SH4Context *ctx, uint32_t addr) {
    if (addr >= 0xE0000000u) {
        if (addr < 0xE4000000u) {
            uint8_t *sqb = (uint8_t *)ctx->sq[(addr >> 5) & 1u];
            return sqb[addr & 31u];
        }
        return (uint8_t)(mmio_read32(ctx, addr & ~3u) >> ((addr & 3u) * 8u));
    }
    uint32_t phys = addr & 0x1FFFFFFFu;
    if ((phys & 0x1C000000u) == 0x0C000000u) {
        return g_dc_bus.ram[phys & (DC_RAM_SIZE - 1u)];
    }
    if ((phys & 0x1F000000u) == 0x04000000u) {
        return g_dc_bus.vram[phys & (DC_VRAM_SIZE - 1u)];
    }
    if ((phys & 0x1F000000u) == 0x05000000u) {
        return g_dc_bus.vram[vram32_to_64_offset(phys)];
    }
    if (phys >= 0x00800000u && phys < 0x00A00000u) {
        uint32_t aoff = phys - 0x00800000u;
        uint32_t sv = 0;
        if (aica_manatee_stub_read32(aoff & ~3u, &sv)) {
            return (uint8_t)(sv >> ((aoff & 3u) * 8u));
        }
        return g_dc_bus.aica_ram[aoff];
    }
    return (uint8_t)(mmio_read32(ctx, addr & ~3u) >> ((addr & 3u) * 8u));
}

uint16_t dc_mem_read16(SH4Context *ctx, uint32_t addr) {
    if (addr >= 0xE0000000u) {
        if (addr < 0xE4000000u) {
            uint8_t *sqb = (uint8_t *)ctx->sq[(addr >> 5) & 1u];
            uint16_t v; memcpy(&v, sqb + (addr & 30u), 2); return v;
        }
        return (uint16_t)(mmio_read32(ctx, addr & ~3u) >> ((addr & 2u) * 8u));
    }
    uint32_t phys = addr & 0x1FFFFFFFu;
    if ((phys & 0x1C000000u) == 0x0C000000u) {
        uint16_t v; memcpy(&v, g_dc_bus.ram + (phys & (DC_RAM_SIZE - 1u)), 2); return v;
    }
    if ((phys & 0x1F000000u) == 0x04000000u) {
        uint16_t v; memcpy(&v, g_dc_bus.vram + (phys & (DC_VRAM_SIZE - 1u)), 2); return v;
    }
    if ((phys & 0x1F000000u) == 0x05000000u) {
        uint16_t v; memcpy(&v, g_dc_bus.vram + vram32_to_64_offset(phys), 2); return v;
    }
    if (phys >= 0x00800000u && phys < 0x00A00000u) {
        uint32_t aoff = phys - 0x00800000u;
        uint32_t sv = 0;
        if (aica_manatee_stub_read32(aoff & ~3u, &sv)) {
            return (uint16_t)(sv >> ((aoff & 2u) * 8u));
        }
        uint16_t v; memcpy(&v, g_dc_bus.aica_ram + aoff, 2); return v;
    }
    return (uint16_t)(mmio_read32(ctx, addr & ~3u) >> ((addr & 2u) * 8u));
}

uint32_t dc_mem_read32(SH4Context *ctx, uint32_t addr) {
    if (addr >= 0xE0000000u) {
        if (addr < 0xE4000000u) {
            return ctx->sq[(addr >> 5) & 1u][(addr >> 2) & 7u];
        }
        return mmio_read32(ctx, addr);
    }
    uint32_t phys = addr & 0x1FFFFFFFu;
    if ((phys & 0x1C000000u) == 0x0C000000u) {
        uint32_t v; memcpy(&v, g_dc_bus.ram + (phys & (DC_RAM_SIZE - 1u)), 4); return v;
    }
    if ((phys & 0x1F000000u) == 0x04000000u) {
        uint32_t v; memcpy(&v, g_dc_bus.vram + (phys & (DC_VRAM_SIZE - 1u)), 4); return v;
    }
    if ((phys & 0x1F000000u) == 0x05000000u) {
        uint32_t v; memcpy(&v, g_dc_bus.vram + vram32_to_64_offset(phys), 4); return v;
    }
    if (phys >= 0x00800000u && phys < 0x00A00000u) {
        uint32_t aoff = phys - 0x00800000u;
        uint32_t sv = 0;
        if (aica_manatee_stub_read32(aoff, &sv)) return sv;
        uint32_t v; memcpy(&v, g_dc_bus.aica_ram + aoff, 4); return v;
    }
    return mmio_read32(ctx, addr);
}

uint64_t dc_mem_read64(SH4Context *ctx, uint32_t addr) {
    uint64_t lo = dc_mem_read32(ctx, addr);
    uint64_t hi = dc_mem_read32(ctx, addr + 4u);
    return lo | (hi << 32);
}

void dc_mem_write8(SH4Context *ctx, uint32_t addr, uint8_t val) {
    if (addr >= 0xE0000000u) {
        if (addr < 0xE4000000u) {
            uint8_t *sqb = (uint8_t *)ctx->sq[(addr >> 5) & 1u];
            sqb[addr & 31u] = val;
            return;
        }
        mmio_write32(ctx, addr & ~3u, val);
        return;
    }
    uint32_t phys = addr & 0x1FFFFFFFu;
    if ((phys & 0x1C000000u) == 0x0C000000u) {
        g_dc_bus.ram[phys & (DC_RAM_SIZE - 1u)] = val;
        return;
    }
    if ((phys & 0x1F000000u) == 0x04000000u) {
        uint32_t off = phys & (DC_VRAM_SIZE - 1u);
        g_dc_bus.vram[off] = val;
        mark_vram_dirty(off, 1);
        return;
    }
    if ((phys & 0x1F000000u) == 0x05000000u) {
        uint32_t off = vram32_to_64_offset(phys);
        g_dc_bus.vram[off] = val;
        mark_vram_dirty(off, 1);
        return;
    }
    if (phys >= 0x00800000u && phys < 0x00A00000u) {
        g_dc_bus.aica_ram[phys - 0x00800000u] = val;
        return;
    }
    if (aica_audio_is_enabled() && phys >= 0x00700000u && phys < 0x00708000u) {
        aica_sh4_write(phys - 0x00700000u, val, 1);
        return;
    }
    mmio_write32(ctx, addr & ~3u, val);
}

void dc_mem_write16(SH4Context *ctx, uint32_t addr, uint16_t val) {
    if (addr >= 0xE0000000u) {
        if (addr < 0xE4000000u) {
            uint8_t *sqb = (uint8_t *)ctx->sq[(addr >> 5) & 1u];
            memcpy(sqb + (addr & 30u), &val, 2);
            return;
        }
        mmio_write32(ctx, addr & ~3u, val);
        return;
    }
    uint32_t phys = addr & 0x1FFFFFFFu;
    if ((phys & 0x1C000000u) == 0x0C000000u) {
        memcpy(g_dc_bus.ram + (phys & (DC_RAM_SIZE - 1u)), &val, 2);
        return;
    }
    if ((phys & 0x1F000000u) == 0x04000000u) {
        uint32_t off = phys & (DC_VRAM_SIZE - 1u);
        memcpy(g_dc_bus.vram + off, &val, 2);
        mark_vram_dirty(off, 2);
        return;
    }
    if ((phys & 0x1F000000u) == 0x05000000u) {
        uint32_t off = vram32_to_64_offset(phys);
        memcpy(g_dc_bus.vram + off, &val, 2);
        mark_vram_dirty(off, 2);
        return;
    }
    if (phys >= 0x00800000u && phys < 0x00A00000u) {
        memcpy(g_dc_bus.aica_ram + (phys - 0x00800000u), &val, 2);
        return;
    }
    if (aica_audio_is_enabled() && phys >= 0x00700000u && phys < 0x00708000u) {
        aica_sh4_write(phys - 0x00700000u, val, 2);
        return;
    }
    mmio_write32(ctx, addr & ~3u, val);
}

void dc_mem_write32(SH4Context *ctx, uint32_t addr, uint32_t val) {
    if (addr >= 0xE0000000u) {
        if (addr < 0xE4000000u) {
            ctx->sq[(addr >> 5) & 1u][(addr >> 2) & 7u] = val;
            return;
        }
        mmio_write32(ctx, addr, val);
        return;
    }
    uint32_t phys = addr & 0x1FFFFFFFu;
    if ((phys & 0x1C000000u) == 0x0C000000u) {
        memcpy(g_dc_bus.ram + (phys & (DC_RAM_SIZE - 1u)), &val, 4);
        return;
    }
    if ((phys & 0x1F000000u) == 0x04000000u) {
        uint32_t off = phys & (DC_VRAM_SIZE - 1u);
        memcpy(g_dc_bus.vram + off, &val, 4);
        mark_vram_dirty(off, 4);
        return;
    }
    if ((phys & 0x1F000000u) == 0x05000000u) {
        uint32_t off = vram32_to_64_offset(phys);
        memcpy(g_dc_bus.vram + off, &val, 4);
        mark_vram_dirty(off, 4);
        return;
    }
    if (phys >= 0x00800000u && phys < 0x00A00000u) {
        memcpy(g_dc_bus.aica_ram + (phys - 0x00800000u), &val, 4);
        return;
    }
    mmio_write32(ctx, addr, val);
}

void dc_mem_write64(SH4Context *ctx, uint32_t addr, uint64_t val) {
    dc_mem_write32(ctx, addr, (uint32_t)(val & 0xFFFFFFFFu));
    dc_mem_write32(ctx, addr + 4u, (uint32_t)(val >> 32));
}

void dc_mmu_ldtlb(void) {
    uint32_t urc = (g_dc_bus.ccn_mmucr >> 10) & 63u;
    /* UTLB address array stores VPN[31:10], V=bit8, ASID[7:0] */
    g_dc_bus.utlb_addr[urc] = (g_dc_bus.ccn_pteh & 0xFFFFFCFFu) | (1u << 8);
    g_dc_bus.utlb_data[urc] = g_dc_bus.ccn_ptel;
    g_utlb_cache_mask = 0u; ++g_utlb_sq_gen;
}

bool dc_mmu_translate_sq(uint32_t vaddr, uint32_t *out_phys) {
    if (!(g_dc_bus.ccn_mmucr & 1u)) return false; /* AT == 0 */
    uint32_t slot = (vaddr >> 20) & 63u;
    if (g_utlb_sq_slot_gen[slot] == g_utlb_sq_gen) {
        uint32_t hidx = g_utlb_sq_hint[slot];
        uint32_t hua = g_dc_bus.utlb_addr[hidx];
        uint32_t hud = g_dc_bus.utlb_data[hidx];
        if ((hua & 0xFFF00100u) == ((vaddr & 0xFFF00000u) | 0x100u) && (hud & 0x190u) == 0x190u) {
            *out_phys = (hud & 0x1FF00000u) | (vaddr & 0x000FFFFFu);
            return true;
        }
    }
    if (g_utlb_cache_mask && (vaddr & g_utlb_cache_mask) == g_utlb_cache_vpn) {
        *out_phys = g_utlb_cache_ppn | (vaddr & ~g_utlb_cache_mask);
        return true;
    }
    for (int i = 0; i < 64; ++i) {
        uint32_t ua = g_dc_bus.utlb_addr[i];
        uint32_t ud = g_dc_bus.utlb_data[i];
        if (!((ua & ud) & (1u << 8))) continue; /* V bit */
        uint32_t sz = ((ud >> 6) & 2u) | ((ud >> 4) & 1u); /* SZ1:SZ0 */
        uint32_t mask = (sz == 3u) ? 0xFFF00000u : (sz == 2u ? 0xFFFF0000u : (sz == 1u ? 0xFFFFF000u : 0xFFFFFC00u));
        if ((vaddr & mask) == (ua & mask)) {
            if (sz == 3u) {
                bool shadowed = false;
                for (int j = 0; j < i; ++j) {
                    uint32_t jua = g_dc_bus.utlb_addr[j], jud = g_dc_bus.utlb_data[j];
                    if (((jua & jud) & 0x100u) && ((jua ^ vaddr) & 0xFFF00000u) == 0u) {
                        shadowed = true;
                        break;
                    }
                }
                if (!shadowed) {
                    g_utlb_sq_hint[slot] = (uint8_t)i;
                    g_utlb_sq_slot_gen[slot] = g_utlb_sq_gen;
                }
            }
            g_utlb_cache_mask = mask;
            g_utlb_cache_vpn  = ua & mask;
            g_utlb_cache_ppn  = ud & mask & 0x1FFFFFFFu;
            *out_phys = g_utlb_cache_ppn | (vaddr & ~mask);
            return true;
        }
    }
    return false;
}

void dc_sq_pref(SH4Context *ctx, uint32_t addr) {
    if ((addr & 0xFC000000u) != 0xE0000000u) {
        return; /* Normal cache prefetch */
    }
    uint32_t sq_idx = (addr >> 5) & 1u;
    uint32_t dst = 0;
    if (!dc_mmu_translate_sq(addr & ~31u, &dst)) {
        uint32_t qacr = sq_idx ? ctx->qacr1 : ctx->qacr0;
        /* QACR bits [4:2] select bits [28:26] of physical address */
        dst = ((qacr & 0x1Cu) << 24) | (addr & 0x03FFFFE0u);
    }
    const uint32_t *sq = ctx->sq[sq_idx];

    if (dst >= 0x10000000u && dst < 0x11000000u) {
        g_dc_bus.sq_ta_packets++;
        pvr2_ta_submit_packet(sq);
    } else if (dst >= 0x11000000u && dst < 0x12000000u) {
        uint32_t voff = dst & (DC_VRAM_SIZE - 1u);
        memcpy(g_dc_bus.vram + voff, sq, 32u);
        mark_vram_dirty(voff, 32u);
        g_dc_bus.sq_vram_writes++;
    } else if ((dst & 0x1C000000u) == 0x0C000000u) {
        memcpy(g_dc_bus.ram + (dst & (DC_RAM_SIZE - 1u)), sq, 32u);
    } else if ((dst & 0x1F000000u) == 0x04000000u) {
        uint32_t voff = dst & (DC_VRAM_SIZE - 1u);
        memcpy(g_dc_bus.vram + voff, sq, 32u);
        mark_vram_dirty(voff, 32u);
        g_dc_bus.sq_vram_writes++;
    } else if (dst >= 0x00800000u && dst < 0x00A00000u) {
        memcpy(g_dc_bus.aica_ram + (dst - 0x00800000u), sq, 32u);
    }
}

/* ---------------------------------------------------------------------------
 * Holly + SH-4 Interrupt delivery
 * --------------------------------------------------------------------------- */
static void take_sh4_irq(SH4Context *ctx, uint32_t intevt) {
    ctx->ssr = ctx->sr;
    ctx->spc = ctx->pc;
    ctx->sgr = ctx->r[15];
    ctx->intevt = intevt;
    sh4_set_sr(ctx, ctx->sr | SH4_SR_MD | SH4_SR_RB | SH4_SR_BL);
    ctx->pc = ctx->vbr + 0x600u;
}

void dc_check_and_deliver_interrupts(SH4Context *ctx) {
    if (ctx->sr & SH4_SR_BL) return;
    if (ctx->vbr == 0) return; /* Interrupt handler not installed yet */

    uint32_t imask = (ctx->sr >> 4) & 0xFu;

    /* SH-4 IRL external interrupts (Table 19.3):
       Holly Level 6 (IML6): priority 6 -> IRL=9  -> INTEVT 0x320
       Holly Level 4 (IML4): priority 4 -> IRL=11 -> INTEVT 0x360
       Holly Level 2 (IML2): priority 2 -> IRL=13 -> INTEVT 0x3A0 */
    uint32_t pending6 = (g_dc_bus.sb_istnrm & g_dc_bus.sb_iml6nrm) |
                        (g_dc_bus.sb_istext & g_dc_bus.sb_iml6ext) |
                        (g_dc_bus.sb_isterr & g_dc_bus.sb_iml6err);
    uint32_t pending4 = (g_dc_bus.sb_istnrm & g_dc_bus.sb_iml4nrm) |
                        (g_dc_bus.sb_istext & g_dc_bus.sb_iml4ext) |
                        (g_dc_bus.sb_isterr & g_dc_bus.sb_iml4err);
    uint32_t pending2 = (g_dc_bus.sb_istnrm & g_dc_bus.sb_iml2nrm) |
                        (g_dc_bus.sb_istext & g_dc_bus.sb_iml2ext) |
                        (g_dc_bus.sb_isterr & g_dc_bus.sb_iml2err);

    if (pending6 && 6u > imask) {
        take_sh4_irq(ctx, 0x320u);
    } else if (pending4 && 4u > imask) {
        take_sh4_irq(ctx, 0x360u);
    } else if (pending2 && 2u > imask) {
        take_sh4_irq(ctx, 0x3A0u);
    }
}

void dc_step_frame_events(SH4Context *ctx, uint32_t cycles_step) {
    /* Advance TMU0..2 timers if started */
    for (int ch = 0; ch < 3; ++ch) {
        if (g_dc_bus.tmu_tstr & (1u << ch)) {
            uint32_t dec = cycles_step / 4u;
            if (dec == 0) dec = 1;
            if (g_dc_bus.tmu_tcnt[ch] <= dec) {
                g_dc_bus.tmu_tcnt[ch] = g_dc_bus.tmu_tcor[ch];
                g_dc_bus.tmu_tcr[ch] |= 0x0100u; /* UNF */
            } else {
                g_dc_bus.tmu_tcnt[ch] -= dec;
            }
        }
    }

    g_dc_bus.vblank_insn_accum += cycles_step;
    uint32_t vb_period = g_dc_bus.vblank_insn_period ? g_dc_bus.vblank_insn_period : 300000u;
    if (g_dc_bus.vblank_insn_accum >= vb_period) {
        g_dc_bus.vblank_insn_accum = 0;
        g_dc_bus.frame_count++;
        g_dc_bus.aica_rtc++;
        dc_raise_holly_nrm(HOLLY_ISTNRM_VBLANK_IN);
    }

    dc_check_and_deliver_interrupts(ctx);
}

void dc_trigger_vblank_now(SH4Context *ctx) {
    uint32_t vb_period = g_dc_bus.vblank_insn_period ? g_dc_bus.vblank_insn_period : 300000u;
    uint32_t rem = (g_dc_bus.vblank_insn_accum < vb_period) ? (vb_period - g_dc_bus.vblank_insn_accum) : 256u;
    /* Advance TMU0..2 by remaining frame cycles so game timers stay accurate */
    for (int ch = 0; ch < 3; ++ch) {
        if (g_dc_bus.tmu_tstr & (1u << ch)) {
            uint32_t dec = rem / 4u;
            if (dec == 0) dec = 1;
            if (g_dc_bus.tmu_tcnt[ch] <= dec) {
                g_dc_bus.tmu_tcnt[ch] = g_dc_bus.tmu_tcor[ch];
                g_dc_bus.tmu_tcr[ch] |= 0x0100u;
            } else {
                g_dc_bus.tmu_tcnt[ch] -= dec;
            }
        }
    }
    g_dc_bus.vblank_insn_accum = 0;
    g_dc_bus.frame_count++;
    g_dc_bus.aica_rtc++;
    dc_raise_holly_nrm(HOLLY_ISTNRM_VBLANK_IN);
    dc_check_and_deliver_interrupts(ctx);
}

/* ============================================================================
 * Out-of-line cold SH-4 FPU helpers (PR=1 / SZ=1) + Fast 4096-entry FSCA LUT
 * ============================================================================ */
void sh4_op_fadd_dp(SH4Context *ctx, int m, int n) {
    sh4_write_dr(ctx->fr, n & 0xE, sh4_read_dr(ctx->fr, n & 0xE) + sh4_read_dr(ctx->fr, m & 0xE));
}
void sh4_op_fsub_dp(SH4Context *ctx, int m, int n) {
    sh4_write_dr(ctx->fr, n & 0xE, sh4_read_dr(ctx->fr, n & 0xE) - sh4_read_dr(ctx->fr, m & 0xE));
}
void sh4_op_fmul_dp(SH4Context *ctx, int m, int n) {
    sh4_write_dr(ctx->fr, n & 0xE, sh4_read_dr(ctx->fr, n & 0xE) * sh4_read_dr(ctx->fr, m & 0xE));
}
void sh4_op_fdiv_dp(SH4Context *ctx, int m, int n) {
    sh4_write_dr(ctx->fr, n & 0xE, sh4_read_dr(ctx->fr, n & 0xE) / sh4_read_dr(ctx->fr, m & 0xE));
}
void sh4_op_fcmp_eq_dp(SH4Context *ctx, int m, int n) {
    sh4_set_t(ctx, sh4_read_dr(ctx->fr, n & 0xE) == sh4_read_dr(ctx->fr, m & 0xE));
}
void sh4_op_fcmp_gt_dp(SH4Context *ctx, int m, int n) {
    sh4_set_t(ctx, sh4_read_dr(ctx->fr, n & 0xE) > sh4_read_dr(ctx->fr, m & 0xE));
}
void sh4_op_fmov_load_sz(SH4Context *ctx, uint32_t addr, int n) {
    float *bank = (n & 1) ? ctx->xf : ctx->fr;
    int r = n & 0xE;
    bank[r + 0] = sh4_r_f32(ctx, addr);
    bank[r + 1] = sh4_r_f32(ctx, addr + 4u);
}
void sh4_op_fmov_load_inc_sz(SH4Context *ctx, int m, int n) {
    uint32_t addr = ctx->r[m];
    float *bank = (n & 1) ? ctx->xf : ctx->fr;
    int r = n & 0xE;
    bank[r + 0] = sh4_r_f32(ctx, addr);
    bank[r + 1] = sh4_r_f32(ctx, addr + 4u);
    ctx->r[m] = addr + 8u;
}
void sh4_op_fmov_store_sz(SH4Context *ctx, uint32_t addr, int m) {
    const float *bank = (m & 1) ? ctx->xf : ctx->fr;
    int r = m & 0xE;
    sh4_w_f32(ctx, addr,      bank[r + 0]);
    sh4_w_f32(ctx, addr + 4u, bank[r + 1]);
}
void sh4_op_fmov_store_dec_sz(SH4Context *ctx, int m, int n) {
    const float *bank = (m & 1) ? ctx->xf : ctx->fr;
    int r = m & 0xE;
    uint32_t a = ctx->r[n] - 8u;
    ctx->r[n] = a;
    sh4_w_f32(ctx, a,      bank[r + 0]);
    sh4_w_f32(ctx, a + 4u, bank[r + 1]);
}
void sh4_op_fmov_reg_sz(SH4Context *ctx, int m, int n) {
    const float *sb = (m & 1) ? ctx->xf : ctx->fr;
    float *db = (n & 1) ? ctx->xf : ctx->fr;
    int sr = m & 0xE, dr = n & 0xE;
    db[dr + 0] = sb[sr + 0];
    db[dr + 1] = sb[sr + 1];
}
void sh4_op_float_dp(SH4Context *ctx, int n) {
    sh4_write_dr(ctx->fr, n & 0xE, (double)(int32_t)ctx->fpul);
}
void sh4_op_ftrc_slow(SH4Context *ctx, int m) {
    if (!(ctx->fpscr & SH4_FPSCR_PR)) {
        float v = ctx->fr[m];
        if (isnan(v) || v >= 2147483648.0f) ctx->fpul = 0x7FFFFFFFu;
        else if (v < -2147483648.0f) ctx->fpul = 0x80000000u;
        else ctx->fpul = (uint32_t)(int32_t)v;
    } else {
        double v = sh4_read_dr(ctx->fr, m & 0xE);
        if (isnan(v) || v >= 2147483648.0) ctx->fpul = 0x7FFFFFFFu;
        else if (v < -2147483648.0) ctx->fpul = 0x80000000u;
        else ctx->fpul = (uint32_t)(int32_t)v;
    }
}
void sh4_op_fsqrt_dp(SH4Context *ctx, int n) {
    sh4_write_dr(ctx->fr, n & 0xE, sqrt(sh4_read_dr(ctx->fr, n & 0xE)));
}

static float g_fsca_sin_lut[4097];
static bool  g_fsca_lut_ready = false;

static void init_fsca_lut(void) {
    for (int i = 0; i <= 4096; ++i) {
        g_fsca_sin_lut[i] = (float)sin((double)i * (M_PI * 0.5 / 4096.0));
    }
    g_fsca_lut_ready = true;
}

static inline float fsca_sin_u16(uint32_t a) {
    uint32_t quad = (a >> 14) & 3u;
    uint32_t off  = a & 0x3FFFu;
    if (quad & 1u) off = 0x4000u - off;
    uint32_t idx  = off >> 2;
    uint32_t frac = off & 3u;
    float s = g_fsca_sin_lut[idx];
    if (frac) s += (g_fsca_sin_lut[idx + 1u] - s) * ((float)frac * 0.25f);
    return (quad & 2u) ? -s : s;
}

void sh4_fsca_sincos(uint32_t angle_u16, float *out_sin, float *out_cos) {
    if (!g_fsca_lut_ready) init_fsca_lut();
    uint32_t a = angle_u16 & 0xFFFFu;
    *out_sin = fsca_sin_u16(a);
    *out_cos = fsca_sin_u16((a + 0x4000u) & 0xFFFFu);
}

void sh4_op_fsca_lut(SH4Context *ctx, int n) {
    if (!g_fsca_lut_ready) init_fsca_lut();
    uint32_t a = ctx->fpul & 0xFFFFu;
    ctx->fr[n + 0] = fsca_sin_u16(a);
    ctx->fr[n + 1] = fsca_sin_u16((a + 0x4000u) & 0xFFFFu);
}
