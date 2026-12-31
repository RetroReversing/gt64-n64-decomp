#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[2];
    u16 index;
    u8 pad1[6];
    u8 flags;
    u8 id;
    s32 ptr;
} Ctl;

extern Ctl gSfxVoices;
extern s16 gMusicSeqOffsets[];
extern u8 gAssetRamBuf[];
extern u8 gMusicTrackRangeStart[];
extern u8 D_800953F8[];
extern u8 *gAssetMetadata0;
extern u8 *gAssetMetadata1;

s32 audioSeqLoad(u8 *);
void setMusicTrackRange(s32, s32);

/* Starts the event music sequence with the given id. Returns 0 if it started, 1 if that id is already playing, 2 if another sequence is playing, and -1 for an unknown id. */
s32 func_800422F8(s16 musicId) {
    s32 seqPtr;

    if (gSfxVoices.id != 0) {
        if (musicId == gSfxVoices.id) {
            return 1;
        }
        return 2;
    }
    if (musicId != 1) {
        return -1;
    }
    seqPtr = audioSeqLoad(gAssetRamBuf + gMusicSeqOffsets[gSfxVoices.index] * 4);
    gSfxVoices.ptr = seqPtr;
    if (seqPtr != 0) {
        gSfxVoices.id = (s16)(u16)musicId;
        gSfxVoices.flags = gSfxVoices.flags | 0x80;
        setMusicTrackRange((s32)gAssetMetadata0, (s32)gAssetMetadata1);
    } else {
        gSfxVoices.id = 0;
        gSfxVoices.flags = gSfxVoices.flags & 0xFF7F;
        setMusicTrackRange((s32)gMusicTrackRangeStart, (s32)D_800953F8);
    }
    return 0;
}
