#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800847B0 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_8007E880_program_8006A8A0 in KEN GRIFFEY SLUGFEST (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in WAR GODS (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to func_8008AA10 in CASTLEVANIA (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to func_80104980 in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in TOP GEAR RALLY (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in CASTLEVANIA2 (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_80061500 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to func_80132DA0 in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_80089F20 in extremeg (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Madden NFL 2000 (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Shadow of the Empire (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in FIFA: RTWC 98 (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Madden NFL 2001 (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
/* identical to func_80034750 in Quest 64 (matched), with its names changed by decompdecomp */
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

s32 __osDisableInt();                               /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
extern void *viCurrContext;

/* Points the current VI context at a new framebuffer and flags it for swap, with interrupts disabled. */ void osViSwapBuffer(s32 framebuffer) {
    s32 savedInt;

    savedInt = __osDisableInt();
    M2C_FIELD(viCurrContext, s32 *, 4) = framebuffer;
    M2C_FIELD(viCurrContext, u16 *, 0) = (u16) (M2C_FIELD(viCurrContext, u16 *, 0) | 0x10);
    __osRestoreInt(savedInt);
}

