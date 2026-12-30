#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;

/* identical to func_80011C00 in GOEMONS GREAT ADV (matched), with its names changed by decompdecomp */
/* identical to func_80056234 in HEXEN (matched), with its names changed by decompdecomp */
/* identical to func_80080714 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_800708C4 in WORLD DRIVER CHAMP (matched), with its names changed by decompdecomp */
/* identical to func_8000A354 in World Cup 98 (matched), with its names changed by decompdecomp */
/* identical to func_8030D174 in WAR GODS (matched), with its names changed by decompdecomp */
/* identical to func_80059F14 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to func_80081B30 in CASTLEVANIA (matched), with its names changed by decompdecomp */
/* identical to func_80060FF0 in ROADSTERS TROPHY (matched), with its names changed by decompdecomp */
/* identical to func_80016F70 in BUCK BUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_80056E14 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_8001BD20 in NBA IN THE ZONE '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F980 in BLADES OF STEEL '99 (matched), with its names changed by decompdecomp */
/* identical to func_80097914 in PIAZZA STRIKEZONE (matched), with its names changed by decompdecomp */
/* identical to func_801028E4 in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to func_800D44B4 in TETRISPHERE (matched), with its names changed by decompdecomp */
/* identical to func_80260D54 in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to func_8014B414 in Frogger2 (matched), with its names changed by decompdecomp */
/* identical to func_80098EF0 in CASTLEVANIA2 (matched), with its names changed by decompdecomp */
/* identical to func_8003DF34 in TWISTED EDGE (matched), with its names changed by decompdecomp */
/* identical to func_80081E74 in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to func_80094CE4 in Fighting Force (matched), with its names changed by decompdecomp */
/* identical to func_80076394 in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to func_800C1CE4 in CLAYFIGHTER 63 (matched), with its names changed by decompdecomp */
/* identical to func_800BE744 in VIRTUALCHESS (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80098C44 in Stunt Racer 64 (matched), with its names changed by decompdecomp */
void guRotateF(f32 (*)[4], f32, f32, f32, f32);
void guMtxF2L(f32 (*)[4], Mtx *);

/* Builds a fixed-point rotation matrix about the axis (x, y, z) by angle, via a float matrix. */ void func_8004CAE4(Mtx *dest, f32 angle, f32 x, f32 y, f32 z)
{
    f32 mtx[4][4];

    guRotateF(mtx, angle, x, y, z);
    guMtxF2L(mtx, dest);
}
