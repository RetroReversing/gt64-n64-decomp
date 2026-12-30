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
extern u8 *gTrackBuffers[];
extern u32 gTrackBufferNext;
extern Resource259FC *gTrackResources;
extern u32 D_80161F5C;
void func_80001900(void *);

void acquireTrackSegment(s32 index) {
    u8 *destination;

    if (gTrackSlots[index].age == 0) {
        gTrackSlots[index].length = gTrackResources[index].length;
        if (gTrackSlots[index].length != 0) {
            destination = gTrackBuffers[gTrackBufferNext];
            gTrackBufferNext = (gTrackBufferNext + 1) & 0x7F;
            gTrackSlots[index].destination = destination;
            gTrackSlots[index].source = gTrackResources[index].source;
            gTrackSlots[index].offset = gTrackResources[index].source - D_80161F5C;
            func_80001900(&gTrackSlots[index]);
            gTrackSlots[index].age++;
        }
    } else {
        gTrackSlots[index].age++;
    }
}
