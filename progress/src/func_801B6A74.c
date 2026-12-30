extern void *gEventTimer;
void enterEventTimerRow(void);

void func_801B6A74(void) {
    *(s16 *)((u8 *)gEventTimer + 0x22) = 3;
    enterEventTimerRow();
}
