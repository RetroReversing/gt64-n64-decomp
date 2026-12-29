#define FIELD(ptr, type, off) (*(type *)((u8 *)(ptr) + (off)))

extern void *gEventTimer;
extern void *gTimerTarget;
extern void func_8001DB50(void);

void func_8001DADC(void) {
    FIELD(gEventTimer, s32, 0x1C) -= 1;
    if (FIELD(gEventTimer, s32, 0x1C) < 0) {
        gTimerTarget = FIELD(FIELD(gEventTimer, void *, 0xC), void *, 0xC);
        FIELD(gTimerTarget, u8, 0x122) |= FIELD(gEventTimer, u16, 0x22);
        *(void (**)(void))gEventTimer = func_8001DB50;
    }
}
