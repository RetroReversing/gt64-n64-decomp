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

s32 guRandom();                                /* extern */
extern void *gEventTimer;
extern s32 gEventRandomSalt;
extern M2C_UNK eventTimerBeepTick;

/* Steps the beep countdown by 333 each frame; when it runs out, picks a random delay of 0 to 7 frames and switches to eventTimerBeepTick. */ void func_8002C300(void) {
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x1C) - 0x14D);
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) <= 0) {
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) ((guRandom() + gEventRandomSalt) & 7);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerBeepTick;
    }
}

