extern void *gEventTimer;
void fillEventRecordDisplay(s32);
void updateEventTimerLabels(void);

/* Fills the event record display with saved record 0, then sets the event timer's update callback to updateEventTimerLabels. */ void showFirstEventRecord(void) {
    fillEventRecordDisplay(0);
    *(void **)gEventTimer = updateEventTimerLabels;
}
