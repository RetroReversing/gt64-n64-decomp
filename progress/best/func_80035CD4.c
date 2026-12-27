/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8003542C(void *); /* matched callee */
M2C_UNK func_80035684();  /* extern */
M2C_UNK func_80035724(void *, s32, s32, f64, f32, f32); /* extern */
M2C_UNK func_800357C4();       /* extern */
extern void *D_800DB5D0;

void func_80035CD4(u8 *arg0) {
    f32 sp30[2];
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
        func_80035724(temp_s0, M2C_FIELD(D_800DB5D0, s32 *, 0x40), M2C_FIELD(D_800DB5D0, s32 *, 0x44), M2C_FIELD(D_800DB5D0, f64 *, 0x48), 0.0, (f32) M2C_FIELD(D_800DB5D0, f64 *, 0x50));
        func_800357C4(temp_s0, (f64) M2C_FIELD(arg0, f32 *, 0x298), 0.0, M2C_BITWISE(f32, ((f64) M2C_FIELD(arg0, f32 *, 0x2A8) * 0.5)));
        break;
    case 1:
        temp_s0_2 = arg0 + 0x218;
        func_80035724(temp_s0_2, M2C_FIELD(D_800DB5D0, s32 *, 0x40), M2C_FIELD(D_800DB5D0, s32 *, 0x44), M2C_FIELD(D_800DB5D0, f64 *, 0x48), 0.0, (f32) M2C_FIELD(D_800DB5D0, f64 *, 0x50));
        func_800357C4(temp_s0_2, (f64) M2C_FIELD(arg0, f32 *, 0x2AC), M2C_BITWISE(f32, (f64) M2C_FIELD(arg0, f32 *, 0x29C)));
        func_80035684(temp_s0_2, 5.304989477e-315, 0.0f, 0, 0x40590000);
        break;
    case 2:
        temp_s0_3 = arg0 + 0x218;
        func_80035724(temp_s0_3, M2C_FIELD(D_800DB5D0, s32 *, 0x40), M2C_FIELD(D_800DB5D0, s32 *, 0x44), M2C_FIELD(D_800DB5D0, f64 *, 0x48), 0.0, (f32) M2C_FIELD(D_800DB5D0, f64 *, 0x50));
        func_800357C4(temp_s0_3, (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64), M2C_BITWISE(f32, (f64) M2C_FIELD(arg0, f32 *, 0x2AC)));
        func_80035684(temp_s0_3, (f64) M2C_FIELD(arg0, f32 *, 0x2A4), 0.0f, 0.0f);
        break;
    case 3:
        temp_s0_4 = arg0 + 0x218;
        func_80035724(temp_s0_4, M2C_FIELD(D_800DB5D0, s32 *, 0x40), M2C_FIELD(D_800DB5D0, s32 *, 0x44), M2C_FIELD(D_800DB5D0, f64 *, 0x48), 0.0, (f32) M2C_FIELD(D_800DB5D0, f64 *, 0x50));
        func_800357C4(temp_s0_4, (f64) M2C_FIELD(arg0, f32 *, 0x2AC), M2C_BITWISE(f32, (f64) M2C_FIELD(arg0, f32 *, 0x29C)));
        func_80035684(temp_s0_4, 5.304989477e-315, 0.0f, -3.390625f, 0.0f);
        break;
    case 4:
        temp_s0_5 = arg0 + 0x218;
        sp30[1] = (f32) ((f64) (M2C_FIELD(arg0, f32 *, 0x2AC) + M2C_FIELD(D_800DB5D0, f32 *, 0x5C)) * 0.5);
        sp30[0] = (f32) ((f64) (M2C_FIELD(arg0, f32 *, 0x2B0) + M2C_FIELD(D_800DB5D0, f32 *, 0x60)) * 0.5);
        func_80035724(temp_s0_5, M2C_FIELD(D_800DB5D0, s32 *, 0x40), M2C_FIELD(D_800DB5D0, s32 *, 0x44), M2C_FIELD(D_800DB5D0, f64 *, 0x48), 0.0, (f32) M2C_FIELD(D_800DB5D0, f64 *, 0x50));
        func_800357C4(temp_s0_5, (f64) M2C_FIELD(arg0, f32 *, 0x29C), M2C_BITWISE(f32, (f64) sp30[0]));
        func_80035684(temp_s0_5, 5.304989477e-315, 0.0f, 2.0f, 0.0f);
        break;
    }
    func_8003542C(arg0 + 0x218);
}
