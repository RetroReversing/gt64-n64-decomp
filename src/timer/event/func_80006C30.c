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
M2C_UNK startScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK **gEventTimer;
extern M2C_UNK eventTimerEnterTextLabel;
extern M2C_UNK postEventTimerCommand;

/* Starts a full-intensity screen fade, queues the event enter text label, and points the timer's callback at postEventTimerCommand. */ void func_80006C30(void) {
    startScreenFade(0xFF, 0xFF, 0xFF, 0xFF);
    eventTimerAdd(&eventTimerEnterTextLabel, 0x11, 0);
    *gEventTimer = &postEventTimerCommand;
}

