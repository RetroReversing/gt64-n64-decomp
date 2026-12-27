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

M2C_UNK func_80014524(M2C_UNK);                     /* extern */
s32 func_80015504();                                /* extern */
M2C_UNK func_800157A8(s32, u16);                    /* extern */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern M2C_UNK func_8001CFC8;

void func_8001CED0(void) {
    D_800DB5D4 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    func_80014524(0);
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x150) >= 0) {
        D_8015FC30 |= 1 << (M2C_FIELD(D_800DB5D0, u16 *, 0x22) + 0x1F);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001CFC8;
    }
    if (D_8015FC30 & 0xFFF) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x134) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x134) + 0x14D);
        M2C_FIELD(D_800DB5D0, s32 *, 0x130) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x130) + 0x14D);
    }
    func_800157A8(M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1, M2C_FIELD(D_800DB5D4, u16 *, 0x16A));
    M2C_FIELD(D_800DB5D4, s32 *, 0x108) = func_80015504();
}

