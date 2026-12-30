#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80071580 in WORLD DRIVER CHAMP (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in WAR GODS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801033B0 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C6A0 in WCWvs.NWO:World Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80131010 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in PIAZZA STRIKEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in Quake (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in ROADSTERS TROPHY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CF060 in MARIOKART64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013F610 in Silicon Valley (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in Stunt Racer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in SUPER MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in SUPERMAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D4510 in TETRISPHERE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CFC10 in THE LEGEND OF ZELDA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80260800 in TOP GEAR RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in TWISTED EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in VIRTUALCHESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in Killer Instinct Gold (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in World Cup 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScaleF in The Legend of Zelda: Ocarina of Time (matched), with its names changed by decompdecomp */
/* Builds a 4x4 float scale matrix in m from the x, y and z scale factors. */ void guScaleF(f32 m[4][4], f32 x, f32 y, f32 z) {
    guMtxIdentF(m);

    m[0][0] = x;
    m[1][1] = y;
    m[2][2] = z;
    m[3][3] = 1;
}

