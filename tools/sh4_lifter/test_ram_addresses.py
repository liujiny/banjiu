import unittest

from .ram_addresses import fold_ram_addresses


class RAMAddressTests(unittest.TestCase):
    def test_read_uses_selector_address_before_register_is_reused(self):
        # 0x8C06A7A4 reads a mode byte, then reuses R0 for the jump table.
        body = "\n".join([
            "    ctx->r[0] = 0x8C1CB150u;",
            "    ctx->r[6] = ctx->r[15];",
            "    ctx->r[1] = (uint32_t)(int32_t)(int8_t)sh4_r8(ctx, ctx->r[0]);",
            "    ctx->r[0] = 0x8C0CFAF0u;",
            "    ctx->r[1] <<= 2;",
            "    ctx->r[0] = sh4_r32(ctx, ctx->r[0] + ctx->r[1]);",
        ])
        expected = body.replace("sh4_r8(ctx, ctx->r[0]", "sh4_r8(ctx, 0x8C1CB150u")
        expected = expected.replace("sh4_r32(ctx, ctx->r[0]", "sh4_r32(ctx, 0x8C0CFAF0u")
        self.assertEqual(fold_ram_addresses(body), expected)

    def test_unknown_registers_and_side_effects_end_propagation(self):
        read = "    ctx->r[1] = sh4_r32(ctx, ctx->r[0]);"
        for barrier in (
            "L_8C06A7DE:",
            "    if (ctx->sr) { goto L_8C06A7DE; }",
            "    sh4_w32(ctx, ctx->r[6], ctx->r[7]);",
            "    ctx->r[0] = ctx->r[5];",
            "    ctx->r[0] = 0xA05F8000u;",
        ):
            with self.subTest(barrier=barrier):
                body = "\n".join(["    ctx->r[0] = 0x8C1CB150u;", barrier, read])
                self.assertEqual(fold_ram_addresses(body), body)
