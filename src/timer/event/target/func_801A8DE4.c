#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_801C07EC(void);
extern void *gEventTimer;
extern u8 D_801C0AD0[];

void loadEventTimerLabel(void *arg0);
void startEventTimerSelectionSync(void);

/* Prepares the event timer's selection sync: loads its label, sets the 0x122 counter to 10, installs the callback, and starts the sync. */ void func_801A8DE4(void) {
    loadEventTimerLabel(D_801C0AD0);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 0xA;
    *(void **)((s8 *)gEventTimer + 0x128) = (void *)func_801C07EC;
    startEventTimerSelectionSync();
}
