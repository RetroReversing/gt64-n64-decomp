extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 D_8015FD16[];
extern s32 updateEventCamera(void);
typedef void (*StateUpdate)(void);
extern void *func_800015C0(StateUpdate, u32, s32);
extern void func_800153C0(s32);
extern s32 func_8001653C(void);
extern s32 hudDrawRaceStatus(void);
extern s16 func_800434D8(s16);
extern s32 func_80044734(s32, s16);
extern void startEventTimerDisplay(void);
extern void func_80018400(void);
extern void selectEventTimerState(void);
extern void func_8001AEF8(void);

/* Per-frame event timer update: refreshes the target, clears completed slots, and switches state when the run ends, is paused, or starts a countdown. */ void updateEventTimerRun(void) {
    s32 index;

    gTimerTarget = *(u8 **)(gEventTimer + 0xC);
    updateEventCamera();
    *(u16 *)(gEventTimer + 0x15A) = *(u16 *)(gTimerTarget + 0x16A);
    if (*(u8 *)(*(u8 **)(gTimerTarget + 0xC) + 0x123) != 0) {
        gTimerCompletedMask &= ~*(u16 *)(gEventTimer + 0x22);
        *(StateUpdate *)gEventTimer = selectEventTimerState;
    } else if (hudDrawRaceStatus() != 0) {
        *(*(u8 **)(gTimerTarget + 0xC) + 0x121) |= *(u16 *)(gEventTimer + 0x22);
        gTimerCompletedMask &= ~*(u16 *)(gEventTimer + 0x22);
    } else if (D_8015FD16[*(u16 *)(gEventTimer + 0x22)] < 0) {
        if (func_800015C0(startEventTimerDisplay, 0xFFF0U, 1) != 0) {
            *(StateUpdate *)gEventTimer = func_80018400;
        }
    } else if (func_8001653C() != 0) {
        index = *(u16 *)(gEventTimer + 0x22) - 1;
        func_800434D8(index);
        func_80044734(1, (s16)index);
        *(StateUpdate *)gEventTimer = func_8001AEF8;
    }
    if (gRaceLapCount == 0x18) {
        func_800153C0((s32)(*(f32 *)(gEventTimer + 0x12C) + 16.0f + 80.0f));
    }
}
