#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* adapted from similar verified C in __osSpRawStartDma in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
s32 __osSpRawStartDma(s32 direction, u32 devAddr, void *dramAddr, u32 size) {
    if (func_80056940 ())
        return -1;
    *(volatile u32 *)0xA4040000 = devAddr;
    *(volatile u32 *)0xA4040004 = osVirtualToPhysical (dramAddr);
    if (direction == 0)
        *(volatile u32 *)0xA404000C = size - 1;
    else
        *(volatile u32 *)0xA4040008 = size - 1;
    return 0;
}

