#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 *gEventTimer;
extern s8 eventTimerSlideStep;
extern s32 eventTimerCountdown;
extern s32 eventTimerHoldTick;
extern s32 armEventTimerReset;
extern s32 beginEventTimerHold;

s32 sumActiveSlotIds(void);
void resetEventTimerCounters(void);
void addEventTimerRange(s32, s32);
void setEventTimerCallback(s32 *, s32 *);
void stopEventMusic(void);
void resetTrackSlots(void);

/* Per-frame event timer callback: if any pad is holding a slot's button, switch to the hold state; otherwise count down, and when time runs out stop the music, reset the slide and track state, and arm the reset state. */
void func_80003760(void) {
    if (sumActiveSlotIds() != 0) {
        gEventTimer[0] = (s32)&beginEventTimerHold;
    } else {
        eventTimerCountdown = eventTimerCountdown - 1;
        if (eventTimerCountdown <= 0) {
            stopEventMusic();
            resetTrackSlots();
            eventTimerSlideStep = 0;
            resetEventTimerCounters();
            addEventTimerRange(0x1000, 0x1FFF);
            addEventTimerRange(0x4000, 0x4FFF);
            setEventTimerCallback(&eventTimerHoldTick, &armEventTimerReset);
            gEventTimer[7] = 4;
        }
    }
}

