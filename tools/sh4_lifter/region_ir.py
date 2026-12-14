"""Conservative native regions for the current SH-4 emitter.

Keep all bus reads/writes ordered, even unused reads. Only cache GPR, PR,
and SR. Device callbacks here operate on SQ, QACR or device state, never
on those cached values. Reject unmodelled helpers and complex backedges.
"""

import re
from dataclasses import dataclass

from .emitter_c import _emit_simple_insn

reg = re.compile(r"\b(?:r[0-9]+|pr|sr|dst|test)\b")
literal = re.compile(r"(?:0x[\da-fA-F]+|\d+)u")


def name(r):
    return "ctx->" + ("r[" + r[1:] + "]" if r.startswith("r") else r)


def expr(x):
    x = re.sub(r"ctx->r\[(\d+)\]", r"r\1", x)
    return x.replace("ctx->pr", "pr").replace("ctx->sr", "sr")


def num(v):
    return f"0x{v & 0xFFFFFFFF:08X}u"


class Skip(Exception):
    pass


def require(x):
    if not x:
        raise Skip


@dataclass
class Op:
    dest: str
    rhs: str
    effect: bool = False


@dataclass
class Branch:
    cond: str
    yes: list
    no: list


@dataclass
class Return:
    pc: str
    count: int
    state: dict
    repeat: bool = False


class State:
    def __init__(self, prior=None):
        self.vals = {} if prior is None else prior.vals.copy()
        self.lines = []

    def read(self, x):
        return reg.sub(lambda m: self.vals.get(m[0], m[0]), x)

    def set(self, r, v):
        s = self.read(v)
        a = re.fullmatch(r"(0x[0-9a-fA-F]+|\d+)u ([+\-&|^*]) (0x[0-9a-fA-F]+|\d+)u", s)
        if a:
            i, j = int(a[1], 0), int(a[3], 0)
            s = num(
                {
                    "+": i + j,
                    "-": i - j,
                    "&": i & j,
                    "|": i | j,
                    "^": i ^ j,
                    "*": i * j,
                }[a[2]]
            )
        self.vals[r] = s if literal.fullmatch(s) else r
        self.lines.append(Op(r, s, "sh4_r" in s))

    def emit(self, stmt):
        t = expr(stmt)
        if t == "/* nop */":
            return
        post = re.fullmatch(
            r"\{ uint32_t _a = (r\d+); uint32_t _v = (.*); \1 = _a \+ ([124]u); (r\d+) = _v; \}",
            t,
        )
        if post:
            r, v, n, d = post.groups()
            self.set(d, v.replace("_a", r))
            if r != d:
                self.set(r, r + " + " + n)
            return
        if t.startswith("dc_sq_pref(ctx, "):
            self.lines.append(Op("", self.read(t[:-1]), True))
            return
        inc = re.fullmatch(r"sh4_op_fmov_(load_inc|store_dec)\(ctx, (\d+), (\d+)\);", t)
        if inc:
            kind, m, n = inc.groups()
            size = "((ctx->fpscr & SH4_FPSCR_SZ)?8u:4u)"
            if kind == "load_inc":
                self.lines.append(
                    Op("", self.read(f"sh4_op_fmov_load(ctx, r{m}, {n})"), True)
                )
                self.set("r" + m, "r" + m + " + " + size)
            else:
                self.set("r" + n, "r" + n + " - " + size)
                self.lines.append(
                    Op("", self.read(f"sh4_op_fmov_store(ctx, r{n}, {m})"), True)
                )
            return
        require("{" not in t and "}" not in t)
        for a in t.split(";"):
            a = a.strip()
            if not a:
                continue
            if a.startswith("sh4_set_t(ctx, ") and a[-1] == ")":
                self.set("sr", "(sr & ~SH4_SR_T) | ((" + a[15:-1] + ") ? 1u : 0u)")
                continue
            m = re.fullmatch(r"(r\d+|sr|pr) ([-+^&|*]|<<|>>)?= (.*)", a)
            if m:
                r, op, v = m.groups()
                require("ctx->" not in v and not re.search("sh4_(?!r(8|16|32)\\()", v))
                self.set(r, r + " " + op + " (" + v + ")" if op else v)
                continue
            if re.fullmatch(
                r"sh4_(?:w(?:8|16|32)|sq_pref_inline|op_f(?:mov_(?:reg|load|store)|add|sub|mul|div|neg|abs|sqrt|ipr|trv|sca|loat|trc))\(ctx, .*?\)",
                a,
            ) or re.fullmatch(r"ctx->(?:fpscr|fr\[\d+\]|fpul) [^;]+", a):
                self.lines.append(Op("", self.read(a), True))
                continue
            raise Skip(a)

    def result(self, x, c, repeat=False):
        return Return(
            x,
            c,
            {k: v for k, v in self.vals.items() if k not in ["dst", "test"]},
            repeat,
        )


