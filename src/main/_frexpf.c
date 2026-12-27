#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

f64 _frexpf(f64 arg0, s32 *arg2) {
    f64 var_fv0;
    f64 var_fv1;

    *arg2 = 0;
    if (arg0 == 0.0) {
        return arg0;
    }
    if (arg0 > 0.0) {
        var_fv0 = arg0;
    } else {
        var_fv0 = -arg0;
    }
    if (var_fv0 >= 1.0) {
        do {
            var_fv0 *= 0.5;
            *arg2 += 1;
        } while (var_fv0 >= 1.0);
    }
    if (var_fv0 < 0.5) {
        do {
            var_fv0 *= 2.0;
            *arg2 -= 1;
        } while (var_fv0 < 0.5);
    }
    if (arg0 > 0.0) {
        var_fv1 = var_fv0;
    } else {
        var_fv1 = -var_fv0;
    }
    return var_fv1;
}

