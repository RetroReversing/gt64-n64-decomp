extern s32 **gEventTimer;
extern s32 setupEventTimerAfterFadeOutAlt;
void requestScreenFade(s32, s32, s32, s32);

void func_801B5748(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &setupEventTimerAfterFadeOutAlt;
}
