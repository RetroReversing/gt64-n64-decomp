extern void addEventTimerRange(s32, s32);
extern void queueEventTimerIntro(void);
extern void *gEventTimer;

/* Registers the 0x4010-0x47FF event timer range and points the timer's update callback at queueEventTimerIntro. */ void setupEventTimerIntro(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = queueEventTimerIntro;
}
