#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800AAA30 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* Writes pc to the RSP program counter only when the RSP is halted (SP_STATUS bit 0 set); returns -1 otherwise. */ int setRspPcIfHalted(unsigned int pc, unsigned int spStatus) {
    int unused;
    spStatus = *(volatile unsigned int *)0xA4040010;
    if (!(spStatus & 1)) {
        return -1;
    }
    *(volatile unsigned int *)0xA4080000 = pc;
    return 0;
}
 




