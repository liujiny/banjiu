"""Propagate known SH-4 RAM addresses through straight-line emitted C."""

import operator
import re


_REGISTER = r"ctx->r\[\d+\]"
_LITERAL = r"(?:0x[\da-fA-F]+|\d+)"
_OPERAND = rf"(?:{_REGISTER}|{_LITERAL}u)"
_MOVE = re.compile(rf"    ({_REGISTER}) = ({_OPERAND});")
_UPDATE = re.compile(rf"    ({_REGISTER}) (\+=|-=|\|=|&=|\^=|<<=|>>=) ({_LITERAL})u?;")
_PURE = re.compile(rf"    ({_REGISTER}) = {_OPERAND}(?: [|&+*^\-] {_OPERAND})*;")
_ADDRESS = re.compile(
    r"(sh4_(?:r8|r16|r32|w8|w16|w32|r_f32|w_f32|op_fmov_load|op_fmov_store)\(ctx, )"
    rf"({_REGISTER}(?: \+ {_OPERAND})?)(?=[,)])"
)
_REGISTER_REF = re.compile(_REGISTER)
_INTEGER_OPS = {
    "+=": operator.add, "-=": operator.sub, "|=": operator.or_, "&=": operator.and_,
    "^=": operator.xor, "<<=": operator.lshift, ">>=": operator.rshift,
}


def fold_ram_addresses(body: str) -> str:
    """Replace only address operands. Guest register writes remain observable."""
    known: dict[str, int] = {}

    def replace_register(match: re.Match) -> str:
        register = match.group()
        address = known.get(register)
        if address is not None and (address & 0x5C000000) == 0x0C000000:
            return f"0x{address:08X}u"
        return register

    def replace_address(match: re.Match) -> str:
        return match[1] + _REGISTER_REF.sub(replace_register, match[2])

    lines = body.split("\n")
    for index, line in enumerate(lines):
        # Labels, conditional exits, delay slots and compound statements end a run.
        if line.count(";") != 1 or "{" in line or "}" in line:
            known.clear()
            continue
        lines[index] = _ADDRESS.sub(replace_address, line)
        if move := _MOVE.fullmatch(line):
            dest, source = move.groups()
            if source.endswith("u"):
                known[dest] = int(source[:-1], 0)
            elif source in known:
                known[dest] = known[source]
            else:
                known.pop(dest, None)
        elif update := _UPDATE.fullmatch(line):
            dest, op, literal = update.groups()
            amount = int(literal, 0)
            if op in ("<<=", ">>=") and amount >= 32:
                known.pop(dest, None)
            elif dest in known:
                known[dest] = _INTEGER_OPS[op](known[dest], amount) & 0xFFFFFFFF
        elif assignment := _PURE.fullmatch(line):
            known.pop(assignment[1], None)
        else:
            # Memory helpers can reach devices or modify the guest context.
            known.clear()
    return "\n".join(lines)
