extern void *gEventTimer;
void setupTimingRow(s32);
extern void updateEventTimerRecords(void);

/* Sets up timing row 2 and switches the event timer's state callback to the record update routine. */ void startEventRecordUpdate(void) {
    setupTimingRow(2);
    *(void **)gEventTimer = updateEventTimerRecords;
}
