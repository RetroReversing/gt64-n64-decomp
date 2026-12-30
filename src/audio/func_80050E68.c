#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800955B8 in PIAZZA STRIKEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803115E8 in WAR GODS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80107F28 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BCD8 in World Cup 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085C40 in CASTLEVANIA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016CF8 in WCWvs.NWO:World Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BE118 in Shadow of the Empire (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086168 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CC90 in CASTLEVANIA2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801331A8 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B2F8 in OLYMPIC HOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E1A00 in BEAST WARS US (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001BDE8 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80139DA8 in Silicon Valley (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D9008 in KNIFE EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F0B8 in GOLDENEYE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C6D0 in HYBRID HEAVEN USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80059078 in HEXEN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BA18 in GOLDEN NUGGET 64 (local match library) (matched), with its names changed by decompdecomp */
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

extern void *alGlobals;

/* Pushes node onto the list head kept at alGlobals+0x2C, saving the old head in node. */ void func_80050E68(s32 *node) {
    void **__base_D_800AFAF0;
    void *p800AFAF0_2;
    void *p800AFAF0;
    do {
        __base_D_800AFAF0 = &alGlobals;
        { void **__fence___base_D_800AFAF0; do { __fence___base_D_800AFAF0 = __base_D_800AFAF0; } while (0); p800AFAF0_2 = (*__fence___base_D_800AFAF0); }
        p800AFAF0 = p800AFAF0_2;
    } while (0);
    p800AFAF0_2 = (*__base_D_800AFAF0);
    *node = (*(s32 **)((s8 *)p800AFAF0 + 0x2C));
    p800AFAF0 = p800AFAF0_2;
    (*(s32 **)((s8 *)p800AFAF0 + 0x2C)) = node;
}

