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

extern M2C_UNK **D_800DB5D0;
extern s8 D_800E8834;
extern u16 D_800E8870;
extern s16 D_800E8874;
extern s16 D_8015FC0C;
extern s16 D_8015FC68;
extern M2C_UNK func_800055DC;
extern M2C_UNK func_8000565C;
extern M2C_UNK func_8000597C;

void func_80005554(void) {
    D_800E8834 = 8;
    D_8015FC0C = 0;
    if (D_8015FC68 < 3) {
        D_800E8874 = D_8015FC68;
        if (D_800E8870 != 0x1234) {
            *D_800DB5D0 = &func_800055DC;
            return;
        }
        *D_800DB5D0 = &func_8000565C;
        return;
    }
    *D_800DB5D0 = &func_8000597C;
}

