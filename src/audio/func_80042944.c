#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 setSfxVoiceState(s32, s32);
extern u8 D_800958D3[];
extern u8 gSfxVoices[];
extern s16 eventTimerSfxPending;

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

#define V(idx) ((SfxVoice *)(gSfxVoices + (idx) * 4))

/* Stops sound effect arg1 on a channel: finds its voice, drops the channel from the voice's mask, and frees the voice once no channels use it. */ s32 func_80042944(s16 arg0, s16 arg1) {
    s32 voice;

    voice = 0; do {
        if (arg1 == (((u32)(*(u32 *)(gSfxVoices + voice * 4 + 0x10)) << 21) >> 22)) {
            break;
        }
        voice = (voice + 1) & 0xFFFF;
    } while (voice < 7);

    if (arg1 == 0x33) {
        voice = 7;
    } else if (voice == 7) {
        return 1;
    }
    if (D_800958D3[((((u32)(*(u32 *)(gSfxVoices + voice * 4 + 0x10))) << 21) >> 22) * 4] == 0xFF) {
        V(voice)->channelMask &= ~(1 << arg0);
        if (V(voice)->channelMask != 0) {
            return 0;
        }
    }
    if (arg1 == 0x18) {
        eventTimerSfxPending = 0;
    }
    *(s32 *)(gSfxVoices + voice * 4 + 0x10) = 0;
    *(s16 *)(gSfxVoices + voice * 2 + 0x30) = 0;
    if (V(voice)->channel != 0) {
        setSfxVoiceState(V(voice)->channel, 0);
        V(voice)->channel = 0;
    }
    return 0;
}

