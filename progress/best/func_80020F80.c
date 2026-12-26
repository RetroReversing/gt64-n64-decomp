/* its saved C fitted to the target by autopilot */
s32 func_8000E04C(s32 *);
s32 sprintf(void *, char *);
extern s32 D_8008F1BC;
extern f32 D_800AADB0;
extern f32 D_800AADB4;
extern u8 *volatile D_800DB5D0;
extern void *D_800DB5D4;
extern s32 func_80021138;

void func_80020F80(void) {
    sprintf(D_800DB5D0 + 0x26, "Speed Cnt2");
    D_800DB5D4 = *(void **)(D_800DB5D0 + 0xC);
    func_8000E04C(&D_8008F1BC);
    *(f32 *)(D_800DB5D0 + 0x50) = *(f32 *)((u8 *)D_800DB5D4 + 0x50);

    *(u16 *)(D_800DB5D0 + 0x80) = (u16) (*(u16 *)(D_800DB5D0 + 0x80) + *(u16 *)((u8 *)D_800DB5D4 + 0x80) + 0x10);
    *(f32 *)(D_800DB5D0 + 0x40) = D_800AADB4;

    *(s16 *)(D_800DB5D0 + 0x120) = 2;
    *(s16 *)(D_800DB5D0 + 0x122) = (s16) 0xFFFF;
    *(s32 **)D_800DB5D0 = &func_80021138;
}
