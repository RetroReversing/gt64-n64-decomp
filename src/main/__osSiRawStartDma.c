#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* adapted from similar verified C in __osSiRawStartDma in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
s32 __osSiRawStartDma(s32 direction, void *dramAddr) {
    if (func_8005A290 ())
        return -1;

    if (direction == 1)
        osWritebackDCache(dramAddr, 64);  

    *(volatile u32 *)0xA4800000 = osVirtualToPhysical (dramAddr);

    if (direction == 0)
        *(volatile u32 *)0xA4800004 = 0x1FC007C0;
    else
        *(volatile u32 *)0xA4800010 = 0x1FC007C0;

    if (direction == 0)
        osInvalDCache (dramAddr, 64);

    return 0;
}

