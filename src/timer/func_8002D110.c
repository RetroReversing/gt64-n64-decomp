#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK eventTimerAdd(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_8002C7B4(M2C_UNK);                     /* extern */
M2C_UNK initDemoCarTimerScene();                            /* extern */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern f32 kDemoCarPathInitScale;
extern f32 kDemoCarPathStepF32;
extern f32 kDemoCarInitRateF32;
extern f32 kDemoCarPathRefDistanceF32;
extern f64 kDemoCarPathNumerator90F64;
extern u8 *gEventTimer;
extern u16 gEventPlayerRecordId;
extern void *gEventTimers;
extern M2C_UNK gTimerPathEntries;
extern M2C_UNK beginDemoViewControl;
extern M2C_UNK bindEventTimerTargetTrack;
extern M2C_UNK initEventTimerSelectionUpdate;
extern M2C_UNK startDemoCarPath;
extern M2C_UNK initFrontLeftTireTimer;
extern M2C_UNK initFrontTireEventTimer;
extern M2C_UNK eventTimerInitTireMarker;
extern M2C_UNK initRearLeftTireTimer;
extern M2C_UNK initEventTimerShadow;
extern M2C_UNK initTimerCarFromTarget;

/* Sets up the demo car's event timer: writes its label and fields, resets its path entries, and registers the timer's per-frame callbacks under ids derived from a base id. */ void func_8002D110(void) {
    s32 baseId;

    sprintf(gEventTimer + 0x26, "DEMO CAR");
    M2C_FIELD(gEventTimer, s16 *, 0x22) = 1;
    gEventTimers = gEventTimer;
    M2C_FIELD(gEventTimer, u16 *, 0x74) = (u16) gEventPlayerRecordId;
    func_8002C7B4(0);
    M2C_FIELD(gEventTimer, s32 *, 0x108) = 0;
    M2C_FIELD(gEventTimer, s8 *, 0x80) = 0;
    M2C_FIELD(&gTimerPathEntries, s8 *, 0) = 0;
    M2C_FIELD(&gTimerPathEntries, s16 *, 0xC) = 0;
    M2C_FIELD(&gTimerPathEntries, f32 *, 0x48) = (f32) 1.1f;
    M2C_FIELD(&gTimerPathEntries, f32 *, 0x4C) = (f32) 1.1f;
    M2C_FIELD(&gTimerPathEntries, f32 *, 0x50) = (f32) 1.1f;
    M2C_FIELD(&gTimerPathEntries, f32 *, 0x54) = (f32) 69.23077f;
    M2C_FIELD(&gTimerPathEntries, f32 *, 0x58) = (f32) 103.07692f;

    M2C_FIELD(&gTimerPathEntries, f32 *, 0x60) = (f32) 0.4f;
    M2C_FIELD(&gTimerPathEntries, f32 *, 0x5C) = (f32) 0.4f;
    M2C_FIELD(&gTimerPathEntries, f32 *, 0x5C) = 0.4f;

M2C_FIELD(&gTimerPathEntries, s32 *, 0x18) = 0;
    M2C_FIELD(&gTimerPathEntries, f32 *, 0x64) = (f32) (kDemoCarPathNumerator90F64 / ((f64) M2C_FIELD(&gTimerPathEntries, f32 *, 0x58) - 200.0));
*(float *) ((char *) &gTimerPathEntries + 0x70) = 0.0f;
M2C_FIELD(&gTimerPathEntries, f32 *, 0x6C) = 1.0f;
    initDemoCarTimerScene();
    baseId = ((M2C_FIELD(gEventTimer, u32 *, 0x10) * 0x10U) & 0xFFF) + 0x1000;
    eventTimerAdd(&initEventTimerSelectionUpdate, baseId + 1, 1);
    eventTimerAdd(&initFrontLeftTireTimer, baseId + 2, 1);
    eventTimerAdd(&initFrontTireEventTimer, baseId + 3, 1);
    eventTimerAdd(&initRearLeftTireTimer, baseId + 4, 1);
    eventTimerAdd(&eventTimerInitTireMarker, baseId + 5, 1);
    eventTimerAdd(&initTimerCarFromTarget, baseId + 6, 1);
    eventTimerAdd(&initEventTimerShadow, baseId + 7, 1);
    eventTimerAdd(&bindEventTimerTargetTrack, baseId + 0xF, 1);
    eventTimerAdd(&beginDemoViewControl, 0x1801, 1);
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &startDemoCarPath;
}

