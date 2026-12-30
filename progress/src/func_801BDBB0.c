extern void *gEventTimer;
void fillEventRecordDisplay(s32);
extern void updateEventTimerLabels(void);

void func_801BDBB0(void) {
    fillEventRecordDisplay(2);
    *(void **)gEventTimer = updateEventTimerLabels;
}
