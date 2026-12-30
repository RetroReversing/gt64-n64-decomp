extern void *gEventTimer;
void enterEventTimerRow(void);

void func_801B6A1C(void) {
    *(s16 *)((u8 *)gEventTimer + 0x22) = 1;
    enterEventTimerRow();
}
