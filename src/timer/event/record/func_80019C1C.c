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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK updateEventCamera();                            /* extern */
extern void *gEventTimer;
extern M2C_UNK startEventTimerFrames;
extern M2C_UNK startEventRecordCountdown;

/* Counts down the record timer each frame; when it runs out, queues the follow-up entry and switches the handler to startEventTimerFrames. Always updates the event camera. */ void func_80019C1C(void) {
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x1C) - 0x14D);
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) <= 0) {
        eventTimerAdd(&startEventRecordCountdown, 0x1801, 1);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &startEventTimerFrames;
    }
    updateEventCamera();
}

