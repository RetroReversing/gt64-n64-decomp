void armEventTimerAdvance(void);
s32 sumActiveSlotIds(void);
void finishEventTimerSlide(void);
void resetEventTimerSystem(void);
extern u8 eventTimerPhase;
extern void (**gEventTimer)(void);
extern s8 eventTimerSlideStep;
extern u8 D_800E8838;
extern s16 gTimerCompletedMask;

/* Waits for the event timer's active slots to finish; when some have completed, moves the timer on to the next handler. */ void eventTimerWaitForSlots(void) {
    s32 completedSlots;

    if (eventTimerSlideStep == -5) {
        eventTimerSlideStep = 0;
        *gEventTimer = finishEventTimerSlide;
    } else if (eventTimerSlideStep == -0x32) {
        eventTimerSlideStep = 0;
        *gEventTimer = resetEventTimerSystem;
    } else if ((eventTimerPhase & 0xC) != 0xC) {
        eventTimerPhase = (u8)sumActiveSlotIds();
        completedSlots = (eventTimerPhase &= (D_800E8838 & gTimerCompletedMask));
        if (completedSlots != 0) {
            if (completedSlots == 3) {
                eventTimerPhase = 1;
            }
            *gEventTimer = armEventTimerAdvance;
            armEventTimerAdvance();
        }
    }
}
