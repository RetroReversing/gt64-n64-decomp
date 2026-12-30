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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *gEventTimer;

/* Wraps the event timer's track position (f64 at +0x40) into the track length stored at +0x88, then stores it as a 32-unit step offset at +0xA8. */
void func_8000F180(void) {
    s16 offset;
    s16 pos;
    u32 length;

    pos = (s16) (s32) M2C_FIELD(gEventTimer, f64 *, 0x40);
    if (pos < 0) {
        do {
            pos += *M2C_FIELD(gEventTimer, u16 **, 0x88);
        } while (pos < 0);
        goto block_6;
    }
    length = *M2C_FIELD(gEventTimer, u16 **, 0x88);
    offset = ((u16) pos) << 5;
    if (pos >= (s32) length) {
        do {
            pos -= length;
        } while (pos >= (s32) length);
block_6:
        offset = ((u16) pos) << 5;
    }
    M2C_FIELD(gEventTimer, s16 *, 0xA8) = offset;
}

