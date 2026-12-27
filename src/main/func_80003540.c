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

M2C_UNK func_800017B4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80001854(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_80002518();                                /* extern */
M2C_UNK func_8000BFE8();                            /* extern */
M2C_UNK func_80025340();                            /* extern */
M2C_UNK func_800423F0();                            /* extern */
extern void *D_800DB5D0;
extern s8 D_800E8835;
extern u8 D_800EAB18;
extern M2C_UNK func_800018A8;
extern M2C_UNK func_8000360C;
extern M2C_UNK func_80003640;
extern M2C_UNK func_80003810;

void func_80003540(void) {
    if (func_80002518() != 0) {
        if (D_800EAB18 != 0) {
            M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80003810;
        } else {
            M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80003640;
        }
    } else if (D_800E8835 == -1) {
        func_800423F0();
        func_80025340();
        D_800E8835 = 0;
        func_8000BFE8();
        func_800017B4(0x1000, 0x1FFF);
        func_800017B4(0x4000, 0x4FFF);
        func_80001854(&func_800018A8, &func_8000360C);
        M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 4;
    }
}

