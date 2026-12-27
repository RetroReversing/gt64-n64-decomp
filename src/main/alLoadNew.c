#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to alLoadNew in WAR GODS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8010F114 in FLYING DRAGON (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086344 in CASTLEVANIA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800212F4 in WCWvs.NWO:World Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C4BE4 in Shadow of the Empire (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in F1 POLE POSITION 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in CASTLEVANIA2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801397F4 in FIFA: RTWC 98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090DA4 in OLYMPIC HOCKEY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80325394 in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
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

void func_8005BB50(void *, s32, s32, s32); /* matched callee */
s32 alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK alLoadParam;
extern M2C_UNK alAdpcmPull;

void alLoadNew(void *arg0, s32 (*arg1)(void *), s32 arg2) {
    func_8005BB50(arg0, (s32) &alAdpcmPull, (s32) &alLoadParam, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    M2C_FIELD(arg0, s32 *, 0x18) = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    M2C_FIELD(arg0, s32 *, 0x30) = arg1((s32)arg0 + (s32)0x34);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

