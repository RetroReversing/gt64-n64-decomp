#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to alClose in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085D04 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3F74 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077594 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK alClearWord();                            /* extern */
extern s32 alGlobals;

/* Closes the audio library if it is open: tears down the audio globals and marks the library as closed. */ void alClose(void) {
    if (alGlobals != 0) {
        alClearWord();
        alGlobals = 0;
    }
}

