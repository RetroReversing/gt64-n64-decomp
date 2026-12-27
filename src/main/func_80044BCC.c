#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
u8 *func_80044BCC(void *arg0, u8 *arg1) {
    *(u8 *)((s8 *)arg0 + 0x109) = *arg1;
    arg1 += 2;
    *(u8 *)((s8 *)arg0 + 0xE9) = arg1[-1];
    *(f32 *)((s8 *)arg0 + 0x44) = (f32)((f64)-(f32)(*arg1) / 50.0);
    return arg1 + 1;
}

