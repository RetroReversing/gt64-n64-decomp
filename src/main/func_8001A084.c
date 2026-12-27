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

extern s16 D_8008E7D0;
extern void *D_800DB5D0;
extern u16 D_800F1410;

void func_8001A084(void) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(D_800DB5D0, void **, 0x120);
    if (D_800F1410 & 0xD) {
        M2C_FIELD(temp_v0, s16 *, 0x58) = 0xA;
        M2C_FIELD(temp_v0, s16 *, 0x5A) = 8;
        M2C_FIELD(temp_v0, s16 *, 0x5C) = 2;
        M2C_FIELD(D_800DB5D0, s8 *, 0x174) = 0;
        D_8008E7D0 = 1;
        return;
    }
    if (D_800F1410 & 2) {
        M2C_FIELD(temp_v0, s16 *, 0x58) = 0xA;
        M2C_FIELD(temp_v0, s16 *, 0x5A) = 0xA;
        M2C_FIELD(temp_v0, s16 *, 0x5C) = 6;
        M2C_FIELD(D_800DB5D0, s8 *, 0x174) = 1;
        D_8008E7D0 = 3;
    }
}

