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

M2C_UNK func_80001854(M2C_UNK *, M2C_UNK *);        /* extern */
extern s16 D_8008E82C;
extern M2C_UNK D_8008EAB8;
extern void *D_800DB5D0;
extern s16 D_8015FD54;
extern M2C_UNK *D_8015FD5C;
extern M2C_UNK func_8000F9D4;
extern M2C_UNK func_8000FDA0;

void func_8000FD1C(void) {
    M2C_FIELD(D_800DB5D0, s32 *, 0x120) = 0x19A28;
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 3;
    D_8015FD54 = 0;
    D_8008E82C = 2;
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) | 0x2000);
    D_8015FD5C = &D_8008EAB8;
    func_80001854(&func_8000F9D4, &func_8000FDA0);
}

