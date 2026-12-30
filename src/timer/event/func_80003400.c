#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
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

s32 sumActiveSlotIds();                                /* extern */
extern M2C_UNK **gEventTimer;
extern u8 gEventTimerHoldPending;
extern M2C_UNK queueEventTimerInitLabel;
extern M2C_UNK startEventTimerHold;

/* Picks the event timer's next callback: queueEventTimerInitLabel while the init flag is set, startEventTimerHold once any start button is pressed. */ void func_80003400(void) {
    if (gEventTimerHoldPending != 0) {
        *gEventTimer = &queueEventTimerInitLabel;
    }
    if (sumActiveSlotIds() != 0) {
        *gEventTimer = &startEventTimerHold;
    }
}

