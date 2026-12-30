#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80081F28 in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010F038 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800905F8 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803252B8 in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CC668 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DA0B8 in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F308 in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800146D8 in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800240D8 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to alAuxBusNew in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077D38 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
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

s32 initAudioObjectBase();
extern s32 alAuxBusQueueEvent;
extern s32 alAuxBusPull;

/* Sets up an aux bus: registers its pull handler, clears the count at +0x14 and stores the two parameters. */ void alAuxBusNew(void *auxBus, s32 busParam1, s32 busParam2) {
    initAudioObjectBase(auxBus, &alAuxBusPull, &alAuxBusQueueEvent, 6);
    M2C_FIELD(auxBus, s32 *, 0x14) = 0;
    M2C_FIELD(auxBus, s32 *, 0x18) = busParam2;
    M2C_FIELD(auxBus, s32 *, 0x1C) = busParam1;
}

