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
M2C_UNK func_80014D78(s16);                         /* extern */
M2C_UNK func_80016C6C();                            /* extern */
extern u16 D_800DB24A;
extern void *D_800DB5D0;
extern s32 D_800DB5D4;
extern s16 D_8015FC34;
extern s16 D_8016090C;
extern M2C_UNK func_8001947C;
extern M2C_UNK func_80023410;

void func_800193C8(void) {
    D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 *, 0xC);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) - D_800DB24A);
    M2C_FIELD(D_800DB5D0, s16 *, 0x176) = (s16) (M2C_FIELD(D_800DB5D0, s16 *, 0x176) + 1);
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) <= 0) {
        D_8016090C = M2C_FIELD(D_800DB5D0, s16 *, 0x176);
        func_800015C0(&func_80023410, 0x1801, 1);
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001947C;
    }
    func_80014D78(D_8015FC34);
    func_80016C6C();
}

