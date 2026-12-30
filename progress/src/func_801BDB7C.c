extern void *gEventTimer;
void fillEventRecordDisplay(s32);
extern void updateEventTimerLabels(void);

void func_801BDB7C(void) {
    fillEventRecordDisplay(1);
    *(void **)gEventTimer = updateEventTimerLabels;
}
