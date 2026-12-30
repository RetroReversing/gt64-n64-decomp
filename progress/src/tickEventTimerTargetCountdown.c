#define FIELD(ptr, type, off) (*(type *)((u8 *)(ptr) + (off)))

extern void *gEventTimer;
extern void *eventTimerTarget;
extern void idleEventTimerState(void);

void tickEventTimerTargetCountdown(void) {
    FIELD(gEventTimer, s32, 0x1C) -= 1;
    if (FIELD(gEventTimer, s32, 0x1C) < 0) {
        eventTimerTarget = FIELD(FIELD(gEventTimer, void *, 0xC), void *, 0xC);
        FIELD(eventTimerTarget, u8, 0x122) |= FIELD(gEventTimer, u16, 0x22);
        *(void (**)(void))gEventTimer = idleEventTimerState;
    }
}
