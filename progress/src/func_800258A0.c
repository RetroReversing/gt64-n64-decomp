u8 *dmaRomChunk(s32, u8 *, s32);
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
} Rec_D_80160950;
extern s32 gTrackBuffers[];
extern Rec_D_80160950 gTrackSlots[];
extern s32 gTrackBufferNext;
extern s32 gTrackResources;
extern s32 D_80161F5C;

void func_800258A0(s32 arg0) {
    s32 temp_a1;

    if (gTrackSlots[arg0].unk10 == 0) {
        
        gTrackSlots[arg0].unk8 = *(s32 *) ((s8 *) ((s8 *) gTrackResources + arg0 * 8) + 4);
        if (gTrackSlots[arg0].unk8 != 0) {
            temp_a1 = gTrackBuffers[gTrackBufferNext];
            gTrackBufferNext = (gTrackBufferNext + 1) & 0x7F;
            gTrackSlots[arg0].unk0 = temp_a1;
            gTrackSlots[arg0].unk4 = *(s32 *) (s8 *) ((s8 *) gTrackResources + arg0 * 8);
            gTrackSlots[arg0].unkC = *(s32 *) (s8 *) ((s8 *) gTrackResources + arg0 * 8) - D_80161F5C;
            dmaRomChunk(gTrackSlots[arg0].unk4, (u8 *) temp_a1, gTrackSlots[arg0].unk8);
            gTrackSlots[arg0].unk10++;
        }
    } else {
        gTrackSlots[arg0].unk10++;
    }
}
