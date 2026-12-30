#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 *gAudioKeyRanks;
extern s32 gAudioNumVoices;
extern u8 *gAudioChannels;

s32 audioInitVoice(void *, s32, s32, s32, s32, f32, s32);

/* Starts a voice for the given key: uses the first idle voice, otherwise steals the active voice with the lowest rank below the key's rank. */ s32 func_800456B0(s32 keyIndex) {
    s32 pad34[1];
    u8 *stealVoice;
    s32 keyRank;
    s32 voiceRank;
    s32 bestRank;
    s32 voiceCount;
    u8 *voice;

    keyRank = gAudioKeyRanks[keyIndex];
    voice = gAudioChannels;
    voiceCount = 0;
    bestRank = keyRank + 1;
    if (gAudioNumVoices > 0) {
        do {
            voiceCount += 1;
            if (*(s32 *)(voice + 0x58) == 0) {
                return audioInitVoice(voice, keyIndex, 0x80, 0x80, keyRank, 0.0f, 0);
            }
            if (*(u16 *)(voice + 0xBE) != 0) {
                voiceRank = *(s32 *)(voice + 0x20);
                if (voiceRank < bestRank) {
                    bestRank = voiceRank;
                    stealVoice = voice;
                }
            }
            voice += 0x120;
        } while (voiceCount < gAudioNumVoices);
    }
    if (bestRank < keyRank) {
        return audioInitVoice(stealVoice, keyIndex, 0x80, 0x80, keyRank, 0.0f, 0);
    }
    return 0;
}

