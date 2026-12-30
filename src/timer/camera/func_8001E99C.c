#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern s16 gEventTimerCameraConfig;
extern u8 *gEventTimer;
extern s32 gEventTimerSharedTrack;
extern M2C_UNK beginEventTimerTrackTracking;
extern M2C_UNK setupEventDemoBackground;

/* Starts demo view control: sets the timer's label to "DEMO VIEW CONTROL", selects the fixed camera mode, clears the timer's state, queues the demo background setup, and hands over to beginEventTimerTrackTracking. */ void func_8001E99C(void) {
    sprintf(gEventTimer + 0x26, "DEMO VIEW CONTROL");
    M2C_FIELD(gEventTimer, s16 *, 0x22) = 0;
    M2C_FIELD(gEventTimer, s32 *, 0x120) = (s32) gEventTimerSharedTrack;
    gEventTimerCameraConfig = 3;
    eventTimerAdd(&setupEventDemoBackground, 0x4810, 1);
    M2C_FIELD(gEventTimer, f32 *, 0x128) = 0.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x138) = 0.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x124) = 1.0f;
    M2C_FIELD(gEventTimer, s16 *, 0x80) = 0;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &beginEventTimerTrackTracking;
}

