/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_8000CF80(f64, s32, s16, s32, s32, s32);
s32 func_80042480();
extern u16 D_80093790;
extern char D_80093850[];
extern f64 D_800AADE8;
extern f64 D_800AADF0;
extern f64 D_800AADF8;
extern f64 D_800AAE00;
extern f64 D_800AAE08;
extern u16 D_800DB24A;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern u16 D_800E886E;
extern s16 D_8015FC30;
extern f32 D_80162268[];

extern float D_800AAE0C;
void func_80023E88(void) {
    f32 var_fv1;
    f32 temp_f2;
    f64 var_fv0;
    s16 temp_a3;
    s16 temp_v0;
    s16 temp_v0_2;
    s32 temp_a2;
    s32 var_t4;
    s32 var_t6;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_a0;
    void *temp_t6;
    void *temp_t7;
    void *temp_v0_3;

    temp_t6 = M2C_FIELD(D_800DB5D0, s32 **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_a3 = M2C_FIELD(temp_t6, s16 *, 0x158);
    temp_t7 = M2C_FIELD(temp_t6, s32 **, 0xC);

D_800DB5D4 = temp_t7;
    temp_f2 = D_80162268[temp_a3];
    var_fv1 = (f32) ((f64) temp_f2 - ((f64) M2C_FIELD(temp_t7, f32 *, 0x64) - D_800AADE8));
    if (D_800E886E == 0x1234) {
        var_fv1 = (f32) ((f64) var_fv1 + D_800AADF0);
    }
    if (var_fv1 < 0.0f) {
        var_fv1 = (f32) ((f64) var_fv1 + D_800AADF8);
    }
    var_fv0 = (f64) var_fv1;
    if (D_800AAE00 < var_fv0) {
        var_fv0 = (f64) (f32) (var_fv0 - D_800AAE00);
    }
    temp_a2 = M2C_FIELD(D_800DB5D0, s32 *, 0x120);
    if (((var_fv0 >= 0.0) && (var_fv0 <= D_800AAE08)) || var_fv0 <= D_800AAE0C) {
        var_v1 = 0;
        if (temp_a3 != M2C_FIELD(D_800DB5D0, u16 *, 0x12A)) {
            var_v0 = M2C_FIELD(D_800DB5D0, u16 *, 0x124);
            var_t4 = var_v0 * 4;
loop_10:
            temp_a0 = temp_a2 + var_t4;
            var_v1 += 1;
            if (temp_a3 == M2C_FIELD(temp_a0, u16 *, 0)) {
                M2C_FIELD(D_800DB5D0, s16 *, 0x12C) = (s16) (M2C_FIELD(temp_a0, u16 *, 2) | 0x8000);
                M2C_FIELD(D_800DB5D0, u16 *, 0x126) = var_v0;
                M2C_FIELD(D_800DB5D0, u16 *, 0x124) = (u16) (var_v0 + 1);
                if ((s32) M2C_FIELD(D_800DB5D0, u16 *, 0x128) < (s32) M2C_FIELD(D_800DB5D0, u16 *, 0x124)) {
                    M2C_FIELD(D_800DB5D0, u16 *, 0x124) = 0U;
                }
                var_v0 = -1;
            }
 else {
                var_v0 += 1;
                if ((s32) M2C_FIELD(D_800DB5D0, u16 *, 0x128) < (s32) var_v0) {
                    var_v0 = 0;
                }
                var_t4 = var_v0 * 4;
                if (var_v1 == 2) {
                    goto loop_10;
                }
            }
            if ((s32) var_v0 >= 0) {
                temp_v0 = (s16) M2C_FIELD(D_800DB5D0, u16 *, 0x126);
                if (temp_a3 == *(u16 *)(temp_a2 + (temp_v0 * 4))) {
                    M2C_FIELD(D_800DB5D0, u16 *, 0x124) = (u16) temp_v0;
                    M2C_FIELD(D_800DB5D0, u16 *, 0x126) = (u16) ((s16) M2C_FIELD(D_800DB5D0, u16 *, 0x126) - 1);
                    if ((s16) M2C_FIELD(D_800DB5D0, u16 *, 0x126) < 0) {
                        M2C_FIELD(D_800DB5D0, u16 *, 0x126) = (u16) M2C_FIELD(D_800DB5D0, u16 *, 0x128);
                    }
                }
            }
            M2C_FIELD(D_800DB5D0, u16 *, 0x12A) = (u16) temp_a3;
        }
    }
 else {
        var_v1_2 = 0;
        if (temp_a3 != M2C_FIELD(D_800DB5D0, u16 *, 0x12A)) {
            var_v0_2 = M2C_FIELD(D_800DB5D0, u16 *, 0x124);
            var_t6 = var_v0_2 * 4;
loop_24:
            var_v1_2 += 1;
            if (temp_a3 == *(u16 *)(temp_a2 + var_t6)) {
                M2C_FIELD(D_800DB5D0, u16 *, 0x126) = var_v0_2;
                M2C_FIELD(D_800DB5D0, u16 *, 0x124) = (u16) (var_v0_2 + 1);
                if ((s32) M2C_FIELD(D_800DB5D0, u16 *, 0x128) < (s32) M2C_FIELD(D_800DB5D0, u16 *, 0x124)) {
                    M2C_FIELD(D_800DB5D0, u16 *, 0x124) = 0U;
                }
                var_v0_2 = -1;
            }
 else {
                var_v0_2 += 1;
                if ((s32) M2C_FIELD(D_800DB5D0, u16 *, 0x128) < (s32) var_v0_2) {
                    var_v0_2 = 0;
                }
                var_t6 = var_v0_2 * 4;
                if (var_v1_2 != 2) {
                    goto loop_24;
                }
            }
            if ((s32) var_v0_2 >= 0) {
                temp_v0_2 = (s16) M2C_FIELD(D_800DB5D0, u16 *, 0x126);
                if (temp_a3 == *(u16 *)(temp_a2 + (temp_v0_2 * 4))) {
                    M2C_FIELD(D_800DB5D0, u16 *, 0x124) = (u16) temp_v0_2;
                    M2C_FIELD(D_800DB5D0, u16 *, 0x126) = (u16) ((s16) M2C_FIELD(D_800DB5D0, u16 *, 0x126) - 1);
                    if ((s16) M2C_FIELD(D_800DB5D0, u16 *, 0x126) < 0) {
                        M2C_FIELD(D_800DB5D0, u16 *, 0x126) = (u16) M2C_FIELD(D_800DB5D0, u16 *, 0x128);
                    }
                }
            }
            M2C_FIELD(D_800DB5D0, u16 *, 0x12A) = (u16) temp_a3;
        }
        if (D_8015FC30 & M2C_FIELD(D_800DB5D0, u16 *, 0x22)) {
            temp_v0_3 = (D_80093790 * 8) + D_80093850;
            func_8000CF80(D_800AAE00, M2C_FIELD(temp_v0_3, s32 *, 0xC90), M2C_FIELD(temp_v0_3, s16 *, 0xC94), (s32) M2C_FIELD(D_800DB5D0, f64 *, 0x48), 6, 4);
            M2C_FIELD(D_800DB5D0, s32 *, 0x1C) -= D_800DB24A;
            if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) <= 0) {
                M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = 0x2710;
                func_80042480(4, 0x28, 0x80);
            }
        }
    }
}
