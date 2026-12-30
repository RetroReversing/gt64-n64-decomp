extern u8 *gEventTimer;
void fadeEventTimerTargetStep(void);

void onEventMenuCloseTimer(void) {
    *(s32 *)(gEventTimer + 0x1C) = 0xFF;
    *(void (**)(void))gEventTimer = fadeEventTimerTargetStep;
}
