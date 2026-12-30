extern s32 gEventTimer;
void requestScreenFade(s32, s32, s32, s32);
void resetEventTimerOnFadeOut(void);

/* Starts a white screen fade-out over 0x10 steps; the event timer then moves to resetEventTimerOnFadeOut. */
void startEventFadeOutReset(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *(void **)gEventTimer = resetEventTimerOnFadeOut;
}
