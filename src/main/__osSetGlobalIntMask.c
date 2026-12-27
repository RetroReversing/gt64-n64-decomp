#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to func_80090200 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_80066840 in KEN GRIFFEY SLUGFEST (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to func_8008B7C0 in CASTLEVANIA (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in Quest 64 (matched), with its names changed by decompdecomp */
/* identical to func_80114610 in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in CASTLEVANIA2 (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to func_80025D00 in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to func_8005AE80 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in OLYMPIC HOCKEY (matched), with its names changed by decompdecomp */
/* identical to func_8010E8B8 in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_80091580 in extremeg (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80142330 in FIFA: RTWC 98 (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in WORLD DRIVER CHAMP (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in WWF: Attitude (matched), with its names changed by decompdecomp */
extern s32 func_80051F70(void);
extern s32 D_800A81A0;
extern void func_80051F90(s32);
void __osSetGlobalIntMask(s32 mask) {
    register s32 sr = func_80051F70();
    D_800A81A0 |= mask;
    func_80051F90(sr);
}

