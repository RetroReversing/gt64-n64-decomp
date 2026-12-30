#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* Reads one signed byte from the sequence command stream, stores it on the voice as a float in 1/100 units at +0x2C, and returns the stream position after it. */
void *func_80044CB0(void *voice, u8 *cmd) {
    s32 value;

    value = *cmd;
    cmd = cmd + 1;
    if (value & 0x80) {
        value |= ~0xFF;
    }
    *(f32 *)((u8 *)voice + 0x2C) = (f32)((f64)(f32)value / 100.0);
    return cmd;
}

