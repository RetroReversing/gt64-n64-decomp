extern void *gEventTimer;
void fillEventRecordDisplay(s32);
extern void updateEventTimerLabels(void);

/* Fills the display row for saved event record 2, then makes the event timer update call updateEventTimerLabels. */ void beginEventTimerLabels(void) {
    fillEventRecordDisplay(2);
    *(void **)gEventTimer = updateEventTimerLabels;
}
