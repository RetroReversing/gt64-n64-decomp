extern void *gEventTimer;
void func_801B6394(void);

/* Sets the event timer's racer number (0x22) to 2 (racer 2, 1-based), then runs the follow-up update at func_801B6394. */ void selectSecondRacerEventTimer(void) {
    *(s16 *)((s8 *)gEventTimer + 0x22) = 2;
    func_801B6394();
}
