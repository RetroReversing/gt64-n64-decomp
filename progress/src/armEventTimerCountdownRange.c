extern s32 gEventTimer;
void armEventTimerCountdown(void);

/* Adds event timer range 0x4010-0x47FF, then queues armEventTimerCountdown as the next callback. */ void armEventTimerCountdownRange(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = armEventTimerCountdown;
}
