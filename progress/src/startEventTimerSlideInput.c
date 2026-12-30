extern void *gEventTimer;
extern void handleEventTimerSlideInput(void);

void startEventTimerSlideInput(void) {
    *(s16 *)((u8 *)gEventTimer + 0x120) = 1;
    *(void **)gEventTimer = (void *)handleEventTimerSlideInput;
}
