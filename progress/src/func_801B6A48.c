extern void *gEventTimer;
void enterEventTimerRow(void);

void func_801B6A48(void) {
    *(s16 *)((s8 *)gEventTimer + 0x22) = 2;
    enterEventTimerRow();
}
