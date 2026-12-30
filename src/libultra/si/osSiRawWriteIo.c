#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800AA8A0 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* Writes one word to a PIF/SI device register through the uncached KSEG1 window. Returns -1 if the SI bus is busy, otherwise 0. */ s32 osSiRawWriteIo(s32 devAddr, s32 val) {
    extern s32 func_8005A290(void);
    if (func_8005A290() != 0) {
        return -1;
    }
    *(volatile s32*)(0xA0000000 | devAddr) = val;
    return 0;
}

