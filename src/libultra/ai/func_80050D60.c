#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80074EA0 in WORLD DRIVER CHAMP (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA020 in PIAZZA STRIKEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8030A790 in WAR GODS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010C700 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012EC0 in World Cup 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F490 in CASTLEVANIA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001EAD0 in WCWvs.NWO:World Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C7D50 in Shadow of the Empire (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E090 in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D63F0 in The Legend of Zelda: Ocarina of Time – Master Quest (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D6110 in THE LEGEND OF ZELDA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A66B0 in CASTLEVANIA2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095270 in ZELDA MAJORA'S MASK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013FB40 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E1F0 in OLYMPIC HOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E8C50 in BEAST WARS US (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002C3A0 in BODY HARVEST (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8014AFA0 in Silicon Valley (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E0B70 in KNIFE EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018ED0 in GOLDENEYE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090700 in YOSHI STORY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800346A0 in HYBRID HEAVEN USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800620B0 in HEXEN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800982B0 in GOLDEN NUGGET 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B910 (matched), with its names changed by decompdecomp */
extern s32 D_A4500004;
/* Reads the audio interface length register (AI_LEN_REG), the DMA length left to play. */ s32 func_80050D60(void)
{
  return D_A4500004 & 0xFFFFFFFFFFFFFFFF;
}


