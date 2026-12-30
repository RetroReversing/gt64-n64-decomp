#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void resetSfxState(void);
void stopAllRumble(void);
s32 setSfxVoiceState(s32, s32);

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 rest : 30;
} Flags;

typedef struct {
    u8 pad00[0x60];
    Flags flags;
    u8 pad64[0xC];
    s32 unk70;
    u8 pad74[0x8];
} Entry;

extern s32 gSfxVoices;
extern s16 gSfxStopRequested;
extern s16 eventTimerSfxPending;

/* Stops all sfx voices: silences active handles, marks them released, then clears the rumble state. */ void func_80043114(void) {
    u32 index;
    Entry *voice;
    s32 handle;

    gSfxStopRequested = 1;
    if (*(s32 *)((u8 *)&gSfxVoices + 0x50) != 0) {
        index = 1;
    } else {
        index = 0;
    }
    resetSfxState();
    if (index != 0) {
        eventTimerSfxPending = 1;
    }
    index = 0;
    do {
        voice = (Entry *)((u8 *)&gSfxVoices + index * 0x1C);
        if (voice->flags.b0) {
            handle = voice->unk70;
            if (handle != 0) {
                setSfxVoiceState(handle, 0);
                voice->unk70 = 0;
                voice->flags.b1 = 1;
            }
        }
        index = (index + 1) & 0xFFFF;
    } while ((s32)index < 2);
    stopAllRumble();
}

