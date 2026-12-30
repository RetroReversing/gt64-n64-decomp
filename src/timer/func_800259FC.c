#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Transfer259FC {
    u8 *destination;
    u32 source;
    u32 length;
    u32 offset;
    s16 age;
} Transfer259FC;

typedef struct Resource259FC {
    u32 source;
    u32 length;
} Resource259FC;

extern Transfer259FC gTrackSlots[];
extern u8 *gFreeTrackBuffers[];
extern u32 gTrackBufferNext;
extern Resource259FC *gTrackResources;
extern u32 gTrackDataBase;
void postRomDmaMessage(void *);

/* Gives a track segment slot a buffer from the ring and starts loading its data, or bumps its age if it is already loaded. */ void func_800259FC(s32 index) {
    u8 *destination;

    if (gTrackSlots[index].age == 0) {
        gTrackSlots[index].length = gTrackResources[index].length;
        if (gTrackSlots[index].length != 0) {
            destination = gFreeTrackBuffers[gTrackBufferNext];
            gTrackBufferNext = (gTrackBufferNext + 1) & 0x7F;
            gTrackSlots[index].destination = destination;
            gTrackSlots[index].source = gTrackResources[index].source;
            gTrackSlots[index].offset = gTrackResources[index].source - gTrackDataBase;
            postRomDmaMessage(&gTrackSlots[index]);
            gTrackSlots[index].age++;
        }
    } else {
        gTrackSlots[index].age++;
    }
}

