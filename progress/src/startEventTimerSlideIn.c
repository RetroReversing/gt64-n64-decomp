extern s32 **gEventTimer;
extern s8 eventTimerSlideStep;
extern s32 eventTimerFree;
void addEventTimerRange(s32, s32);

/* Starts the event timer slide-in: sets the slide step to 30, adds the 0x4000-0x4FFF range, and switches the timer callback to eventTimerFree. */
void startEventTimerSlideIn(void) {
    eventTimerSlideStep = 0x1E;
    addEventTimerRange(0x4000, 0x4FFF);
    *gEventTimer = &eventTimerFree;
}
