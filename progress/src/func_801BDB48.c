extern void *gEventTimer;
void fillEventRecordDisplay(s32);
void updateEventTimerLabels(void);

void func_801BDB48(void) {
    fillEventRecordDisplay(0);
    *(void **)gEventTimer = updateEventTimerLabels;
}
