#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u32 m0;
    char pad4[0x8];
    u32 mC;
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x24];
    f32 m40;
    char pad44[0x14];
    s32 m58;
    char pad5C[0x4];
    s32 m60;
    char pad64[0x4];
    s32 m68;
    char pad6C[0x4C];
    u16 mB8;
    char padBA[0x2];
    u16 mBC;
    char padBE[0x8];
    s16 mC6;
    char padC8[0x1A];
    u8 mE2;
    char padE3[0x1];
    u8 mE4;
    char padE5[0xF];
    u8 mF4;
} Rec;

extern s32 gAudioNumVoices;
extern s32 gAudioVoices;
extern s32 gAudioFrameRate;
extern s32 gAudioTickCount;
extern u16 gAudioPausedForRomLoad;
extern s32 gAudioSynthState;
extern Rec *gAudioChannels;

extern void alSynSetFXMix(s32 *, s32, s32);
extern void alSynStopVoice(s32 *, s32);
extern s32 resetAudioChannel(Rec *, s32);
extern s32 audioUpdateVoice(Rec *, s32);
extern void updateVoiceVolumeAndPan(Rec *, s32, s16);
extern void audioUpdateVoicePitch(Rec *, s32);
extern void updateChannelEnvelope(Rec *);
extern void tickAudioChannelWobble(Rec *);
extern void updateAudioSineLfo(Rec *);
extern void audioAdvanceRunStream(Rec *);
extern void audioAdvanceRleStream(Rec *);

/* Advances every active audio channel by one tick and returns the tick length in microseconds. */ s32 func_80045D2C(s32 arg0) {
    s32 voiceIdx;
    Rec *channel;
    u32 fxMix;

    if (gAudioPausedForRomLoad != 0) {
        return 0;
    }

    channel = gAudioChannels;
    for (voiceIdx = 0; voiceIdx < gAudioNumVoices; voiceIdx++, channel = (Rec *)((u8 *)channel + 0x120)) {
        if (channel->m58 != 0) {
            channel->m0 += channel->mB8;
            if (channel->mBC != 0x7FFF) {
                while (channel->mC < channel->m0 && channel->m58 != 0) {
                    audioUpdateVoice(channel, voiceIdx);
                }
            }
            if (channel->m58 == 0) {
                continue;
            }
            if (channel->m60 != 0) {
                audioAdvanceRunStream(channel);
            }
            if (channel->m68 != 0) {
                audioAdvanceRleStream(channel);
            }
            if (channel->m18 != -1) {
                channel->m18--;
                if (channel->m18 == -1) {
                    channel->m58 = resetAudioChannel(channel, 0);
                    if (channel->mE4 != 0) {
                        channel->mE4 = 0;
                        alSynStopVoice(&gAudioSynthState, (voiceIdx * 0x1C) + gAudioVoices);
                    }
                }
            }
            if (channel->mE4 != 0) {
                updateChannelEnvelope(channel);
                updateAudioSineLfo(channel);
                tickAudioChannelWobble(channel);
                audioUpdateVoicePitch(channel, voiceIdx);
                updateVoiceVolumeAndPan(channel, voiceIdx, 0);
                fxMix = channel->mF4;
                if (fxMix != 0 && fxMix != channel->mE2) {
                    channel->mE2 = fxMix;
                    alSynSetFXMix(&gAudioSynthState, (voiceIdx * 0x1C) + gAudioVoices, (u8)fxMix);
                }
            }
            channel->mC6 = (u32)(channel->m0 - channel->m10) >> 8;
            channel->m40 = (f32)(u32)(u16)channel->mC6;
        }
    }

    gAudioTickCount++;
    return 0xF4240 / gAudioFrameRate;
}

