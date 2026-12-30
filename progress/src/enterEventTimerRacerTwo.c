extern void *gEventTimer;
void enterEventTimerRow(void);

/* Selects racer 2 on the event timer and enters its menu row. */ void enterEventTimerRacerTwo(void) {
    *(s16 *)((s8 *)gEventTimer + 0x22) = 2;
    enterEventTimerRow();
}
