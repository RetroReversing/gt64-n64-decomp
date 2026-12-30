#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 gTrackSlots[];
extern s32 gFreeTrackBuffers[];
extern s32 gFreeTrackBufferIndex;

/* Drops one user of a track slot. When the last user is gone, returns the slot's buffer to the free buffer ring. */ void func_80025AC8(s32 slotIndex) {
    s16 *slot;

    slot = (s16 *)((char *)gTrackSlots + slotIndex * 0x14);
    if (*(s32 *)((char *)slot + 8) != 0) {
        slot[8] = slot[8] - 1;
        if (slot[8] == 0) {
            gFreeTrackBuffers[gFreeTrackBufferIndex] = *(s32 *)slot;
            gFreeTrackBufferIndex = (gFreeTrackBufferIndex + 1) & 0x7F;
        }
    }
}
