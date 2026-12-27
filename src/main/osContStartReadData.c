#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to osContStartReadData in HEXEN (matched), with its names changed by decompdecomp */
/* identical to func_80083C70 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in World Cup 98 (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in WAR GODS (matched), with its names changed by decompdecomp */
/* identical to func_8004FBC0 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in MACE (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Shadow of the Empire (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Madden NFL 2001 (matched), with its names changed by decompdecomp */
/* identical to func_80039288_program_80000400 in MADDEN NFL 99 (matched), with its names changed by decompdecomp */
/* identical to func_80045860_program_8002C990 in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in S.F. RUSH (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Milos_Astro_Lanes (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in MortalKombatTrilogy (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Pilot Wings64 (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_80099510 in PIAZZA STRIKEZONE (matched), with its names changed by decompdecomp */
/* identical to func_80017480 in F1 WORLD GRAND PRIX (matched), with its names changed by decompdecomp */
/* identical to func_8000BE90 in SPIDERMAN (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in THPS3 (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_80264760 in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80146A70 in Frogger2 (matched), with its names changed by decompdecomp */
/* identical to func_80124420 in Cruis'n USA (matched), with its names changed by decompdecomp */
/* identical to func_8006FAB0 in MICKEY USA (matched), with its names changed by decompdecomp */
/* identical to func_80080ED0 in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Fighting Force (matched), with its names changed by decompdecomp */
/* identical to func_80097D10 in JET FORCE GEMINI (matched), with its names changed by decompdecomp */
/* identical to func_80049580 in NHL_BREAKAWAY_98 (matched), with its names changed by decompdecomp */
/* identical to func_80078970 in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in W.G. 3DHOCKEY (matched), with its names changed by decompdecomp */
/* identical to func_80010690 in TONY HAWK PRO SKATER (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Quake (matched), with its names changed by decompdecomp */
/* identical to func_80083520 in OLYMPIC HOCKEY (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in BIOFREAKS (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Fighter's Destiny (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in MULTI RACING (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in CLAYFIGHTER 63 (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in THPS2 (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in TETRISPHERE (matched), with its names changed by decompdecomp */
extern s32 __osContPifRam[];
extern s32 D_801A10EC;
extern u8 __osContLastCmd;
void func_80054290(void);
void func_800542D4(void);
s32 __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);
s32 osRecvMesg(void *, void *, s32);

s32 osContStartReadData(void *mq) {
    s32 ret = 0;
    s32 i;

    func_80054290();
    if (__osContLastCmd != 1) {
        __osPackReadData();
        ret = __osSiRawStartDma(1, __osContPifRam);
        osRecvMesg(mq, 0, 1);
    }
    for (i = 0; i < 16; i++) {
        __osContPifRam[i] = 0xFF;
    }
    D_801A10EC = 0;
    ret = __osSiRawStartDma(0, __osContPifRam);
    __osContLastCmd = 1;
    func_800542D4();
    return ret;
}
