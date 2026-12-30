#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in __osSiRawStartDma in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* Starts a serial interface DMA transfer: direction 1 writes the buffer to the PIF (flushing the cache first), direction 0 reads from it (invalidating the cache after). Returns -1 if the SI is busy. */ s32 __osSiRawStartDma(s32 direction, void *dramAddr) {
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

