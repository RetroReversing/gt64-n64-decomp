#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to guTranslateF in F-ZERO X (local match library) (matched), with its names changed by decompdecomp */
/* identical to guTranslateF in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005D80 in DONKEY KONG 64 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK guMtxIdentF();                            /* extern */

void guTranslateF(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    guMtxIdentF();
    M2C_FIELD(arg0, f32 *, 0x30) = arg1;
    M2C_FIELD(arg0, f32 *, 0x34) = arg2;
    M2C_FIELD(arg0, f32 *, 0x38) = arg3;
}

