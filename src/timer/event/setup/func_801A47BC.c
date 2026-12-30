#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
void eventTimerAdd(void (*)(void), s32, s32);
void registerEventTimerCallbacks(void);
void beginEventTimerSlide(void);
void updateEventMenuChoice(void);
void startEventTimerEntryWait(void);

/* Mirror of startEventTimerEntrySlide: moves the event timer 288 units back the other way with a -16 speed, queues the slide callback, sets the exit label and direction, then hands over to the menu choice state. */ void func_801A47BC(void) {
    *(f64 *)(gEventTimer + 0x140) -= 288.0;
    *(f64 *)(gEventTimer + 0x148) = -16.0;
    registerEventTimerCallbacks();
    eventTimerAdd(beginEventTimerSlide, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x113;
    gEventTimer[0x151] = 0xFF;
    *(void (**)(void))gEventTimer = updateEventMenuChoice;
    startEventTimerEntryWait();
}

