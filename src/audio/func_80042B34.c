#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    unsigned flag : 1;
    unsigned pad : 20;
    unsigned id : 10;
    unsigned pad0 : 1;
} EntryBits;

typedef struct {
    u8 pad00[0x10];
    EntryBits bits[8];
    u8 pad30[0x10];
    s32 ptr[8];
} Table;

extern Table gSfxVoices;
/* Looks for a playing SFX voice with the given id. Returns 0 if that voice is flagged, 2 if it is found unflagged, and 1 if no voice plays it. */ s32 func_80042B34(s16 sfxId) {
    u16 voiceIndex;
    for (voiceIndex = 0; voiceIndex < 8; voiceIndex++) {
        if (gSfxVoices.bits[voiceIndex].id == sfxId && gSfxVoices.ptr[voiceIndex] != 0) {
            if (gSfxVoices.bits[voiceIndex].flag) {
                return 0;
            }
            return 2;
        }
    }
    return 1;
}

