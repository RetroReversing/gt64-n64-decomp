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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 gAudioNumVoices;
extern void *gAudioChannels;

/* Sets the volume on every audio voice whose group id matches voiceGroup, and returns how many voices were changed. */ s32 func_80045BAC(s32 voiceGroup, f32 volume) {
    s32 matchCount;
    s32 voiceIndex;
    void *voice;

    voiceIndex = 0;
    if (voiceGroup == 0) {
        return 0;
    }
    voice = gAudioChannels;
    matchCount = 0;
    if (gAudioNumVoices > 0) {
        do {
            voiceIndex += 1;
            if (voiceGroup == M2C_FIELD(voice, s32 *, 0x14)) {
                M2C_FIELD(voice, f32 *, 0x50) = volume;
                matchCount += 1;
            }
            voice = (unsigned char *) voice + 0x120;
        } while (voiceIndex < gAudioNumVoices);
    }
    return matchCount;
}

