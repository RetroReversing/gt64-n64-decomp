#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 gAudioNumVoices;
extern u8 *gAudioChannels;

/* Sets the flag byte (+0xF4) on every audio voice whose owner id (+0x14) equals ownerId; returns how many voices matched. */ s32 func_80045CB0(s32 ownerId, u8 flag) {
    s32 voiceIndex;
    s32 matchCount;
    u8 *voice;

    if (ownerId == 0) {
        return 0;
    }
    voice = gAudioChannels;
    matchCount = 0;
    voiceIndex = 0;
    if (gAudioNumVoices > 0) {
        do {
            voiceIndex += 1;
            if (ownerId == *(s32 *)(voice + 0x14)) {
                *(s8 *)(voice + 0xF4) = flag;
                matchCount += 1;
            }
            voice += 0x120;
        } while (voiceIndex < gAudioNumVoices);
    }
    return matchCount;
}

