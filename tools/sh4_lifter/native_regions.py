"""Generate profile-guided SH-4 regions using the same CFG and emitter as lift.py.

Every unhandled control flow or helper stays on the original path. Timing
limits remain in guest instructions. A nested call may only run if the
previous basic block could not have caused a scheduler poll.
"""

import csv
import re
from collections import Counter, defaultdict

from .region_ir import Region, Skip, num


def sub(text, before, after):
    if text.count(before) != 1:
        raise ValueError(f"Runtime hook missing or ambiguous {before!r}")
    return text.replace(before, after)


def read_profile(edges, nested):
    with edges.open() as inp:
        rows = list(csv.DictReader(inp))
    totals = Counter()
    for path in nested:
        for line in path.read_text().splitlines():
            if line.startswith("SUB "):
                _, pc, n, _, _ = line.split()
                totals[int(pc, 16)] += int(n)
    return rows, totals


def profile(c, core, rows):
    freq = Counter()
    succ = defaultdict(Counter)
    ban = set()
    grouped = core.split("static const uint32_t grouped_pc[] = {")[1].split("};")[0]
    for key in re.findall(r"0x[0-9A-Fa-f]{8}", grouped) + re.findall(
        r"patch_hle_entry\((0x[0-9A-Fa-f]{8})", core
    ):
        ban.add(c.pc_to_func_idx.get(int(key, 16)))
    for r in rows:
        x, y, n, i, k = (
            int(r["src"], 16),
            int(r["dst"], 16),
            int(r["n"]),
            int(r["idx"]),
            int(r["kind"]),
        )
        if k != 0:
            continue
        if i != c.pc_to_func_idx.get(x):
            raise ValueError(f"CFG mismatch at {x:08X}")
        if i in ban or x not in c.funcs[i - 1].case_pcs:
            continue
        freq[x] += n
        succ[x][y] += n
    return freq, succ


def candidates(c, core, rows, limit=150):
    f, s = profile(c, core, rows)
    pool = {}
    for x, n in f.most_common(limit):
        if x == 0x8C0370C2:
            continue  # scheduler spin hook
        try:
            r = Region(c, x, {}, s, False)
            txt = r.compile()
            if len(txt) < 7700:
                pool[x] = r
        except (ValueError, Skip):
            pass
    return f, s, pool


def select(c, core, rows, lim=150, chain=True):
    f, s, pool = candidates(c, core, rows, lim)
    chosen = {}
    for x, r in pool.items():
        if chain and not r.back:
            try:
                y = Region(c, x, pool, s, True)
                if len(y.compile()) < 11000:
                    r = y
            except (ValueError, Skip):
                pass
        chosen[x] = r
    return f, chosen


def generate(c, pool):
    groups = defaultdict(list)
    used = set()
    text = ["static uint32_t native_limit;"]
    for x, r in pool.items():
        groups[c.pc_to_func_idx[x]].append(r)
        text.append(r.compile())
        used.update(c.pc_to_func_idx[k] for k in r.used)
    for i, rs in groups.items():
        text += [f"static void group_{i}(SH4Context *ctx){{", "    switch(ctx->pc){"]
        for r in rs:
            test = (
                f"if(native_limit-(uint32_t)ctx->insn_count <= {r.maxprefix}u)break; "
                if r.calls
                else ""
            )
            text.append(f"    case {num(r.root)}: {test}reg_{r.root:08X}(ctx);return;")
        text += ["    }", f"    g_dispatch_fns[{i}](ctx);", "}"]
    text += ["static void native_init(void){"]
    for i in sorted(used):
        text.append(f"    if (g_direct[{i}] != {c.funcs[i - 1].name}) return;")
    for i in groups:
        text.append(f"    g_direct[{i}]=group_{i};")
    text += ["}"]
    return "\n".join(text) + "\n"


def patch(t, inc):
    k = "static void init_dispatch_table(void) {"
    t = sub(t, k, inc + k)
    t = sub(
        t,
        "    g_dispatch_table_ready = true;",
        "    native_init();\n    g_dispatch_table_ready = true;",
    )
    return re.sub(r"(\blimit = next_limit\([^;]+;)", r"\1 native_limit=epoch+limit;", t)


def extra(c, core, totals, m=24):
    skip = {
        c.pc_to_func_idx[int(x, 16)]
        for x in re.findall(r"patch_hle_entry\((0x[0-9A-Fa-f]{8})", core)
        if int(x, 16) in c.pc_to_func_idx
    }
    pool = {}
    for x, count in totals.most_common(m):
        idx = c.pc_to_func_idx.get(x)
        if not idx or idx in skip or x not in c.funcs[idx - 1].case_pcs:
            continue
        try:
            r = Region(c, x, {}, {}, False)
            if len(r.compile()) < 9000:
                pool[x] = r
        except (Skip, ValueError):
            pass
    return pool


def tail(c, pool, core, rows):
    # Only targets of patch_hle_entry can be called, with the same exact PC
    # guard as the dispatcher. Guard the deadline at each added transfer.
    dispatch = {
        int(p, 16): name
        for p, name in re.findall(r"patch_hle_entry\((0x[0-9A-Fa-f]{8})u, (\w+),", core)
    }
    selects = {
        c.pc_to_func_idx.get(int(x, 16))
        for x in re.findall(
            r"0x[0-9A-Fa-f]{8}",
            core.split("static const uint32_t grouped_pc[] = {")[1].split("};")[0],
        )
    }
    _, edges = profile(c, core, rows)
    available = {
        x: v
        for x, v in dispatch.items()
        if c.pc_to_func_idx.get(x) and c.pc_to_func_idx[x] not in selects
    }
    refs = defaultdict(Counter)
    for a, b in edges.items():
        if a not in pool:
            continue
        for y, n in b.items():
            if y in available:
                refs[a][y] += n
    return refs, available


