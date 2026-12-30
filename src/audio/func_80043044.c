#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 setSfxVoiceState(s32 arg0, s32 arg1);
extern u8 gSfxVoices[];

/* Clears the hold flag on an active SFX voice and stops its linked sound handle, if any. Returns -1 when the voice is not active, otherwise 0. */
s32 func_80043044(s16 voice) {
    if ((*(u32 *)((gSfxVoices + voice * 0x1C) + 0x60) >> 31) == 0) {
        return -1;
    }
    *(u8 *)((gSfxVoices + voice * 0x1C) + 0x60) = *(u8 *)((gSfxVoices + voice * 0x1C) + 0x60) & 0xFF7F;
    if (*(s32 *)((gSfxVoices + voice * 0x1C) + 0x70) != 0) {
        setSfxVoiceState(*(s32 *)((gSfxVoices + voice * 0x1C) + 0x70), 0);
        *(s32 *)((gSfxVoices + voice * 0x1C) + 0x70) = 0;
    }
    return 0;
}
