extern void *gEventTimer;
void fillEventRecordDisplay(s32);
extern void updateEventTimerLabels(void);

/* Fills the event record display with saved record 1, then sets the event timer's update callback to updateEventTimerLabels. */ /* Fills the event record display (mode 1), then sets the event timer's update callback to updateEventTimerLabels. */ void showSecondEventRecord(void) {
    fillEventRecordDisplay(1);
    *(void **)gEventTimer = updateEventTimerLabels;
}
