/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_80001854(M2C_UNK *, M2C_UNK *);
s32 func_80001A24();
s32 func_80001C10(s32, M2C_UNK);
M2C_UNK func_800021C0(M2C_UNK);
s32 func_8000239C(M2C_UNK);
M2C_UNK func_80008FBC(M2C_UNK, M2C_UNK, M2C_UNK *);
s32 guRandom();
extern M2C_UNK D_129700;
extern M2C_UNK D_800665B4;
extern M2C_UNK *D_800665D4;
extern s16 D_800DB244;
extern void *D_800DB5D0;
extern s32 D_800E8830;
extern s8 D_800E8834;
extern s8 D_800E8835;
extern s8 D_800E8837;
extern s8 D_800E8839;
extern s32 D_800E883C;
extern s32 D_800E8840;
extern s16 D_800E884C;
extern s16 D_800E8850;
extern s16 D_800E8852;
extern s16 D_800E8858;
extern s16 D_800E885A;
extern s16 D_800E8868;
extern s16 D_80114538;
extern M2C_UNK D_8015FDC4;
extern M2C_UNK D_8015FD98;
extern s16 D_80162668;
extern s16 D_8016266A;
extern M2C_UNK D_801A2520;
extern M2C_UNK D_F0500;
extern M2C_UNK func_800018A8;
extern M2C_UNK func_80003388;

void func_8000313C(void) {
    s32 temp_s0;
    s32 temp_v1;
    s16 *var_v0;

    D_800E8834 = 1;
    D_800E8835 = 0;
    D_800E884C = 4;
    D_800E8868 = 1;
    func_80001A24(&D_F0500, &D_801A2520, (s32) &D_129700 - (s32) &D_F0500);
    func_800021C0(2);
    D_800E883C = func_8000239C(0);
    D_800E883C = func_80001A24(M2C_FIELD(&D_800665B4, M2C_UNK **, 0), D_800665D4, (s32)M2C_FIELD(&D_800665B4, s32 *, 4) - (s32)M2C_FIELD(&D_800665B4, M2C_UNK **, 0), &D_800665B4);
    temp_s0 = ((s32) ((guRandom() + D_800E8830) & 0xF) % 14) + 1;


    do {
        temp_v1 = ((s32) ((guRandom() + D_800E8830) & 0xF) % 14) + 1;
    } while (temp_v1 == temp_s0);
    D_800E8852 = temp_v1;
    D_800E885A = temp_v1;
    var_v0 = (s16 *) &D_8015FDC4;
    do {










    } while (var_v0 != (s16 *) &D_8015FD98);


*(s8 *) &D_800E8839 = 0;
    D_800E883C = func_80001C10(D_800E883C, 2);
    D_800E8840 = 1;
    D_80162668 = 0x12;
    D_8016266A = 0x12;
    D_80114538 = 0;
    D_800DB244 = 1;
    D_800E8837 = 1;
    func_80001854(&func_800018A8, &func_80003388);
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x10;
}
