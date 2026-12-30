#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80088B8C in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_80082E4C_program_8006A8A0 in KEN GRIFFEY SLUGFEST (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in WAR GODS (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in MLB FEATURING K G JR (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to func_8010F08C in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to func_8002126C in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to func_8005D3AC in Wetrix (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in OLYMPIC HOCKEY (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_800857CC in extremeg (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in Shadow of the Empire (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in FIFA: RTWC 98 (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
/* identical to func_8004017C in Quest 64 (matched), with its names changed by decompdecomp */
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

void initAudioObjectBase(void *, s32, s32, s32); /* matched callee */
s32 alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK alResampleParam;
extern M2C_UNK alResamplePull;

/* Initializes an audio resampler: sets up its parameter and pull callbacks, allocates its buffer from the audio heap, and resets the resampling state. */ void alResampleNew(void *resample, s32 bufferSize) {
    initAudioObjectBase(resample, (s32) &alResamplePull, (s32) &alResampleParam, 1);
    M2C_FIELD(resample, s32 *, 0x14) = alHeapDBAlloc(0, 0, bufferSize, 1, 0x20);
    M2C_FIELD(resample, s32 *, 0x24) = 1;
    M2C_FIELD(resample, s32 *, 0x30) = 0;
    M2C_FIELD(resample, s32 *, 0x1C) = 0;
    M2C_FIELD(resample, s32 *, 0x28) = 0;
    M2C_FIELD(resample, s32 *, 0x2C) = 0;
    M2C_FIELD(resample, f32 *, 0x20) = 0.0f;
    M2C_FIELD(resample, f32 *, 0x18) = 1.0f;
}

