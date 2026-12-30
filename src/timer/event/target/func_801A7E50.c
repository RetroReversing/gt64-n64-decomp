#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern u8 D_801C096C[];
extern u8 D_801C0840[];
void loadEventTimerLabel(void *arg0);
void startEventTimerTargetSync(void);

/* Prepares the event timer's target sync: loads its label, sets the 0x122 counter to 7, points 0x128 at its data, and starts the sync. */ void func_801A7E50(void) {
    loadEventTimerLabel(D_801C096C);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 7;
    *(void **)((s8 *)gEventTimer + 0x128) = D_801C0840;
    startEventTimerTargetSync();
}
