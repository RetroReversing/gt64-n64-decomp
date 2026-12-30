extern u8 *gEventTimer;
extern void enterEventTimerRow(void);

/* Clears the event timer's racer number, then enters the timer's row. */
void resetEventTimerRacerNum(void) {
    ((struct RaceEventTimer *)gEventTimer)->racerNum = 0;
    enterEventTimerRow();
}
