#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800AA850 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* Reads one 32-bit word from the SI device address after the SI controller is idle; returns -1 if it is busy. */ s32 osSiRawReadIo(s32 devAddr, s32* data) {
    if (func_8005A290() != 0) {
        return -1;
    }
    *data = *(volatile s32*)(0xA0000000 | devAddr);
    return 0;
}

