extern s16 gEventTimerIntroStep;
extern u8 gEventTimer[];
void setupEventTimerTasks(void);
/* On the first call (intro step -1), resets the intro step to 0 and points the event timer update at setupEventTimerTasks. */ void initEventTimerTasksOnce(void) {
    if (gEventTimerIntroStep == -1) {
        gEventTimerIntroStep = 0;
        *(*(void (***)(void))gEventTimer) = (void (*)(void))setupEventTimerTasks;
    }
}
