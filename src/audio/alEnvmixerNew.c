#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80088CBC in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_80082F7C_program_8006A8A0 in KEN GRIFFEY SLUGFEST (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in WAR GODS (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in NBA IN THE ZONE '98 (matched), with its names changed by decompdecomp */
/* identical to func_8010F1BC in FLYING DRAGON (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in F1 POLE POSITION 64 (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in Wipeout 64 (matched), with its names changed by decompdecomp */
/* identical to func_8002139C in WCWvs.NWO:World Tour (matched), with its names changed by decompdecomp */
/* identical to func_8005D4DC in Wetrix (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in OLYMPIC HOCKEY (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in NBA JAM 2000 (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in WWF War Zone (matched), with its names changed by decompdecomp */
/* identical to func_800858FC in extremeg (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in Shadow of the Empire (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in FIFA: RTWC 98 (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in W.G. 3DHOCKEY98 (matched), with its names changed by decompdecomp */
/* identical to func_800402AC in Quest 64 (matched), with its names changed by decompdecomp */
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
extern M2C_UNK alEnvmixerParam;
extern M2C_UNK alEnvmixerPull;

/* Initialises an audio envmixer: sets up its parameter and pull tables and allocates its work buffer from the heap. */ void alEnvmixerNew(void *envmixer, s32 heap) {
    initAudioObjectBase(envmixer, (s32) &alEnvmixerPull, (s32) &alEnvmixerParam, 4);
    M2C_FIELD(envmixer, s32 *, 0x14) = alHeapDBAlloc(0, 0, heap, 1, 0x50);
    M2C_FIELD(envmixer, s32 *, 0x38) = 1;
    M2C_FIELD(envmixer, s32 *, 0x48) = 0;
    M2C_FIELD(envmixer, s16 *, 0x1A) = 1;
    M2C_FIELD(envmixer, s16 *, 0x28) = 1;
    M2C_FIELD(envmixer, s16 *, 0x2E) = 1;
    M2C_FIELD(envmixer, s16 *, 0x1C) = 1;
    M2C_FIELD(envmixer, s16 *, 0x1E) = 1;
    M2C_FIELD(envmixer, s16 *, 0x20) = 0;
    M2C_FIELD(envmixer, s16 *, 0x22) = 0;
    M2C_FIELD(envmixer, s16 *, 0x26) = 1;
    M2C_FIELD(envmixer, s16 *, 0x24) = 0;
    M2C_FIELD(envmixer, s32 *, 0x30) = 0;
    M2C_FIELD(envmixer, s32 *, 0x34) = 0;
    M2C_FIELD(envmixer, s16 *, 0x18) = 0;
    M2C_FIELD(envmixer, s32 *, 0x3C) = 0;
    M2C_FIELD(envmixer, s32 *, 0x40) = 0;
    M2C_FIELD(envmixer, s32 *, 0x44) = 0;
}

