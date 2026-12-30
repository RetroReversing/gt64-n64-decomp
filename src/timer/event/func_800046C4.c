#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
void armEventTimerAdvance(void);
s32 sumActiveSlotIds(void);
void finishEventTimerSlide(void);
void resetEventTimerSystem(void);
extern u8 eventTimerPhase;
extern void (**gEventTimer)(void);
extern s8 eventTimerSlideStep;
extern u8 eventTimerSlotMask;
extern s16 gTimerCompletedMask;

/* Waits for the event timer's active slots to finish; when some have completed, moves the timer on to the next handler. */ void func_800046C4(void) {
    s32 completedSlots;

    if (eventTimerSlideStep == -5) {
        eventTimerSlideStep = 0;
        *gEventTimer = finishEventTimerSlide;
    } else if (eventTimerSlideStep == -0x32) {
        eventTimerSlideStep = 0;
        *gEventTimer = resetEventTimerSystem;
    } else if ((eventTimerPhase & 0xC) != 0xC) {
        eventTimerPhase = (u8)sumActiveSlotIds();
        completedSlots = (eventTimerPhase &= (eventTimerSlotMask & gTimerCompletedMask));
        if (completedSlots != 0) {
            if (completedSlots == 3) {
                eventTimerPhase = 1;
            }
            *gEventTimer = armEventTimerAdvance;
            armEventTimerAdvance();
        }
    }
}

