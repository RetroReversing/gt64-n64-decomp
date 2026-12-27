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

M2C_UNK func_8001AC8C(void **, M2C_UNK *);          /* extern */
extern M2C_UNK D_8008E7D0;
extern void *D_800DB5D0;

void func_8001CA20(void) {
    s16 temp_v1;

    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0x120) = &D_8008E7D0;
    temp_v1 = M2C_FIELD(D_800DB5D0, s16 *, 0x160);
    M2C_FIELD(D_800DB5D0, s16 *, 0x15C) = temp_v1;
    M2C_FIELD(&D_8008E7D0, s16 *, 0x54) = temp_v1;
    func_8001AC8C(&D_800DB5D0, &D_8008E7D0);
}

