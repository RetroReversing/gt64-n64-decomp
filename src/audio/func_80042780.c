#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s16 startSfxVoice(s16, s16, s16, s16);
typedef struct {
    unsigned int high : 1;
    unsigned int bits : 7;
} Flags;
extern u8 gSfxVoices[];

/* Requests an SFX voice: marks bit `voice` in the slot's flags, returns 2 if the slot is already busy, otherwise starts the voice and returns 0 on success or 1 if the start yields nothing. */
/* Requests an SFX voice on a slot: sets the voice's bit, returns 2 if the slot is busy, otherwise starts the voice and returns its result (or 1 if that is 0). */ s16 func_80042780(s16 slot, s16 voice, s16 arg2, s16 arg3) {
    s16 temp_v0;
    u8 *temp_v0_2;

    temp_v0_2 = gSfxVoices + (slot * 4);
    ((Flags*)&temp_v0_2[0x10])->bits |= (1 << voice);
    if (*(s16 *)(gSfxVoices + (slot * 2) + 0x30) != 0) {
        return 2;
    }
    temp_v0 = startSfxVoice(slot, voice, arg2, arg3);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    return 1;
}
