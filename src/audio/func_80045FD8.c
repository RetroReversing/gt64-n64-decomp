#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

typedef struct {
    u8 pad[0x1C];
} AudioVoice0x1C;

extern u8 *(*audioVoiceCmdHandlers[])();
extern u8 gAudioVolumeCurve[];
extern AudioVoice0x1C *gAudioVoices;
extern u8 *gMusicTrackStart;
extern s32 *sampleTable;
extern s32 sampleCount;
extern u16 gAudioPausedForRomLoad;
extern u8 gAudioSynthState[];

void alSynSetFXMix(void *, void *, u8);
void alSynStartVoice(void *, void *, s32);
void alSynStopVoice(void *, void *);
u8 *audioLoadVoiceEnvelope(void *, void *);
void updateVoiceVolumeAndPan(void *, s32, s32);
void audioUpdateVoicePitch(void *, s32);
void updateAudioRampRecord(void *);

/* Advances one audio voice's note stream: reads the next events, updates pitch, volume and FX mix, and starts or stops the synth voice as needed. */ void func_80045FD8(void *arg0, s32 arg1) {
    u8 *var_s0;
    s32 var_s0_2;
    s32 prevPitchParam;
    u32 pitchValue;
    u8 *nextByte;
    u32 fxMix;
    u8 var_a2;
    u8 *p;

    if (gAudioPausedForRomLoad != 0) {
        return;
    }

    var_s0 = FLD(arg0, u8 *, 0x58);
    if (var_s0 != NULL) {
        var_a2 = *var_s0;
        while (var_a2 >= 0x80) {
            var_s0 = audioVoiceCmdHandlers[var_a2 & 0x7F](arg0, var_s0 + 1, var_a2);
            if (var_s0 == NULL) break;
            var_a2 = *var_s0;
        }
    }
    FLD(arg0, u8 *, 0x58) = var_s0;

    if (var_s0 != NULL) {
        FLD(arg0, f32, 0x3C) = FLD(arg0, f32, 0x4C);
        FLD(arg0, u8, 0xFF) = *var_s0;
        FLD(arg0, u8 *, 0x58) = var_s0 + 1;
        if (FLD(arg0, u8, 0xED) != 0) {
            p = FLD(arg0, u8 *, 0x58);
            FLD(arg0, u8, 0x10C) = gAudioVolumeCurve[*p];
            FLD(arg0, u8 *, 0x58) = p + 1;
        } else {
            FLD(arg0, u8, 0x10C) = gAudioVolumeCurve[FLD(arg0, u8, 0xEE)];
        }

        prevPitchParam = FLD(arg0, u16, 0xC0);
        if (FLD(arg0, u16, 0xC0) != 0) {
            pitchValue = FLD(arg0, u16, 0xC0) & 0xFFFF;
            FLD(arg0, u16, 0xBC) = pitchValue;
            FLD(arg0, f32, 0x28) = (f32)pitchValue;
        }
        if ((FLD(arg0, u8, 0xE6) != 0) || (prevPitchParam == 0)) {
            p = FLD(arg0, u8 *, 0x58);
            FLD(arg0, u8, 0xE6) = 0;
            var_a2 = *p;
            FLD(arg0, u8 *, 0x58) = p + 1;
            if (var_a2 < 0x80) {
                FLD(arg0, u16, 0xBC) = var_a2;
                FLD(arg0, f32, 0x28) = (f32)(u32)var_a2;
            } else {
                nextByte = FLD(arg0, u8 *, 0x58);
                FLD(arg0, u16, 0xBC) = (var_a2 & 0x7F) << 8;
                FLD(arg0, u16, 0xBC) += *nextByte;
                FLD(arg0, f32, 0x28) = (f32)(u32)FLD(arg0, u16, 0xBC);
                FLD(arg0, u8 *, 0x58) = nextByte + 1;
            }
        }
        {
            FLD(arg0, s32, 0x10) = FLD(arg0, s32, 0xC);
            FLD(arg0, s32, 0xC) += FLD(arg0, u16, 0xBC) << 8;
            FLD(arg0, s16, 0xC6) = 0;
            FLD(arg0, s8, 0x11E) = 0;
            FLD(arg0, f32, 0x40) = 0.0f;
            FLD(arg0, u8, 0x10B) = FLD(arg0, u8, 0x10A);
        }

        if (FLD(arg0, u8, 0xFF) != 0) {
            if (FLD(arg0, u8 *, 0x70) != NULL) {
                u8 *entry = (FLD(arg0, u8, 0xFF) * 4) + FLD(arg0, u8 *, 0x70);
                FLD(arg0, u16, 0xCC) = entry[-0x30];
                FLD(arg0, s8, 0xF2) = entry[-0x2E] / 2;
                audioLoadVoiceEnvelope(arg0, FLD(FLD(arg0, void *, 0x54), u8 *, 0x10) + (entry[-0x2F] * 7));
                FLD(arg0, u8, 0xFF) = ((FLD(arg0, u8, 0xFF) * 4) + FLD(arg0, u8 *, 0x70))[-0x2D];
            }
            if ((s32)FLD(arg0, u16, 0xCC) >= sampleCount) {
                var_s0_2 = 0;
            } else {
                var_s0_2 = FLD(arg0, u16, 0xCC);
            }
            if (FLD(arg0, u8, 0xE5) == 0) {
                if (FLD(arg0, u8, 0xE4) != 0) {
                    alSynStopVoice(gAudioSynthState, &gAudioVoices[arg1]);
                }
                FLD(arg0, u8, 0xE4) = 1;
                FLD(arg0, u16, 0xB6) = 0xFFFF;
                FLD(arg0, u8, 0xE3) = 0xFF;
                alSynStartVoice(gAudioSynthState, &gAudioVoices[arg1], sampleTable[var_s0_2]);
            }
            FLD(arg0, u8, 0x100) = (FLD(arg0, u8, 0xFF) + gMusicTrackStart[var_s0_2]) - 5;
            if (FLD(arg0, u8, 0xE8) == 0) {
                FLD(arg0, u8, 0xF9) = 0;
                FLD(arg0, u8, 0xFA) = FLD(arg0, u8, 0xF6);
                updateAudioRampRecord(arg0);
            }
            audioUpdateVoicePitch(arg0, arg1);
            updateVoiceVolumeAndPan(arg0, arg1, 0);
            fxMix = FLD(arg0, u8, 0xF4);
            if (fxMix != 0) {
                FLD(arg0, u8, 0xE2) = fxMix;
            } else {
                FLD(arg0, u8, 0xE2) = FLD(arg0, u8, 0xF3);
            }
            alSynSetFXMix(gAudioSynthState, &gAudioVoices[arg1], FLD(arg0, u8, 0xE2));
            return;
        }
        if (FLD(arg0, u8, 0xF9) < 4) {
            FLD(arg0, u8, 0xF9) = 4;
            FLD(arg0, s32, 0x104) = FLD(arg0, s32, 0);
            FLD(arg0, u8, 0xFB) = 1;
            FLD(arg0, u8, 0x108) = FLD(arg0, u8, 0xFA);
        }
        if (FLD(arg0, s16, 0xB0) != 0x80) {
            updateVoiceVolumeAndPan(arg0, arg1, 1);
        }
    } else if (FLD(arg0, u8, 0xE4) != 0) {
        FLD(arg0, u8, 0xE4) = 0;
        alSynStopVoice(gAudioSynthState, &gAudioVoices[arg1]);
    }
}

