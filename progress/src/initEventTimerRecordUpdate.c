extern void *gEventTimer;
void setupTimingRow(s32);
extern void updateEventTimerRecords(void);

/* Sets up the timing row, then stores updateEventTimerRecords in the event timer's update slot. */ void initEventTimerRecordUpdate(void) {
    setupTimingRow(0);
    *(void **)gEventTimer = updateEventTimerRecords;
}
