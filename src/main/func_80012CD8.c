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

M2C_UNK func_8000D104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *D_800DB5D0;
extern s8 D_800E8835;
extern M2C_UNK D_800F1420;
extern M2C_UNK D_800F1438;
extern M2C_UNK D_800F1440;
extern s8 D_80160850;
extern M2C_UNK func_80012D84;

void func_80012CD8(void) {
    D_80160850 = 0;
    M2C_FIELD(&D_800F1420, s16 *, 0) = 0x4000;
    M2C_FIELD(&D_800F1420, s8 *, 2) = 0;
    M2C_FIELD(&D_800F1420, s8 *, 3) = 0;
    M2C_FIELD(&D_800F1438, s16 *, 0) = 0;
    M2C_FIELD(&D_800F1440, s16 *, 0) = 0;
    M2C_FIELD(&D_800F1420, s16 *, 6) = 0x4000;
    M2C_FIELD(&D_800F1420, s8 *, 8) = 0;
    M2C_FIELD(&D_800F1420, s8 *, 9) = 0;
    M2C_FIELD(&D_800F1438, s16 *, 2) = 0;
    M2C_FIELD(&D_800F1440, s16 *, 2) = 0;
    if (M2C_FIELD(D_800DB5D0, u8 *, 0x122) & 3) {
        D_800E8835 = -5;
        func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80012D84;
    }
}

