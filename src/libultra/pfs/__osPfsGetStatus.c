#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_8008C9A0 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in World Cup 98 (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in THPS3 (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in TONY HAWK PRO SKATER (matched), with its names changed by decompdecomp */
/* identical to func_8004E7B0_program_80000400 in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in Madden NFL 2001 (matched), with its names changed by decompdecomp */
/* identical to func_80048830_program_8002C990 in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in S.F. RUSH (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in Quake (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in Milos_Astro_Lanes (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in NHL_BREAKAWAY_98 (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in THPS2 (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in BIOFREAKS (matched), with its names changed by decompdecomp */
/* identical to func_800A66B0 in PIAZZA STRIKEZONE (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in OLYMPIC HOCKEY (matched), with its names changed by decompdecomp */
/* identical to func_80024760 in F1 WORLD GRAND PRIX (matched), with its names changed by decompdecomp */
/* identical to func_8000A690 in SPIDERMAN (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in MULTI RACING (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in Fighter's Destiny (matched), with its names changed by decompdecomp */
s32 __osSiRawStartDma(s32, void *);
s32 __osPfsRequestData(s32);
s32 __osContGetInitData(u8 *, s32 *);
s32 osRecvMesg(s32, s32 *, s32);
extern u8 __osPfsPifRam[];

/* Reads the pak status for a controller channel through PIF RAM: returns a status code (2, 1 or 4) from the channel's status bytes, or the DMA status when all are clear. */ s32 __osPfsGetStatus(s32 queue, s32 channel) {
    s32 dmaStatus;
    s32 mesg;
    u8 unusedByte;
    s32 status[4];

    dmaStatus = 0;
    __osPfsRequestData(0);
    dmaStatus = __osSiRawStartDma(1, __osPfsPifRam);
    osRecvMesg(queue, &mesg, 1);
    dmaStatus = __osSiRawStartDma(0, __osPfsPifRam);
    osRecvMesg(queue, &mesg, 1);
    __osContGetInitData(&unusedByte, status);
    if ((((u8 *)status)[channel * 4 + 2] & 1) && (((u8 *)status)[channel * 4 + 2] & 2)) {
        return 2;
    }
    if (((u8 *)status)[channel * 4 + 3] != 0 || !(((u8 *)status)[channel * 4 + 2] & 1)) {
        return 1;
    }
    if (((u8 *)status)[channel * 4 + 2] & 4) {
        return 4;
    }
    return dmaStatus;
}

