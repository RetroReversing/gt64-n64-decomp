extern struct RaceEventTimer *gEventTimer;
void func_801B6394(void);

/* Marks racer 1 as the active racer on the event timer, then runs the next step. */
void setEventTimerFirstRacer(void) {
    gEventTimer->racerNum = 1;
    func_801B6394();
}
