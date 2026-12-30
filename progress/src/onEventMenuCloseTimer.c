extern u8 *gEventTimer;
void fadeEventTimerTargetStep(void);

/* Closing the event menu: starts the timer's fade-out by setting its fade level to 0xFF and switching it to fadeEventTimerTargetStep. */ void onEventMenuCloseTimer(void) {
    *(s32 *)(gEventTimer + 0x1C) = 0xFF;
    *(void (**)(void))gEventTimer = fadeEventTimerTargetStep;
}
