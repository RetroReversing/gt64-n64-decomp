#include "decompdecomp_sync_596de2eb322cb1e3077c.h"
#line 1 "func.c"
#define FLD(p, t, o) (*(t *)((char *)(p) + (o)))

extern f32 kAudioVoiceDefaultF24;
extern s32 gAudioFrameRate;

/* Clears one audio voice's state block (0x120 bytes of tables and counters) and writes its default envelope, pan and rate values; the saved flags byte at 0xE4 is kept. */
void func_800471C8(void *voice) {
    s32 i;
    u8 *cursor;
    u8 savedFlags;

    FLD(voice, s32, 0x58) = 0;
    savedFlags = FLD(voice, u8, 0xE4);
    cursor = voice;
    i = 0;
loop:
    i += 4;
    cursor[1] = 0;
    cursor[2] = 0;
    cursor[3] = 0;
    cursor += 4;
    cursor[-4] = 0;
    if (i != 0x120) {
        goto loop;
    }
    FLD(voice, u16, 0xB6) = 0xFFFF;
    FLD(voice, u8, 0xE3) = 0xFF;
    FLD(voice, f32, 0x24) = kAudioVoiceDefaultF24;
    FLD(voice, u16, 0xB8) = FLD(voice, u16, 0xBA) = 0x6000 / gAudioFrameRate;
    FLD(voice, s16, 0xBC) = 1;
    FLD(voice, u8, 0xED) = 0;
    FLD(voice, u8, 0xEE) = 0x7F;
    FLD(voice, u8, 0xEF) = 0x7F;
    FLD(voice, u8, 0xF0) = 0x40;
    FLD(voice, u8, 0xF1) = 2;
    FLD(voice, u8, 0xF2) = 0x40;
    FLD(voice, u8, 0xF4) = 0;
    FLD(voice, s16, 0xC8) = 1;
    FLD(voice, s16, 0xCA) = 1;
    FLD(voice, s32, 0x18) = -1;
    FLD(voice, s16, 0xB0) = 0x80;
    FLD(voice, s16, 0xB2) = 0x80;
    FLD(voice, s16, 0xB4) = 0x80;
    FLD(voice, u8, 0xE4) = savedFlags;
}
