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

M2C_UNK func_8002D800(s32);                         /* extern */
M2C_UNK func_8002DAB0(s32);                         /* extern */
M2C_UNK func_8002E574(s32);                         /* extern */
M2C_UNK func_8002F81C();                            /* extern */
M2C_UNK func_8003412C(s32);                         /* extern */
M2C_UNK func_80034934(s32);                         /* extern */
extern void *D_800DB5D0;

void func_8002F900(s32 arg0) {
    func_8002F81C();
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0x400) {
        func_8003412C(arg0);
    }
    func_80034934(arg0);
    func_8002D800(arg0);
    func_8002DAB0(arg0);
    func_8002E574(arg0);
}

