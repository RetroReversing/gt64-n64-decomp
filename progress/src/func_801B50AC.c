extern s16 gFadeMode;
extern s32 *gEventTimer;
extern void requestEventTimerRecordLoad(void);
void func_801B50AC(void) {
    if (gFadeMode == -4) {
        addEventTimerRange(0x6001, 0x6FFF);
        *gEventTimer = (s32)&requestEventTimerRecordLoad;
    }
}
