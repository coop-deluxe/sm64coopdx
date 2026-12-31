# seq commands

.macro seq_unreservenotes
    .byte 0xf1
.endm

.macro seq_reservenotes a
    .byte 0xf2
    .byte \a
.endm

# chan commands

.macro chan_testlayerfinished a
    .byte 0x0 + \a
.endm

.macro chan_startchannel a, b
    .byte 0x10 + \a
    .byte (\b - sequence_start) >> 8, (\b - sequence_start) & 0xff
.endm

.macro chan_disablechannel a
    .byte 0x20 + \a
.endm

.macro chan_setnotepriority a
    .byte 0x60 + \a
.endm

.macro chan_ioreadval a
    .byte 0x80 + \a
.endm

.macro chan_setlayer a, b
    .byte 0x90 + \a
    .byte (\b - sequence_start) >> 8, (\b - sequence_start) & 0xff
.endm

.macro chan_freelayer a
    .byte 0xa0 + \a
.endm

.macro chan_dynsetlayer a
    .byte 0xb0 + \a
.endm

.macro chan_setupdatesperframe a
    .byte 0xd6
    .byte \a
.endm

.macro chan_unreservenotes
    .byte 0xf1
.endm

.macro chan_reservenotes a
    .byte 0xf2
    .byte \a
.endm

.macro chan_hang
    .byte 0xf3
.endm
