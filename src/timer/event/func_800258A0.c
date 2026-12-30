#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
u8 *dmaRomChunk(s32, u8 *, s32);
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
} Rec_D_80160950;
extern s32 gFreeTrackBuffers[];
extern Rec_D_80160950 gTrackSlots[];
extern s32 gTrackBufferNext;
extern s32 gTrackResources;
extern s32 gTrackDataBase;

/* Takes a reference on a track segment slot. The first reference takes the next buffer from the ring, DMAs the segment from ROM into it and records where it came from; later references only bump the count. */ void func_800258A0(s32 slot) {
    s32 buffer;

    if (gTrackSlots[slot].unk10 == 0) {
        
        gTrackSlots[slot].unk8 = *(s32 *) ((s8 *) ((s8 *) gTrackResources + slot * 8) + 4);
        if (gTrackSlots[slot].unk8 != 0) {
            buffer = gFreeTrackBuffers[gTrackBufferNext];
            gTrackBufferNext = (gTrackBufferNext + 1) & 0x7F;
            gTrackSlots[slot].unk0 = buffer;
            gTrackSlots[slot].unk4 = *(s32 *) (s8 *) ((s8 *) gTrackResources + slot * 8);
            gTrackSlots[slot].unkC = *(s32 *) (s8 *) ((s8 *) gTrackResources + slot * 8) - gTrackDataBase;
            dmaRomChunk(gTrackSlots[slot].unk4, (u8 *) buffer, gTrackSlots[slot].unk8);
            gTrackSlots[slot].unk10++;
        }
    } else {
        gTrackSlots[slot].unk10++;
    }
}

