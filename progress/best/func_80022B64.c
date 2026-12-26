#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef s32 M2C_UNK;
M2C_UNK func_8000CD84(void *, M2C_UNK, s32, M2C_UNK, s32);
M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK);
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern M2C_UNK func_8000172C;

void func_80022B64(void) {
    s32 var_t0;
    s32 var_v1;
    void *temp_v1;

    var_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
    if (!(var_v1 & 0x10)) {
        temp_v1 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
        D_800DB5D4 = temp_v1;
        if ((f64) M2C_FIELD(temp_v1, f32 *, 0x124) == 1.0) {
            var_t0 = 0x68;
        } else {
            var_t0 = 0x48;
        }
        func_8000CD84(D_800DB5D0 + 0x120, 0x78, (s32) (M2C_FIELD(temp_v1, f32 *, 0x12C) + (f32) var_t0), 7, (s32) M2C_FIELD(D_800DB5D0, s16 *, 0x160));
        var_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
    }
    if (!(var_v1 & 0x1F)) {
        func_80042480(4, 0x1F, 0x80);
        var_v1 = M2C_FIELD(D_800DB5D0, s32 *, 0x1C);
    }
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = (s32) (var_v1 + 1);
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) >= 0x60) {
        M2C_FIELD(D_800DB5D0, M2C_UNK **, 0) = &func_8000172C;
    }
}
