"""Check the optional generated callback copies with synthetic C input."""

from pathlib import Path
from tempfile import TemporaryDirectory
import unittest

from sh4_lifter.native import inline_calls


class TestInline(unittest.TestCase):
    source = """static bool prepare_sprite(SH4Context *ctx, unsigned budget) {
    fn_123(ctx);
    fn_456(ctx);
    fn_123(ctx);
}
/* Only called with at least 256 */
fn_123(ctx);
"""
    unit = "void fn_123(SH4Context *ctx) {\n    ctx->r[0]++;\n}\n"

    def setUp(self):
        directory = TemporaryDirectory()
        self.addCleanup(directory.cleanup)
        self.path = Path(directory.name)
        (self.path / "funcs_sample.c").write_text(self.unit)

    def test_keep_dispatch_and_unselected_calls(self):
        result = inline_calls(self.source, self.path, ["fn_123"])
        self.assertEqual(result.count("static __forceinline void leaf_fn_123("), 1)
        self.assertEqual(result.count("leaf_fn_123(ctx);"), 2)
        self.assertEqual(result.count("fn_456(ctx);"), 1)
        self.assertTrue(result.endswith("\nfn_123(ctx);\n"))

    def test_reject_incomplete_or_ambiguous_selection(self):
        for targets in ([], ["fn_123", "fn_123"], ["fn_456"]):
            with self.assertRaises(ValueError):
                inline_calls(self.source, self.path, targets)
        with self.assertRaises(ValueError):
            inline_calls(self.source.replace("fn_123", "other"), self.path, ["fn_123"])
        (self.path / "funcs_extra.c").write_text(self.unit)
        with self.assertRaises(ValueError):
            inline_calls(self.source, self.path, ["fn_123"])


if __name__ == "__main__":
    unittest.main()
