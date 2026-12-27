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
M2C_UNK func_800421E4(M2C_UNK);                     /* extern */
M2C_UNK func_800422F8(M2C_UNK);                     /* extern */
extern void *D_800DB5D0;
extern M2C_UNK func_8000F4C0;
extern M2C_UNK func_8000F7C0;

void func_8000F454(void) {
    M2C_FIELD(D_800DB5D0, s16 *, 0x120) = 1;
    M2C_FIELD(D_800DB5D0, s16 *, 0x122) = 0;
    func_800421E4(1);
    func_800422F8(1);
    func_800015C0(&func_8000F7C0, 0x4010, 1);
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000F4C0;
}

