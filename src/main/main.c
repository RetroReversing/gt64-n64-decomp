#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to main in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to main in Cruis'n USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to main in BIOFREAKS (matched), with its names changed by decompdecomp */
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

M2C_UNK osInitialize();                            /* extern */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800C6D20;
extern M2C_UNK D_800CB230;
extern M2C_UNK func_800004A8;

void main(void) {
    osInitialize();
    osCreateThread(&D_800C6D20, 1, &func_800004A8, 0, &D_800CB230, 0);
    osStartThread(&D_800C6D20);
}

