extern void *gEventTimer;
extern void handleEventTimerSlideInput(void);

/* Sets the slide-input flag (0x120) on the event timer and makes handleEventTimerSlideInput its per-frame callback. */
void startEventTimerSlideInput(void) {
    *(s16 *)((u8 *)gEventTimer + 0x120) = 1;
    *(void **)gEventTimer = (void *)handleEventTimerSlideInput;
}
