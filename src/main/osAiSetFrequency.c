#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to osAiSetFrequency in GOEMONS GREAT ADV (matched), with its names changed by decompdecomp */
/* identical to func_80081A00 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in WAR GODS (matched), with its names changed by decompdecomp */
/* identical to func_80016B70 in BUCK BUMBLE (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in Quest 64 (matched), with its names changed by decompdecomp */
/* identical to func_80107C10 in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to func_800171C0 in F1 WORLD GRAND PRIX (matched), with its names changed by decompdecomp */
/* identical to func_80024A00 in DeadlyArts (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in OLYMPIC HOCKEY (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_8004F540 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in Fighter's Destiny (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_80088F30 in extremeg (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in Fighting Force (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in Shadow of the Empire (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in WORLD DRIVER CHAMP (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in Madden NFL 2001 (matched), with its names changed by decompdecomp */
/* identical to osAiSetFrequency in MADDEN NFL 99 (matched), with its names changed by decompdecomp */
extern s32 D_800A8198;
s32 osAiSetFrequency(u32 frequency) {
    register u32 dacRate;
    register u8 bitRate;
    register f32 value;

    value = D_800A8198 / (f32)frequency + 0.5f;
    dacRate = value;
    if (dacRate < 132) {
        return -1;
    }

    bitRate = dacRate / 66;
    if (bitRate > 16) {
        bitRate = 16;
    }

    *(volatile u32*)0xA4500010 = dacRate - 1;
    *(volatile u32*)0xA4500014 = bitRate - 1;
    *(volatile u32*)0xA4500008 = 1;
    return D_800A8198 / (s32)dacRate;
}

