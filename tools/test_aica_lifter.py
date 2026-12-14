"""Run from the tools directory with python3 -m unittest test_aica_lifter."""

import hashlib
import json
import struct
import tempfile
import unittest
from pathlib import Path

import aica_lifter as gen


class Blocks(unittest.TestCase):
    def test_breaks(self):
        image = struct.pack(
            "<10I",
            0xE2800001,
            0xE5810000,  # ADD and STR
            0xE1A01002,
            0xE1A02003,  # MOV, MOV
            0xEA000000,
            0xE1A00000,  # forward B skips one word
            0xE1A01000,
            0xEAFFFFFD,  # branch to first MOV
            0xE1A0F00E,
            0xE1A00000,
        )  # PC write and singleton
        result = list(gen.blocks(image, range(0, len(image), 4)))
        self.assertEqual(
            [[pc for pc, op in b] for b in result], [[0, 4], [8, 12, 16], [24, 28]]
        )
        self.assertEqual(gen.target(28, 0xEAFFFFFD), 24)
        self.assertEqual(gen.target(16, 0xEA000000), 24)

    def test_pair_requires_a_closed_store_free_loop(self):
        first = [(0, 0xE2800001), (4, 0x0A000000)]
        second = [(12, 0xE2511001), (16, 0x1AFFFFFA)]
        self.assertEqual(gen.target(16, second[1][1]), 0)
        code = gen.generate([first, second])
        self.assertIn("room>=4u && g_intreq", code)
        self.assertIn("room-done>=4u", code)
        # A possible write into code or a non-backedge must prevent fusion.
        self.assertFalse(gen.paired_loop([(0, 0xE5810000), first[1]], {12: second}))
        self.assertFalse(gen.paired_loop(first, {12: [second[0], (16, 0x1AFFFFFB)]}))

    def test_reject_special(self):
        for op in [
            0xE1A00F11,
            0xE1A0F00E,
            0xE129F000,
            0xE10F1000,
            0xE0010293,
            0xE1D010B0,
            0xE590F000,
            0xE89D8000,
            0xEF000000,
        ]:
            self.assertIsNone(gen.kind(op), hex(op))

    def test_driver_and_profile(self):
        with tempfile.TemporaryDirectory() as temp:
            root = Path(temp)
            src, trace, profile = [root / x for x in ("input", "trace", "profile")]
            data = bytearray(80)
            data[:4] = b"SDRV"
            struct.pack_into("<I", data, 8, len(data))
            struct.pack_into("<I", data, 24, 16)
            struct.pack_into("<4I", data, 32, *([0xE1A00000] * 4))
            src.write_bytes(data)
            trace.write_text(
                "H 0 e1a00000 2 0\nH 4 e1a00000 12 0\nH 8 e1a00000 8 1\nH c e1a00001 5 0\n"
            )
            digest, image = gen.driver(src)
            self.assertEqual(digest, hashlib.sha256(data).hexdigest())
            pcs = gen.hot_addresses([trace], image, 4)
            self.assertEqual(pcs, [0, 4])
            profile.write_text(json.dumps({"sha256": digest, "offsets": pcs}))
            code = gen.compile_driver(src, profile)
            self.assertIn("room<2u", code)
            self.assertIn("words[1]!=", code)
            self.assertIn("CPSR_F", code)
            data[32] ^= 1
            src.write_bytes(data)
            with self.assertRaises(ValueError):
                gen.compile_driver(src, profile)
            for pc in (-4, 3, 16, 20):
                with self.assertRaises(ValueError):
                    gen.word(image, pc)
            src.write_bytes(data[:-1])
            with self.assertRaises(ValueError):
                gen.driver(src)


if __name__ == "__main__":
    unittest.main()
