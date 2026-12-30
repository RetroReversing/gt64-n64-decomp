extern void *gEventTimer;

/* Wraps the timer position into one period of the step table, then stores it scaled by 32 at +0xB0. */ void wrapEventTimerPosition(void) {
    s16 scaledPosition;
    s16 position;
    s32 period;

    position = (s16) (s32) *(f64 *)((s8 *)gEventTimer + 0x48);
    if (position < 0) {
        do {
            position += *(u16 *)(*(u8 **)((s8 *)gEventTimer + 0x88) + 2);
        } while (position < 0);
        goto block_6;
    }
    period = *(u16 *)(*(u8 **)((s8 *)gEventTimer + 0x88) + 2);
    scaledPosition = ((u16) position) << 5;
    if (position >= (s32) period) {
        do {
            position -= period;
        } while (position >= (s32) period);
block_6:
        scaledPosition = ((u16) position) << 5;
    }
    *(s16 *)((s8 *)gEventTimer + 0xB0) = scaledPosition;
}
