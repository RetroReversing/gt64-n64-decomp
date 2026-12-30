extern void *gEventTimer;
void addEventTimerRange(s32, s32);
extern void beginEventTimerPause(void);

/**
 * Arms the event timer pause.
 */
void armEventTimerPause(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = beginEventTimerPause;
}
