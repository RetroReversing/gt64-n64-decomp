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

extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern M2C_UNK func_8001D834;
extern M2C_UNK func_8001D8A8;

typedef struct {
    void *m0;
    char pad4[0x8];
    void *mC;
    char pad10[0xC];
    s32 m1C;
    char pad20[0x2];
    u16 m22;
} Rec_func_8001D7D0_D_800DB5D0;
typedef struct {
    char pad0[0x123];
    u8 m123;
} Rec_func_8001D7D0_D_800DB5D4;

void func_8001D7D0(void) {
    D_800DB5D4 = M2C_FIELD((((Rec_func_8001D7D0_D_800DB5D0 *) D_800DB5D0)->mC), M2C_UNK **, 0xC);
    (((Rec_func_8001D7D0_D_800DB5D0 *) D_800DB5D0)->m1C) = 0x78;
    if ((((Rec_func_8001D7D0_D_800DB5D4 *) D_800DB5D4)->m123) & (((Rec_func_8001D7D0_D_800DB5D0 *) D_800DB5D0)->m22)) {
        (((Rec_func_8001D7D0_D_800DB5D0 *) D_800DB5D0)->m0) = &func_8001D834;
        return;
    }
    (((Rec_func_8001D7D0_D_800DB5D0 *) D_800DB5D0)->m0) = &func_8001D8A8;
}

