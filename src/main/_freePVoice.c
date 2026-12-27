#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to _freePVoice in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80107E90 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800860D0 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C68C0 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E2F30 in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035A70 in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006620 in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E6F8 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Beetle Adventure Rac (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Banjo-Kazooie (matched), with its names changed by decompdecomp */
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

M2C_UNK alLink(s32, s32);                           /* extern */
M2C_UNK alUnlink(s32);                              /* extern */

void _freePVoice(s32 arg0, s32 arg1) {
    alUnlink(arg1);
    alLink(arg1, arg0 + 0x14);
}

