/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK);
s32 func_80015548(void);
s32 func_800173EC(void);
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern M2C_UNK func_80017D5C;
extern M2C_UNK func_80018020;
extern M2C_UNK func_8001817C;
extern M2C_UNK func_800224CC;
extern M2C_UNK func_80022548;
extern M2C_UNK func_8002B1B4;

extern M2C_UNK func_800225C4;
void func_8001845C(void) {
    s16 temp_a0;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    func_80015548();
    M2C_FIELD(D_800DB5D0, u16 *, 0x15A) = M2C_FIELD(D_800DB5D4, u16 *, 0x16A);
    if (func_800173EC() != 0) {
        M2C_FIELD(D_800DB5D4, M2C_UNK **, 0x18) = &func_8002B1B4;
        D_8015FC30 |= 0x4000;
        temp_a0 = M2C_FIELD(D_800DB5D0, s16 *, 0x162);
        if (temp_a0 < 4) {
            switch ((u32)temp_a0) {
            case 1:
                func_800015C0(&func_800224CC, 0x1A01, 1);
                break;
            case 2:
                func_800015C0(&func_80022548, 0x1A02, 1);
                break;
            case 3:
                func_800015C0(&func_800225C4, 0x1A03, 1);
                break;
            }
            M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80018020;
            return;
        }
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8001817C;
        return;
    }
    if (((s16) D_8015FC30 >> ((M2C_FIELD(D_800DB5D0, u16 *, 0x22) + 0x1F) & 31)) & 1) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_80017D5C;
    }
}
