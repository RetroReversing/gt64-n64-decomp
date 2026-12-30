#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_8000129C in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802AE360 in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800096B8 in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80001E50 in AEROGAUGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80000AD4 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #111669149820 in project #26; rechecked locally. */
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

u32 aiReadLength();                                /* extern */
extern s32 audioDmaPending;

/* Clears audioDmaPending once the AI length register reads zero and the flag is already zero. */ void func_80047CE0(s32 unused) {
    s32 *pending;
    pending = &audioDmaPending;
    if (((aiReadLength() >> 2) == 0) && ((*pending) == 0)) {
        (*pending) = 0;
    }
}

