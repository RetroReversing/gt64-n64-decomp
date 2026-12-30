#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 D_801C0AE4[];
void loadEventTimerLabel(void *);
void initEventTimerTargetOffset(void);

/* Enters the target label stage: loads the label entry, marks the timer as hidden, then calls initEventTimerTargetOffset. */ void func_801A8EF4(void) {
    loadEventTimerLabel(D_801C0AE4);
    *(s16 *)(gEventTimer + 0x76) = 0x7F;
    *(u8 *)(gEventTimer + 0x118) = (u8)(*(u8 *)(gEventTimer + 0x118) | 0x80);
    initEventTimerTargetOffset();
}

