extern s32 gEventTimer;
void armEventTimerCountdown(void);

void func_801B0920(void) {
    addEventTimerRange(0x4010, 0x47FF);
    *(void **)gEventTimer = armEventTimerCountdown;
}
