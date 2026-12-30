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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK **gEventTimer;
extern s8 eventTimerSlideStep;
extern s16 carRanks;
extern M2C_UNK loadEventTimerTrack;
extern M2C_UNK loadEventTimerSegment;

/* When the slide reaches step -8, adds the 0x4000-0x4FFF timer range, then moves the timer to the track load state if no car ranks are set, or to the segment load state otherwise. */ void func_80005708(void) {
    if (eventTimerSlideStep == -8) {
        addEventTimerRange(0x4000, 0x4FFF);
        if (carRanks == 0) {
            *gEventTimer = &loadEventTimerTrack;
            return;
        }
        *gEventTimer = &loadEventTimerSegment;
    }
}

