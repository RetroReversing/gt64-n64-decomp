#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
u8 *audioLoadVoiceEnvelope(void *, u8 *);

/* Reads a 1- or 2-byte voice index from the sequence stream and loads that voice's 7-byte envelope; returns the stream position after the index. */ u8 *func_80044CF8(void *player, u8 *stream) {
    s32 voiceIndex;

    voiceIndex = stream[0];
    stream += 1;
    if (voiceIndex & 0x80) {
        voiceIndex = (voiceIndex & 0x7F) << 8;
        voiceIndex |= *stream++;
    }
    audioLoadVoiceEnvelope(player, (u8 *)*(void **)((char *)*(void **)((char *)player + 0x54) + 0x10) + voiceIndex * 7);
    return stream;
}

