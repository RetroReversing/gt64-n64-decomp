extern u8 *gEventTimer;
s32 sumActiveSlotIds(void);
void advanceEventTimerSelection(void);

void func_801BF020(void) {
    u8 *p;

    p = gEventTimer + 0x120;
    if (sumActiveSlotIds() != 0) {
        *(s16 *)p = 5;
    }
    if (*(u16 *)(p + 2) != 0) {
        *(void **)gEventTimer = advanceEventTimerSelection;
    }
}
