/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_80014524();
s32 func_800157A8();
s32 func_8001653C();
s32 func_8001C25C();
s32 func_8001C4A4();
s32 func_800434D8();
s32 func_80044734();
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8016090E;
extern s32 func_8001CA20;
extern s32 func_8001CA6C;
extern s32 func_80028CD8;

void func_8001C864(void) {
    s32 sp20;
    s32 temp_v0;
    void *temp_v1;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, s32 **, 0xC);
    func_80014524(0, &D_800DB5D4);
    func_800157A8(M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1, M2C_FIELD(D_800DB5D4, u16 *, 0x16A), &D_800DB5D4);
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x162) == 1) {
        D_8016090E = M2C_FIELD(D_800DB5D0, s16 *, 0x150);
    }
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x150) > D_8015FC34) {
        temp_v1 = M2C_FIELD(D_800DB5D4, s32 **, 0xC);
        M2C_FIELD(temp_v1, u8 *, 0x121) |= M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        M2C_FIELD(D_800DB5D4, s32 **, 0x14) = &func_80028CD8;
        M2C_FIELD(D_800DB5D4, u16 *, 0x20) |= 0x8000;
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_8001CA20;
    }
 else if (M2C_FIELD(M2C_FIELD(D_800DB5D4, s32 **, 0xC), u8 *, 0x123) != 0) {
        D_8015FC30 &= ~M2C_FIELD(D_800DB5D0, u16 *, 0x22);
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_8001CA20;
    }
 else if (func_8001653C(D_800DB5D0) != 0) {
        temp_v0 = (s16) (M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1);
        sp20 = (s32) temp_v0;
        func_800434D8(temp_v0, temp_v0);
        func_80044734(1, sp20);
        M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_8001CA6C;
    }
    func_8001C4A4();
    func_8001C25C();
}
