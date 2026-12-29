#define FIELD(p, t, off) (*(t *)((u8 *)(p) + (off)))

extern void *gEventTimer;
extern void *gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gLeaderLap;
extern u8 gTimerPathEntries[];

void *func_80015504(void);
s32 func_80014524(s32);
void updateRacePosition(s32, s32);
void func_800290CC(s32, void *);
void func_8001DA78(void);

void func_8001D90C(void) {
    s32 v0;
    void *v1;

    gTimerTarget = FIELD(gEventTimer, void *, 0xC);
    FIELD(gEventTimer, u16, 0x15A) = FIELD(gTimerTarget, u16, 0x16A);
    updateRacePosition(FIELD(gEventTimer, u16, 0x22) - 1, FIELD(gTimerTarget, u16, 0x16A));
    if (FIELD(gEventTimer, s16, 0x162) == 1) {
        gLeaderLap = FIELD(gEventTimer, s16, 0x150);
    }
    gTimerTarget = FIELD(gEventTimer, void *, 0xC);
    v0 = func_80014524(0);
    if (v0 >= 0) {
        func_800290CC(v0 + 1, gTimerPathEntries + FIELD(gEventTimer, u16, 0x22) * 0xA8 - 0xA8);
    }
    if (FIELD(gEventTimer, s16, 0x150) >= gRaceLapCount) {
        v1 = FIELD(gTimerTarget, void *, 0xC);
        FIELD(v1, u8, 0x121) |= FIELD(gEventTimer, u16, 0x22);
        gTimerCompletedMask &= ~FIELD(gEventTimer, u16, 0x22);
        FIELD(gEventTimer, void *, 0) = func_8001DA78;
    }
    if (FIELD(FIELD(gTimerTarget, void *, 0xC), u8, 0x123) != 0) {
        FIELD(gEventTimer, void *, 0) = func_8001DA78;
    }
    FIELD(gTimerTarget, void *, 0x108) = func_80015504();
}
