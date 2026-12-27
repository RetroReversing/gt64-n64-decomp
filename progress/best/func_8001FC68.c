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

void * func_80015504();
s32 func_800015C0();
void *func_8000B8F0();
s32 func_8001E7A4();
extern char D_8008F144[];
extern char D_8008F164[];
extern f64 D_800AAD78;
extern f64 D_800AAD80;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s8 D_800E8836;
extern u16 D_800E8872;
extern s32 func_8001FE34;
extern s32 func_8001FEC4;
extern s32 func_8001FFF0;

void func_8001FC68(void) {
    void *sp20;
    s16 temp_a2;
    s32 temp_t7;
    s8 temp_v0;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_v0_2;

    temp_a3 = M2C_FIELD(D_800DB5D0, s32 **, 0xC);
    D_800DB5D4 = temp_a3;
    temp_t7 = D_800E8872 * 4;
    temp_a2 = M2C_FIELD(D_800DB5D0, s16 *, 0x134);
    if (M2C_FIELD(temp_a3, u16 *, 0x16A) == *(s32 *)(*(D_8008F144 + temp_t7) + (temp_a2 * 2))) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x134) = (s16) (temp_a2 + 1);
        temp_v0 = *(s8 *)(*(D_8008F164 + temp_t7) + temp_a2);
        temp_a3_2 = M2C_FIELD(D_800DB5D0, s32 **, 0x120);
        if (temp_v0 >= 0) {
            if (temp_v0 > 0) {
                M2C_FIELD(temp_a3_2, f64 *, 0x20) = (f64) M2C_FIELD(D_800DB5D4, f64 *, 0x40);
                M2C_FIELD(temp_a3_2, f64 *, 0x30) = (f64) M2C_FIELD(D_800DB5D4, f64 *, 0x50);
                M2C_FIELD(temp_a3_2, f64 *, 0x28) = (f64) M2C_FIELD(D_800DB5D4, f64 *, 0x48);
            }
            sp20 = temp_a3_2;
            func_800015C0(&func_8001FEC4, 0xF000, 1, temp_a3_2);
            func_800015C0(&func_8001FFF0, 0xF001, 1);
        } else {
            D_800E8836 = -1;
            M2C_FIELD(D_800DB5D0, s32 **, 0) = &func_8001FE34;
        }
        temp_v0_2 = func_8000B8F0(temp_a3_2);
        M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(temp_v0_2, f32 *, 0xF0) + D_800AAD78);
        M2C_FIELD(D_800DB5D0, f32 *, 0x5C) = (f32) (D_800AAD80 - (f64) M2C_FIELD(temp_v0_2, f32 *, 0xF4));
    } else {
        func_8001E7A4(temp_a3, temp_a2, temp_a3);
    }
    M2C_FIELD(D_800DB5D4, s32 **, 0x108) = func_80015504();
    M2C_FIELD(D_800DB5D4, f32 *, 0x10C) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(D_800DB5D4, f32 *, 0x110) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x5C);
}
