extern struct RaceEventTimer *gEventTimer;
void enterEventTimerRow(void);

/* Selects racer 1 on the event timer, then enters the event timer row. */
void enterFirstRacerEventRow(void) {
    gEventTimer->racerNum = 1;
    enterEventTimerRow();
}
