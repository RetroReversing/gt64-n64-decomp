extern s32 gEventTimer;
extern s16 D_800E8882;
void addEventTimerRange(s32, s32);
void startEventTimerWait(void);

/**
 * Arms the event timer range start.
 */
void armEventTimerRangeStart(void) {
    D_800E8882 = 0;
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = startEventTimerWait;
}
