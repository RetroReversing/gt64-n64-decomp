#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_801C07EC(void);
extern char D_801C0908[];
extern char gEventTimer[];
void loadEventTimerLabel(void *arg0);
void startEventTimerTargetSync(void);

/* Loads the target setup label, sets the timer's state to 7, installs its next-step callback, and starts the target sync. */ void func_801A7D44(void) {
    loadEventTimerLabel(D_801C0908);
    *(s16 *)(*(s8 **)gEventTimer + 0x122) = 7;
    *(void **)(*(s8 **)gEventTimer + 0x128) = (void *)func_801C07EC;
    startEventTimerTargetSync();
}
