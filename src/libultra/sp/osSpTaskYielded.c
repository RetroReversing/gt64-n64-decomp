#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800846B0 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_8007E120_program_8006A8A0 in KEN GRIFFEY SLUGFEST (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to func_8008B190 in CASTLEVANIA (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to func_80104610 in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in CASTLEVANIA2 (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in WWF: Attitude (matched), with its names changed by decompdecomp */
/* identical to func_8005C000 in Wetrix (matched), with its names changed by decompdecomp */
/* identical to func_80132B20 in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_80089590 in extremeg (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Shadow of the Empire (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in FIFA: RTWC 98 (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
/* identical to func_800343A0 in Quest 64 (matched), with its names changed by decompdecomp */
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

s32 spGetStatus();                                /* extern */

/* Reads the RSP status and returns 1 if the task yielded; when the yield bit is set, it records the yield in the task and clears the pending-yield flag. */ s32 osSpTaskYielded(void *task) {
    s32 status;
    s32 yielded;

    status = spGetStatus();
    if (status & 0x100) {
        yielded = 1;
    } else {
        yielded = 0;
    }
    if (status & 0x80) {
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) | yielded);
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) & ~2);
    }
    return yielded;
}

