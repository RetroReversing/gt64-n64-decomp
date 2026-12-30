s32 func_80045A1C(s32, s32);
extern u8 gSfxVoices[];
extern s16 D_8019A08A;

s16 resetSfxState(void) {
    u16 i;
    u16 n;
    s32 a0;

    for (i = 0, n = 0; i < 8; i++) {
        u32 wordAddress = (u32)gSfxVoices + (u32)i * 4U;
        u32 halfAddress = (u32)gSfxVoices + (u32)i * 2U;

        *(s32 *)(wordAddress + 0x10) = 0;
        *(s16 *)(halfAddress + 0x30) = 0;
        a0 = *(s32 *)(wordAddress + 0x40);
        if (a0 != 0) {
            func_80045A1C(a0, 0);
            *(s32 *)(wordAddress + 0x40) = 0;
        }
        n++;
    }
    D_8019A08A = 0;
    return (s16)n;
}
