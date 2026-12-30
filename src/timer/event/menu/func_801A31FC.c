#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void eventTimerAdd(void (*)(void), s32, s32);
void beginEventTimerSlide(void);
void addEventTimerEntryList(void);
void updateEventSelectMenu(void);
void startEventTimerEntryWait(void);

/* Starts the event timer's entry menu: slides the timer in, sets its position and alpha, adds the entry list, then switches to updateEventSelectMenu and waits for entry. */ void func_801A31FC(void) {
    eventTimerAdd(beginEventTimerSlide, 0x4080, 1);
    *(s16 *)(gEventTimer + 0x152) = 0x110;
    gEventTimer[0x151] = 0xFF;
    *(f64 *)(gEventTimer + 0x140) -= 288.0;
    *(f64 *)(gEventTimer + 0x148) = -16.0;
    addEventTimerEntryList();
    *(void (**)(void))gEventTimer = updateEventSelectMenu;
    startEventTimerEntryWait();
}

