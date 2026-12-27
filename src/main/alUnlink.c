#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to alUnlink in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80107D70 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085CB0 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3F20 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800357B0 in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006180 in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077540 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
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

void alUnlink(void *arg0) {
    void **temp_v0_2;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
    }
    temp_v0_2 = M2C_FIELD(arg0, void ***, 4);
    if (temp_v0_2 != NULL) {
        *temp_v0_2 = M2C_FIELD(arg0, void **, 0);
    }
}