def expand(c, pool, core, rows):
    t = generate(c, pool)
    refs, targets = tail(c, pool, core, rows)
    extra_written = 0
    for x in pool:
        choices = Counter()
        for z in pool[x].used:
            choices.update(refs[z])
        if not choices:
            continue
        p, n = choices.most_common(1)[0]
        if n < 40000:
            continue
        i = t.index(f"static void reg_{x:08X}(")
        j = t.index("\n}", i)
        body = t[i:j]
        if num(p) not in body and "ctx->pc = dst;" not in body:
            continue

        def add(match, p=p):
            nonlocal extra_written
            addr = match[1]
            if addr not in [num(p), "dst"]:
                return match[0]
            guard = "" if addr == num(p) else f"ctx->pc=={num(p)} && "
            extra_written += 1
            return (
                match[0][:-7]
                + f"if ({guard}(int32_t)(native_limit-(uint32_t)ctx->insn_count)>0 && !ctx->halted) {targets[p]}(ctx); return;"
            )

        t = (
            t[:i]
            + re.sub(
                r"ctx->pc = ([\w]+);\s+ctx->insn_count \+= \d+u; return;", add, body
            )
            + t[j:]
        )
    print("direct exits", extra_written)
    return t


def clip(t, c, inner):
    k = "static inline uint32_t run_sh4_clip_sub("
    bodies = "\n".join(
        r.compile().replace("static void reg_", "static inline void inner_")
        for x, r in inner.items()
    )
    t = sub(t, k, bodies + "\n" + k)
    k = "        sh4_recomp_step_dispatch(ctx);\n    }\n    ctx->pr = saved_pr;"
    choices = "\n".join(
        f"        case {num(x)}: inner_{x:08X}(ctx); break;" for x in inner
    )
    return sub(
        t,
        k,
        """        switch(ctx->pc){
"""
        + choices
        + """
        default: sh4_recomp_step_dispatch(ctx); continue;
        }
        ++g_recomp_stats.recomp_dispatches;
    }
    ctx->pr = saved_pr;""",
    )


def select_continuations(c, pool, t, core, rows):
    # Cross-dispatch links into existing deadline-aware C fast paths.
    cases = {}
    for p, fun in re.findall(
        r"case (0x\w+)u:\s+ran = (\w+\(ctx(?:, budget)?\)); break;", core
    ):
        cases[int(p, 16)] = fun
    graph = defaultdict(Counter)
    for row in rows:
        graph[int(row["src"], 16)][int(row["dst"], 16)] += int(row["n"])
    loops = []
    links = []
    for p, r in pool.items():
        if not graph[p]:
            continue
        y, n = graph[p].most_common(1)[0]
        if n < 24000 or 2 * n < sum(graph[p].values()):
            continue
        idx = c.pc_to_func_idx.get(y)
        if not idx:
            continue
        add = ""
        if y in cases and not r.calls:
            call = cases[y].replace(
                "budget", "(native_limit-(uint32_t)ctx->insn_count)"
            )
            add = f"""if(ctx->pc=={num(y)} && (int32_t)(native_limit-(uint32_t)ctx->insn_count)>0 && !ctx->halted) {{
            if(!{call})g_dispatch_fns[{idx}](ctx);
        }}"""
            links.append((p, y))
        loop = graph[y][p] > min(n * 0.25, 100000) or p == y
        if not (loop or add):
            continue
        original = f"reg_{p:08X}(ctx);return;"
        call = f"reg_{p:08X}(ctx);\n        " + add
        if loop:
            loops.append((p, y))
            call = f"""do {{
        {call}
        }}while(ctx->pc=={num(p)} && (int32_t)(native_limit-(uint32_t)ctx->insn_count)>{r.maxprefix} && !ctx->halted && g_dc_bus.frame_count==entryframe);"""
        t = sub(t, original, call + "return;")

    def local(m):
        fn = m[0]
        if "entryframe" in fn:
            fn = fn.replace(
                "    switch(ctx->pc)",
                "    uint32_t entryframe=g_dc_bus.frame_count;\n    switch(ctx->pc)",
            )
        return fn

    t = re.sub(
        r"static void group_\d+\(SH4Context \*ctx\)\{.*?\n\}", local, t, flags=re.DOTALL
    )
    print(
        "linked",
        len(links),
        "loops",
        len(loops),
        [hex(x) for x, y in loops],
        flush=True,
    )
    return t


def specialize(c, core, edges, nested, limit=320):
    rows, totals = read_profile(edges, nested)
    _, regions = select(c, core, rows, limit)
    inner = extra(c, core, totals)
    if not regions:
        raise ValueError("No eligible regions in dispatch profile")
    code = select_continuations(c, regions, expand(c, regions, core, rows), core, rows)
    pre = clip(core, c, inner)
    decl = "static uint32_t native_limit;\nstatic void native_init(void);\n"
    pre = sub(
        pre, "void sh4_recomp_run(", code.split("\n", 1)[1] + "void sh4_recomp_run("
    )
    return patch(pre, decl)
