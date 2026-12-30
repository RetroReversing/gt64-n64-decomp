#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerAdd(void (*)(void), s32, s32);
void beginEventTimerSlide(void);
void addEventTimerEntryList(void);
void updateEventSelectMenu(void);

/* Starts the event timer slide-in: queues the slide callback, sets the slide position and offsets, adds the entry list, then switches to the select menu state. */ void func_801A2FE4(void) {
    eventTimerAdd(beginEventTimerSlide, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x110;
    *(f64 *)(gEventTimer + 0x140) = 288.0;
    *(f64 *)(gEventTimer + 0x40) = 288.0;
    *(f64 *)(gEventTimer + 0x148) = 0.0;
    addEventTimerEntryList();
    *(void (**)(void))gEventTimer = updateEventSelectMenu;
}

