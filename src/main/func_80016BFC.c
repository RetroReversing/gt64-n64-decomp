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

extern f32 D_800AAC80;
extern void *D_800DB5D0;
extern u8 D_801626F2;

void func_80016BFC(void) {
    M2C_FIELD(D_800DB5D0, s16 *, 0x170) = 1;
    M2C_FIELD(D_800DB5D0, s16 *, 0x16E) = 0x4E20;
    M2C_FIELD(D_800DB5D0, f32 *, 0x164) = 180.0f;
    M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = 0x3FD;
    M2C_FIELD(D_800DB5D0, f32 *, 0x168) = (f32) D_800AAC80;
    D_801626F2 |= 1;
}

