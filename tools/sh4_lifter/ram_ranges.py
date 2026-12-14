"""Hoist repeated main-RAM checks out of generated, acyclic SH-4 regions.

This pass only accepts the scalar register syntax emitted by region_ir. Keep a
complete original copy for wraparound, aliases of main RAM and device addresses.
The profile fingerprint covers both copies, including all input instructions.
"""

from collections import defaultdict
import re

from .native_regions import sub

_UNIT = re.compile(
    r"^static (?:inline )?void ((?:reg|inner)_[A-F0-9]{8})\(SH4Context \*ctx\) \{.*?^\}",
    re.S | re.M,
)
_ACCESS = re.compile(r"\bsh4_([rw])(32|16|8)\(ctx, (r\d+)(?: \+ (\d+)u)?(?=[,)])")
_STEP = re.compile(r"(r\d+) ([+-]) \(?(0x[0-9a-fA-F]+|\d+)u\)?")


def _bounds(body, base, accesses):
    """Sum worst-case increments and decrements, even across exclusive arms."""
    initial = f"uint32_t {base} = ctx->r[{base[1:]}];"
    if body.count(initial) != 1:
        return None
    remaining = body.replace(initial, "")
    if re.search(r"\b(goto|for|while|do)\b|&\s*" + base + r"\b", remaining):
        return None
    below = above = 0
    for line in remaining.splitlines():
        if not re.search(r"\b" + base + r"\b", line):
            continue
        line = line.strip()
        if not line.startswith(base + " = "):
            # Unrecognised mutation or shadowing cannot be ignored.
            if re.search(
                r"\b"
                + base
                + r"\s*(?:[+\-*/%&|^<>]*=(?!=)|\+\+|--)|(?:\+\+|--)\s*"
                + base
                + r"\b",
                line,
            ):
                return None
            continue
        expr = line.removeprefix(base + " = ").removesuffix(";")
        step = _STEP.fullmatch(expr)
        if step and step[1] == base:
            amount = int(step[3], 0)
            if amount >= 1 << 31:
                amount -= 1 << 32
            if abs(amount) > 4096:
                return None
            delta = amount if step[2] == "+" else -amount
            below += max(0, -delta)
            above += max(0, delta)
        elif expr in (
            f"{base} {sign} ((ctx->fpscr & SH4_FPSCR_SZ)?8u:4u)" for sign in "+-"
        ):
            below += 8
            above += 8
        else:
            return None
    above += max(int(z[4] or 0) + int(z[2]) // 8 for z in accesses)
    if below + above >= 65536:
        return None
    return below, above


def _specialize(match):
    key = match[1]
    head, body = match[0].split("{\n", 1)
    groups = defaultdict(list)
    for z in _ACCESS.finditer(body):
        groups[z[3]].append(z)
    guards = {}
    for base, accesses in groups.items():
        if len(accesses) >= 3:
            bounds = _bounds(body, base, accesses)
            if bounds:
                guards[base] = bounds
    if not guards:
        return match[0]

    def access(z):
        if z[3] not in guards:
            return z[0]
        offset = " + " + z[4] + "u" if z[4] else ""
        return f"local46_{z[1]}{z[2]}(fast_ram,{z[3]}{offset}"

    checks = [
        f"ctx->r[{base[1:]}]-0x{0x8C000000 + lo:08X}u <= DC_RAM_SIZE-{hi + lo}u"
        for base, (lo, hi) in guards.items()
    ]
    plain = head.replace(key, "slow_" + key) + "{\n" + body
    fast = (
        head
        + "{\n    if(!("
        + " && ".join(checks)
        + ")){slow_"
        + key
        + "(ctx);return;}\n"
    )
    return (
        plain
        + "\n"
        + fast
        + "    uint8_t *fast_ram=g_dc_bus.ram;\n"
        + _ACCESS.sub(access, body)
    )


def specialize_ram(text):
    """Avoid per-access translations without reordering reads or writes."""
    helpers = ""
    for bits in (8, 16, 32):
        typ = f"uint{bits}_t"
        helpers += f"""static __forceinline {typ} local46_r{bits}(uint8_t *ram,unsigned a){{
    {typ} x;memcpy(&x,ram+(a-0x8c000000u),{bits // 8});return x;
}}
static __forceinline void local46_w{bits}(uint8_t *ram,unsigned a,{typ} x){{
    memcpy(ram+(a-0x8c000000u),&x,{bits // 8});
}}
"""
    anchor = "static inline bool is_dc_ram_addr("
    return sub(_UNIT.sub(_specialize, text), anchor, helpers + anchor)
