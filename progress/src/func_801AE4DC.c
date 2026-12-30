extern s32 **gEventTimer;
extern s8 eventTimerSlideStep;
extern s32 eventTimerFree;
void addEventTimerRange(s32, s32);

void func_801AE4DC(void) {
    eventTimerSlideStep = 0x3;
    addEventTimerRange(0x4000, 0x4FFF);
    *gEventTimer = &eventTimerFree;
}
