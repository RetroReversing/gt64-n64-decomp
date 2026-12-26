/* Partial candidate from function #708669606358 in project #165; rechecked locally. */
/* draft from the matched look-alike func_800803D4 (93% similar), tried by autopilot */
/* identical to func_80005514 in World Cup 98 (matched), with its names changed by decompdecomp */
/* identical to func_8001C894 in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to func_8012D9D4_program_8010A880 in KEN GRIFFEY SLUGFEST (matched), with its names changed by decompdecomp */
/* identical to func_80037544 in Killer Instinct Gold (matched), with its names changed by decompdecomp */
/* identical to func_800545D4 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to func_8006F784 in MACE (matched), with its names changed by decompdecomp */
/* identical to func_8003C02C_program_80000400 in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8004AE84_program_80000400 in Madden NFL 2001 (matched), with its names changed by decompdecomp */
/* identical to func_80111EE4_program_800E2400 in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to func_8008AF40 in CASTLEVANIA (matched), with its names changed by decompdecomp */
/* identical to func_80005E04 in S.F. RUSH (matched), with its names changed by decompdecomp */
/* identical to func_80007B74 in RUSH 2 (matched), with its names changed by decompdecomp */
/* identical to func_8005DD64 in ROADSTERS TROPHY (matched), with its names changed by decompdecomp */
/* identical to func_80022EF0 in BUCK BUMBLE (matched), with its names changed by decompdecomp */
/* identical to func_800CD814 in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to func_8001AC94 in NBA IN THE ZONE '99 (matched), with its names changed by decompdecomp */
/* identical to func_8003C944 in BLADES OF STEEL '99 (matched), with its names changed by decompdecomp */
/* identical to func_80099A90 in PIAZZA STRIKEZONE (matched), with its names changed by decompdecomp */
/* identical to func_801036B4 in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to func_800D5094 in TETRISPHERE (matched), with its names changed by decompdecomp */
/* identical to func_80021970 in DeadlyArts (matched), with its names changed by decompdecomp */
/* identical to func_800A2160 in CASTLEVANIA2 (matched), with its names changed by decompdecomp */
/* identical to func_800407B0 in TWISTED EDGE (matched), with its names changed by decompdecomp */
/* identical to func_80082170 in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to func_80076FB4 in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to func_80071D14 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* identical to func_80093BF4 in W.G. 3DHOCKEY (matched), with its names changed by decompdecomp */
/* identical to func_800574F0 in Quake (matched), with its names changed by decompdecomp */
/* identical to func_8008BA34 in OLYMPIC HOCKEY (matched), with its names changed by decompdecomp */
/* identical to func_80278014 in Fighter's Destiny (matched), with its names changed by decompdecomp */
/* identical to func_8006ED64 in MULTI RACING (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009D500 in Stunt Racer 64 (matched), with its names changed by decompdecomp */
void guMtxF2L(f32 mf[4][4], void *m);
void guLookAtF(f32 mf[4][4], f32 r, f32 p, f32 h, f32 s, f32 x, f32 y, f32 z);

void guLookAt(void *arg0, f32 r, f32 p, f32 h, f32 s, f32 x, f32 y, f32 z)
{
    f32 mf[4][4];

    guLookAtF(mf, r, p, h, s, x, y, z);
    guMtxF2L(mf, arg0);
}
