#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to osPiRawStartDma in GOEMONS GREAT ADV (matched), with its names changed by decompdecomp */
/* identical to func_8008B690 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_80061F40 in KEN GRIFFEY SLUGFEST (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in WAR GODS (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to func_80022C00 in BUCK BUMBLE (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in Quest 64 (matched), with its names changed by decompdecomp */
/* identical to func_8010D0F0 in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to func_800122F0 in F1 WORLD GRAND PRIX (matched), with its names changed by decompdecomp */
/* identical to func_800269A0 in DeadlyArts (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to func_80059A40 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in OLYMPIC HOCKEY (matched), with its names changed by decompdecomp */
/* identical to func_8010E0E8 in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in Fighter's Destiny (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_80090310 in extremeg (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in Fighting Force (matched), with its names changed by decompdecomp */
/* identical to func_8004C498_program_80000400 in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in Shadow of the Empire (matched), with its names changed by decompdecomp */
/* identical to func_8013EC20 in FIFA: RTWC 98 (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in WORLD DRIVER CHAMP (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
/* identical to osPiRawStartDma in WWF: Attitude (matched), with its names changed by decompdecomp */
extern s32 osVirtualToPhysical(s32);
extern s32 D_80000308;
/* Starts a PI DMA transfer between cartridge and RAM once the PI is idle: direction 0 reads from the cartridge, 1 writes to it; returns -1 for any other direction. */ s32 osPiRawStartDma(s32 direction, u32 devAddr, s32 dramAddr, u32 size) {
    register u32 status;

    while ((status = *(volatile u32*)0xA4600010) & 3) ;

    *(volatile u32*)0xA4600000 = osVirtualToPhysical(dramAddr);
    *(volatile u32*)0xA4600004 = (D_80000308 | devAddr) & 0x1FFFFFFF;

    switch (direction) {
        case 0:
            *(volatile u32*)0xA460000C = size - 1;
            break;
        case 1:
            *(volatile u32*)0xA4600008 = size - 1;
            break;
        default:
            return -1;
    }

    return 0;
}

