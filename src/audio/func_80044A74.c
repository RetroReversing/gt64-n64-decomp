#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define FLD(p, t, o) (*(t *)((char *)(p) + (o)))
extern s32 gAudioNumVoices;
extern s32 gAudioFrameRate;
extern void *gAudioChannels;

/* Reads a one-byte ramp time from the sequence command stream and stores it on the voice. When the voice
 * has no ramp of its own, the time and scaled value go to every channel that shares the voice's key.
 * Returns the stream position after the byte. */
u8 *func_80044A74(void *voice, u8 *cmd) {
    s32 rampTime;
    s32 scaledRamp;
    char *channel;
    s32 i;

    rampTime = ((*cmd++ * 0x6000) / 120) / gAudioFrameRate;
    scaledRamp = (FLD(voice, s16, 0xB4) * rampTime) >> 7;
    if (FLD(voice, u16, 0xBE) != 0) {
        FLD(voice, s16, 0xB8) = rampTime;
    } else {
        for (i = 0, channel = gAudioChannels; i < gAudioNumVoices; i++, channel += 0x120) {
            if (FLD(voice, s32, 0x54) == FLD(channel, s32, 0x54)) {
                FLD(channel, s16, 0xBA) = rampTime;
                FLD(channel, s16, 0xB8) = scaledRamp;
            }
        }
    }
    return cmd;
}

