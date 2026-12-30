extern s16 gFadeMode;
extern s32 *gEventTimer;
extern void func_801B48D8(void);
void func_801B50AC(void) {
    if (gFadeMode == -4) {
        addEventTimerRange(0x6001, 0x6FFF);
        *gEventTimer = (s32)&func_801B48D8;
    }
}
