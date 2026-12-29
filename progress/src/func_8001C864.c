#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef void (*StateUpdate)(void);

s32 func_80014524(s32);
void updateRacePosition(s32, s32);
s32 func_8001653C(void);
void drawEventStatusHud(void);
void func_8001C4A4(void);
s16 func_800434D8(s16);
s32 func_80044734(s32, s16);
extern void *gEventTimer;
extern void *gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gLeaderLap;
extern void func_8001CA20(void);
extern void func_8001CA6C(void);
extern void func_80028CD8(void);

void func_8001C864(void) {
    s32 index;

    gTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    func_80014524(0);
    updateRacePosition(M2C_FIELD(gEventTimer, u16 *, 0x22) - 1, M2C_FIELD(gTimerTarget, u16 *, 0x16A));
    if (M2C_FIELD(gEventTimer, s16 *, 0x162) == 1) {
        gLeaderLap = M2C_FIELD(gEventTimer, s16 *, 0x150);
    }
    if (M2C_FIELD(gEventTimer, s16 *, 0x150) >= gRaceLapCount) {
        M2C_FIELD(M2C_FIELD(gTimerTarget, void **, 0xC), u8 *, 0x121) |= M2C_FIELD(gEventTimer, u16 *, 0x22);
        gTimerCompletedMask &= ~M2C_FIELD(gEventTimer, u16 *, 0x22);
        M2C_FIELD(gTimerTarget, StateUpdate *, 0x14) = func_80028CD8;
        M2C_FIELD(gTimerTarget, u16 *, 0x20) |= 0x8000;
        M2C_FIELD(gEventTimer, StateUpdate *, 0) = func_8001CA20;
    } else if (M2C_FIELD(M2C_FIELD(gTimerTarget, void **, 0xC), u8 *, 0x123) != 0) {
        gTimerCompletedMask &= ~M2C_FIELD(gEventTimer, u16 *, 0x22);
        M2C_FIELD(gEventTimer, StateUpdate *, 0) = func_8001CA20;
    } else if (func_8001653C() != 0) {
        index = M2C_FIELD(gEventTimer, u16 *, 0x22) - 1;
        func_800434D8(index);
        func_80044734(1, (s16)index);
        M2C_FIELD(gEventTimer, StateUpdate *, 0) = func_8001CA6C;
    }
    func_8001C4A4();
    drawEventStatusHud();
}
