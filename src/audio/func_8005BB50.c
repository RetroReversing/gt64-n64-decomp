#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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

/* Clears the common header fields of a new audio object and stores its two parameters and its own pointer-sized field. */ void func_8005BB50(void *obj, s32 param4, s32 param8, s32 param10) {
    M2C_FIELD(obj, s32 *, 0) = 0;
    M2C_FIELD(obj, s32 *, 4) = param4;
    M2C_FIELD(obj, s32 *, 8) = param8;
    M2C_FIELD(obj, s16 *, 0xC) = 0;
    M2C_FIELD(obj, s16 *, 0xE) = 0;
    M2C_FIELD(obj, s32 *, 0x10) = param10;
}

