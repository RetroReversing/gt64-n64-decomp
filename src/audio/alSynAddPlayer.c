#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80113260 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C8D0 in CASTLEVANIA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020970 in WCWvs.NWO:World Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C73A0 in Shadow of the Empire (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3AF0 in CASTLEVANIA2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80132370 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090410 in OLYMPIC HOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in NBA IN THE ZONE '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in NBA HANGTIME (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in KNIFE EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in Pilot Wings64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C8B0 in NAGANO OLYMPICS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in MortalKombatTrilogy (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009F370 in PIAZZA STRIKEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in Quake (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044010 in Quest 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in RAMPAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in ROBOTRON-64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E680 in ROADSTERS TROPHY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012300 in RUSH 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010460 in S.F. RUSH (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in SNOWBOARD KIDS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013D900 in Silicon Valley (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in STAR SOLDIER (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in MACE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F760 in MULTI RACING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0060 in SUPERMAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D5110 in TETRISPHERE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in TWISTED EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C0020 in VIRTUALCHESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in Killer Instinct Gold (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097A20 in W.G. 3DHOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in World Cup 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082DA0 in I S S 64 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 setInterruptState();             /* extern */

/* Pushes a player onto the front of the synth's player list with interrupts disabled, then restores the previous interrupt state. */ void alSynAddPlayer(void *playerList, void *player) {
    s32 savedInterruptState;

    savedInterruptState = setInterruptState(1);
    M2C_FIELD(player, s32 *, 0x10) = (s32) M2C_FIELD(playerList, s32 *, 0x20);
    M2C_FIELD(player, M2C_UNK **, 0) = (void *) M2C_FIELD(playerList, M2C_UNK **, 0);
    M2C_FIELD(playerList, M2C_UNK **, 0) = player;
    setInterruptState(savedInterruptState, player);
}

