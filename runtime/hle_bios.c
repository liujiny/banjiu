#if !defined(_XBOX) && !defined(_POSIX_C_SOURCE)
#define _POSIX_C_SOURCE 200809L
#endif
#include "hle_bios.h"
#include "sh4_mem.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifdef _XBOX
#include "gd_prefetch_xbox.h"
#include <xtl.h>
#endif

#ifdef _XBOX
#define GD_READ_CACHE_BYTES (128u * 1024u)
typedef struct GDReadCache {
    uint64_t offset;
    uint64_t stamp;
    uint32_t valid;
} GDReadCache;
static HANDLE      g_gd_handle = INVALID_HANDLE_VALUE;
static uint8_t    *g_gd_cache_buf = NULL;
static uint64_t    g_gd_cache_clock = 0u;
static GDReadCache g_gd_cache[1];
#else
static FILE    *g_gd_fp = NULL;
#endif
static uint32_t g_gd_start_lba = 45000u;
static uint32_t g_gd_sec_size = 2352u;
static uint32_t g_gd_data_off = 16u;

/* Optional compact GDP1 sparse-sector extent table (saves 97% space on OG Xbox!) */
typedef struct GDP1Extent {
    uint32_t start_fad;
    uint32_t count;
    uint64_t file_offset;
} GDP1Extent;

static bool       g_gdp1_mode = false;
static GDP1Extent *g_gdp1_extents = NULL;
static uint32_t   g_gdp1_extent_count = 0u;

/* Minimal synthetic 128 KiB FlashROM (Japanese retail settings) */
static uint8_t g_flashrom[DC_FLASH_SIZE];
/* Separate BIOS ROM Font region (mapped at 0xA0100020..0xA015FFFF, zero static BSS cost) */
#define HLE_BIOS_FONT_ADDR 0xA0100020u

uint32_t hle_bios_font_read32(uint32_t offset) {
    (void)offset;
    return 0u;
}

static void write_u32_ram(uint32_t addr, uint32_t val) {
    uint32_t off = addr & (DC_RAM_SIZE - 1u);
    memcpy(g_dc_bus.ram + off, &val, 4);
}

static uint32_t read_u32_ram(uint32_t addr) {
    uint32_t off = addr & (DC_RAM_SIZE - 1u);
    uint32_t v;
    memcpy(&v, g_dc_bus.ram + off, 4);
    return v;
}

