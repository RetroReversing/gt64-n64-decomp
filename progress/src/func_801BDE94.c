extern void *gEventTimer;
void setupTimingRow(s32);
extern void updateEventTimerRecords(void);

void func_801BDE94(void) {
    setupTimingRow(2);
    *(void **)gEventTimer = updateEventTimerRecords;
}
