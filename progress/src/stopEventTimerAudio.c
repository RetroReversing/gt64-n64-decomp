extern void *gEventTimer;
void stopAllSfx(void);
void finishEventTimerAudio(void);

/* Stops all sound effects and makes the event timer's next update call finishEventTimerAudio. */ void stopEventTimerAudio(void) {
    stopAllSfx();
    *(void **)gEventTimer = (void *)finishEventTimerAudio;
}
