extern s32 **gEventTimer;
extern s32 endEventTimerOnFadeOut;
void requestScreenFade(s32, s32, s32, s32);

void func_801B4778(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &endEventTimerOnFadeOut;
}
