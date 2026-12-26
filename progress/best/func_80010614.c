extern s32 func_800015C0(s32 *, s32, s32);
extern s32 func_8000D144(s32, s32, s32, s32);
extern s32 func_80011964(s32);
extern s32 func_80025530(void);
extern s32 func_80025EA8(s32);
extern s32 func_800421E4(s32);
extern s32 func_800422F8(s32);
extern s32 **D_800DB5D0;
extern s8 D_800E8837;
extern u16 D_800E8868;
extern s32 D_800F1450;
extern s16 D_8015FC30;
extern s16 D_8015FC32;
extern s16 D_8015FC38;
extern s16 D_8015FC3A;
extern s16 D_8015FD60;
extern s16 D_8015FD62;
extern s16 D_8015FD64;
extern s32 D_801608E0;
extern s32 D_80160900;
extern s32 func_8001073C;
extern s32 func_8002D4D0;
extern s32 func_80032C04;

void func_80010614(void) {
    s32 *var_v0;

    D_8015FC38 = -1;
    D_8015FC3A = 1;
    *(s16 *)&D_800F1450 = 0;
    *(s16 *)((u8 *)&D_800F1450 + 2) = 0;
    var_v0 = &D_801608E0;
__repair_rows:
    var_v0 += 4;
    var_v0[-3] = 0;
    var_v0[-2] = 0;
    var_v0[-1] = 0;
    var_v0[-4] = 0;
    if (var_v0 != &D_80160900) goto __repair_rows;
    func_80025EA8(D_800E8868 - 1);
    D_8015FD60 = 0;
    D_8015FD62 = 0;
    D_8015FD64 = 0;
    func_80011964((s32) (D_800E8868 - 1) >> 1);
    D_8015FC32 = 0;
    func_80025530();
    D_8015FC30 = 0;
    func_800015C0(&func_8002D4D0, 0x1010, 1);
    func_800015C0(&func_80032C04, 0x101F, 1);
    D_800E8837 = 1;
    func_800421E4(6);
    func_800422F8(1);
    func_8000D144(0xFF, 0xFF, 0xFF, 0xFF);
    *D_800DB5D0 = &func_8001073C;
}
