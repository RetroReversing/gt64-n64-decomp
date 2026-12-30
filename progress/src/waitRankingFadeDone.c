extern s16 gFadeMode;
extern void *gEventTimer;
void waitEventTimerConfirmPress(void);
void waitRankingFadeDone(void) {
    if (gFadeMode == 0) {
        *(void **)gEventTimer = (void *)&waitEventTimerConfirmPress;
    }
}
