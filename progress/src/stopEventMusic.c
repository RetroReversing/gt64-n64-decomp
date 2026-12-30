typedef struct {
    u8 pad00[0xA];
    u16 b0 : 1;
    u16 b1 : 7;
    u16 b2 : 8;
    s32 handle;
} ResetState;

s32 func_80045AE4(s32, s32);
s32 func_80045A1C(s32, s32);
void func_80045D18(s32, s32);
extern u8 D_800953A8[];
extern u8 D_800953F8[];
extern ResetState gSfxVoices;

s32 stopEventMusic(void) {
    if (!gSfxVoices.b0) {
        return 1;
    }
    if (gSfxVoices.handle != 0) {
        func_80045AE4(gSfxVoices.handle, 0);
        func_80045A1C(gSfxVoices.handle, 1);
        gSfxVoices.handle = 0;
    }
    gSfxVoices.b2 = 0;
    gSfxVoices.b0 = 0;
    func_80045D18((s32)D_800953A8, (s32)D_800953F8);
    return 0;
}
