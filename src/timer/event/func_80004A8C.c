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

M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);        /* extern */
extern void *gEventTimer;
extern s16 gEventTimerStateFlags;
extern s16 gEventType;
extern u16 gEventRecordFlags;
extern M2C_UNK eventTimerHoldTick;
extern M2C_UNK initEventTimerBoot;
extern M2C_UNK loadEventTimerStage;

/* Picks the event timer's state handlers from the event type and flags (the late-game types and type 3 with flags set use the alternate handler), then sets the timer start value to 16. */ void func_80004A8C(void) {
    gEventTimerStateFlags = 0;
    if (gEventType >= 8) {
        setEventTimerCallback(&eventTimerHoldTick, &loadEventTimerStage);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
        return;
    }
    if (gEventType == 3) {
        if (gEventRecordFlags != 0) {
            setEventTimerCallback(&eventTimerHoldTick, &loadEventTimerStage);
            M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
            return;
        }
        setEventTimerCallback(&eventTimerHoldTick, &initEventTimerBoot);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
        return;
    }
    setEventTimerCallback(&eventTimerHoldTick, &initEventTimerBoot);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x10;
}

