#ifndef BANJIU_SH4_MEM_H
#define BANJIU_SH4_MEM_H

#include "sh4_ctx.h"
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

#define DC_RAM_SIZE      (16u * 1024u * 1024u)
#define DC_VRAM_SIZE     (8u * 1024u * 1024u)
#define DC_AICA_RAM_SIZE (2u * 1024u * 1024u)
#define DC_BIOS_SIZE     (2u * 1024u * 1024u)
#define DC_FLASH_SIZE    (128u * 1024u)

#define DC_VRAM_PAGE_SIZE  4096u
#define DC_VRAM_PAGE_COUNT (DC_VRAM_SIZE / DC_VRAM_PAGE_SIZE)

/* Holly / ASIC normal interrupt bits (SB_ISTNRM @ 0xA05F6900) */
#define HOLLY_ISTNRM_RENDER_DONE_VIDEO (1u << 0)
#define HOLLY_ISTNRM_RENDER_DONE_ISP   (1u << 1)
#define HOLLY_ISTNRM_RENDER_DONE_TSP   (1u << 2)
#define HOLLY_ISTNRM_VBLANK_IN         (1u << 3)
#define HOLLY_ISTNRM_VBLANK_OUT        (1u << 4)
#define HOLLY_ISTNRM_HBLANK_IN         (1u << 5)
#define HOLLY_ISTNRM_YUV_DMA           (1u << 6)
#define HOLLY_ISTNRM_OPAQUE_DONE       (1u << 7)
#define HOLLY_ISTNRM_OPAQUE_MOD_DONE   (1u << 8)
#define HOLLY_ISTNRM_TRANS_DONE        (1u << 9)
#define HOLLY_ISTNRM_TRANS_MOD_DONE    (1u << 10)
#define HOLLY_ISTNRM_MAPLE_DMA         (1u << 12)
#define HOLLY_ISTNRM_MAPLE_VBLANK      (1u << 13)
#define HOLLY_ISTNRM_GDROM_DMA         (1u << 14)
#define HOLLY_ISTNRM_AICA_DMA          (1u << 15)
#define HOLLY_ISTNRM_PVR_DMA           (1u << 19)
#define HOLLY_ISTNRM_PUNCHTHROUGH_DONE (1u << 21)

