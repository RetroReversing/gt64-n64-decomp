extern void **gEventTimer;
void beginEventTimerFree(void);

/* Starts a white screen fade (0x10) and queues beginEventTimerFree as the next event timer callback. */ void armEventTimerFreeFade(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = beginEventTimerFree;
}
