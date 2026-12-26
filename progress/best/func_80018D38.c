#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_800015C0();
s32 func_80014B08();
s32 func_80014D78();
s32 func_800153C0();
s32 func_8001653C();
s32 func_80018BB0();
s32 func_800434D8();
s32 func_80044734();
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC34;
extern s16 D_8015FD18;
extern s32 func_8001626C;
extern s32 func_80018E98;
extern s32 func_80018FA8;
extern s32 func_8001909C;
extern s32 func_80028CD8;

void func_80018D38(void) {
    s32 temp_v0;

    if (func_80018BB0() != 0) {
        M2C_FIELD(D_800DB5D4, s32 **, 0x14) = &func_80028CD8;
        M2C_FIELD(D_800DB5D4, u16 *, 0x20) |= 0x8000;
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_80018E98;
    } else if (D_8015FD18 < 0) {
        if (func_800015C0(&func_8001626C, 0xFFF0, 1) != 0) {
            M2C_FIELD(D_800DB5D0, s32 **, 0) = (s32 *) ((u8 *) &func_80018FA8 + 0x6C);
        }
    } else if (func_8001653C(&func_8001626C) != 0) {
        temp_v0 = (s16) (M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1);
        func_800434D8(temp_v0, temp_v0);
        func_80044734(1, temp_v0);
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_8001909C;
    }
    if (D_8015FC34 == 0x18) {
        func_800153C0(0xC8);
    }
    func_80014B08(M2C_FIELD(D_800DB5D0, s16 *, 0x150));
    func_80014D78((s16) (M2C_FIELD(D_800DB5D0, s16 *, 0x150) + 1));
}
