/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#endif

M2C_UNK func_8003542C(void *);
M2C_UNK func_80035684();
M2C_UNK func_80035724(void *, s32, s32, s32, f64, f64);
M2C_UNK func_800357C4();
extern void *D_800DB5D0;

void func_80035CD4(u8 *arg0) {
    f32 sp34;
    f32 sp30;
    u16 temp_t6;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;

    temp_t6 = M2C_FIELD(arg0, u16 *, 0x2B8);
    switch (temp_t6) {
    case 0:
        temp_s0 = arg0 + 0x218;
        func_80035724(temp_s0, 0, M2C_FIELD(D_800DB5D0, s32 *, 0x40), M2C_FIELD(D_800DB5D0, s32 *, 0x44), M2C_FIELD(D_800DB5D0, f64 *, 0x48), M2C_FIELD(D_800DB5D0, f64 *, 0x50));
        func_800357C4(temp_s0, (f64) M2C_FIELD(arg0, f32 *, 0x298), 0.0, M2C_BITWISE(f32, ((f64) M2C_FIELD(arg0, f32 *, 0x2A8) * 0.5)));
        break;
    case 1:
        temp_s0_2 = arg0 + 0x218;
        func_80035724(temp_s0_2, 0, M2C_FIELD(D_800DB5D0, s32 *, 0x40), M2C_FIELD(D_800DB5D0, s32 *, 0x44), M2C_FIELD(D_800DB5D0, f64 *, 0x48), M2C_FIELD(D_800DB5D0, f64 *, 0x50));
        func_800357C4(temp_s0_2, (f64) M2C_FIELD(arg0, f32 *, 0x50), M2C_BITWISE(f32, (f64) M2C_FIELD(arg0, f32 *, 0x54)));

        func_80035684();
        break;
    case 2:
        temp_s0_3 = arg0 + 0x218;
        func_80035724(temp_s0_3, 0, M2C_FIELD(D_800DB5D0, s32 *, 0x40), M2C_FIELD(D_800DB5D0, s32 *, 0x44), M2C_FIELD(D_800DB5D0, f64 *, 0x48), M2C_FIELD(D_800DB5D0, f64 *, 0x50));
        func_80035684(temp_s0_3, (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64), M2C_BITWISE(f32, (f64) M2C_FIELD(arg0, f32 *, 0x2AC)));

        break;
    case 3:
        temp_s0_4 = arg0 + 0x218;
        func_80035724(temp_s0_4, 0, M2C_FIELD(D_800DB5D0, s32 *, 0x40), M2C_FIELD(D_800DB5D0, s32 *, 0x44), M2C_FIELD(D_800DB5D0, f64 *, 0x48), M2C_FIELD(D_800DB5D0, f64 *, 0x50));
        func_800357C4(temp_s0_4, (f64) M2C_FIELD(arg0, f32 *, 0x50), M2C_BITWISE(f32, (f64) M2C_FIELD(arg0, f32 *, 0x54)));
        func_80035684(temp_s0_4, 5.304989477e-315, 0.0f, -3.390625f, 0.0f);
        break;
    case 4:
        temp_s0_5 = arg0 + 0x218;
        sp34 = (f32) ((f64) (M2C_FIELD(arg0, f32 *, 0x2AC) + M2C_FIELD(D_800DB5D0, f32 *, 0x5C)) * 0.5);
        sp30 = (f32) ((f64) (M2C_FIELD(arg0, f32 *, 0x2AC) + M2C_FIELD(D_800DB5D0, f32 *, 0x60)) * 0.5);

        func_800357C4(temp_s0_5, (f64) M2C_FIELD(arg0, f32 *, 0x29C), M2C_BITWISE(f32, (f64) sp30));
        func_80035684(temp_s0_5, 5.304989477e-315, 0.0f, 0, 0.0f);
        break;
    }
    func_8003542C(arg0 + 0x218);
}
