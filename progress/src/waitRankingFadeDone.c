extern s16 gFadeMode;
extern void *gEventTimer;
void waitEventTimerConfirmPress(void);
/* Waits for the screen fade to finish, then hands the event timer to the confirm-press state. */ void waitRankingFadeDone(void) {
    if (gFadeMode == 0) {
        *(void **)gEventTimer = (void *)&waitEventTimerConfirmPress;
    }
}
