extern void **gEventTimer;
void startEventTimerFadeRange(void);

/* Starts a white screen fade over 16 frames, then moves this event timer into the fade-range state. */ void enterEventTimerFadeOut(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = startEventTimerFadeRange;
}
