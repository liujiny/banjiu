#include "hle_maple.h"
#include "sh4_mem.h"
#include <stdio.h>
#include <string.h>
#ifdef _XBOX
#include <xtl.h>
#endif

static DCControllerState g_pads[2];
static uint8_t g_vmu[DC_VMU_SIZE];
static char    g_vmu_path[512];
static bool    g_vmu_enabled = false;
static bool    g_vmu_dirty = false;

static void vmu_format_empty(uint8_t *buf) {
    memset(buf, 0, DC_VMU_SIZE);

    /* Root block = block 255 (offset 0x1FE00) */
    uint8_t *root = buf + 255u * 512u;
    memset(root, 0x55, 16); /* Formatted VMU signature */
    /* Timestamp (BCD: 2002-09-05 12:00:00 Thu) */
    root[0x30] = 0x20; root[0x31] = 0x02; root[0x32] = 0x09; root[0x33] = 0x05;
    root[0x34] = 0x12; root[0x35] = 0x00; root[0x36] = 0x00; root[0x37] = 0x04;
    /* Geometry fields (little-endian uint16_t) */
    uint16_t v;
    v = 255u; memcpy(root + 0x44, &v, 2); /* Root block */
    v = 254u; memcpy(root + 0x46, &v, 2); /* FAT start */
    v = 1u;   memcpy(root + 0x48, &v, 2); /* FAT size */
    v = 253u; memcpy(root + 0x4A, &v, 2); /* Directory start */
    v = 13u;  memcpy(root + 0x4C, &v, 2); /* Directory size (blocks 253..241) */
    v = 0u;   memcpy(root + 0x4E, &v, 2); /* Icon shape */
    v = 200u; memcpy(root + 0x50, &v, 2); /* User blocks (0..199) */
    v = 0x001Fu; memcpy(root + 0x52, &v, 2); /* Extra blocks */

    /* FAT block = block 254 (offset 0x1FC00) */
    uint16_t *fat = (uint16_t *)(buf + 254u * 512u);
    for (int i = 0; i <= 240; ++i) fat[i] = 0xFFFCu; /* Free */
    fat[241] = 0xFFFAu; /* End of directory chain */
    for (int i = 242; i <= 253; ++i) fat[i] = (uint16_t)(i - 1);
    fat[254] = 0xFFFAu; /* FAT block */
    fat[255] = 0xFFFAu; /* Root block */
}

