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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK gEventTimerCameraConfig;
extern void *gEventTimer;
extern u16 gEventTimerEndFrame;
extern M2C_UNK updateEventTimerWait;

/* Enters the timer's wait state: sets the end frame and camera config, clears the wait counters, and hands control to updateEventTimerWait. */ void func_8001C6F8(void) {
    M2C_FIELD(gEventTimer, s8 *, 0x174) = 1;
    M2C_FIELD(gEventTimer, s32 *, 0x19C) = (s32) M2C_FIELD(gEventTimer, s32 *, 0xC);
    M2C_FIELD(gEventTimer, s16 *, 0x19A) = 0;
    M2C_FIELD(&gEventTimerCameraConfig, s16 *, 0x58) = 0xA;
    M2C_FIELD(&gEventTimerCameraConfig, s16 *, 0x5A) = 8;
    M2C_FIELD(&gEventTimerCameraConfig, s16 *, 0x5C) = 2;
    M2C_FIELD(gEventTimer, s16 *, 0x15E) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x15C);
    M2C_FIELD(gEventTimer, s16 *, 0x160) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x15C);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) gEventTimerEndFrame;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &updateEventTimerWait;
}

