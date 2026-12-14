"""Build externally stored C sources for the validated SH-4 and ARM profiles."""

import hashlib
import json

from aica_lifter import compile_driver

from .cfg_builder import build_program_cfg
from .native_regions import specialize, sub


def sound_source(source, blocks):
    # The original loop still owns the event deadline, idle and interrupt checks.
    hook = "void aica_audio_generate_samples("
    source = sub(source, hook, blocks + "\n" + hook)
    return sub(
        source,
        "                arm_step();",
        """                unsigned cost=arm_native(prev_pc,(unsigned)(budget-k),&prev_pc);
                if(cost) k+=(int)cost-1; else arm_step();""",
    )


def inline_calls(source, generated, targets):
    """Inline the selected C entry points inside budgeted callbacks only.

    Keep the global dispatch targets available for all other callers. The
    manifest fingerprint covers the complete result including the callees.
    """
    import re

    if not targets or len(targets) != len(set(targets)):
        raise ValueError("Expected unique inline targets")
    missing = set(targets)
    definitions = {}
    unit = re.compile(r"^void (\w+)\(SH4Context \*ctx\) \{.*?^\}", re.M | re.S)
    for path in sorted(generated.glob("funcs*.c")):
        for m in unit.finditer(path.read_text(encoding="utf8")):
            key = m[1]
            if key in missing:
                if key in definitions:
                    raise ValueError(f"Duplicate target {key}")
                definitions[key] = m[0]
    begin = source.index("static bool prepare_sprite(SH4Context")
    end = source.index("/* Only called with at least 256", begin)
    helpers = []
    entry = re.compile(
        r"^static bool \w+\(SH4Context \*ctx, unsigned budget\) \{.*?^\}", re.M | re.S
    )
    call = re.compile(r"\b((?:fn|recomp)_\w+)\(ctx\);")

    def replace(m):
        key = m[1]
        if key not in definitions:
            return m[0]
        if key in missing:
            missing.remove(key)
            helpers.append(
                sub(
                    definitions[key],
                    f"void {key}(",
                    f"static __forceinline void leaf_{key}(",
                )
            )
        return "leaf_" + m[0]

    updated = entry.sub(lambda m: call.sub(replace, m[0]), source[begin:end])
    if missing:
        raise ValueError(f"Missing definitions or calls for {sorted(missing)}")
    return source[:begin] + "\n".join(helpers) + "\n" + updated + source[end:]


def generate(root, manifest, out):
    """Re-derive both units and reject any difference from the tested profile."""
    if out.resolve().is_relative_to(root.resolve()):
        raise ValueError("Use an external build output for native code")
    data = json.loads(manifest.read_text(encoding="utf8"))

    def path(key):
        return manifest.parent / data[key]

    original = root / "runtime"
    # The jump table and generated function indices must agree with the CFG.
    table = (root / "generated/jump_table.c").read_bytes()
    if hashlib.sha256(table).hexdigest() != data["table"]:
        raise ValueError("Rebuild the profile against the current jump table")
    cfg = build_program_cfg(
        path("program"),
        root / "tools/sh4_lifter/symbols.toml",
        path("functions"),
        path("indirect"),
    )
    sh4 = specialize(
        cfg,
        (original / "sh4_recomp.c").read_text(encoding="utf8"),
        path("edges"),
        [manifest.parent / p for p in data["nested"]],
    )
    if "inline" in data:
        sh4 = inline_calls(sh4, root / "generated", data["inline"])
    if data.get("ram_ranges"):
        from .ram_ranges import specialize_ram

        sh4 = specialize_ram(sh4)
    audio = sound_source(
        (original / "aica_audio.c").read_text(encoding="utf8"),
        compile_driver(path("driver"), path("audio_profile")),
    )
    result = {}
    for unit, text in (("sh4_recomp.c", sh4), ("aica_audio.c", audio)):
        blob = text.encode("utf8")
        if hashlib.sha256(blob).hexdigest() != data["sha256"][unit]:
            raise ValueError(
                f"Unvalidated native unit {unit}. Refresh the external profile."
            )
        result[unit] = blob
    out.mkdir(parents=True, exist_ok=True)
    for name, blob in result.items():
        (out / name).write_bytes(blob)
    return {name: out / name for name in result}
