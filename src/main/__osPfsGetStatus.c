#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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
s32 func_80055D6C(u8 *, s32 *);
s32 osRecvMesg(s32, s32 *, s32);
extern u8 __osPfsPifRam[];

s32 __osPfsGetStatus(s32 arg0, s32 arg1) {
    s32 sp34;
    s32 sp30;
    u8 sp2F;
    s32 sp1C[4];

    sp34 = 0;
    __osPfsRequestData(0);
    sp34 = __osSiRawStartDma(1, __osPfsPifRam);
    osRecvMesg(arg0, &sp30, 1);
    sp34 = __osSiRawStartDma(0, __osPfsPifRam);
    osRecvMesg(arg0, &sp30, 1);
    func_80055D6C(&sp2F, sp1C);
    if ((((u8 *)sp1C)[arg1 * 4 + 2] & 1) && (((u8 *)sp1C)[arg1 * 4 + 2] & 2)) {
        return 2;
    }
    if (((u8 *)sp1C)[arg1 * 4 + 3] != 0 || !(((u8 *)sp1C)[arg1 * 4 + 2] & 1)) {
        return 1;
    }
    if (((u8 *)sp1C)[arg1 * 4 + 2] & 4) {
        return 4;
    }
    return sp34;
}