static void vmu_flush_to_disk(void) {
    if (!g_vmu_dirty || g_vmu_path[0] == '\0') return;
#ifdef _XBOX
    /* FATX-safe atomic save: write .tmp -> FlushFileBuffers -> rotate .bak -> rename to target */
    char tmp_path[528], bak_path[528];
    _snprintf(tmp_path, sizeof(tmp_path) - 1, "%s.tmp", g_vmu_path);
    _snprintf(bak_path, sizeof(bak_path) - 1, "%s.bak", g_vmu_path);
    tmp_path[sizeof(tmp_path) - 1] = '\0';
    bak_path[sizeof(bak_path) - 1] = '\0';

    HANDLE hf = CreateFileA(tmp_path, GENERIC_WRITE, 0, NULL,
                            CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (hf != INVALID_HANDLE_VALUE) {
        DWORD written = 0;
        BOOL ok = WriteFile(hf, g_vmu, DC_VMU_SIZE, &written, NULL);
        FlushFileBuffers(hf);
        CloseHandle(hf);
        if (ok && written == DC_VMU_SIZE) {
            DeleteFileA(bak_path);
            MoveFileA(g_vmu_path, bak_path);
            if (MoveFileA(tmp_path, g_vmu_path)) {
                g_vmu_dirty = false;
            }
        }
    }
#else
    FILE *fp = fopen(g_vmu_path, "wb");
    if (fp) {
        fwrite(g_vmu, 1, DC_VMU_SIZE, fp);
        fflush(fp);
        fclose(fp);
        g_vmu_dirty = false;
    }
#endif
}

static bool vmu_try_load_file(const char *path) {
    FILE *fp = fopen(path, "rb");
    if (!fp) return false;
    bool ok = (fread(g_vmu, 1, DC_VMU_SIZE, fp) == DC_VMU_SIZE && g_vmu[255u * 512u] == 0x55);
    fclose(fp);
    return ok;
}

void hle_maple_init(const char *vmu_path) {
    for (int p = 0; p < 2; ++p) {
        g_pads[p].buttons = 0u;
        g_pads[p].rtrig = 0u;
        g_pads[p].ltrig = 0u;
        g_pads[p].joyx = 128u;
        g_pads[p].joyy = 128u;
    }

    g_vmu_path[0] = '\0';
    g_vmu_dirty = false;
    g_vmu_enabled = true;

    bool loaded = false;
    if (vmu_path && vmu_path[0] != '\0') {
        snprintf(g_vmu_path, sizeof(g_vmu_path), "%s", vmu_path);
        if (vmu_try_load_file(g_vmu_path)) {
            loaded = true;
            fprintf(stderr, "[MAPLE] Loaded VMU image: %s\n", g_vmu_path);
        } else {
            char bak_path[528];
            snprintf(bak_path, sizeof(bak_path), "%s.bak", g_vmu_path);
            if (vmu_try_load_file(bak_path)) {
                loaded = true;
                g_vmu_dirty = true;
                vmu_flush_to_disk();
                fprintf(stderr, "[MAPLE] Recovered VMU image from backup: %s\n", bak_path);
            }
        }
    }
    if (!loaded) {
        vmu_format_empty(g_vmu);
        if (g_vmu_path[0] != '\0') {
            g_vmu_dirty = true;
            vmu_flush_to_disk();
            fprintf(stderr, "[MAPLE] Created formatted 128 KiB VMU: %s\n", g_vmu_path);
        }
    }
}

void hle_maple_shutdown(void) {
    vmu_flush_to_disk();
}

void hle_maple_set_controller(int port, const DCControllerState *st) {
    if (port >= 0 && port < 2 && st) {
        g_pads[port] = *st;
    }
}

void hle_maple_handle_dma(void) {
    g_dc_bus.maple_dma_count++;
    uint32_t addr = g_dc_bus.sb_mdstar & 0x1FFFFFFCu;
    int guard = 0;

    while (guard++ < 64) {
        if ((addr & 0x1C000000u) != 0x0C000000u) break;
        uint32_t ram_off = addr & (DC_RAM_SIZE - 1u);
        uint32_t header = 0, recv_addr = 0;
        memcpy(&header, g_dc_bus.ram + ram_off, 4);
        memcpy(&recv_addr, g_dc_bus.ram + ((ram_off + 4u) & (DC_RAM_SIZE - 1u)), 4);

        uint32_t transfer_len = (header & 0xFFu) + 1u;
        uint32_t port    = (header >> 16) & 3u;
        uint32_t pattern = (header >> 8) & 7u;
        int last         = (header >> 31) & 1;

        if (pattern == 0u) {
            uint32_t cmd_word = 0;
            memcpy(&cmd_word, g_dc_bus.ram + ((ram_off + 8u) & (DC_RAM_SIZE - 1u)), 4);
            uint8_t cmd    = (uint8_t)(cmd_word & 0xFFu);
            uint8_t dst_ap = (uint8_t)((cmd_word >> 8) & 0xFFu);
            uint8_t src_ap = (uint8_t)((cmd_word >> 16) & 0xFFu);

            uint32_t r_off = recv_addr & (DC_RAM_SIZE - 1u);
            uint32_t *out = (uint32_t *)(g_dc_bus.ram + r_off);
            const uint32_t *in_params = (const uint32_t *)(g_dc_bus.ram + ((ram_off + 12u) & (DC_RAM_SIZE - 1u)));

            /* Main Controllers on Port A (0) and Port B (1) */
            if (port < 2u && (dst_ap & 0x3Fu) == 0x20u) {
                /* Shinobi 10C4==0 reads P0 sub-peripheral mask from byte 2 (resp_src_ap); set bit 0 on resp_src_ap! */
                uint8_t resp_dst_ap = src_ap;
                uint8_t resp_src_ap = (port == 0u && g_vmu_enabled) ? (uint8_t)(dst_ap | 0x01u) : dst_ap;

                if (cmd == 0x01u) { /* DeviceInfo */
                    memset(out, 0, 29 * 4);
                    out[0] = 0x05u | ((uint32_t)resp_dst_ap << 8) | ((uint32_t)resp_src_ap << 16) | (28u << 24);
                    out[1] = 0x01000000u; /* Controller */
                    out[2] = 0x000F06FEu; /* Standard DC controller capabilities */
                    uint8_t *b = (uint8_t *)&out[5];
                    b[0] = 0xFF;
                    b[1] = 0x00;
                    memcpy(b + 2,  "Dreamcast Controller          ", 30);
                    memcpy(b + 32, "Produced By or Under License From SEGA ENTERPRISES,LTD.     ", 60);
                    b[92] = 0xAE; b[93] = 0x01; b[94] = 0xF4; b[95] = 0x01;
                } else if (cmd == 0x09u) { /* GetCondition */
                    const DCControllerState *p = &g_pads[port];
                    uint16_t btns_low = (uint16_t)(~p->buttons);
                    out[0] = 0x08u | ((uint32_t)resp_dst_ap << 8) | ((uint32_t)resp_src_ap << 16) | (3u << 24);
                    out[1] = 0x01000000u;
                    out[2] = (uint32_t)btns_low | ((uint32_t)p->rtrig << 16) | ((uint32_t)p->ltrig << 24);
                    out[3] = (uint32_t)p->joyx | ((uint32_t)p->joyy << 8) | (0x80u << 16) | (0x80u << 24);
                } else {
                    out[0] = 0xFFFFFFFFu;
                }
            }
            /* Port A Slot 1 VMU Storage (dst_ap & 0x3F == 0x01) */
            else if (port == 0u && g_vmu_enabled && (dst_ap & 0x3Fu) == 0x01u) {
                if (cmd == 0x01u) { /* DeviceInfo */
                    memset(out, 0, 29 * 4);
                    out[0] = 0x05u | ((uint32_t)src_ap << 8) | ((uint32_t)dst_ap << 16) | (28u << 24);
                    out[1] = 0x02000000u; /* Storage function */
                    out[2] = 0x00410F00u; /* BE 0x000F4100: PT=0, BB=15 (512B), WA=4, RA=1 */
                    uint8_t *b = (uint8_t *)&out[5];
                    b[0] = 0xFF;
                    b[1] = 0x00;
                    memcpy(b + 2,  "Visual Memory                 ", 30);
                    memcpy(b + 32, "Produced By or Under License From SEGA ENTERPRISES,LTD.     ", 60);
                    b[92] = 0x7C; b[93] = 0x00; b[94] = 0x82; b[95] = 0x00;
                } else if (cmd == 0x0Au) { /* GetMemInfo */
                    memset(out, 0, 8 * 4);
                    out[0] = 0x08u | ((uint32_t)src_ap << 8) | ((uint32_t)dst_ap << 16) | (7u << 24);
                    out[1] = 0x02000000u;
                    uint16_t *mi = (uint16_t *)&out[2];
                    mi[0] = 255u; /* max_blk */
                    mi[1] = 0u;   /* min_blk */
                    mi[2] = 255u; /* root/inf_pos */
                    mi[3] = 254u; /* fat_pos */
                    mi[4] = 1u;   /* fat_size */
                    mi[5] = 253u; /* dir_pos */
                    mi[6] = 13u;  /* dir_size */
                    mi[7] = 0u;   /* icon_shape */
                    mi[8] = 200u; /* user blocks */
                    mi[9] = 0x001Fu;
                    mi[10] = 0u;
                    mi[11] = 0u;
                } else if (cmd == 0x0Bu) { /* BlockRead */
                    uint32_t loc = in_params[1];
                    uint32_t blk = ((loc >> 8) & 0xFF00u) | ((loc >> 24) & 0xFFu);
                    if (blk < 256u) {
                        out[0] = 0x08u | ((uint32_t)src_ap << 8) | ((uint32_t)dst_ap << 16) | (130u << 24);
                        out[1] = 0x02000000u;
                        out[2] = loc;
                        memcpy(&out[3], g_vmu + blk * 512u, 512u);
                    } else {
                        out[0] = 0xFEu | ((uint32_t)src_ap << 8) | ((uint32_t)dst_ap << 16);
                    }
                } else if (cmd == 0x0Cu) { /* BlockWrite (128 bytes per phase) */
                    uint32_t loc = in_params[1];
                    uint32_t phase = (loc >> 8) & 3u;
                    uint32_t blk = ((loc >> 8) & 0xFF00u) | ((loc >> 24) & 0xFFu);
                    if (blk < 256u) {
                        memcpy(g_vmu + blk * 512u + phase * 128u, &in_params[2], 128u);
                        g_vmu_dirty = true;
                        out[0] = 0x07u | ((uint32_t)src_ap << 8) | ((uint32_t)dst_ap << 16);
                    } else {
                        out[0] = 0xFEu | ((uint32_t)src_ap << 8) | ((uint32_t)dst_ap << 16);
                    }
                } else if (cmd == 0x0Du) { /* GetLastError / Sync */
                    vmu_flush_to_disk();
                    out[0] = 0x07u | ((uint32_t)src_ap << 8) | ((uint32_t)dst_ap << 16);
                } else {
                    out[0] = 0x07u | ((uint32_t)src_ap << 8) | ((uint32_t)dst_ap << 16);
                }
            } else {
                out[0] = 0xFFFFFFFFu;
            }
            addr += 8u + transfer_len * 4u;
        } else {
            /* Maple DMA non-0 patterns (e.g., pattern=7 NOP) are 1-word (4-byte) descriptors */
            addr += 4u;
        }

        if (last) break;
    }

    g_dc_bus.sb_mdst = 0u;
    dc_raise_holly_nrm(HOLLY_ISTNRM_MAPLE_DMA);
}
