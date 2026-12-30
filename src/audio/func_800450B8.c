#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x14];
    s32 handle;
    u8 pad18[8];
    u32 depth;
    u8 pad24[0xCB];
    u8 selectorA;
    u8 padF0[2];
    u8 selectorB;
    u8 padF3[0x2D];
} State;

s32 audioAllocChannel(s32, s32, s32, s32, s32, f32, u8);
extern s32 gAudioNumVoices;
extern State *gAudioChannels;

/* Reads a channel id from the byte stream (one or two bytes), allocates an audio channel for it, and points any voice that got that handle at the group's handle. */ u8 *func_800450B8(State *group, u8 *stream) {
    s32 channelId = *stream++;
    s32 voiceHandle;
    s32 i;
    State *voice;

    if (channelId >= 0x80) {
        channelId = *stream++ + ((channelId & 0x7F) << 8);
    }
    voiceHandle = audioAllocChannel(channelId, group->selectorA, group->selectorB, 0,
                         group->depth++, 0.0f, 0);
    group->depth--;
    if (voiceHandle == 0) {
        return stream;
    }
    voice = gAudioChannels;
    i = 0;
    if (gAudioNumVoices > 0) {
        do {
            i++;
            if (voiceHandle == voice->handle) {
                voice->handle = group->handle;
            }
            voice++;
        } while (i < gAudioNumVoices);
    }
    return stream;
}