typedef struct DreamcastBus {
    uint8_t *ram;          /* 16 MiB Main RAM (0x0C000000 / 0x8C000000 / 0xAC000000) */
    uint8_t *vram;         /* 8 MiB PVR2 VRAM (0x04000000 / 0x05000000 / 0xA4000000 / 0xA5000000) */
    uint8_t *aica_ram;     /* 2 MiB AICA Sound RAM (0x00800000 / 0xA0800000) */
    uint32_t vram_page_ver[DC_VRAM_PAGE_COUNT];

    /* Holly / ASIC interrupt state */
    uint32_t sb_istnrm;
    uint32_t sb_istext;
    uint32_t sb_isterr;
    uint32_t sb_iml2nrm, sb_iml4nrm, sb_iml6nrm;
    uint32_t sb_iml2ext, sb_iml4ext, sb_iml6ext;
    uint32_t sb_iml2err, sb_iml4err, sb_iml6err;

    /* Maple DMA regs */
    uint32_t sb_mdstar;
    uint32_t sb_mden;
    uint32_t sb_mdst;
    uint32_t sb_msys;

    /* PVR2 DMA / Ch2 DMA / G2 AICA DMA regs */
    uint32_t sb_pdst;
    uint32_t sb_pden;
    uint32_t sb_pdstap;
    uint32_t sb_pdstar;
    uint32_t sb_pdlen;
    uint32_t sb_pddir;
    uint32_t sb_pdtsel;
    uint32_t sb_c2dstat;
    uint32_t sb_c2dlen;
    uint32_t sb_c2dst;
    uint32_t sb_adstag;
    uint32_t sb_adstar;
    uint32_t sb_adlen;
    uint32_t sb_addir;
    uint32_t sb_adtsel;
    uint32_t sb_aden;
    uint32_t sb_adst;

    /* SH-4 DMAC CH2 */
    uint32_t dmac_sar2;
    uint32_t dmac_dar2;
    uint32_t dmac_tcr2;
    uint32_t dmac_chcr2;
    uint32_t dmac_dmaor;

    /* SH-4 CCN / MMU UTLB / TMU / INTC */
    uint32_t ccn_pteh;
    uint32_t ccn_ptel;
    uint32_t ccn_ttb;
    uint32_t ccn_tea;
    uint32_t ccn_mmucr;
    uint32_t ccn_ccr;
    uint32_t utlb_addr[64];
    uint32_t utlb_data[64];
    uint32_t tmu_tstr;
    uint32_t tmu_tcor[3];
    uint32_t tmu_tcnt[3];
    uint32_t tmu_tcr[3];
    uint32_t intc_icr;
    uint32_t intc_ipra, intc_iprb, intc_iprc;

    /* PVR2 register file (0xA05F8000..0xA05F8FFF) & Palette RAM (0xA05F9000..0xA05F9FFF) */
    uint32_t pvr_regs[0x400];
    uint32_t pvr_pal_ram[0x400];
    uint32_t pvr_pal_ver;

    /* AICA state */
    uint32_t aica_arm_reset;
    uint32_t aica_rtc;
    uint32_t aica_hb;
    uint32_t aica_regs[0x1000];

    /* Per-bus HLE GD-ROM & TA parser state (for lockstep isolation) */
    uint32_t gd_next_req_id;
    uint32_t gd_last_bytes;
    uint32_t gd_read_calls;
    uint32_t ta_cur_list_type;
    uint32_t ta_list_open;
    uint32_t ta_expect_second_half;
    uint32_t ta_cur_vtx_type;
    uint32_t ta_cur_vtx_size_64;

    /* Runtime stats */
    uint32_t frame_count;
    uint32_t startrender_count;
    uint32_t ta_list_init_count;
    uint32_t sq_ta_packets;
    uint32_t sq_vram_writes;
    uint32_t maple_dma_count;
    uint32_t vblank_scanline;
    uint32_t vblank_insn_period;
    uint32_t vblank_insn_accum;
    uint32_t vsync_idle_skip_enabled;
} DreamcastBus;

extern DreamcastBus g_dc_bus;

bool dc_bus_init(void);
void dc_bus_shutdown(void);
bool dc_bus_load_binary(const char *path, uint32_t load_addr);

uint8_t  dc_mem_read8(SH4Context *ctx, uint32_t addr);
uint16_t dc_mem_read16(SH4Context *ctx, uint32_t addr);
uint32_t dc_mem_read32(SH4Context *ctx, uint32_t addr);
uint64_t dc_mem_read64(SH4Context *ctx, uint32_t addr);

void dc_mem_write8(SH4Context *ctx, uint32_t addr, uint8_t val);
void dc_mem_write16(SH4Context *ctx, uint32_t addr, uint16_t val);
void dc_mem_write32(SH4Context *ctx, uint32_t addr, uint32_t val);
void dc_mem_write64(SH4Context *ctx, uint32_t addr, uint64_t val);

void dc_sq_pref(SH4Context *ctx, uint32_t addr);
void dc_mmu_ldtlb(void);
bool dc_mmu_translate_sq(uint32_t vaddr, uint32_t *out_phys);

/* Interrupt helpers */
void dc_raise_holly_nrm(uint32_t mask);
void dc_check_and_deliver_interrupts(SH4Context *ctx);
void dc_step_frame_events(SH4Context *ctx, uint32_t cycles_step);
void dc_trigger_vblank_now(SH4Context *ctx);
void sh4_fsca_sincos(uint32_t angle_u16, float *out_sin, float *out_cos);

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_SH4_MEM_H */
