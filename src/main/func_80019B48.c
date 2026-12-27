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

M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *D_800DB5D0;
extern s32 D_8015FD30;
extern s32 D_8015FD34;
extern s32 D_8015FD38;
extern M2C_UNK D_801601F8;
extern M2C_UNK D_80160438;
extern void *D_80162D80;
extern M2C_UNK func_80019C1C;
extern M2C_UNK func_80021A98;

void func_80019B48(void) {
    M2C_FIELD(&D_80160438, s32 *, 0xC) = (s32) M2C_FIELD(D_80162D80, s32 *, 0x60);
    M2C_FIELD(&D_80160438, s32 *, 0x10) = (s32) M2C_FIELD(D_80162D80, s32 *, 0x64);
    M2C_FIELD(&D_80160438, s32 *, 0x14) = (s32) (M2C_FIELD(D_80162D80, s32 *, 4) & 0xFFFFFF);
    D_8015FD30 = M2C_FIELD(D_80162D80, s32 *, 4) & 0xFFFFFF;
    M2C_FIELD(&D_801601F8, s32 *, 0x120) = (s32) M2C_FIELD(&D_80160438, s32 *, 0xC);
    M2C_FIELD(&D_801601F8, s32 *, 0x124) = (s32) M2C_FIELD(&D_80160438, s32 *, 0x10);
    M2C_FIELD(&D_801601F8, s32 *, 0x128) = (s32) M2C_FIELD(&D_80160438, s32 *, 0x14);
    D_8015FD34 = M2C_FIELD(D_80162D80, s32 *, 0xC) & 0xFFFFFF;
    D_8015FD38 = M2C_FIELD(D_80162D80, s32 *, 0x14) & 0xFFFFFF;
    func_800015C0(&func_80021A98, 0x1901, 1, 0xFFFFFF);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x4E20;
    M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80019C1C;
}

