#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80085C58 in CASTLEVANIA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016C98 in WCWvs.NWO:World Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BE0B8 in Shadow of the Empire (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in CASTLEVANIA2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80133148 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B298 in OLYMPIC HOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in NBA IN THE ZONE '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in NBA HANGTIME (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in KNIFE EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Pilot Wings64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80055458 in NAGANO OLYMPICS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in MortalKombatTrilogy (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in PIAZZA STRIKEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Quake (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800369B8 in Quest 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in RAMPAGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in ROBOTRON-64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80057978 in ROADSTERS TROPHY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BFF8 in RUSH 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A348 in S.F. RUSH (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5B28 in SNOWBOARD KIDS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80139D48 in Silicon Valley (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in STAR SOLDIER (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in MACE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076598 in MULTI RACING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C7F58 in SUPERMAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800D0638 in TETRISPHERE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E1A18 in BEAST WARS US (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in TWISTED EDGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B8448 in VIRTUALCHESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Killer Instinct Gold (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093468 in W.G. 3DHOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in World Cup 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in HYBRID HEAVEN USA (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in HEXEN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80107EC8 in FLYING DRAGON (matched), with its names changed by decompdecomp */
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

M2C_UNK alUnlink(s32);                         /* extern */
M2C_UNK alLink(s32, void *);                 /* extern */

/* Unlinks each voice in the list at offset 0x14 and relinks it at offset 4 of the same block, until the list is empty. */ void _collectPVoices(u8 *synth) {
    s32 voice;

    voice = M2C_FIELD(synth, s32 *, 0x14);
    if (voice != 0) {
        do {
            alUnlink(voice);
            alLink(voice, synth + 4);
            voice = M2C_FIELD(synth, s32 *, 0x14);
        } while (voice != 0);
    }
}

