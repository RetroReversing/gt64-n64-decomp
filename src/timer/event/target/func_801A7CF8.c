#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
extern u8 D_801C08F4[];
extern u8 D_801C07D0[];
void loadEventTimerLabel(void *arg0);
void startEventTimerTargetSync(void);

/* Loads the target label, sets the timer's 0x122 field to 7 and points its 0x128 field at the target phase data, then starts target sync. */ void func_801A7CF8(void) {
    loadEventTimerLabel(D_801C08F4);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 7;
    *(void **)((s8 *)gEventTimer + 0x128) = D_801C07D0;
    startEventTimerTargetSync();
}

