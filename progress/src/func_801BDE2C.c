extern void *gEventTimer;
void setupTimingRow(s32);
extern void updateEventTimerRecords(void);

void func_801BDE2C(void) {
    setupTimingRow(0);
    *(void **)gEventTimer = updateEventTimerRecords;
}
