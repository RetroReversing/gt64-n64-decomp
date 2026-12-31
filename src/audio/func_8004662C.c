#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x24];
    f32 m24;
    u8 pad28[0x4];
    f32 m2C;
    u8 pad30[0xC];
    f32 m3C;
    f32 m40;
    u8 pad44[0x4];
    f32 m48;
    f32 m4C;
    f32 m50;
    u8 pad54[0x72];
    u16 mC6;
    u8 padC8[0x4];
    u16 mCC;
    u8 padCE[0x19];
    u8 mE7;
    u8 padE8[0x2];
    u8 mEA;
    u8 padEB[0x5];
    u8 mF0;
    u8 mF1;
    u8 padF2[0xE];
    u8 m100;
    u8 pad101[0xB];
    s8 m10C;
    u8 pad10D[0xF];
    s8 m11C;
    u8 pad11D;
    s8 m11E;
} Channel;

f32 exp2Approx(f32);
void alSynSetPitch(void *, void *, f32);
extern f64 kPitchSemitonesToOctaves;
extern u8 *gAudioVoices;
extern f32 *gMusicTrackEnd;
extern s32 gAudioSynthState;

/* Recomputes the pitch of one audio voice from its channel state (base pitch,
 * envelope/portamento, detune and modulation terms) and sends it to the synth
 * when it has changed. The pitch is converted to a frequency ratio with
 * exp2Approx and clamped to 0..2. */
void func_8004662C(Channel *channel, s32 voiceIndex) {
    f32 pitch;

    if (channel->m100 & 0x80) {
        pitch = (f32)(-0x100 - -(s32)channel->m100);
    } else {
        pitch = (f32)(s32)channel->m100;
    }

    if ((channel->mEA != 0) && (channel->mEA >= channel->mC6)) {
        f32 t = (pitch - channel->m3C) / (f32)channel->mEA;
        t *= channel->m40;
        pitch = channel->m3C + t;
    }

    channel->m4C = pitch;
    pitch += (channel->m48 + (f32)channel->m11C * (f32)(1 - channel->mE7) + channel->m2C + (f32)channel->m11E);
    channel->mE7 = 0;
    pitch += gMusicTrackEnd[channel->mCC];
    pitch = (f32)((f64)pitch + ((f64)(f32)channel->mF1 * 0.015625 * ((f64)(f32)channel->mF0 - 64.0)));
    pitch += channel->m50;

    if (pitch != channel->m24) {
        channel->m24 = pitch;
        pitch = exp2Approx((f32)((f64)pitch * kPitchSemitonesToOctaves));
        if (pitch < 0.0f) {
            pitch = 0.0f;
        }
        if (pitch > 2.0) {
            pitch = 2.0f;
            channel->m10C = 0;
        }
        alSynSetPitch(&gAudioSynthState, gAudioVoices + voiceIndex * 0x1C, pitch);
    }
}
