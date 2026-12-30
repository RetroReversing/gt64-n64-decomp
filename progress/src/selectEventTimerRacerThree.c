extern void *gEventTimer;
void func_801B6394(void);

/* Sets the event timer's racer number to 3, then runs the follow-up step at func_801B6394. */ void selectEventTimerRacerThree(void) {
    *(s16 *)((u8 *)gEventTimer + 0x22) = 3;
    func_801B6394();
}
