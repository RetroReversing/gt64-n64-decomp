extern s16 gFadeMode;
extern s32 *gEventTimer;
extern void requestEventTimerRecordLoad(void);
void addEventTimerRange(s32, s32);

void func_801B546C(void) {
    if (gFadeMode == -4) {
        addEventTimerRange(0x6001, 0x6FFF);
        *gEventTimer = (s32)&requestEventTimerRecordLoad;
    }
}
