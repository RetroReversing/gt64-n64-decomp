#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 audioAllocChannel(u8, u8, s16, s32, s32, f32, s32);
extern u8 gSfxTable[];
extern u8 gSfxVoices[];

typedef struct {
    u8 pad0[0x10];
    u32 active : 1;
    u32 channelMask : 7;
    u8 priority;
    u16 b12_hi : 1;
    u16 b12_mid : 4;
    u16 sfxId : 10;
    u16 b12_lo : 1;
    u8 pad14[0x2C];
    s32 channel;
} SfxVoice;

typedef struct {
    u8 group;
    u8 priority;
    u8 flags;
    u8 param;
} SfxEntry;

typedef struct {
    u8 pad0[0x30];
    s16 param;
} SfxVoiceParam;

/* Starts sound effect `sfxId` on voice slot `voice`: sets the voice up from the sfx table entry,
 * allocates an audio channel for it and records the channel. Returns -2 if no channel was free. */
s32 func_80042834(s16 voice, s16 channelBit, s16 sfxId, s16 pitch) {
    SfxVoice *temp_v1;
    s32 temp_v0_2;

    temp_v1 = (SfxVoice *)(gSfxVoices + voice * 4);
    temp_v1->active = 1;
    temp_v1->channelMask |= (1 << channelBit);
    temp_v1->b12_mid = 0;

    temp_v1->priority = ((SfxEntry *)((SfxEntry *)(gSfxTable + sfxId * 4)))->priority;
    temp_v1->sfxId = sfxId;

    ((SfxVoiceParam *)((SfxVoiceParam *)(gSfxVoices + voice * 2)))->param = (s16)((SfxEntry *)((SfxEntry *)(gSfxTable + sfxId * 4)))->param;
    temp_v0_2 = audioAllocChannel(((SfxEntry *)((SfxEntry *)(gSfxTable + sfxId * 4)))->group, ((SfxEntry *)((SfxEntry *)(gSfxTable + sfxId * 4)))->flags, pitch, 1, ((SfxEntry *)((SfxEntry *)(gSfxTable + sfxId * 4)))->priority, 0.0f, 0);
    temp_v1->channel = temp_v0_2;
    if (temp_v0_2 == 0) {
        *(s32 *)((u8 *)temp_v1 + 0x10) = 0;
        ((SfxVoiceParam *)((SfxVoiceParam *)(gSfxVoices + voice * 2)))->param = 0;
        return -2;
    }
    return 0;
}

