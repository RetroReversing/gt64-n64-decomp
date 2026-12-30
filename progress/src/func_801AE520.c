extern void **gEventTimer;
extern s8 eventTimerSlideStep;
void stopEventMusic(void);
void addEventTimerRange(s32, s32);
void eventTimerFree(void);

void func_801AE520(void) {
    eventTimerSlideStep = -3;
    stopEventMusic();
    addEventTimerRange(0x4000, 0x4FFF);
    *gEventTimer = eventTimerFree;
}
