#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern u8 eventTimerConfirmLabel[];
void loadEventTimerLabel(void *);
void initEventTimerTargetSync(void);

/* Confirm step 4: loads the confirm label, sets its display value to 0x7F, flags the timer as visible, copies the target's state byte, then starts target sync. */ void func_801AA834(void) {
    u8 *timer;

    loadEventTimerLabel(eventTimerConfirmLabel);
    *(s16 *)(gEventTimer + 0x76) = 0x7F;
    timer = gEventTimer;
    timer[0x118] |= 0x80;
    timer = gEventTimer;
    eventTimerTarget = *(u8 **)(timer + 0xC);
    timer[0x83] = eventTimerTarget[0x83];
    initEventTimerTargetSync();
}

