# seq commands

.macro seq_write val, pos, offset
    .byte 0xc7, \val
    .byte (\pos - sequence_start + \offset) >> 8, (\pos - sequence_start + \offset) & 0xff
.endm

.macro seq_changevolscale a
    .byte 0xd9
    .byte \a
.endm

.macro seq_unreservenotes
    .byte 0xf0
.endm

.macro seq_reservenotes a
    .byte 0xf1
    .byte \a
.endm

.macro seq_bltz_rel a
    .byte 0xf2
    .byte (\a - sequence_start) >> 8, (\a - sequence_start) & 0xff
.endm

.macro seq_beqz_rel a
    .byte 0xf3
    .byte (\a - sequence_start) >> 8, (\a - sequence_start) & 0xff
.endm

.macro seq_jump_rel a
    .byte 0xf4
    .byte (\a - sequence_start) >> 8, (\a - sequence_start) & 0xff
.endm

# chan commands

.macro chan_delayshort a
    .byte 0x0 + \a
.endm

.macro chan_startchannel a, b
    .byte 0x20 + \a
    .byte (\b - sequence_start) >> 8, (\b - sequence_start) & 0xff
.endm

.macro chan_ioreadval a
    .byte 0x60 + \a
.endm

.macro chan_testlayerfinished a
    .byte 0x80 + \a
.endm

.macro chan_setlayer a, b
    .byte 0x88 + \a
    .byte (\b - sequence_start) >> 8, (\b - sequence_start) & 0xff
.endm

.macro chan_freelayer a
    .byte 0x90 + \a
.endm

.macro chan_dynsetlayer a
    .byte 0x98 + \a
.endm

.macro chan_disablechannel a
    .byte 0xcd
    .byte \a
.endm

.macro chan_setreverbindex a
    .byte 0xe5
    .byte \a
.endm

.macro chan_setbookoffset a
    .byte 0xe6
    .byte \a
.endm

.macro chan_setsettings_embedded a
    .byte 0xe7
    .byte (\a - sequence_start) >> 8, (\a - sequence_start) & 0xff
.endm

.macro chan_setsettings a, b, c, d, e, f, g, h
    .byte 0xe8
    .byte \a
    .byte \b
    .byte \c
    .byte \d
    .byte \e
    .byte \f
    .byte \g
    .byte \h
.endm

.macro chan_setnotepriority a
    .byte 0xe9
    .byte \a
.endm

.macro chan_hang
    .byte 0xea
.endm

.macro chan_setbankandinstr a
    .byte 0xeb
    .byte \a
.endm

.macro chan_resetvibrato
    .byte 0xec
.endm

.macro chan_unreservenotes
    .byte 0xf0
.endm

.macro chan_reservenotes a
    .byte 0xf1
    .byte \a
.endm

.macro chan_bltz_rel a
    .byte 0xf2
    .byte \a
.endm

.macro chan_beqz_rel a
    .byte 0xf3
    .byte \a
.endm

.macro chan_jump_rel a
    .byte 0xf4
    .byte \a
.endm