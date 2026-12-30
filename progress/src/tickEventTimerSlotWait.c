extern u8 *gEventTimer;
s32 sumActiveSlotIds(void);
void advanceEventTimerSelection(void);

/* While sumActiveSlotIds() is nonzero, sets the timer step to 5; once the field at +0x122 is set, moves the callback to advanceEventTimerSelection. */ void tickEventTimerSlotWait(void) {
    u8 *stateFields;

    stateFields = gEventTimer + 0x120;
    if (sumActiveSlotIds() != 0) {
        *(s16 *)stateFields = 5;
    }
    if (*(u16 *)(stateFields + 2) != 0) {
        *(void **)gEventTimer = advanceEventTimerSelection;
    }
}
