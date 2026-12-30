#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to alInit in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085D3C in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3FAC in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to alInit in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800775CC in Big Mountain 2000 (matched), with its names changed by decompdecomp */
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

M2C_UNK alSynNew();                            /* extern */
extern s32 alGlobals;

/* Initializes the audio library once: stores the globals pointer and creates the synth. */ void alInit(s32 globals) {
    if (alGlobals == 0) {
        alGlobals = globals;
        alSynNew();
    }
}

