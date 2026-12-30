#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x10];
    struct {
        u32 pad : 21;
        u32 id : 10;
        u32 flag : 1;
    } bits[8];
    u8 pad30[0x10];
    s32 ptr[8];
} D_80199FF0_t;

extern D_80199FF0_t gSfxVoices;
s32 setAudioVoiceVolume(s32, f32);

/* Finds the active voice playing the given SFX id and sets its volume; stops after the first match. */ void func_80043340(s16 sfxId, f32 volume) {
    u16 voiceIndex;
    for (voiceIndex = 0; voiceIndex < 8; voiceIndex++) {
        if (gSfxVoices.bits[voiceIndex].id == sfxId && gSfxVoices.ptr[voiceIndex] != 0) {
            setAudioVoiceVolume(gSfxVoices.ptr[voiceIndex], volume);
            break;
        }
    }
}

