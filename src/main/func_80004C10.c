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

extern s16 D_800DB244;
extern M2C_UNK **D_800DB5D0;
extern u16 D_800E87E2;
extern u16 D_800E884E;
extern u16 D_8015FD84;
extern M2C_UNK func_80004CA0;
extern M2C_UNK func_80004E88;
extern M2C_UNK func_80004F24;

void func_80004C10(void) {
    D_800DB244 = 0;
    if (D_800E884E != 1) {
        if (D_800E884E == 3) {
            *D_800DB5D0 = &func_80004F24;
        }
    } else {
        if (D_8015FD84 == 2) {
            D_800E87E2 |= 2;
            *D_800DB5D0 = &func_80004CA0;
            return;
        }
        *D_800DB5D0 = &func_80004E88;
    }
}

