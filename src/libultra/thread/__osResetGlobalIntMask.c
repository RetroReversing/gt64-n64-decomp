#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80090100 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_80066690 in KEN GRIFFEY SLUGFEST (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in WAR GODS (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to func_8008BD90 in CASTLEVANIA (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Quest 64 (matched), with its names changed by decompdecomp */
/* identical to func_80114280 in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in CASTLEVANIA2 (matched), with its names changed by decompdecomp */
/* identical to k___osResetGlobalIntMask in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to func_80025C00 in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to func_80059D00 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in OLYMPIC HOCKEY (matched), with its names changed by decompdecomp */
/* identical to func_8010E858 in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_80091520 in extremeg (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80142230 in FIFA: RTWC 98 (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in WORLD DRIVER CHAMP (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in WWF: Attitude (matched), with its names changed by decompdecomp */
extern s32 __osDisableInt(void);
extern s32 __osGlobalIntMask;
extern void __osRestoreInt(s32);
/* Clears the given interrupt bits in the global interrupt mask (keeping bits 0x401 set) while interrupts are disabled, then restores the previous interrupt state. */ void __osResetGlobalIntMask(s32 mask) {
    register s32 sr = __osDisableInt();
    __osGlobalIntMask &= ~(mask & ~0x401);
    __osRestoreInt(sr);
}

