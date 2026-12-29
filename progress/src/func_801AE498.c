extern s32 **gEventTimer;
extern s8 eventTimerSlideStep;
extern s32 eventTimerFree;
void func_800017B4(s32, s32);

void func_801AE498(void) {
    eventTimerSlideStep = 0x1E;
    func_800017B4(0x4000, 0x4FFF);
    *gEventTimer = &eventTimerFree;
}
