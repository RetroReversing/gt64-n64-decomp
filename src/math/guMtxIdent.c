#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80077418 in WORLD DRIVER CHAMP (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in WAR GODS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801038A8 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800833B8 in CASTLEVANIA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013398 in WCWvs.NWO:World Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CAAE8 in Shadow of the Empire (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in CASTLEVANIA2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801312B8 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BEB8 in OLYMPIC HOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in NBA IN THE ZONE '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800CCCA8 in NBA IN THE ZONE '98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in KNIFE EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in NAGANO OLYMPICS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800969E8 in PIAZZA STRIKEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in Quake (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in Quest 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in ROBOTRON-64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80054DC8 in ROADSTERS TROPHY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008328 in RUSH 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800065B8 in S.F. RUSH (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000941C in Rush 2049 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA198 in SNOWBOARD KIDS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8014A0E8 in Silicon Valley (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in MACE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078378 in MULTI RACING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0358 in Stunt Racer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in SUPER MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80032AC8 in SMASH BROTHERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C44C8 in SUPERMAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D3F88 in TETRISPHERE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D10F8 in THE LEGEND OF ZELDA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80261058 in TOP GEAR RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in Kirby64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in TWISTED EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in VIRTUALCHESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in Killer Instinct Gold (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094078 in W.G. 3DHOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxIdent in World Cup 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029EB8 in Hybrid Heaven (matched), with its names changed by decompdecomp */
/* Writes the 4x4 identity matrix into mtx in fixed-point form. */ void guMtxIdent(s32 mtx) {
    s32 identityF[16];

    guMtxIdentF(identityF);
    guMtxF2L(identityF, mtx);
}

