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

M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8000E04C(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8008F28C;
extern void *D_800DB5D0;
extern M2C_UNK func_800223E0;
extern M2C_UNK func_80022464;

void func_800224CC(void) {
    func_800015C0(&func_80022464, 0x1A02, 1);
    func_8000E04C(&D_8008F28C);
    M2C_FIELD(D_800DB5D0, s8 *, 0x84) = 0;
    M2C_FIELD(D_800DB5D0, s16 *, 0x76) = 0xD4;
    M2C_FIELD(D_800DB5D0, u8 *, 0x118) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x118) | 0x80);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_800223E0;
}

