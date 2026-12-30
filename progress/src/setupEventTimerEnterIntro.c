extern s32 gEventTimer;
void enterEventTimerIntro(void);

/* Registers the 0x4010-0x47FF event timer range and points the timer's update callback at enterEventTimerIntro. */ void setupEventTimerEnterIntro(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = enterEventTimerIntro;
}
