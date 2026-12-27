#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80005F30(s32 *arg0) {
    s32 sum;
    s32 i;

    sum = *arg0;
    arg0 = (s32 *)((u8 *)arg0 + 4);
    i = 1;
loop:
    sum += arg0[0];
    sum += arg0[1];
    sum += arg0[2];
    sum += arg0[3];
    arg0 += 4;
    i += 4;
    if (i != 0x1D) {
        goto loop;
    }
    return sum;
}

