#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
extern char D_801C0A6C[];
void loadEventTimerLabel(void *arg0);
void loadEventTimerTarget(void);

/* Loads the target label entry, sets the display field to 0x7F and the hold bit on the timer state, then loads the timer target. */ void func_801A8780(void) {
    void *temp_v0;

    loadEventTimerLabel(D_801C0A6C);
    *(s16 *)((s8 *)gEventTimer + 0x76) = 0x7F;
    temp_v0 = gEventTimer;
    *(u8 *)((s8 *)temp_v0 + 0x118) = (u8)(*(u8 *)((s8 *)temp_v0 + 0x118) | 0x80);
    loadEventTimerTarget();
}
