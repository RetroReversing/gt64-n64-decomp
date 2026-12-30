#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 setSfxVoiceState(s32, s32);
extern u8 gSfxVoices[];
extern s16 eventTimerSfxPending;

/* Clears the state of all 8 SFX voices and returns how many were reset. */ s16 func_80042A88(void) {
    u16 voice;
    u16 count;
    s32 voiceHandle;

    for (voice = 0, count = 0; voice < 8; voice++) {
        u32 voiceWord = (u32)gSfxVoices + (u32)voice * 4U;
        u32 voiceHalf = (u32)gSfxVoices + (u32)voice * 2U;

        *(s32 *)(voiceWord + 0x10) = 0;
        *(s16 *)(voiceHalf + 0x30) = 0;
        voiceHandle = *(s32 *)(voiceWord + 0x40);
        if (voiceHandle != 0) {
            setSfxVoiceState(voiceHandle, 0);
            *(s32 *)(voiceWord + 0x40) = 0;
        }
        count++;
    }
    eventTimerSfxPending = 0;
    return (s16)count;
}

