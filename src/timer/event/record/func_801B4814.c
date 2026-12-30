#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Checks a saved event record's checksum. If it is bad, clears the record to 0xFFFF and returns 1; otherwise returns 0. */ s32 func_801B4814(u16 *arg0) {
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

