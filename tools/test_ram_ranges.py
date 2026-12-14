"""Probe lower/upper guard bounds and conservative fallback in lifted SH-4 C."""

import unittest
from sh4_lifter.ram_ranges import specialize_ram, _ACCESS, _bounds


class TestRanges(unittest.TestCase):
    def setUp(self):
        self.body = """    uint32_t r15 = ctx->r[15];
    r15 = r15 - (4u);
    sh4_w32(ctx, r15, 0u);
    r15 = r15 + (0xfffffff8u);
    sh4_w16(ctx, r15 + 4u, 1u);
    r15 = r15 + 4u;
    ctx->r[0] = sh4_r8(ctx, r15 + 11u);
"""

    def check(self, body):
        return _bounds(body, "r15", list(_ACCESS.finditer(body)))

    def test_conservative_displacement(self):
        self.assertEqual(self.check(self.body), (12, 16))
        self.assertEqual(
            self.check(
                self.body + "    r15 = r15 + ((ctx->fpscr & SH4_FPSCR_SZ)?8u:4u);\n"
            ),
            (20, 24),
        )

    def test_reject_unbounded_changes(self):
        for line in (
            "goto target;",
            "while (c) {",
            "r15 = r0;",
            "f(&r15);",
            "f(& r15);",
            "r15++;",
            "r15 += 4u;",
            "r15=0;",
            "r15 = r15 + (0x8000u);",
        ):
            with self.subTest(line=line):
                self.assertIsNone(self.check(self.body + "    " + line + "\n"))

    def test_generated_guard_and_slow_path(self):
        source = (
            "static inline bool is_dc_ram_addr(unsigned a);\nstatic void reg_8C000000(SH4Context *ctx) {\n"
            + self.body
            + "}\n"
        )
        patched = specialize_ram(source)
        self.assertIn("ctx->r[15]-0x8C00000Cu <= DC_RAM_SIZE-28u", patched)
        self.assertIn("slow_reg_8C000000(ctx);return;", patched)
        self.assertEqual(patched.count(self.body), 1)
        self.assertIn("local46_r8(fast_ram,r15 + 11u)", patched)
        for addr in (
            0,
            0x0C010000,
            0xAC010000,
            0xE0000000,
            0x8C00000B,
            0x8C00000C,
            0x8CFFFFF0,
            0x8CFFFFF1,
            0xFFFFFFFF,
        ):
            taken = ((addr - 0x8C00000C) & 0xFFFFFFFF) <= 0x1000000 - 28
            self.assertEqual(taken, 0x8C00000C <= addr <= 0x8CFFFFF0)
