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

extern M2C_UNK **gEventTimer;
extern s16 gEventTimerStage;
extern s16 gEventTimerCommandMsg;
extern M2C_UNK beginEventTimerPickNext;

/* When no slide command message is pending, sets the slide state to 2 and points the event timer's update callback at beginEventTimerPickNext. */ void func_80002E0C(void) {
    if (gEventTimerCommandMsg <= 0) {
        gEventTimerStage = 2;
        *gEventTimer = &beginEventTimerPickNext;
    }
}

