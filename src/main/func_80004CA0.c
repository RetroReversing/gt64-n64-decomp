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
M2C_UNK func_80001B00(s32);                         /* extern */
s32 func_800021C0(M2C_UNK);                         /* extern */
M2C_UNK func_80008FBC();                            /* extern */
extern s8 D_800DB24D;
extern void *D_800DB5D0;
extern s8 D_800E8839;
extern s32 D_800E883C;
extern s16 D_80114538;
extern M2C_UNK func_800018A8;
extern M2C_UNK func_80004D14;

void func_80004CA0(void) {
    D_800E883C = func_800021C0(0);
    func_80008FBC();
    D_800E8839 = 0;
    func_80001B00(D_800E883C);
    D_80114538 = 0;
    D_800DB24D = 0;
    func_80001854(&func_800018A8, &func_80004D14);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 4;
}

