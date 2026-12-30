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
M2C_UNK updateEventTimerOrbitCamera();                            /* extern */
extern u16 gEventTimerStep;
extern void *gEventTimer;
extern s16 gEventTimerEndFrame;
extern M2C_UNK waitEventTimerComplete;
extern M2C_UNK eventTimerSetupLayout;

/* Steps the event timer countdown by the step each frame; when it runs out, records the end frame, queues the layout task and hands the timer to waitEventTimerComplete, then updates the orbit camera. */ void func_8001B424(void) {
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x1C) - gEventTimerStep);
    M2C_FIELD(gEventTimer, s16 *, 0x176) = (s16) (M2C_FIELD(gEventTimer, s16 *, 0x176) + 1);
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) <= 0) {
        gEventTimerEndFrame = M2C_FIELD(gEventTimer, s16 *, 0x176);
        eventTimerAdd(&eventTimerSetupLayout, 0x1801, 1);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &waitEventTimerComplete;
    }
    updateEventTimerOrbitCamera();
}

