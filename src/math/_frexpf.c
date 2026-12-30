#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80083698 in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801107A8 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091D68 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80326A28 in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CDDD8 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DBFA8 in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040A78 in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015DA8 in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025848 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F1C0 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in Beetle Adventure Rac (local match library) (matched), with its names changed by decompdecomp */
/* identical to _frexpf in Banjo-Kazooie (matched), with its names changed by decompdecomp */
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

/* Splits x into a mantissa in [0.5, 1) (same sign as x) and a power of two stored in *exp, so that x = mantissa * 2^exp. */ f64 _frexpf(f64 x, s32 *exp) {
    f64 mantissa;
    f64 result;

    *exp = 0;
    if (x == 0.0) {
        return x;
    }
    if (x > 0.0) {
        mantissa = x;
    } else {
        mantissa = -x;
    }
    if (mantissa >= 1.0) {
        do {
            mantissa *= 0.5;
            *exp += 1;
        } while (mantissa >= 1.0);
    }
    if (mantissa < 0.5) {
        do {
            mantissa *= 2.0;
            *exp -= 1;
        } while (mantissa < 0.5);
    }
    if (x > 0.0) {
        result = mantissa;
    } else {
        result = -mantissa;
    }
    return result;
}

