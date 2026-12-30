#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 D_801C085C[];
extern void *gEventTimer;
extern u8 D_801C0980[];
void loadEventTimerLabel(void *arg0);
void startEventTimerTargetSync(void);

/* Loads the sync label, sets the timer's 0x122 field to 7 and points its 0x128 field at the alternate target data, then starts target sync. */ void func_801A7E9C(void) {
    loadEventTimerLabel(D_801C0980);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 7;
    *(void **)((s8 *)gEventTimer + 0x128) = (void *)D_801C085C;
    startEventTimerTargetSync();
}

