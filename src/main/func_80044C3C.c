#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void *func_80044C3C(void *arg0, u8 *arg1) {
    u8 v;
    u16 t;

    v = *arg1;
    arg1 = arg1 + 1;
    if (v < 0x80) {
        *(s16 *)((u8 *)arg0 + 0xC0) = v;
    } else {
        t = v;
        t &= 0x7F;
        t <<= 8;
        *(s16 *)((u8 *)arg0 + 0xC0) = t;
        t += *arg1;
        *(s16 *)((u8 *)arg0 + 0xC0) = t;
        arg1 = arg1 + 1;
    }
    return arg1;
}

