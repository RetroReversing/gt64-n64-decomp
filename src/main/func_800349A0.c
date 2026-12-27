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

M2C_UNK func_80035864(s32, s32);                    /* extern */
M2C_UNK func_800358BC(s32, s32);                    /* extern */
void func_800358D0(void *, u8);                /* extern */
M2C_UNK func_80035CD4(s32);                         /* extern */
extern void *D_800DB5D0;

void func_800349A0(s32 arg0, s32 arg1) {
    M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x8000);
    func_800358D0((void *)arg0, 1);
    func_80035864(arg0, arg1);
    func_800358BC(arg0, arg1);
    func_80035CD4(arg0);
}

