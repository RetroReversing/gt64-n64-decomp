/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_80001A24();
s32 func_80001C10(s32, s32);
s32 func_800021C0(s32);
s32 func_8000239C(s32);
s32 func_80008FBC();
s32 func_80001854(s32, s32, s32);
extern s32 D_129700;
extern s32 D_800665B4[];
extern s32 D_800665D4[];
extern s16 D_800DB244;
extern void *D_800DB5D0;
extern s8 D_800E8835;
extern s8 D_800E8837;
extern s8 D_800E8839;
extern s32 D_800E883C;
extern s32 D_800E8840;
extern s16 D_800E884C;
extern s16 D_800E8868;
extern u16 D_800E8872;
extern s16 D_80114538;
extern s16 D_80162668;
extern s16 D_8016266A;
extern s32 D_801A2520;
extern s32 D_F0500;
extern s32 func_800018A8;
extern s32 func_800058D4;

void func_80005774(void) {
    s32 sp20;
    s32 temp_a3;
    s32 temp_t4;
    s32 var_s0;

    D_800E8835 = 0;
    D_800E884C = 3;
    if (D_800E8872 == 0) {
        var_s0 = 2;
    }
 else {
        var_s0 = 6;
    }
    D_800E8868 = var_s0;
    func_800021C0(5);
    func_80001A24(&D_F0500, &D_801A2520, &D_129700 - (s32) &D_F0500);

    sp20 = var_s0;
    D_800E883C = func_8000239C(sp20);
    var_s0 = sp20 & 0xFE;
    temp_a3 = D_800665B4[var_s0];
    temp_t4 = D_800665B4[var_s0 + 1];
    D_800E883C = func_80001A24(temp_a3, D_800665D4[var_s0 / 2], temp_t4 - temp_a3);
    D_800E8839 = 0;

    D_800E883C = func_80001C10(D_800E883C, 1);
    D_800E8840 = 1;
    D_80162668 = 0x12;
    D_8016266A = 0x12;
    D_80114538 = 0;
    D_800DB244 = 1;
    D_800E8837 = 1;
    func_80001854(&func_800018A8, &func_800058D4, 0x12);
    *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = 0x10;
}
