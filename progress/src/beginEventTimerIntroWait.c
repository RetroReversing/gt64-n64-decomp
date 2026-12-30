extern void addEventTimerRange(s32, s32);
extern void enterEventTimerIntroWait(void);
extern void *gEventTimer;

/* Adds the intro's sort range (0x4010-0x47FF) and hands the timer over to enterEventTimerIntroWait. */ void beginEventTimerIntroWait(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = enterEventTimerIntroWait;
}
