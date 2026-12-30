extern s32 gTrackSlots[];
extern s32 gTrackBuffers[];
extern s32 D_80161F54;

void releaseTrackSegment(s32 arg0) {
    s16 *temp_v0;

    temp_v0 = (s16 *)((char *)gTrackSlots + arg0 * 0x14);
    if (*(s32 *)((char *)temp_v0 + 8) != 0) {
        temp_v0[8] = temp_v0[8] - 1;
        if (temp_v0[8] == 0) {
            gTrackBuffers[D_80161F54] = *(s32 *)temp_v0;
            D_80161F54 = (D_80161F54 + 1) & 0x7F;
        }
    }
}
