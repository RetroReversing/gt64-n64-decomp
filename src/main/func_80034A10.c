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

void func_800358BC(void *, f32); /* matched callee */
M2C_UNK func_80033050(void *, s32, u16);            /* extern */
M2C_UNK func_80035864(void **, s32);                /* extern */
M2C_UNK func_80035CD4(void **);                     /* extern */
M2C_UNK func_800360E0(void **);                     /* extern */

void func_80034A10(void **arg0, f32 arg1, s32 arg2, s32 arg3) {
    if (arg3 >= 0) {
        func_80033050((s8 *) arg0 + 0x200, arg3, M2C_FIELD(*arg0, u16 *, 2));
    }
    func_800360E0(arg0);
    func_80035864(arg0, arg2);
    func_800358BC(arg0, arg1);
    func_80035CD4(arg0);
}

