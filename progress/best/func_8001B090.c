/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern char D_800AA990[], D_800AA994[], D_800AA998[], D_800AA9BC[], D_800AA9C4[];
extern char D_800AA9AC[], D_800AA9B4[], D_800AA99C[], D_800AA9A4[];
s32 func_8000CD84(void *, s32, s32, s32, s32);
s32 func_8000CF80(char *, s32, s32, s32, s32);
s32 func_80014660(s32);
s32 func_80015548(void);
s32 func_80015728(void);
s32 func_800157A8(s32, s32, void *);
s32 func_80021A58(s32, void *);
s32 sprintf(char *, const char *, ...);
extern u16 D_80093790;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8016090E;

s32 func_8001B090(void) {
    s32 sp54;
    s32 sp50;
    char sp48[8];
    char sp38[16];
    s32 var_v0_2;
    s32 var_v0;
    void *temp_v1;

    sp54 = 0;
    func_80015548();
    *(u16 *)((u8 *)D_800DB5D0 + 0x15A) = *(u16 *)((u8 *)D_800DB5D4 + 0x16A);
    func_80015728();
    if (*(s16 *)((u8 *)D_800DB5D0 + 0x150) < D_8015FC34) {
        func_800157A8(*(u16 *)((u8 *)D_800DB5D0 + 0x22) - 1, *(u16 *)((u8 *)D_800DB5D4 + 0x16A), &D_800DB5D0);
        if (*(s16 *)((u8 *)D_800DB5D0 + 0x162) == 1) {
            D_8016090E = *(s16 *)((u8 *)D_800DB5D0 + 0x150);
        }
        func_800157A8(sp48, D_800AA990, *(s16 *)((u8 *)D_800DB5D0 + 0x162));
        if (*(s16 *)((u8 *)D_800DB5D0 + 0x162) == 1) {
            var_v0 = 8;
        }
 else {
            var_v0 = 9;
        }
        func_8000CD84(sp48, 0xF8, 0x20, 3, var_v0);
        func_8000CF80(D_800AA994, 0x100, 0x20, 3, 9);
        func_8000CF80(D_800AA998, 0xF2, 0x18, 0, 0);
        var_v0_2 = *(s16 *)((u8 *)D_800DB5D0 + 0x150);
        if (var_v0_2 < 0) {
            var_v0_2 = 0;
        }
        sp50 = var_v0_2;
        func_80014660(-1);
        if (D_80093790 != 0) {
            if (D_80093790 != 1) {
                if (D_80093790 == 2) {
                }
 else {
                    sprintf(sp48, D_800AA99C, var_v0_2 + 1);
                    func_8000CD84(sp48, 0x18, 0x18, 0, 3);
                    sprintf(sp48, D_800AA9A4, D_8015FC34);
                    func_8000CD84(sp48, 0x40, 0x18, 0, 6);
                }
            }
 else {
                sprintf(sp48, D_800AA9AC, var_v0_2 + 1);
                func_8000CD84(sp48, 0x18, 0x18, 0, 3);
                sprintf(sp48, D_800AA9B4, D_8015FC34);
                func_8000CD84(sp48, 0x46, 0x18, 0, 6);
            }
        }
 else {
            sprintf(sp48, D_800AA9BC, var_v0_2 + 1);
            func_8000CD84(sp48, 0x18, 0x18, 0, 3);
            sprintf(sp48, D_800AA9C4, D_8015FC34);
            func_8000CD84(sp48, 0x4C, 0x18, 0, 6);
        }
        func_80021A58(*(s32 *)((u8 *)D_800DB5D0 + 0x130) / 10, sp38);
        func_8000CD84(sp38, 0x18, 0x20, 7, 3);
    }
 else {
        temp_v1 = *(void **)((u8 *)D_800DB5D4 + 0xC);
        *(u8 *)((u8 *)temp_v1 + 0x121) |= *(u16 *)((u8 *)D_800DB5D0 + 0x22);
        sp54 = 1;
        D_8015FC30 &= ~*(u16 *)((u8 *)D_800DB5D0 + 0x22);
    }
    return sp54;
}
