extern s16 gFadeMode;
extern s32 *gEventTimer;
extern void initEventFadeInTasks(void);
/* Once the event fade has finished (mode -4), adds the 0x4800-0x4FFF range and hands the per-frame callback to initEventFadeInTasks. */ void onEventFadeDone(void) {
    if (gFadeMode == -4) {
        addEventTimerRange(0x4800, 0x4FFF);
        *gEventTimer = (s32)&initEventFadeInTasks;
    }
}
