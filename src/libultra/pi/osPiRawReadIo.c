#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_8008B360 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_80061EA0 in KEN GRIFFEY SLUGFEST (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in WAR GODS (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to func_80022CE0 in BUCK BUMBLE (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Quest 64 (matched), with its names changed by decompdecomp */
/* identical to func_8010CD10 in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to func_8000FEE0 in F1 WORLD GRAND PRIX (matched), with its names changed by decompdecomp */
/* identical to func_80027BC0 in DeadlyArts (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to func_80059B40 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to func_8010D1F8 in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Fighter's Destiny (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_80090120 in extremeg (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Fighting Force (matched), with its names changed by decompdecomp */
/* identical to func_8004A588_program_80000400 in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in Shadow of the Empire (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in WORLD DRIVER CHAMP (matched), with its names changed by decompdecomp */
/* identical to func_800850D0 in Fox Sports Hoops 99 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osPiRawReadIo in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
/* identical to osPiRawReadIo in WWF: Attitude (matched), with its names changed by decompdecomp */
extern u32 D_80000308;
/**
 * Waits for PI DMA idle, then reads one word from cart space via the raw PI I/O path.
 */
s32 osPiRawReadIo(u32 devAddrOffset, u32* outWord) {
    char pad[4];
    register u32 s;
    s = (*(volatile u32*)0xA4600010) ;
    if (s & 3) {
        do { s = (*(volatile u32*)0xA4600010) ; } while (s & 3);
    }
    *outWord = *(u32*)((D_80000308 | devAddrOffset) | 0xA0000000);
    return 0;
}

 

