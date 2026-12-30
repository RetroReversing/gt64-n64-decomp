#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80103720 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in Fighter's Destiny (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in F-ZERO X (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E0D0 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in Doom64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in Diddy Kong Racing (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in DeadlyArts (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in DARK RIFT (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C1D50 in CLAYFIGHTER 63 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in CHOPPER_ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DEB20 in Chameleon Twist2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in Chameleon Twist (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800360F0 in BOMBERMAN HERO (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in BOMBERMAN64U2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8029B980 in BOMBERMAN64U (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027E90 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in Blast Corps (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in BIOFREAKS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078B10 in Big Mountain 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxF2L in 1080 SNOWBOARDING (local match library) (matched), with its names changed by decompdecomp */
/* Same-name source lead: guMtxF2L in V-RALLY-PAL; verified ROM source. Destination verification required. */
typedef long Mtx_t[4][4];

typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;

/* Converts a float 4x4 matrix to the N64 fixed-point Mtx format. Each 16.16
 * value is split: the integer halves go to m[0][*] and the fraction halves to
 * m[2][*], packed two per 32-bit word. */
/**
 * Float to fixed-point matrix conversion
 */
void guMtxF2L(float mf[4][4], Mtx *m)
{
    int row, pair;
    int fix1, fix2;
    int *intPart, *fracPart;

    intPart = (int *) &m->m[0][0];
    fracPart = (int *) &m->m[2][0];

    for (row = 0; row < 4; row++)
    for (pair = 0; pair < 2; pair++) {
        fix1 = (long)((mf[row][pair * 2]) * (float)0x00010000);
        fix2 = (long)((mf[row][pair * 2 + 1]) * (float)0x00010000);
        *(intPart++) = (fix1 & 0xffff0000) | ((fix2 >> 16) & 0xffff);
        *(fracPart++) = ((fix1 << 16) & 0xffff0000) | (fix2 & 0xffff);
    }
}

