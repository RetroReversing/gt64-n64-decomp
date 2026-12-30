extern s32 *gEventTimer;
extern s8 eventTimerSlideStep;
extern s32 D_800EAB1C;
extern s32 eventTimerHoldTick;
extern s32 func_8000360C;
extern s32 func_80003810;

s32 sumActiveSlotIds(void);
void func_8000BFE8(void);
void addEventTimerRange(s32, s32);
void setEventTimerState(s32 *, s32 *);
void stopEventMusic(void);
void func_80025340(void);

void func_80003760(void) {
    if (sumActiveSlotIds() != 0) {
        gEventTimer[0] = (s32)&func_80003810;
    } else {
        D_800EAB1C = D_800EAB1C - 1;
        if (D_800EAB1C <= 0) {
            stopEventMusic();
            func_80025340();
            eventTimerSlideStep = 0;
            func_8000BFE8();
            addEventTimerRange(0x1000, 0x1FFF);
            addEventTimerRange(0x4000, 0x4FFF);
            setEventTimerState(&eventTimerHoldTick, &func_8000360C);
            gEventTimer[7] = 4;
        }
    }
}
