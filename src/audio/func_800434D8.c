#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x10];
    union {
        u32 word;
        struct {
            u32 hi : 1;
            u32 flags : 7;
            u32 rest : 24;
        } bf;
    } f[8];
    s16 status[8];
    s32 handles[8];
} Ctl;

extern Ctl gSfxVoices;
s32 setSfxVoiceState(s32, s32);

/* Releases one voice from every playing sound effect slot. A slot whose last voice is released is cleared and its handle is stopped. Returns how many slots were playing. */ s16 func_800434D8(s16 voice) {
    u16 count = 0;
    u16 index;

    for (index = 0; index < 8; index++) {
        if (gSfxVoices.status[index] != 0xFF) continue;
        count++;
        gSfxVoices.f[index].bf.flags &= ~(1 << voice);
        if (gSfxVoices.f[index].bf.flags != 0) continue;
        gSfxVoices.f[index].word = 0;
        gSfxVoices.status[index] = 0;
        if (gSfxVoices.handles[index] != 0) {
            setSfxVoiceState(gSfxVoices.handles[index], 0);
            gSfxVoices.handles[index] = 0;
        }
    }
    return count;
}

