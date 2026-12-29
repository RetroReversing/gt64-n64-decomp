/* its saved C fitted to the target by autopilot */
typedef struct {
    u8 pad0[2];
    u16 index;
    u8 pad1[6];
    u8 flags;
    u8 id;
    s32 ptr;
} Ctl;

extern Ctl gSfxVoices;
extern s16 musicSeqOffsets[];
extern u8 gAssetRamBuf[];
extern u8 D_800953A8[];
extern u8 D_800953F8[];
extern u8 *gAssetMetadata0;
extern u8 *gAssetMetadata1;

s32 audioSeqLoad(u8 *);
void func_80045D18(s32, s32);

s32 eventTimerStartMusic(s16 arg0) {
    s32 temp_v0;

    if (gSfxVoices.id != 0) {
        if (arg0 == gSfxVoices.id) {
            return 1;
        }
        return 2;
    }
    if (arg0 != 1) {
        return -1;
    }
    temp_v0 = audioSeqLoad(gAssetRamBuf + musicSeqOffsets[gSfxVoices.index] * 4);
    gSfxVoices.ptr = temp_v0;
    if (temp_v0 != 0) {
        gSfxVoices.id = (s16)(u16)arg0;
        gSfxVoices.flags = gSfxVoices.flags | 0x80;
        func_80045D18((s32)gAssetMetadata0, (s32)gAssetMetadata1);
    } else {
        gSfxVoices.id = 0;
        gSfxVoices.flags = gSfxVoices.flags & 0xFF7F;
        func_80045D18((s32)D_800953A8, (s32)D_800953F8);
    }
    return 0;
}
