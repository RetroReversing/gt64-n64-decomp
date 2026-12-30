/* adapted from similar verified C in updateEventTimerCountdown (matched), with its names changed by decompdecomp */
s32 queueDrawRecord();
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern u16 gEventTimerStep;
extern u8 *gEventTimer;
extern s32 eventTimerIdleTick;

/* Counts the event timer down by its step, ends the countdown at zero, and draws the timer label and value. */ void drawEventTimerCountdown(void) {
    s32 timeLeft;

    *(s32 *)(gEventTimer + 0x1C) -= gEventTimerStep;
    timeLeft = *(s32 *)(gEventTimer + 0x1C);
    if (timeLeft <= 0) {
        *(s32 *)(gEventTimer + 0x1C) = 0;
        *(s32 **)gEventTimer = &eventTimerIdleTick;
        timeLeft = *(s32 *)(gEventTimer + 0x1C);
    }
    if (timeLeft & 0x1000) {
        timeLeft = 0;
    } else {
        timeLeft = 6;
    }
    queueDrawRecord(*(s32 **)(gEventTimerLabels + gTextLanguage * 8 + 0xBA0), *(s16 *)(gEventTimerLabels + gTextLanguage * 8 + 0xBA4), *(s16 *)(gEventTimerLabels + gTextLanguage * 8 + 0xBA6), 8, (s16) timeLeft);
    queueDrawRecord(gEventTimer + 0x120, 0xDC, 0x1C, 0, (s16) timeLeft);
}
