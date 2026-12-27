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
s32 func_80005F30(void *);                          /* extern */
M2C_UNK func_80006160(void *, M2C_UNK *);           /* extern */
s32 func_80048FB0(M2C_UNK *, u8, M2C_UNK *, M2C_UNK); /* extern */
s32 osEepromProbe(M2C_UNK *);                       /* extern */
extern M2C_UNK D_800EAB20;
extern M2C_UNK D_800F1368;
extern void *D_80162D80;

s32 func_80006094(s32 arg0) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;

    func_80043B90();
    sp20 = osEepromProbe(&D_800F1368);
    func_80043BD0();
    if (sp20 != 2) {
        return 1;
    }
    sp24 = 0;
    arg0 *= 0x10;
    M2C_FIELD(D_80162D80, s32 *, 0x8C) = func_80005F30(D_80162D80);
    func_80006160(D_80162D80, &D_800EAB20);
    func_80043B90();
    sp1C = func_80048FB0(&D_800F1368, (u8) arg0, &D_800EAB20, 0x78);
    func_80043BD0();
    if (sp1C == 8) {
        sp24 = 1;
    }
    return sp24;
}

