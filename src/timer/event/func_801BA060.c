#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern s16 carRanks;
extern char D_801BA0AC[];

/* Sets the timer's mode from the car's ranking: the first four places use mode 0, the rest use mode 3, then installs the ranking state callback. */ void func_801BA060(void) {
    if (carRanks < 4) {
        *(s16 *)((s8 *)gEventTimer + 0x120) = 0;
    } else {
        *(s16 *)((s8 *)gEventTimer + 0x120) = 3;
    }
    *(char **)gEventTimer = D_801BA0AC;
}
