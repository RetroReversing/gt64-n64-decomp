extern s32 **gEventTimer;
extern s8 eventTimerSlideStep;
extern s32 eventTimerFree;
void addEventTimerRange(s32, s32);

/* Switches the event timer to free mode: sets the slide step to -6, adds the 0x4000-0x4FFF range, and makes eventTimerFree the timer's update callback. */ void enterEventTimerFreeMode(void) {
    eventTimerSlideStep = -0x6;
    addEventTimerRange(0x4000, 0x4FFF);
    *gEventTimer = &eventTimerFree;
}
