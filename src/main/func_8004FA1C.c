#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to func_8001DE0C in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800205AC in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023CD1C in AERO FIGHTERS ASSAUL (local match library) (matched), with its names changed by decompdecomp */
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

extern s32 D_801A1160;
extern s32 D_801A1164;
extern s32 D_801A1168;
extern s32 D_801A116C;

void func_8004FA1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_801A1168 = arg0;
    D_801A116C = arg2;
    D_801A1160 = arg1;
    D_801A1164 = arg3;
}

