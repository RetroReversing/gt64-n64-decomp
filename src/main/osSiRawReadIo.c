#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800AA850 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
s32 osSiRawReadIo(s32 devAddr, s32* data) {
    if (func_8005A290() != 0) {
        return -1;
    }
    *data = *(volatile s32*)(0xA0000000 | devAddr);
    return 0;
}

