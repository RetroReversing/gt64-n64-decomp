#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80043BE0 in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E838C in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80113CA4 in F-ZERO X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E1F8 in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CFCC in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A9C8 in LT DUCK DODGERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F634 in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094AE8 in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80213648 in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027D84 in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B500 in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to gl__VirtualToPhysicalTask in Cruis'n USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049634 in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BF620 in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C2658 in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800692D0 in CASTLEVANIA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800303C8 in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __resetPerfChanState in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802977E4 in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80260EC0 in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800672E4 in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B5E8 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005284 in Beetle Adventure Rac (local match library) (matched), with its names changed by decompdecomp */
/* identical to packed_overlay_829_entry_20 in BANJO TOOIE (local match library) (matched), with its names changed by decompdecomp */
/* identical to gameMainLoop (matched), with its names changed by decompdecomp */
/* identical to func_8000CBF4 in AEROGAUGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C000 (matched), with its names changed by decompdecomp */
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

M2C_UNK updateTimerCamera();                            /* extern */

/* Per-frame state handler for the event timer camera: updates the timer camera each tick. */ void func_8001AEB8(void) {
    updateTimerCamera();
}

