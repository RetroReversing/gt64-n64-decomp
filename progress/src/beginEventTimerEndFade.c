extern s32 **gEventTimer;
extern s32 endEventTimerOnFadeOut;
void requestScreenFade(s32, s32, s32, s32);

/* Starts a white screen fade (alpha 0x10) and installs endEventTimerOnFadeOut as the timer callback to run once it finishes. */ void beginEventTimerEndFade(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &endEventTimerOnFadeOut;
}
