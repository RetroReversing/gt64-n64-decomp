extern s32 **gEventTimer;
extern s32 setupEventTimerAfterFadeOutAlt;
void requestScreenFade(s32, s32, s32, s32);

/**
 * Arms the event timer screen fade.
 */
void armEventTimerScreenFade(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &setupEventTimerAfterFadeOutAlt;
}
