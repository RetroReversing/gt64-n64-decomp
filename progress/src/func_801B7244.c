extern s32 **gEventTimer;
extern s8 eventTimerSlideStep;
extern s32 eventTimerFree;
void func_800017B4(s32, s32);

void func_801B7244(void) {
    eventTimerSlideStep = -0x6;
    func_800017B4(0x4000, 0x4FFF);
    *gEventTimer = &eventTimerFree;
}
