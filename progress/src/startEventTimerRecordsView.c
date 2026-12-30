extern void setupTimingRow(s32);
extern void updateEventTimerRecords(void);
extern void *gEventTimer;

/* Fills timing row 1 of the record HUD with setupTimingRow, then switches the event timer's update callback to updateEventTimerRecords. */ void startEventTimerRecordsView(void) {
    setupTimingRow(1);
    *(void **)gEventTimer = updateEventTimerRecords;
}
