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
M2C_UNK drawEventMenuRows(M2C_UNK);                     /* extern */
M2C_UNK eventTimerUpdateView();                            /* extern */
M2C_UNK selectEventTimerCameraMode();                            /* extern */
extern void *gEventTimer;
extern s32 eventTimerTarget;
extern M2C_UNK tickEventTimerView;
extern M2C_UNK eventTimerLoadFinishTime;

/* Per-frame delay: latches the target, counts the delay down, queues a 0x1801 event when it expires and moves on, then redraws the menu rows and view. */ void func_8001A148(void) {
    eventTimerTarget = M2C_FIELD(gEventTimer, s32 *, 0xC);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x1C) - 1);
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) <= 0) {
        eventTimerAdd(&eventTimerLoadFinishTime, 0x1801, 1);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0;
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &tickEventTimerView;
    }
    selectEventTimerCameraMode();
    drawEventMenuRows(-1);
    eventTimerUpdateView();
}