bool hle_bios_init(const char *track3_bin_path, uint32_t track3_start_lba, uint32_t track3_sector_size) {
    g_gd_start_lba = track3_start_lba;
    g_gd_sec_size = track3_sector_size;
    g_gd_data_off = (track3_sector_size == 2352u) ? 16u : 0u;
    g_dc_bus.gd_next_req_id = 1u;
    g_dc_bus.gd_last_bytes = 0u;
    g_dc_bus.gd_read_calls = 0u;
    g_gdp1_mode = false;
    free(g_gdp1_extents);
    g_gdp1_extents = NULL;
    g_gdp1_extent_count = 0u;

#ifdef _XBOX
    free(g_gd_cache_buf);
    g_gd_cache_buf = NULL;
    g_gd_cache_clock = 0u;
    memset(g_gd_cache, 0, sizeof(g_gd_cache));
    gd_prefetch_close();
    if (g_gd_handle != INVALID_HANDLE_VALUE) { CloseHandle(g_gd_handle); g_gd_handle = INVALID_HANDLE_VALUE; }
    g_gd_handle = CreateFileA(track3_bin_path, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (g_gd_handle == INVALID_HANDLE_VALUE) {
        return false;
    }
    /* Detect GDP1 compact sparse-sector container */
    {
        uint8_t hdr[16];
        DWORD nr = 0;
        if (ReadFile(g_gd_handle, hdr, 16, &nr, NULL) && nr == 16 && memcmp(hdr, "GDP1", 4) == 0) {
            uint32_t ver = 0, ecnt = 0;
            memcpy(&ver, hdr + 4, 4);
            memcpy(&ecnt, hdr + 8, 4);
            if (ver == 1u && ecnt > 0u && ecnt <= 4096u) {
                g_gdp1_extents = (GDP1Extent *)malloc(ecnt * sizeof(GDP1Extent));
                if (g_gdp1_extents) {
                    DWORD bytes = ecnt * (DWORD)sizeof(GDP1Extent);
                    if (ReadFile(g_gd_handle, g_gdp1_extents, bytes, &nr, NULL) && nr == bytes) {
                        g_gdp1_extent_count = ecnt;
                        g_gdp1_mode = true;
                    }
                }
            }
        }
        SetFilePointer(g_gd_handle, 0, NULL, FILE_BEGIN);
    }
    if (g_gdp1_mode) {
        g_gd_cache_buf = (uint8_t *)malloc(GD_READ_CACHE_BYTES);
        gd_prefetch_open(track3_bin_path);
    }
#else
    if (g_gd_fp) { fclose(g_gd_fp); g_gd_fp = NULL; }
    g_gd_fp = fopen(track3_bin_path, "rb");
    if (!g_gd_fp) {
        fprintf(stderr, "[BIOS] Failed to open Track 3 image: %s\n", track3_bin_path);
        return false;
    }
    /* Detect GDP1 compact sparse-sector container */
    {
        uint8_t hdr[16];
        if (fread(hdr, 1, 16, g_gd_fp) == 16 && memcmp(hdr, "GDP1", 4) == 0) {
            uint32_t ver = 0, ecnt = 0;
            memcpy(&ver, hdr + 4, 4);
            memcpy(&ecnt, hdr + 8, 4);
            if (ver == 1u && ecnt > 0u && ecnt <= 4096u) {
                g_gdp1_extents = (GDP1Extent *)malloc(ecnt * sizeof(GDP1Extent));
                if (g_gdp1_extents && fread(g_gdp1_extents, sizeof(GDP1Extent), ecnt, g_gd_fp) == ecnt) {
                    g_gdp1_extent_count = ecnt;
                    g_gdp1_mode = true;
                    fprintf(stderr, "[BIOS] Mounted compact GDP1 image (%u extents)\n", ecnt);
                }
            }
        }
        fseek(g_gd_fp, 0, SEEK_SET);
    }
#endif

    /* Install BIOS syscall vectors in DC Main RAM */
    write_u32_ram(0x8C0000B0u, BIOS_TRAP_SYSINFO);
    write_u32_ram(0x8C0000B4u, BIOS_TRAP_FONT);
    write_u32_ram(0x8C0000B8u, BIOS_TRAP_FLASHROM);
    write_u32_ram(0x8C0000BCu, BIOS_TRAP_GDROM);
    write_u32_ram(0x8C0000C0u, BIOS_TRAP_MISC);
    write_u32_ram(0x8C0000E0u, BIOS_TRAP_RESET);

    /* Standard DC boot info bytes in low RAM */
    write_u32_ram(0x8C0000ACu, 0x00000000u);

    /* Populate minimal JP FlashROM partition 0 (factory) & partition 2 (settings: JP/NTSC/Stereo) */
    memset(g_flashrom, 0xFF, sizeof(g_flashrom));
    /* Partition 0 @ 0x1A000..0x1BFFF: system ID / region ("00000" = Japan/NTSC/Japanese/60Hz) */
    memcpy(g_flashrom + 0x1A000u, "00000", 5);
    /* Partition 2 @ 0x1C000: basic user block with valid "KATANA_FLASH____" magic */
    memcpy(g_flashrom + 0x1C000u, "KATANA_FLASH____", 16);

    fprintf(stderr, "[BIOS] HLE vectors installed, mounted %s (LBA=%u, sec=%u)\n",
            track3_bin_path, track3_start_lba, track3_sector_size);
    return true;
}

void hle_bios_shutdown(void) {
#ifdef _XBOX
    gd_prefetch_close();
    if (g_gd_handle != INVALID_HANDLE_VALUE) {
        CloseHandle(g_gd_handle);
        g_gd_handle = INVALID_HANDLE_VALUE;
    }
    free(g_gd_cache_buf);
    g_gd_cache_buf = NULL;
    g_gd_cache_clock = 0u;
    memset(g_gd_cache, 0, sizeof(g_gd_cache));
#else
    if (g_gd_fp) {
        fclose(g_gd_fp);
        g_gd_fp = NULL;
    }
#endif
    free(g_gdp1_extents);
    g_gdp1_extents = NULL;
    g_gdp1_extent_count = 0u;
    g_gdp1_mode = false;
    fprintf(stderr, "[BIOS] GD-ROM HLE total read calls: %u\n", g_dc_bus.gd_read_calls);
}

static uint32_t gdp1_find_span(uint32_t fad, uint32_t limit, uint64_t *out_off, bool *mapped) {
    uint32_t lo = 0, hi = g_gdp1_extent_count;
    while (lo < hi) {
        uint32_t mid = lo + ((hi - lo) >> 1);
        const GDP1Extent *e = &g_gdp1_extents[mid];
        if (fad < e->start_fad) {
            hi = mid;
        } else if (fad - e->start_fad >= e->count) {
            lo = mid + 1u;
        } else {
            uint32_t sector = fad - e->start_fad;
            *out_off = e->file_offset + (uint64_t)sector * 2048u;
            *mapped = true;
            uint32_t left = e->count - sector;
            return left < limit ? left : limit;
        }
    }
    *mapped = false;
    if (lo < g_gdp1_extent_count && g_gdp1_extents[lo].start_fad - fad < limit)
        return g_gdp1_extents[lo].start_fad - fad;
    return limit;
}

#ifdef _XBOX
static uint32_t gd_file_read_at(uint64_t offset, uint8_t *dst, uint32_t bytes) {
    LARGE_INTEGER t0, t1;
    QueryPerformanceCounter(&t0);
    LONG lo = (LONG)(offset & 0xFFFFFFFFu);
    LONG hi = (LONG)(offset >> 32);
    DWORD nread = 0;
    if (SetFilePointer(g_gd_handle, lo, &hi, FILE_BEGIN) != INVALID_SET_FILE_POINTER || GetLastError() == NO_ERROR) {
        if (!ReadFile(g_gd_handle, dst, bytes, &nread, NULL)) {
            nread = 0;
        }
    }
    QueryPerformanceCounter(&t1);
    gd_io_stats.physical_reads++;
    gd_io_stats.physical_bytes += nread;
    gd_io_stats.read_ticks += (uint64_t)(t1.QuadPart - t0.QuadPart);
    return (uint32_t)nread;
}

static bool gd_read_file(uint64_t offset, uint8_t *dst, uint32_t bytes) {
    if (gd_prefetch_copy(offset, dst, bytes)) return true;
    if (!g_gd_cache_buf || bytes >= GD_READ_CACHE_BYTES * 2u) {
        return gd_file_read_at(offset, dst, bytes) == bytes;
    }
    while (bytes > 0u) {
        uint32_t within = (uint32_t)(offset & (GD_READ_CACHE_BYTES - 1u));
        uint64_t base = offset - within;
        GDReadCache *slot = &g_gd_cache[0];
        if (!slot->valid || slot->offset != base) {
            slot->valid = gd_file_read_at(base, g_gd_cache_buf, GD_READ_CACHE_BYTES);
            slot->offset = base;
        }
        if (within >= slot->valid) return false;
        uint32_t take = slot->valid - within;
        if (take > bytes) take = bytes;
        memcpy(dst, g_gd_cache_buf + within, take);
        slot->stamp = ++g_gd_cache_clock;
        offset += take;
        dst += take;
        bytes -= take;
    }
    return true;
}
#endif

static bool gd_read_sectors(uint32_t start_fad, uint32_t count, uint32_t dst_addr) {
#ifdef _XBOX
    if (g_gd_handle == INVALID_HANDLE_VALUE) return false;
#else
    if (!g_gd_fp) return false;
#endif
    if (start_fad < g_gd_start_lba + 150u) {
        fprintf(stderr, "[BIOS/GD] Out-of-range FAD %u (min %u)\n", start_fad, g_gd_start_lba + 150u);
        return false;
    }
    uint32_t rel = start_fad - (g_gd_start_lba + 150u);
    uint32_t dst_off = dst_addr & (DC_RAM_SIZE - 1u);
    for (uint32_t i = 0; i < count;) {
        uint32_t limit = (DC_RAM_SIZE - dst_off) / 2048u;
        if (!limit) return false;
        if (limit > count - i) limit = count - i;
        uint64_t fpos = 0;
        uint32_t sectors = 1;
        if (g_gdp1_mode) {
            bool mapped;
            sectors = gdp1_find_span(start_fad + i, limit, &fpos, &mapped);
            if (!mapped) {
                memset(g_dc_bus.ram + dst_off, 0, sectors * 2048u);
                dst_off += sectors * 2048u;
                i += sectors;
                continue;
            }
        } else {
            fpos = (uint64_t)(rel + i) * g_gd_sec_size + g_gd_data_off;
            if (g_gd_sec_size == 2048u) sectors = limit;
        }
        uint32_t bytes = sectors * 2048u;
#ifdef _XBOX
        if (!gd_read_file(fpos, g_dc_bus.ram + dst_off, bytes)) {
            return false;
        }
#else
        if (fseeko(g_gd_fp, (off_t)fpos, SEEK_SET) != 0) return false;
        if (fread(g_dc_bus.ram + dst_off, 1, bytes, g_gd_fp) != bytes) return false;
#endif
        dst_off += bytes;
        i += sectors;
    }
    g_dc_bus.gd_last_bytes = count * 2048u;
    g_dc_bus.gd_read_calls++;
    return true;
}

static void handle_bios_gdrom(SH4Context *ctx) {
    uint32_t r6 = ctx->r[6];
    uint32_t r7 = ctx->r[7];

    if (r6 == 0u) {
        switch (r7) {
            case 0u: { /* gdGdcReqCmd(cmd=R4, params=R5) */
                uint32_t cmd = ctx->r[4];
                uint32_t p = ctx->r[5];
                uint32_t req_id = g_dc_bus.gd_next_req_id++;
                if (req_id == 0) req_id = g_dc_bus.gd_next_req_id++;

                if (cmd == 16u || cmd == 17u) {
                    /* PIOREAD (16) / DMAREAD (17): params = [fad, sectors, dst_addr, 0] */
                    uint32_t fad     = read_u32_ram(p + 0u);
                    uint32_t sectors = read_u32_ram(p + 4u);
                    uint32_t dst     = read_u32_ram(p + 8u);
                    if (!gd_read_sectors(fad, sectors, dst)) {
                        ctx->r[0] = 0u;
                        return;
                    }
                    if (g_dc_bus.gd_read_calls <= 15u) {
                        fprintf(stderr, "[BIOS/GD] READ cmd=%u fad=%u (LBA=%u) sec=%u -> 0x%08X\n",
                                cmd, fad, fad - 150u, sectors, dst);
                    }
                    ctx->r[0] = req_id;
                } else if (cmd == 18u || cmd == 19u) {
                    /* GETTOC (18) / GETTOC2 (19): params = [session, dst_addr] */
                    uint32_t session = read_u32_ram(p + 0u);
                    uint32_t dst     = read_u32_ram(p + 4u);
                    uint32_t off = dst & (DC_RAM_SIZE - 1u);
                    uint32_t *toc = (uint32_t *)(g_dc_bus.ram + off);
                    for (int i = 0; i < 99; ++i) toc[i] = 0xFFFFFFFFu;
                    if (session == 0u) {
                        /* Low-density area: Track 1 (data, FAD 150) & Track 2 (audio, FAD 6095) */
                        toc[0] = 0x41000000u | 150u;
                        toc[1] = 0x01000000u | (5945u + 150u);
                        toc[99]  = 0x41010000u; /* first = track 1 */
                        toc[100] = 0x01020000u; /* last = track 2 */
                        toc[101] = 0x01000000u | (6095u + 888u);
                    } else {
                        /* High-density area: Track 3 (data, FAD 45150 .. 549300) */
                        toc[2]   = 0x41000000u | (45000u + 150u);
                        toc[99]  = 0x41030000u; /* first = track 3 */
                        toc[100] = 0x41030000u; /* last = track 3 */
                        toc[101] = 0x41000000u | 549300u; /* leadout */
                    }
                    ctx->r[0] = req_id;
                } else if (cmd == 24u) {
                    /* INIT */
                    ctx->r[0] = req_id;
                } else if (cmd == 28u) {
                    /* GETSES: params = [session, dst_addr] */
                    uint32_t session = read_u32_ram(p + 0u);
                    uint32_t dst     = read_u32_ram(p + 4u);
                    if (session == 0u) {
                        /* Total sessions = 2, leadout = 549300 */
                        write_u32_ram(dst, (2u << 0) | (549300u << 8));
                    } else if (session == 1u) {
                        write_u32_ram(dst, (1u << 0) | (150u << 8));
                    } else {
                        write_u32_ram(dst, (3u << 0) | (45150u << 8));
                    }
                    ctx->r[0] = req_id;
                } else {
                    ctx->r[0] = req_id;
                }
                return;
            }
            case 1u: { /* gdGdcGetCmdStat(req_id=R4, stat_buf=R5) -> 2 (COMPLETED) */
                uint32_t sb = ctx->r[5];
                if (sb) {
                    write_u32_ram(sb + 0u, 0u);
                    write_u32_ram(sb + 4u, 0u);
                    write_u32_ram(sb + 8u, g_dc_bus.gd_last_bytes);
                    write_u32_ram(sb + 12u, 0u);
                }
                ctx->r[0] = 2u; /* GDD_STAT_COMPLETE */
                return;
            }
            case 2u: /* gdGdcExecServer */
            case 3u: /* gdGdcInitSystem */
            case 5u: /* gdGdcG1DmaEnd */
            case 6u: /* gdGdcReqDmaTrans */
            case 7u: /* gdGdcCheckDmaTrans */
            case 8u: /* gdGdcReadAbort */
            case 9u: /* gdGdcReset */
            case 10u: /* gdGdcChangeDataType */
                ctx->r[0] = 0u;
                return;
            case 4u: { /* gdGdcGetDrvStat(stat_buf=R4) */
                uint32_t sb = ctx->r[4];
                if (sb) {
                    write_u32_ram(sb + 0u, 2u);    /* PAUSE (disc ready) */
                    write_u32_ram(sb + 4u, 0x80u); /* GD-ROM disc */
                }
                ctx->r[0] = 0u;
                return;
            }
            default:
                ctx->r[0] = 0u;
                return;
        }
    } else {
        /* Misc GD-ROM syscalls (R6 == -1) */
        ctx->r[0] = 0u;
    }
}

static void handle_bios_sysinfo(SH4Context *ctx) {
    uint32_t r7 = ctx->r[7];
    if (r7 == 0u) {
        /* SYSINFO_INIT */
        ctx->r[0] = 0u;
    } else if (r7 == 2u) {
        /* SYSINFO_ICON */
        ctx->r[0] = 0u;
    } else if (r7 == 3u) {
        /* SYSINFO_ID -> pointer to 8-byte console ID in RAM */
        uint32_t id_addr = 0x8C000068u;
        write_u32_ram(id_addr, 0x12345678u);
        write_u32_ram(id_addr + 4u, 0x9ABCDEF0u);
        ctx->r[0] = id_addr;
    } else {
        ctx->r[0] = 0u;
    }
}

static void handle_bios_flashrom(SH4Context *ctx) {
    uint32_t r7 = ctx->r[7];
    if (r7 == 0u) {
        /* FLASHROM_INFO(part=R4, info_out=R5): write [start, size] */
        uint32_t part = ctx->r[4];
        uint32_t dst = ctx->r[5];
        static const uint32_t starts[5] = { 0x1A000u, 0x18000u, 0x1C000u, 0x10000u, 0x00000u };
        static const uint32_t sizes[5]  = { 0x02000u, 0x02000u, 0x04000u, 0x08000u, 0x10000u };
        if (part < 5u && dst) {
            write_u32_ram(dst + 0u, starts[part]);
            write_u32_ram(dst + 4u, sizes[part]);
            ctx->r[0] = 0u;
        } else {
            ctx->r[0] = (uint32_t)-1;
        }
    } else if (r7 == 1u) {
        /* FLASHROM_READ(pos=R4, buf=R5, bytes=R6) */
        uint32_t pos = ctx->r[4];
        uint32_t buf = ctx->r[5] & (DC_RAM_SIZE - 1u);
        uint32_t len = ctx->r[6];
        if (pos + len <= DC_FLASH_SIZE && buf + len <= DC_RAM_SIZE) {
            memcpy(g_dc_bus.ram + buf, g_flashrom + pos, len);
            ctx->r[0] = 0u;
        } else {
            ctx->r[0] = (uint32_t)-1;
        }
    } else {
        ctx->r[0] = 0u;
    }
}

static void handle_bios_font(SH4Context *ctx) {
    uint32_t r1 = ctx->r[1];
    if (r1 == 0u) {
        ctx->r[0] = HLE_BIOS_FONT_ADDR;
    } else {
        ctx->r[0] = 0u; /* lock / unlock success */
    }
}

bool hle_bios_try_dispatch(SH4Context *ctx, uint32_t target_pc) {
    switch (target_pc) {
        case BIOS_TRAP_SYSINFO:
            handle_bios_sysinfo(ctx);
            ctx->pc = ctx->pr;
            return true;
        case BIOS_TRAP_FONT:
            handle_bios_font(ctx);
            ctx->pc = ctx->pr;
            return true;
        case BIOS_TRAP_FLASHROM:
            handle_bios_flashrom(ctx);
            ctx->pc = ctx->pr;
            return true;
        case BIOS_TRAP_GDROM:
            handle_bios_gdrom(ctx);
            ctx->pc = ctx->pr;
            return true;
        case BIOS_TRAP_MISC:
            ctx->r[0] = 0u;
            ctx->pc = ctx->pr;
            return true;
        case BIOS_TRAP_RESET:
            fprintf(stderr, "[BIOS] Reset/Exit syscall invoked (R4=%u) at insn %llu\n",
                    ctx->r[4], (unsigned long long)ctx->insn_count);
            ctx->halted = 1u;
            ctx->exit_code = ctx->r[4];
            ctx->pc = ctx->pr;
            return true;
        default:
            return false;
    }
}
