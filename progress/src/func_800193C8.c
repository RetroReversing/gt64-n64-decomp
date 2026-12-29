/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK drawLapTimeRows(s16);                         /* extern */
M2C_UNK updateEventTimerOrbitCamera();                            /* extern */
extern u16 gEventTimerStep;
extern void *gEventTimer;
extern s32 gTimerTarget;
extern s16 gRaceLapCount;
extern s16 D_8016090C;
extern M2C_UNK func_8001947C;
extern M2C_UNK eventTimerSetupLayout;

void func_800193C8(void) {
    gTimerTarget = M2C_FIELD(gEventTimer, s32 *, 0xC);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x1C) - gEventTimerStep);
    M2C_FIELD(gEventTimer, s16 *, 0x176) = (s16) (M2C_FIELD(gEventTimer, s16 *, 0x176) + 1);
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) <= 0) {
        D_8016090C = M2C_FIELD(gEventTimer, s16 *, 0x176);
        eventTimerAdd(&eventTimerSetupLayout, 0x1801, 1);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &func_8001947C;
    }
    drawLapTimeRows(gRaceLapCount);
    updateEventTimerOrbitCamera();
}
