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

M2C_UNK func_8000BFFC();                            /* extern */
M2C_UNK func_8000DEA8(M2C_UNK);                     /* extern */
extern void *D_800DB5D0;
extern M2C_UNK func_80010E68;

void func_80010DEC(void) {
    s32 var_v1;

    var_v1 = M2C_FIELD(D_800DB5D0, u8 *, 0x84) + 8;
    if (var_v1 >= 0xFF) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x4E20;
        M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0xC), s16 *, 0x120) = 1;
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80010E68;
        var_v1 = 0xFF;
    }
    M2C_FIELD(D_800DB5D0, u8 *, 0x84) = (u8) var_v1;
    func_8000DEA8(1);
    func_8000BFFC();
}

