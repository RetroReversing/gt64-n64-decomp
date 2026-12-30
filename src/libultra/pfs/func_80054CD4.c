#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80099524 in GOLDEN NUGGET 64 (matched), with its names changed by decompdecomp */
/* identical to func_8008D124 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_80008F70 in World Cup 98 (matched), with its names changed by decompdecomp */
/* identical to func_80024B64 in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to func_80088ED4_program_8006A8A0 in KEN GRIFFEY SLUGFEST (matched), with its names changed by decompdecomp */
/* identical to func_800581C0 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to func_8000C140 in TONY HAWK PRO SKATER (matched), with its names changed by decompdecomp */
/* identical to func_80032000 in Rogue Squadron (matched), with its names changed by decompdecomp */
/* identical to func_80050AEC_program_80000400 in Madden NFL 2001 (matched), with its names changed by decompdecomp */
/* identical to func_800505E4_program_8002C990 in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to func_80013A14 in S.F. RUSH (matched), with its names changed by decompdecomp */
/* identical to func_800159E4 in RUSH 2 (matched), with its names changed by decompdecomp */
/* identical to func_800218F0 in BUCK BUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_80070AB4 in RAMPAGE (matched), with its names changed by decompdecomp */
/* identical to func_80062564 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_80069E50 in Milos_Astro_Lanes (matched), with its names changed by decompdecomp */
/* identical to func_800751D4 in NBA HANGTIME (matched), with its names changed by decompdecomp */
/* identical to func_800D55B4 in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to func_801309F8 in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to func_800144C0 in NBA JAM 99 (matched), with its names changed by decompdecomp */
/* identical to func_8004C280 in NHL Breakaway '99 (matched), with its names changed by decompdecomp */
/* identical to func_80045164 in Quest 64 (matched), with its names changed by decompdecomp */
/* identical to func_8000DB30 in THPS2 (matched), with its names changed by decompdecomp */
/* identical to func_800A6E34 in PIAZZA STRIKEZONE (matched), with its names changed by decompdecomp */
/* identical to func_80024074 in F1 WORLD GRAND PRIX (matched), with its names changed by decompdecomp */
/* identical to func_800294F4 in DeadlyArts (matched), with its names changed by decompdecomp */
/* identical to func_8000DB00 in SPIDERMAN (matched), with its names changed by decompdecomp */
/* identical to func_8008ECC4 in OLYMPIC HOCKEY (matched), with its names changed by decompdecomp */
/* identical to pfsReadPackHeader in THPS3 (matched), with its names changed by decompdecomp */
/* identical to func_80068F44 in ROBOTRON-64 (matched), with its names changed by decompdecomp */
/* identical to func_80269D04 in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to func_8011C1D0 in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_80058970 in TWISTED EDGE (matched), with its names changed by decompdecomp */
/* identical to func_8009D900 in Fighting Force (matched), with its names changed by decompdecomp */
/* identical to func_800520B4 in NHL_BREAKAWAY_98 (matched), with its names changed by decompdecomp */
/* identical to func_80079C14 in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to func_800BDAD0 in VIRTUALCHESS (matched), with its names changed by decompdecomp */
/* identical to func_80078AD4 in MULTI RACING (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800A0E84 in Stunt Racer 64 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80280024 in Fighter's Destiny (matched), with its names changed by decompdecomp */
s32 __osContRamRead(s32, s32, s32, void *);
s32 __osIdCheckSum(void *, u16 *, u16 *);
s32 __osRepairPackId(void *, void *, void *);
s32 __osCheckPackId(void *, void *);
s32 __osPfsSelectBank(void *);

/* Reads the pack's ID block, repairs it if the checksums or bank flags are bad, and copies the header into the pfs state. */ s32 func_80054CD4(u8 *pfs) {
    s32 i;
    u16 checksum;
    u16 invChecksum;
    u8 idBlock[0x20];
    u8 repairedBlock[0x20];
    s32 ret;
    u8 *block;

    if (pfs[0x65] != 0) {
        pfs[0x65] = 0;
        ret = __osPfsSelectBank(pfs);
        if (ret != 0) {
            return ret;
        }
    }
    ret = __osContRamRead(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 1, idBlock);
    if (ret != 0) {
        return ret;
    }
    __osIdCheckSum(idBlock, &checksum, &invChecksum);
    block = idBlock;
    if (*(u16 *)(idBlock + 0x1C) != checksum || *(u16 *)(idBlock + 0x1E) != invChecksum) {
        ret = __osCheckPackId(pfs, block);
        if (ret == 0xA) {
            ret = __osRepairPackId(pfs, block, repairedBlock);
            if (ret != 0) {
                return ret;
            }
            block = repairedBlock;
        } else if (ret != 0) {
            return ret;
        }
    }
    if (!(*(u16 *)(block + 0x18) & 1)) {
        ret = __osRepairPackId(pfs, block, repairedBlock);
        if (ret != 0) {
            return ret;
        }
        block = repairedBlock;
        if (!(*(u16 *)(block + 0x18) & 1)) {
            return 0xB;
        }
    }
    for (i = 0; i < 0x20; i++) {
        pfs[0xC + i] = block[i];
    }
    *(s32 *)(pfs + 0x4C) = block[0x1B];
    pfs[0x64] = block[0x1A];
    *(s32 *)(pfs + 0x60) = pfs[0x64] * 2 + 3;
    *(s32 *)(pfs + 0x50) = 0x10;
    *(s32 *)(pfs + 0x54) = 8;
    *(s32 *)(pfs + 0x58) = pfs[0x64] * 8 + 8;
    *(s32 *)(pfs + 0x5C) = pfs[0x64] * 8 + *(s32 *)(pfs + 0x58);
    ret = __osContRamRead(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8), 7, pfs + 0x2C);
    if (ret != 0) {
        return ret;
    }
    return 0;
}

