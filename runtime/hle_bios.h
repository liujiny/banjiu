#ifndef BANJIU_HLE_BIOS_H
#define BANJIU_HLE_BIOS_H

#include "sh4_ctx.h"
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Sentinel PCs placed into 0x8C0000B0..0x8C0000E0 vectors */
#define BIOS_TRAP_SYSINFO  0x8C0001B0u
#define BIOS_TRAP_FONT     0x8C0001B4u
#define BIOS_TRAP_FLASHROM 0x8C0001B8u
#define BIOS_TRAP_GDROM    0x8C0001BCu
#define BIOS_TRAP_MISC     0x8C0001C0u
#define BIOS_TRAP_RESET    0x8C0001E0u

/* Initialize BIOS vector table in DC Main RAM and mount Track 3 GDI bin */
bool hle_bios_init(const char *track3_bin_path, uint32_t track3_start_lba, uint32_t track3_sector_size);
void hle_bios_shutdown(void);

/* Returns true if PC was a BIOS trap (and handled it, updating ctx->pc = ctx->pr) */
bool hle_bios_try_dispatch(SH4Context *ctx, uint32_t target_pc);
uint32_t hle_bios_font_read32(uint32_t offset);

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_HLE_BIOS_H */
