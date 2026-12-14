#ifndef BANJIU_STACK_OPS_H
#define BANJIU_STACK_OPS_H
#include "sh4_ops.h"

/* A complete aligned span of ordinary Dreamcast RAM has no per-word bus effects. */
static inline bool stack_in_ram(uint32_t address, uint32_t size) {
    return (address & 0x5c000003u) == 0x0c000000u &&
           (address & (DC_RAM_SIZE - 1u)) <= DC_RAM_SIZE - size;
}

/* Guest instructions save the highest register first, then optionally PR. */
static inline void stack_save(SH4Context *ctx, uint32_t low, uint32_t count, bool pr) {
    uint32_t bytes = (count + (uint32_t)pr) * 4u;
    uint32_t bottom = ctx->r[15] - bytes;
    if (stack_in_ram(bottom, bytes)) {
        uint8_t *dest = g_dc_bus.ram + (bottom & (DC_RAM_SIZE - 1u));
        if (pr) memcpy(dest, &ctx->pr, 4u);
        memcpy(dest + (pr ? 4u : 0u), &ctx->r[low], count * 4u);
        ctx->r[15] = bottom;
        return;
    }
    for (uint32_t i = count; i > 0; --i) {
        ctx->r[15] -= 4u;
        sh4_w32(ctx, ctx->r[15], ctx->r[low + i - 1u]);
    }
    if (pr) {
        ctx->r[15] -= 4u;
        sh4_w32(ctx, ctx->r[15], ctx->pr);
    }
}

static inline void stack_restore(SH4Context *ctx, uint32_t low, uint32_t count, bool pr) {
    uint32_t bytes = (count + (uint32_t)pr) * 4u;
    uint32_t bottom = ctx->r[15];
    if (stack_in_ram(bottom, bytes)) {
        const uint8_t *src = g_dc_bus.ram + (bottom & (DC_RAM_SIZE - 1u));
        if (pr) memcpy(&ctx->pr, src, 4u);
        memcpy(&ctx->r[low], src + (pr ? 4u : 0u), count * 4u);
        ctx->r[15] = bottom + bytes;
        return;
    }
    if (pr) {
        ctx->pr = sh4_r32(ctx, ctx->r[15]);
        ctx->r[15] += 4u;
    }
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t address = ctx->r[15];
        uint32_t value = sh4_r32(ctx, address);
        ctx->r[15] = address + 4u;
        ctx->r[low + i] = value;
    }
}
#endif
