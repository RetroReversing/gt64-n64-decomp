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
s32 setVoiceVolumeByHandle(s32, s32);

/* Finds the first active voice playing sfxId and sets its volume to half of volume. */
void func_800432AC(s16 sfxId, u8 volume) {
    u16 voiceIndex;

    for (voiceIndex = 0; voiceIndex < 8; voiceIndex++) {
        if (gSfxVoices.bits[voiceIndex].id == sfxId && gSfxVoices.ptr[voiceIndex] != 0) {
            setVoiceVolumeByHandle(gSfxVoices.ptr[voiceIndex], (s32)volume / 2);
            break;
        }
    }
}