class Region:
    def __init__(self, c, root, eligible, edges, chain):
        self.c = c
        self.root = root
        self.nodes = 0
        self.maxprefix = 0
        self.calls = 0
        self.back = False
        self.otherback = False
        self.used = {root}
        self.eligible = eligible
        self.edges = edges
        self.chain = chain
        self.tree = self.walk(State(), root, root, 0, 0)
        require(not (self.back and (self.calls or self.otherback)))

    def follow(self, st, entry, x, cost, depth):
        stop = st.result(x, cost)
        if not self.chain or depth >= 4 or cost > 124 or self.nodes > 100:
            return [stop]
        if literal.fullmatch(x):
            y = int(x[:-1], 0)
        else:
            if not self.edges[entry]:
                return [stop]
            y, n = self.edges[entry].most_common(1)[0]
            if n < 0.84 * sum(self.edges[entry].values()):
                return [stop]
        if y not in self.eligible or y in self.used:
            return [stop]
        self.maxprefix = max(self.maxprefix, cost)
        self.used.add(y)
        self.calls += 1
        rest = self.walk(State(st), y, y, cost, depth + 1)
        if literal.fullmatch(x):
            return rest
        return [Branch(x + " == " + num(y), rest, [stop])]

    def walk(self, st, entry, p, cost, depth):
        rf = self.c.funcs[self.c.pc_to_func_idx[entry] - 1]
        while True:
            self.nodes += 1
            require(self.nodes <= 180)
            ins = rf.insns[p]

            def emit(i):
                require(i.flow == "seq")
                st.emit(_emit_simple_insn(i, self.c))

            if ins.flow == "seq":
                emit(ins)
                cost += 1
                p += 2
                if p in rf.insns:
                    continue
                return st.lines + self.follow(st, entry, num(p), cost, depth)

            cost += 1 + int(ins.has_delay_slot)

            def edge(y, cost=cost, p=p):
                if y not in rf.insns:
                    return self.follow(st, entry, num(y), cost, depth)
                if y <= p:
                    if y != self.root or entry != self.root or depth != 0:
                        # Unroll acyclic backwards edges only. Reject on cycle or size.
                        self.otherback = True
                        return self.walk(State(st), entry, y, cost, depth)
                    self.back = True
                    return [st.result(num(y), cost, True)]
                return self.walk(State(st), entry, y, cost, depth)

            def delay(ins=ins, p=p):
                if ins.has_delay_slot:
                    require(p + 2 in rf.insns)
                    emit(rf.insns[p + 2])

            if ins.flow == "cond_branch":
                st.set(
                    "test",
                    ("" if ins.mnemonic.startswith("BT") else "!") + "(sr & SH4_SR_T)",
                )
                delay()
                return st.lines + [
                    Branch(
                        "test",
                        edge(ins.target),
                        edge(p + (4 if ins.has_delay_slot else 2)),
                    )
                ]
            if ins.flow == "uncond_branch":
                delay()
                return st.lines + edge(ins.target)
            if ins.flow == "call":
                st.set("dst", num(ins.target))
            elif ins.flow == "ret" and ins.mnemonic == "RTS":
                st.set("dst", "pr")
            elif ins.mnemonic in ["JSR", "JMP"]:
                st.set("dst", "r" + str(ins.rm))
            elif ins.mnemonic in ["BRAF", "BSRF"]:
                st.set("dst", num(p + 4) + " + r" + str(ins.rn))
            else:
                raise Skip
            if ins.flow in ["call", "indirect_call"]:
                st.set("pr", num(p + 4))
            delay()
            return st.lines + self.follow(st, entry, st.read("dst"), cost, depth)

    def live(self, tree, loop=frozenset()):
        kept = []
        live = set()
        dead = 0
        for op in reversed(tree):
            if isinstance(op, Return):
                live.update(reg.findall(op.pc))
                live.update(v for v in op.state.values() if not literal.fullmatch(v))
                if op.repeat:
                    live.update(loop - set(op.state))
            elif isinstance(op, Branch):
                a, x, dx = self.live(op.yes, loop)
                b, y, dy = self.live(op.no, loop)
                dead += dx + dy
                live.update(a | b)
                live.update(reg.findall(op.cond))
                op = Branch(op.cond, x, y)
            else:
                if op.dest and op.dest not in live:
                    if not op.effect:
                        dead += 1
                        continue
                    op = Op("", "(void)(" + op.rhs + ")", True)
                live.discard(op.dest)
                live.update(reg.findall(op.rhs))
            kept.append(op)
        return live, kept[::-1], dead

    def compile(self):
        live = set()
        while True:
            incoming, body, self.dead = self.live(self.tree, live)
            if incoming <= live:
                break
            live |= incoming
        require(not live.intersection(["test", "dst"]))
        decl = set(live)

        def gen(seq, indent):
            lines = []

            def write(s):
                lines.append(" " * indent + s)

            for op in seq:
                if isinstance(op, Branch):
                    write("if (" + op.cond + ") {")
                    lines += gen(op.yes, indent + 4)
                    write("} else {")
                    lines += gen(op.no, indent + 4)
                    write("}")
                elif isinstance(op, Return):
                    if op.repeat:
                        write("if (++turns < 256u) {")
                        for k, v in op.state.items():
                            write("    " + name(k) + " = " + v + ";")
                            if k in live and v != k:
                                write("    " + k + " = " + v + ";")
                        write(f"    total += {op.count}u; continue;")
                        write("}")
                    for k, v in op.state.items():
                        write(name(k) + " = " + v + ";")
                    write("ctx->pc = " + op.pc + ";")
                    write(
                        "ctx->insn_count += "
                        + ("total + " if self.back else "")
                        + str(op.count)
                        + "u; return;"
                    )
                else:
                    if op.dest:
                        decl.add(op.dest)
                    write((op.dest + " = " if op.dest else "") + op.rhs + ";")
            return lines

        lines = gen(body, 8 if self.back else 4)
        prefix = [f"static void reg_{self.root:08X}(SH4Context *ctx) {{"]
        if self.back:
            prefix.append("    unsigned total=0,turns=0;")
        for k in sorted(decl):
            prefix.append(
                "    uint32_t " + k + (" = " + name(k) if k in live else "") + ";"
            )
        if self.back:
            prefix.append("    for (;;) {")
            lines.append("    }")
        return "\n".join(prefix + lines + ["}"])
