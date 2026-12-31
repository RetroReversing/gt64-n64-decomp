#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 gAudioVoices;
extern s32 gAudioFrameRate;
extern u16 gVolumeScaleA;
extern u16 gVolumeScaleB;
extern u16 gForceCenterPan;
extern u8 gAudioSynthState[];

typedef struct {
    char pad0[0x18];
    s32 m18;
    u32 m1C;
    char pad20[0x90];
    s16 mB0;
    s16 mB2;
    char padB4[0x2];
    u16 mB6;
    char padB8[0x6];
    u16 mBE;
    char padC0[0x23];
    u8 mE3;
    char padE4[0xB];
    u8 mEF;
    char padF0[0x2];
    u8 mF2;
    char padF3[0x7];
    u8 mFA;
    char padFB[0x11];
    u8 m10C;
} AudioVoice;

void alSynSetPan(void *, s32, s32);
void alSynSetVol(void *, s32, s16, s32);

/* Recomputes one voice's volume from its envelope, channel volume and master scale, and its pan from the channel pan. Only changed values are sent to the synth. If volumeOnly is nonzero, the pan is left alone. */
void func_80046424(AudioVoice *voice, s32 voiceIndex, s16 volumeOnly) {
    u32 volume;
    u32 pan;
    s32 voiceOffset;

    volume = ((u32)(voice->mEF * voice->mFA * voice->m10C * voice->mB0)) >> 0xD;
    if (volume >= 0x8000U) {
        volume = 0x7FFF;
    }
    if (voice->mBE == 0) {
        volume *= gVolumeScaleB;
    } else {
        volume *= gVolumeScaleA;
    }
    volume >>= 0xF;
    if (voice->m18 != -1) {
        volume = ((u32)(voice->m18 * volume)) / voice->m1C;
    }
    if (volume != voice->mB6) {
        voice->mB6 = (u16)volume;
        alSynSetVol(gAudioSynthState, (voiceIndex * 0x1C) + gAudioVoices, (s16)volume, 0xF4240 / gAudioFrameRate);
    }
    if (volumeOnly == 0) {
        pan = ((voice->mF2 * voice->mB2) >> 7) & 0x7F;
        if (pan != voice->mE3) {
            voice->mE3 = pan;
            voiceOffset = voiceIndex * 0x1C;
            if (gForceCenterPan != 0) {
                alSynSetPan(gAudioSynthState, voiceOffset + gAudioVoices, 0x40);
                return;
            }
            alSynSetPan(gAudioSynthState, voiceOffset + gAudioVoices, pan & 0xFF);
        }
    }
}

