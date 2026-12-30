#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerAdd(void (*)(void), s32, s32);
void beginEventTimerSlideVariant(void);
void addEventTimerMenuTimers(void);
void updateEventMenuConfirm(void);

/* Enters the event timer confirm menu: queues the slide-in timer, sets the timer's start position, spawns the menu entries, and switches the timer's state callback to updateEventMenuConfirm. */ void func_801A364C(void) {
    eventTimerAdd(beginEventTimerSlideVariant, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x118;
    *(f64 *)(gEventTimer + 0x140) = 576.0;
    *(f64 *)(gEventTimer + 0x40) = 576.0;
    *(f64 *)(gEventTimer + 0x148) = 0.0;
    addEventTimerMenuTimers();
    *(void (**)(void))gEventTimer = updateEventMenuConfirm;
}

