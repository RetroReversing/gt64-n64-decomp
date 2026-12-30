#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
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
extern M2C_UNK bootThread;
extern M2C_UNK bootThreadStack;
extern M2C_UNK bootThreadEntry;

/* Entry point: initializes libultra, creates the boot thread with its own stack, and starts it. */ void main(void) {
    osInitialize();
    osCreateThread(&bootThread, 1, &bootThreadEntry, 0, &bootThreadStack, 0);
    osStartThread(&bootThread);
}

