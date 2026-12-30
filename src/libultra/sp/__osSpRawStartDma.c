#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in __osSpRawStartDma in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* Starts an RSP DMA between SP memory and DRAM by writing the SP address, DRAM address and length registers. Returns -1 without starting when the DMA engine is busy. */ /* Starts an RSP DMA between SP memory and DRAM by writing the SP address, DRAM address and length registers. Returns -1 without starting when the DMA engine is busy. */ s32 __osSpRawStartDma(s32 direction, u32 spMemAddr, void *ramAddr, u32 size) {
    if (spIsBusy ())
        return -1;
    *(volatile u32 *)0xA4040000 = spMemAddr;
    *(volatile u32 *)0xA4040004 = osVirtualToPhysical (ramAddr);
    if (direction == 0)
        *(volatile u32 *)0xA404000C = size - 1;
    else
        *(volatile u32 *)0xA4040008 = size - 1;
    return 0;
}

