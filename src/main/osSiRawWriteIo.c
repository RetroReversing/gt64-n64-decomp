#include "common.h"

/* adapted from similar verified C in func_800AA8A0 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
s32 osSiRawWriteIo(s32 devAddr, s32 val) {
    extern s32 func_8005A290(void);
    if (func_8005A290() != 0) {
        return -1;
    }
    *(volatile s32*)(0xA0000000 | devAddr) = val;
    return 0;
}
