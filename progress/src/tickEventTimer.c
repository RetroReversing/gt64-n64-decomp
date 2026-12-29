#define FIELD(ptr, type, off) (*(type *)((u8 *)(ptr) + (off)))

extern void *gEventTimer;
extern void *gTimerTarget;
extern void eventTimerIdle(void);

/* Counts down gEventTimer; when it expires, sets the target's pending bit and switches the timer to eventTimerIdle. */ void tickEventTimer(void) {
    FIELD(gEventTimer, s32, 0x1C) -= 1;
    if (FIELD(gEventTimer, s32, 0x1C) < 0) {
        gTimerTarget = FIELD(FIELD(gEventTimer, void *, 0xC), void *, 0xC);
        FIELD(gTimerTarget, u8, 0x122) |= FIELD(gEventTimer, u16, 0x22);
        *(void (**)(void))gEventTimer = eventTimerIdle;
    }
}
