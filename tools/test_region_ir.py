"""Run from tools with python3 -m unittest test_region_ir."""

import unittest

from sh4_lifter.native_regions import sub
from sh4_lifter.region_ir import Branch, Region, Skip, State


class TestRegions(unittest.TestCase):
    def test_constant_wrap_and_split(self):
        state = State()
        state.set("r1", "0xFFFFFFFFu")
        child = State(state)
        child.set("r1", "r1 + 1u")
        self.assertEqual(child.read("r1"), "0x00000000u")
        self.assertEqual(state.read("r1"), "0xFFFFFFFFu")

    def test_dead_load_is_an_effect(self):
        # RAM access helpers can reach device registers with read side effects.
        state = State()
        state.emit("ctx->r[4] = sh4_r32(ctx, ctx->r[6]);")
        state.emit("ctx->r[4] = ctx->r[3];")
        state.emit("ctx->r[4] = 0u;")
        ir = state.lines + [state.result("pr", 3)]
        region = Region.__new__(Region)
        live, code, dead = region.live(ir)
        # The return carries the constant directly. Both local copies disappear.
        self.assertEqual(dead, 2)
        self.assertEqual(code[-1].state["r4"], "0u")
        self.assertEqual(live, {"pr", "r6"})
        self.assertIn("sh4_r32", code[0].rhs)
        self.assertTrue(code[0].effect)

    def test_branch_and_delay_slot(self):
        # A delay slot that clobbers SR must not change the condition already read.
        state = State()
        state.set("test", "(sr & SH4_SR_T)")
        state.set("sr", "0u")
        tree = state.lines + [
            Branch("test", [state.result("r1", 2)], [state.result("r2", 2)])
        ]
        live, _, _ = Region.__new__(Region).live(tree)
        self.assertEqual(live, {"sr", "r1", "r2"})

    def test_no_implicit_fallback(self):
        with self.assertRaises(Skip):
            State().emit("unknown_helper(ctx);")
        for text in ["", "a a"]:
            with self.assertRaises(ValueError):
                sub(text, "a", "b")


if __name__ == "__main__":
    unittest.main()
