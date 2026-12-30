#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8006B260 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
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

extern s32 gAudioNumVoices;
extern void *gAudioChannels;

/* Counts the audio channels that are in use and in the state selected by stateFlags: bit 1 counts active channels with a nonzero state, bit 2 those with a zero state. */ s32 func_800459AC(s32 stateFlags) {
    s32 count;
    s32 i;
    s32 state;
    u8 *channel;

    i = 0; channel = gAudioChannels;
    count = 0;
    if (gAudioNumVoices > 0) {
        do {
            i += 1;
            if ((M2C_FIELD(channel, s32 *, 88) != 0) && (((state = M2C_FIELD(channel, u16 *, 0xBE), (state != 0)) && (stateFlags & 1)) || ((state == 0) && (stateFlags & 2)))) {
                count += 1;
            }
            channel += 0x120;
        } while (i < gAudioNumVoices);
    }
    return count;
}

