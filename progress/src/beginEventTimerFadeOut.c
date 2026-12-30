extern void **gEventTimer;
void tickEventTimerFadeOutWait(void);

/* Starts a screen fade to white at speed 0x10 and installs tickEventTimerFadeOutWait to wait for it to finish. */
void beginEventTimerFadeOut(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = tickEventTimerFadeOutWait;
}
