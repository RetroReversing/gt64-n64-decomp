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

void func_80043B90(void); /* matched callee */
void func_80043BD0(void); /* matched callee */
s32 func_80048FB0(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 osEepromProbe(M2C_UNK *);                       /* extern */
extern M2C_UNK D_800668D4;
extern s16 D_800E8870;
extern M2C_UNK D_800F1368;

s32 func_8000677C(void) {
    s32 sp1C;
    s32 sp18;

    func_80043B90();
    sp1C = osEepromProbe(&D_800F1368);
    func_80043BD0();
    if (sp1C != 2) {
        return 2;
    }
    func_80043B90();
    sp18 = func_80048FB0(&D_800F1368, 0xF0, &D_800668D4, 0x10);
    func_80043BD0();
    if (sp18 == 8) {
        return 1;
    }
    D_800E8870 = 0x1234;
    return 0;
}

