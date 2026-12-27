#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800AAA30 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
int setRspPcIfHalted(unsigned int pc, unsigned int flag) {
    int unused;
    flag = *(volatile unsigned int *)0xA4040010;
    if (!(flag & 1)) {
        return -1;
    }
    *(volatile unsigned int *)0xA4080000 = pc;
    return 0;
}
 




