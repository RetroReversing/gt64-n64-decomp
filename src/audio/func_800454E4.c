#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"

typedef struct Header {
    s32 count;
    s32 *p1;
    s32 *p2;
    s32 *p3;
} Header;
void resetAudioVoiceState(void *);
s32 allocAudioVoice(void *, s32);
extern s32 gNextAudioId;
extern s32 gAudioChannels;

/* Loads an audio sequence bank: fixes up its pointers if they are still offsets, then sets up one audio channel per entry and returns the new sequence id. */ s32 func_800454E4(Header *bank) {
    s32 seq;
    s32 count;
    s32 k;
    s32 v;
    u8 *obj;
    s32 *p;

    seq = gNextAudioId++;
    count = bank->count;
    if ((u32) bank->p1 < 0x400U) {
        p = (s32 *) &bank->p1;
        for (k = 0; k < count * 3 + 5; k++) {
            if (p[k] != 0) {
                p[k] += (s32) bank;
            }
        }
    }

    for (k = 0; k < count; k++) {
        if (bank->p1[k] != 0) {
            obj = (u8 *) (allocAudioVoice(bank, k) * 0x120 + gAudioChannels);
            resetAudioVoiceState(obj);
            *(void **) (obj + 0x54) = bank;
            v = bank->p2[k];
            *(s32 *) (obj + 0x64) = v;
            *(s32 *) (obj + 0x60) = v;
            v = bank->p3[k];
            *(s32 *) (obj + 0x6C) = v;
            *(s32 *) (obj + 0x68) = v;
            v = bank->p1[k];
            *(s32 *) (obj + 0x14) = seq;
            *(s32 *) (obj + 0x5C) = v;
            *(s32 *) (obj + 0x58) = v;
        }
    }
    return seq;
}

