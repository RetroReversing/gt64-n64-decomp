#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void *func_80044CB0(void *arg0, u8 *arg1) {
    s32 v;

    v = *arg1;
    arg1 = arg1 + 1;
    if (v & 0x80) {
        v |= ~0xFF;
    }
    *(f32 *)((u8 *)arg0 + 0x2C) = (f32)((f64)(f32)v / 100.0);
    return arg1;
}
