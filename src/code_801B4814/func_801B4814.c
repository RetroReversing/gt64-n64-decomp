#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_801B4814(u16 *arg0) {
    u16 sum = arg0[0];
    u8 *p = (u8 *) (arg0 + 2);
    u16 *data;
    u32 i;

    for (i = 0; i < 11; i++) {
        sum += *p++;
    }
    if ((sum ^ arg0[1]) != 0) {
        arg0[0] = 0xFFFF;
        for (i = 0, data = arg0 + 2; i < 11; i++) {
            *data++ = 0xFFFF;
        }
        arg0[1] = 0;
        return 1;
    }
    return 0;
}

