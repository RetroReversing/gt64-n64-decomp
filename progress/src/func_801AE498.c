extern s32 **gEventTimer;
extern s8 eventTimerSlideStep;
extern s32 eventTimerFree;
void addEventTimerRange(s32, s32);

void func_801AE498(void) {
    eventTimerSlideStep = 0x1E;
    addEventTimerRange(0x4000, 0x4FFF);
    *gEventTimer = &eventTimerFree;
}
