#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x20];
    s32 f20;
    u8 pad24[0x30];
    void *f54;
    s32 f58;
    s32 f5C;
    u8 pad60[0x5E];
    u16 fBE;
    u8 padC0[0x60];
} Voice;

typedef struct {
    u8 pad00[4];
    s32 *f4;
} Bank;

extern s32 gAudioNumVoices;
extern Voice *gAudioChannels;

/* Picks a voice channel for a new sound: a free voice if one exists, otherwise an idle voice not owned by this bank, otherwise the voice already playing this sample, else a modulo fallback. */ s32 func_800472B4(Bank *bank, s32 sampleIndex) {
    s32 i;
    s32 minAge;
    Voice *voice;

    for (i = 0, voice = gAudioChannels; i < gAudioNumVoices; i++, voice++) {
        if (voice->f58 == 0) {
            return i;
        }
    }

    minAge = 0x7FFFFFFF;
    voice = gAudioChannels;
    for (i = 0; i < gAudioNumVoices; i++, voice++) {
        if (voice->fBE != 0) {
            if (voice->f20 <= minAge) {
                minAge = voice->f20;
            }
        }
    }

    voice = gAudioChannels;
    for (i = 0; i < gAudioNumVoices; i++) {
        if (voice->fBE == 0 && voice->f54 != bank) {
            return i;
        }
    }

    voice = gAudioChannels;
    for (i = 0; i < gAudioNumVoices; i++, voice++) {
        if (voice->f54 == bank && voice->f5C == bank->f4[sampleIndex]) {
            return i;
        }
    }

    return sampleIndex % gAudioNumVoices;
}

