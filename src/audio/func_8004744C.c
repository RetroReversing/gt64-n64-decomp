#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

M2C_UNK resetAudioVoiceState();                            /* extern */
extern s32 gAudioSampleBankPtr[];
extern s32 gNextAudioId;

/* Initialises an audio voice: assigns it the next serial id and fills its fields from the given table entry. */ s32 func_8004744C(void *voice, s32 tableIdx, s32 arg2, s32 arg3, s32 arg4, f32 volume, u8 arg6) {
    s32 tableEntry;

    resetAudioVoiceState();
    M2C_FIELD(voice, s32 *, 0x14) = (s32) gNextAudioId;
    gNextAudioId += 1;
    M2C_FIELD(voice, s16 *, 0xBE) = (s16) tableIdx;
    M2C_FIELD(voice, s16 *, 0xB0) = (s16) arg2;
    M2C_FIELD(voice, s16 *, 0xB2) = (s16) arg3;
    M2C_FIELD(voice, s32 *, 0x20) = arg4;
    M2C_FIELD(voice, u8 *, 0xF4) = arg6;
    M2C_FIELD(voice, f32 *, 0x50) = volume;
    tableEntry = *(s32 *)(gAudioSampleBankPtr[0] + (tableIdx * 4));
    M2C_FIELD(voice, s32 *, 0x5C) = tableEntry;
    M2C_FIELD(voice, s32 *, 0x58) = tableEntry;
    return M2C_FIELD(voice, s32 *, 0x14);
}

