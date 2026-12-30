#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x1C];
} Entry433C8;

typedef struct {
    u32 active : 1;
    u32 pad_bits : 31;
} Flags433C8;

typedef struct {
    u8 pad00[2];
    u8 base;
    u8 pad03[0xD];
    s32 handle;
    u8 pad14[4];
    u8 vol;
    u8 pitch;
    u8 pad1A[2];
} Voice433C8;

extern Entry433C8 gSfxVoices[];
s32 setVoiceVolumeByHandle(s32, s32);
s32 setVoiceFlagByOwner(s32, u8);

/* Steps an active voice's volume and pitch up (direction != 1) or down (direction == 1), clamps them at their limits, then sends pitch and volume to the audio driver. */ void func_800433C8(s16 voiceIndex, u8 direction) {
    Voice433C8 *voice;

    if (((Flags433C8 *)((u8 *)&gSfxVoices[voiceIndex] + 0x60))->active) {
        voice = (Voice433C8 *)((u8 *)&gSfxVoices[voiceIndex] + 0x60);
        if (direction == 1) {
            if (voice->vol != 1) {
                voice->vol -= 0x10; voice->pitch -= 2;
                if (voice->vol < 2 || voice->vol >= 0x80) {
                    voice->vol = 1;
                    voice->pitch = 0;
                }
                goto send;
            }
        } else {
            if (voice->vol != 0x7F) {
                voice->vol += 0x10; voice->pitch += 2;
                if (voice->vol >= 0x7F) {
                    voice->vol = 0x7F; voice->pitch = 0x10;
                }
send:
                setVoiceVolumeByHandle(voice->handle, voice->pitch + voice->base);
                setVoiceFlagByOwner(voice->handle, voice->vol);
            }
        }
    }
}

