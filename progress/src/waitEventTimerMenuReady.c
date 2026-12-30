extern s16 gEventTimerIntroStep;
extern u8 gEventTimer[];
void eventTimerSetupMenu(void);
/* Waits for the event timer intro (step -1) to start, then resets the step to 0 and points the timer's update callback at eventTimerSetupMenu. */ void waitEventTimerMenuReady(void) {
    if (gEventTimerIntroStep == -1) {
        gEventTimerIntroStep = 0;
        *(*(void (***)(void))gEventTimer) = (void (*)(void))eventTimerSetupMenu;
    }
}
