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

s32 func_80028604();
s32 func_80029A4C();
s32 func_80031B90();
extern void *D_800DB5D0;
extern char D_80162758[];
extern s32 func_80029F8C;

void func_80029ED8(void) {
    if (func_80029A4C((M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 0xA8) - 0xA8 + D_80162758) != 0) {
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_80029F8C;
    }
    func_80028604((M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 0xA8) - 0xA8 + D_80162758, func_80031B90((s16) M2C_FIELD(D_800DB5D0, u16 *, 0x22)));
}

