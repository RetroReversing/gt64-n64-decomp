/* its saved C fitted to the target by autopilot */
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_80015504();
M2C_UNK func_80015548(u16 *);
M2C_UNK func_8001E7A4(void *);
s16 func_800206B0(u16 *);
M2C_UNK func_80025B38(s32, s16);
M2C_UNK func_80034A7C(u16 *);
extern u16 D_8008E8F0;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern u16 D_800F1410[];
extern s16 D_8015FD54;
extern u8 D_80160850;
extern u8 D_80160851;

void func_8001BA40(void) {
    int pad[2];
    s32 sp2C;
    s32 sp24;
    s32 temp_v0_4;
    u16 *var_s0;
    u16 temp_v0_2;
    u8 temp_v0_3;

    sp2C = M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1;
    var_s0 = M2C_FIELD(D_800DB5D0, u16 **, 0x19C);
    if (!(D_80160850 & M2C_FIELD(D_800DB5D0, u16 *, 0x22))) {
        if (M2C_FIELD(D_800DB5D0, u8 *, 0x174) == 0) {
            M2C_FIELD(var_s0, s16 *, 0x54) = (s16) M2C_FIELD(D_800DB5D0, s16 *, 0x160);
            M2C_FIELD(D_800DB5D0, u16 **, 0x120) = var_s0;
            M2C_FIELD(var_s0, u16 *, 0) = M2C_FIELD(D_800DB5D0, u16 *, 0x22);
            func_80015548(var_s0);
            M2C_FIELD(D_800DB5D0, s16 *, 0x160) = (s16) M2C_FIELD(var_s0, s16 *, 0x54);
        }
 else {
            M2C_FIELD(var_s0, s16 *, 0x54) = (s16) M2C_FIELD(D_800DB5D0, s16 *, 0x160);
            func_80034A7C(var_s0);
            M2C_FIELD(D_800DB5D0, s16 *, 0x160) = func_800206B0(var_s0);
            if (M2C_FIELD(D_800DB5D0, u8 *, 0x174) == 2) {
                D_8015FD54 = (s16) sp2C;
                var_s0 = &D_8008E8F0;
            }
            *var_s0 = 3;
            M2C_FIELD(D_800DB5D0, u16 **, 0x120) = var_s0;
            func_8001E7A4(D_800DB5D4);
            M2C_FIELD(D_800DB5D4, s32 *, 0x108) = func_80015504();
            M2C_FIELD(D_800DB5D4, f32 *, 0x10C) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
            M2C_FIELD(D_800DB5D4, f32 *, 0x110) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x5C);
        }
        if (!(D_80160851 & M2C_FIELD(D_800DB5D0, u16 *, 0x22))) {
            if (!(D_80160850 & 0x80)) {
                temp_v0_2 = D_800F1410[sp2C];
                if (temp_v0_2 & 0xD) {
                    M2C_FIELD(D_800DB5D0, u8 *, 0x174) = 0U;
                    D_80160851 &= M2C_FIELD(D_800DB5D0, u16 *, 0x22);
                }
 else if (temp_v0_2 & 2) {
                    temp_v0_3 = M2C_FIELD(D_800DB5D0, u8 *, 0x174);
                    if ((temp_v0_3 == 0) || (temp_v0_3 == 2)) {
                        M2C_FIELD(D_800DB5D0, u8 *, 0x174) = 1U;
                        D_80160851 &= M2C_FIELD(D_800DB5D0, u16 *, 0x22);
                    }
 else if (temp_v0_3 == 1) {
                        M2C_FIELD(D_800DB5D0, u8 *, 0x174) = 2U;
                        D_80160851 |= M2C_FIELD(D_800DB5D0, u16 *, 0x22) ^ 3;
                    }
                }
            }
        }
    }
 else {
        func_80034A7C(var_s0);
        M2C_FIELD(var_s0, s16 *, 0x54) = (s16) M2C_FIELD(D_800DB5D0, s16 *, 0x160);
        temp_v0_4 = func_800206B0(var_s0);
        sp24 = temp_v0_4;
        func_80025B38(temp_v0_4, M2C_FIELD(D_800DB5D0, s16 *, 0x15C));
        M2C_FIELD(D_800DB5D0, s16 *, 0x160) = (s16) sp24;
        M2C_FIELD(D_800DB5D0, s16 *, 0x15C) = (s16) sp24;
        M2C_FIELD(var_s0, u16 *, 0x56) = (u16) M2C_FIELD(D_800DB5D4, u16 *, 0x16A);
        M2C_FIELD(D_800DB5D4, s32 *, 0x108) = func_80015504();
    }
}
