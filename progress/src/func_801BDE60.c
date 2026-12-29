extern void setupTimingRow(s32);
extern void updateEventTimerRecords(void);
extern void *gEventTimer;

void func_801BDE60(void) {
    setupTimingRow(1);
    *(void **)gEventTimer = updateEventTimerRecords;
}
