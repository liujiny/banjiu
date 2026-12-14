.section .text,"xr"
.globl _r95_spacer_keep
_r95_spacer_keep:
    ret
    .fill 0xAF2B, 1, 0xCC

.section .text$dz,"xr"
.globl _r111_dz_keep
_r111_dz_keep:
    ret
    .fill 0x11A0, 1, 0xCC

.section .text$zzz,"xr"
.globl _r111_zzz_keep
_r111_zzz_keep:
    ret
    .fill 0x700, 1, 0xCC

.section .rdata$z,"dr"
.globl _r111_rdata_pad
_r111_rdata_pad:
    .byte 0x00
    .fill 0x6E60, 1, 0x00
