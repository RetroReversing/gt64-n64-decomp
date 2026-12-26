/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_80021A58();
M2C_UNK sprintf();
extern u16 D_80093790;
extern u8 *D_800DB5D0;
extern s16 D_8015FC34;
extern char D_800AA830[], D_800AA83C[], D_800AA848[], D_800AA854[], D_800AA85C[], D_800AA864[];

void func_800141F0(s16 arg0) {
    char sp30[20];
    s32 *sp44;
    char *s0;
    s32 *temp_a3;
    char *s0_2;
    s32 v1;
    s32 a2;

    if (arg0 >= 0) {
        v1 = arg0 & 0x1F;
        sp44 = M2C_FIELD(D_800DB5D0, s32 **, 0x148) + v1;
        s0 = M2C_FIELD(D_800DB5D0, char **, 0x14C) + v1 * 16;
        func_80021A58(M2C_FIELD(D_800DB5D0, s32 *, 0x130) / 10, sp30, arg0 << 2);
        if (D_80093790 != 0) {
            sprintf(s0, D_800AA830, arg0 + 1, sp30);
        }
 else if (D_80093790 == 1) {
            sprintf(s0, D_800AA83C, arg0 + 1, sp30);
        }
 else if (D_80093790 == 2) {
            sprintf(s0, D_800AA848, arg0 + 1, sp30);
        }
        *sp44 = M2C_FIELD(D_800DB5D0, s32 *, 0x130);
        M2C_FIELD(D_800DB5D0, s32 *, 0x130) = M2C_FIELD(D_800DB5D0, s32 *, 0x130) % 10;
        a2 = arg0 + 10;
        if (D_8015FC34 >= 0 && a2 >= D_8015FC34) {
            v1 = a2 & 0x1F;
            temp_a3 = M2C_FIELD(D_800DB5D0, s32 **, 0x148) + v1;
            *temp_a3 = M2C_FIELD(D_800DB5D0, s32 *, 0x134);
            s0_2 = M2C_FIELD(D_800DB5D0, char **, 0x14C) + v1 * 16;
            func_80021A58(M2C_FIELD(D_800DB5D0, s32 *, 0x134) / 10, D_800DB5D0 + 0x138, a2, temp_a3);
            if (D_80093790 == 0) {
                sprintf(s0_2, D_800AA854, D_800DB5D0 + 0x138);
            }
 else if (D_80093790 == 1) {
                sprintf(s0_2, D_800AA85C, D_800DB5D0 + 0x138);
            }
 else if (D_80093790 == 2) {
                sprintf(s0_2, D_800AA864, D_800DB5D0 + 0x138);
            }
        }
    }
}
