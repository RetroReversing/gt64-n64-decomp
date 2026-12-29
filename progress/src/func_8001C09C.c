s32 func_80014524();
void updateRacePosition(s32, s32);
s32 func_8001B800();
void updateRacerProgress(void);
extern void *gEventTimer;
extern void *gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u16 gRaceFlagEnabled;
extern s16 gLeaderLap;
extern s32 updateRaceTimer;
void func_8001C01C(void);
extern s32 func_8002B1B4;

void func_8001C09C(void) {
    void *temp_a0;

    gTimerTarget = (*(s32 **)((s8 *)gEventTimer + 0xC));
    (*(u16 *)((s8 *)gEventTimer + 0x15A)) = (u16) (*(u16 *)((s8 *)gTimerTarget + 0x16A));
    func_80014524(0);
    updateRacePosition((*(u16 *)((s8 *)gEventTimer + 0x22)) - 1, (*(u16 *)((s8 *)gTimerTarget + 0x16A)));
    if ((*(s16 *)((s8 *)gEventTimer + 0x162)) == 1) {
        gLeaderLap = (*(s16 *)((s8 *)gEventTimer + 0x150));
    }
    if ((gRaceFlagEnabled != 0) && ((*(s16 *)((s8 *)gEventTimer + 0x162)) == 1)) {
        (*(s32 *)((s8 *)gTimerTarget + 0x170)) &= ~0x200;
    } else if (gRaceFlagEnabled != 0) {
        (*(s32 *)((s8 *)gTimerTarget + 0x170)) |= 0x200;
    }
    temp_a0 = (*(s32 **)((s8 *)gTimerTarget + 0xC));
    if ((*(u8 *)((s8 *)temp_a0 + 0x123)) != 0) {
        gTimerCompletedMask |= 0x4000;
        (*(s32 **)((s8 *)gTimerTarget + 0x18)) = &func_8002B1B4;
        (*(void (**)(void))((s8 *)gEventTimer + 0)) = func_8001C01C;
    } else if ((*(s16 *)((s8 *)gEventTimer + 0x150)) >= gRaceLapCount) {
        (*(u8 *)((s8 *)temp_a0 + 0x121)) |= (*(u16 *)((s8 *)gEventTimer + 0x22));
    }
    {
        s32 bit = gTimerCompletedMask >> (*(u16 *)((s8 *)gEventTimer + 0x22) - 1);

        if (bit & 1) {
            (*(s32 **)((s8 *)gEventTimer + 0)) = &updateRaceTimer;
        }
    }
    updateRacerProgress();
    func_8001B800();
}
