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

s32 queueTextDraw();
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern void *gEventTimer;

/* Per-frame label blink: advances the counter at 0x1C and, on every other 32-frame phase, draws the timer label for the current language. */ void func_8001059C(void) {
    void *labelEntry;

    M2C_FIELD(gEventTimer, s32 *, 0x1C) += 1;
    if (((s32) M2C_FIELD(gEventTimer, s32 *, 0x1C) >> 5) & 1) {
        labelEntry = (gTextLanguage * 8) + gEventTimerLabels;
        queueTextDraw(M2C_FIELD(labelEntry, s32 *, 0x378), M2C_FIELD(labelEntry, s16 *, 0x37C), M2C_FIELD(labelEntry, s16 *, 0x37E), 6, 0);
    }
}

