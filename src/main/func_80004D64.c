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

void func_8000BFE8(void); /* matched callee */
M2C_UNK func_800017B4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80001854(M2C_UNK *, M2C_UNK *);        /* extern */
extern void *D_800DB5D0;
extern s8 D_800E8835;
extern s8 D_800E8836;
extern M2C_UNK func_800018A8;
extern M2C_UNK func_80004DF0;
extern M2C_UNK func_80004E88;

void func_80004D64(void) {
    if (D_800E8835 == -3) {
        D_800E8835 = 0;
        func_8000BFE8();
        func_800017B4(0x4000, 0x4FFF);
        if (D_800E8836 == -1) {
            M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80004DF0;
            return;
        }
        func_80001854(&func_800018A8, &func_80004E88);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 4;
    }
}

