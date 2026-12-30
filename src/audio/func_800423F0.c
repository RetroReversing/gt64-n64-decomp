#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xA];
    u16 b0 : 1;
    u16 b1 : 7;
    u16 b2 : 8;
    s32 handle;
} ResetState;

s32 setVoiceVolumeByHandle(s32, s32);
s32 setSfxVoiceState(s32, s32);
void setMusicTrackRange(s32, s32);
extern u8 gMusicTrackRangeStart[];
extern u8 D_800953F8[];
extern ResetState gSfxVoices;

/* Stops the event music if it is playing: silences and releases its voice, clears the playing flag, and restarts the music track table. Returns 1 if nothing was playing, 0 otherwise. */ s32 func_800423F0(void) {
    if (!gSfxVoices.b0) {
        return 1;
    }
    if (gSfxVoices.handle != 0) {
        setVoiceVolumeByHandle(gSfxVoices.handle, 0);
        setSfxVoiceState(gSfxVoices.handle, 1);
        gSfxVoices.handle = 0;
    }
    gSfxVoices.b2 = 0;
    gSfxVoices.b0 = 0;
    setMusicTrackRange((s32)gMusicTrackRangeStart, (s32)D_800953F8);
    return 0;
}

