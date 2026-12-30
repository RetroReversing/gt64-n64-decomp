#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 D_801C0A80[];
void loadEventTimerLabel(void *);
void loadEventTimerTarget(void);

/* Loads the default timer label entry, shows the label, sets the visible flag on the timer, and loads the target position. */ void func_801A87D4(void) {
    loadEventTimerLabel(D_801C0A80);
    *(s16 *)(gEventTimer + 0x76) = 0x80;
    *(u8 *)(gEventTimer + 0x118) = (u8)(*(u8 *)(gEventTimer + 0x118) | 0x80);
    loadEventTimerTarget();
}
