extern void **gEventTimer;
void advanceEventTimerRecordLoad(void);

/* Starts a white screen fade, then moves the event timer on to advanceEventTimerRecordLoad. */
void startEventTimerRecordFade(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = advanceEventTimerRecordLoad;
}
