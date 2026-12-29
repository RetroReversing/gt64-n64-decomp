extern u16 D_80093790;
extern s8 D_800DB24D;
extern u8 *D_800DB5D0;
extern u16 D_800F1410[];
void func_8000D104(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800431F4(void);
s16 func_80042480(s16, s16, s16);
void func_80042A88(void);
void func_8000172C(void);
void func_80025240(void);

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_80024F38(void) {
    u16 sp2E;
    s32 temp_v0;
    u16 *var_a3;

    sp2E = D_80093790 * 0xA00;
    temp_v0 = ((u8) D_800DB24D & 3) - 1;
    var_a3 = &D_800F1410[temp_v0];
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x132) == 1) {
        if (*var_a3 & 0x800) {
            if (M2C_FIELD(D_800DB5D0, s16 *, 0x130) != 0) {
                M2C_FIELD(D_800DB5D0, s16 *, 0x130) = 0;
                func_80042480(4, 2, 0x80);
            }
        }
        if ((*var_a3 & 0x400) && (M2C_FIELD(D_800DB5D0, s16 *, 0x130) == 0)) {
            M2C_FIELD(D_800DB5D0, s16 *, 0x130) = 1;
            func_80042480(4, 2, 0x80);
        }
    } else {
        if (*var_a3 & 0x800) {
            M2C_FIELD(D_800DB5D0, s16 *, 0x130) -= 1;
            if (M2C_FIELD(D_800DB5D0, s16 *, 0x130) < 0) {
                M2C_FIELD(D_800DB5D0, s16 *, 0x130) = 2;
            }
            func_80042480(4, 2, 0x80);
        }
        if (*var_a3 & 0x400) {
            M2C_FIELD(D_800DB5D0, s16 *, 0x130) += 1;
            if (M2C_FIELD(D_800DB5D0, s16 *, 0x130) >= 3) {
                M2C_FIELD(D_800DB5D0, s16 *, 0x130) = 0;
            }
            func_80042480(4, 2, 0x80);
        }
    }
    switch (M2C_FIELD(D_800DB5D0, s16 *, 0x130)) {
    case 0:
        M2C_FIELD(D_800DB5D0, s16 *, 0x122) = (s16) (sp2E + 0x400);
        M2C_FIELD(D_800DB5D0, s16 *, 0x124) = (s16) (sp2E + 0x500);
        M2C_FIELD(D_800DB5D0, s16 *, 0x126) = (s16) (sp2E + 0x800);
        break;
    case 1:
        M2C_FIELD(D_800DB5D0, s16 *, 0x122) = (s16) (sp2E + 0x300);
        M2C_FIELD(D_800DB5D0, s16 *, 0x124) = (s16) (sp2E + 0x600);
        M2C_FIELD(D_800DB5D0, s16 *, 0x126) = (s16) (sp2E + 0x800);
        break;
    case 2:
        M2C_FIELD(D_800DB5D0, s16 *, 0x122) = (s16) (sp2E + 0x300);
        M2C_FIELD(D_800DB5D0, s16 *, 0x124) = (s16) (sp2E + 0x500);
        M2C_FIELD(D_800DB5D0, s16 *, 0x126) = (s16) (sp2E + 0x900);
        break;
    }
    if (*var_a3 & 0x9000) {
        func_800431F4();
        if (M2C_FIELD(D_800DB5D0, s16 *, 0x130) == 0) {
            D_800DB24D = (u8) D_800DB24D | 0x10;
            M2C_FIELD(D_800DB5D0, void (**)(void), 0) = func_8000172C;
        } else {
            func_80042A88();
            func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
            M2C_FIELD(D_800DB5D0, void (**)(void), 0) = func_80025240;
        }
    }
}
