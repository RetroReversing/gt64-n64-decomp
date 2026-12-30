extern void *gEventTimer;
void enterEventTimerRow(void);

/* Moves the event timer menu to row 3 (the index field at 0x22) and enters that row. */ void enterEventTimerThirdRow(void) {
    *(s16 *)((u8 *)gEventTimer + 0x22) = 3;
    enterEventTimerRow();
}
