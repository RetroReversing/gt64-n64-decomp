extern s32 **gEventTimer;
extern s8 eventTimerSlideStep;
extern s32 eventTimerFree;
void addEventTimerRange(s32, s32);

/* Sets the event timer slide step to +3, adds the 0x4000-0x4FFF range, and hands the per-frame callback to eventTimerFree. */ void startEventTimerSlideOut(void) {
    eventTimerSlideStep = 0x3;
    addEventTimerRange(0x4000, 0x4FFF);
    *gEventTimer = &eventTimerFree;
}
