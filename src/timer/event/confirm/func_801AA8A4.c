#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern u8 D_801C0BBC[];
void loadEventTimerLabel(void *);
void initEventTimerTargetSync(void);

/* Confirm step 5: loads the confirm label, marks the timer as shown, copies the target's state into the timer and starts the target sync. */ void func_801AA8A4(void) {
    u8 *timer;

    loadEventTimerLabel(D_801C0BBC);
    *(s16 *)(gEventTimer + 0x76) = 0x80;
    timer = gEventTimer;
    timer[0x118] |= 0x80;
    timer = gEventTimer;
    eventTimerTarget = *(u8 **)(timer + 0xC);
    timer[0x83] = eventTimerTarget[0x83];
    initEventTimerTargetSync();
}

