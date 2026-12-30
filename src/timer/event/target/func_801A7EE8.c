#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
extern u8 D_801C0994[];
extern u8 D_801C0878[];
void loadEventTimerLabel(void *arg0);
void startEventTimerTargetSync(void);

/* Loads the D_801C0994 label, sets the timer's state to 7 and its label pointer to D_801C0878, then starts the target sync. */ void func_801A7EE8(void) {
    loadEventTimerLabel(D_801C0994);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 7;
    *(void **)((s8 *)gEventTimer + 0x128) = D_801C0878;
    startEventTimerTargetSync();
}
