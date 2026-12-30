#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_8009C140 in PIAZZA STRIKEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8030CF20 in WAR GODS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001B7B4 in Shadow of the Empire (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D3D78 in KNIFE EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8023CD40 in AERO FIGHTERS ASSAUL (local match library) (matched), with its names changed by decompdecomp */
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

/* Stores the x and y origin, as two s16 values at the start of a text draw record. */ void func_8004FA40(void *record, s32 x, s32 y) {
    M2C_FIELD(record, s16 *, 0) = x;
    M2C_FIELD(record, s16 *, 2) = y;
}

