extern void **gEventTimer;
extern s8 eventTimerSlideStep;
void func_800423F0(void);
void func_800017B4(s32, s32);
void eventTimerFree(void);

void func_801AE520(void) {
    eventTimerSlideStep = -3;
    func_800423F0();
    func_800017B4(0x4000, 0x4FFF);
    *gEventTimer = eventTimerFree;
}
