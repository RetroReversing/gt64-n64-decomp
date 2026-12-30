#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

extern void *gEventTimer;

/* Wraps the timer position into the frame count and stores the scaled frame offset at 0xB0. */ void func_8000F37C(void) {
    s16 frameOffset;
    s16 frame;
    u16 frameCount;

    frame = (s16) (s32) M2C_FIELD(gEventTimer, f64 *, 0x48);
    if (frame < 0) {
        do {
            frame += M2C_FIELD(M2C_FIELD(gEventTimer, void **, 0x88), u16 *, 2);
        } while (frame < 0);
    }
    do { frameCount = M2C_FIELD(M2C_FIELD(gEventTimer, void **, 0x88), u16 *, 2); } while (0);
    frameOffset = ((u16) frame) << 5;
    if (frame >= (s32) frameCount) {
        do {
            frame -= frameCount;
        } while (frame >= (s32) frameCount);
        frameOffset = ((u16) frame) << 5;
    }
    M2C_FIELD(gEventTimer, s16 *, 0xB0) = frameOffset;
}

