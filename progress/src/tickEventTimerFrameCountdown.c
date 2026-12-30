extern s32 *gEventTimer;
void countDownEventTimerDelay(void);
extern void countDownEventTimerDelay(void);

/* Decrements the timer's 0x1C frame counter; when it goes negative, switches the callback to the state stored at offset 0x18. */ void tickEventTimerFrameCountdown(void) {
    *(s32 *)((u8 *)gEventTimer + 0x1C) = *(s32 *)((u8 *)gEventTimer + 0x1C) - 1;
    if (*(s32 *)((u8 *)gEventTimer + 0x1C) < 0) {
        *gEventTimer = *(s32 *)((u8 *)gEventTimer + 0x18);
    }
}
