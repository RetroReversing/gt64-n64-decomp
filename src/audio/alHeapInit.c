#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to alHeapInit in Fox Sports Hoops 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80107B70 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in F1 WORLD GRAND PRIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085C70 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3D20 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E2B90 in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800326A0 in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800062C0 in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072C30 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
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

/* Sets up an audio heap over a buffer, aligning the start address up to 16 bytes and storing the length. */ void alHeapInit(void *heap, s32 base, s32 len) {
    s32 padBytes;

    padBytes = 0x10 - (base & 0xF);
    if (padBytes != 0x10) {
        M2C_FIELD(heap, s32 *, 0) = (s32) (base + padBytes);
    } else {
        M2C_FIELD(heap, s32 *, 0) = base;
    }
    M2C_FIELD(heap, s32 *, 8) = len;
    M2C_FIELD(heap, s32 *, 0xC) = 0;
    M2C_FIELD(heap, s32 *, 4) = (s32) M2C_FIELD(heap, s32 *, 0);
}

