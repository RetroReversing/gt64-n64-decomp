s32 formatRaceTime(s32, u8 *);
extern u8 *gEventTimer;
extern s32 gSplitBestTime;
extern s32 refreshEventTimerBestSplit;

void func_80021C94(void) {
    formatRaceTime(gSplitBestTime, gEventTimer + 0x120);
    *(s32 *) gEventTimer = (s32) &refreshEventTimerBestSplit;
}
