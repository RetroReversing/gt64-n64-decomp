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

M2C_UNK func_80001854(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_8008E7D0;
extern void *D_800DB5D0;
extern s16 D_8015FD54;
extern M2C_UNK D_8015FD58;
extern M2C_UNK func_8000F9D4;
extern M2C_UNK func_8000FFD4;

void func_8000FF58(void) {
    M2C_FIELD(D_800DB5D0, s32 *, 0x120) = 0x9C40;
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 4;
    D_8015FD54 = 0;
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) | 0x5000);
    M2C_FIELD(&D_8015FD58, M2C_UNK **, 0) = &D_8008E7D0;
    M2C_FIELD(&D_8015FD58, M2C_UNK **, 4) = &D_8008E7D0;
    func_80001854(&func_8000F9D4, &func_8000FFD4, &D_8015FD58, &D_8008E7D0);
}

