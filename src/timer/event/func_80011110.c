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
extern M2C_UNK **gEventTimer;
extern M2C_UNK blinkEventTimerLabel;
extern M2C_UNK queueEventTimerLabelDraws;
extern M2C_UNK setupEventTimerDefaultLabel;
extern M2C_UNK setupEventTimerTitleLabel;

/* Registers the label blink and two follow-up timer tasks, then moves the timer to queueEventTimerLabelDraws. */ void func_80011110(void) {
    eventTimerAdd(&blinkEventTimerLabel, 0x4FF1, 1);
    eventTimerAdd(&setupEventTimerDefaultLabel, 0x4FF0, 1);
    eventTimerAdd(&setupEventTimerTitleLabel, 0x4FF1, 1);
    *gEventTimer = &queueEventTimerLabelDraws;
}

