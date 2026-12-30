void func_8000EF54(void);
void wrapEventTimerPosition(void);
void wrapEventTimerFrame(void);
extern u8 *gEventTimer;

/* Reads the timer flags byte (+0x82) and calls the matching wrap handler: func_8000EF54 when bit 0x40 is clear, wrapEventTimerFrame when only 0x10 is clear, otherwise wrapEventTimerPosition. */ void dispatchEventTimerWrap(void) {
    s32 flags;

    flags = gEventTimer[0x82];
    if (!(flags & 0x40)) {
        func_8000EF54();
        return;
    }
    if (!(flags & 0x10)) {
        wrapEventTimerFrame();
        return;
    }
    wrapEventTimerPosition();
}
