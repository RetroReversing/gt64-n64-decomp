s32 formatRaceTime(s32, u8 *);
extern u8 *gEventTimer;
extern s32 gSplitBestTime;
extern s32 refreshEventTimerBestSplit;

/* Formats the best split time into the timer's text buffer at offset 0x120, then sets the timer callback to refreshEventTimerBestSplit. */ void formatEventTimerBestSplit(void) {
    formatRaceTime(gSplitBestTime, gEventTimer + 0x120);
    *(s32 *) gEventTimer = (s32) &refreshEventTimerBestSplit;
}
