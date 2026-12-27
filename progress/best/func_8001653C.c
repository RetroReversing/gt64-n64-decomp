/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s16 M2C_UNK;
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

extern s32 D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
M2C_UNK func_800015C0(M2C_UNK *, M2C_UNK, M2C_UNK, s32 *); /* extern */
M2C_UNK func_800434D8(f64, f64, s16, s32 *);        /* extern */
extern void *D_800DB5D0;
extern M2C_UNK D_8015FD4E;
extern void *D_80162754;
extern M2C_UNK func_800211D0;
extern M2C_UNK func_8002A654;
extern M2C_UNK func_8002ADB8;

s32 func_8001653C(void) {
    f32 temp_ft4;
    f64 temp_fa0;
    f64 temp_fa1;
    f64 temp_fv1;
    s32 var_a0;

    var_a0 = 0;
    if (M2C_FIELD(D_80162754, u16 *, 0x1A) == M2C_FIELD(D_800DB5D4, u16 *, 0x16A)) {
        temp_fv1 = M2C_FIELD(D_80162754, f64 *, 0x2C) - M2C_FIELD(D_800DB5D4, f64 *, 0x40);
        temp_fa0 = M2C_BITWISE(f64, M2C_FIELD(D_80162754, f32 *, 0x34)) - M2C_FIELD(D_800DB5D4, f64 *, 0x50);
        temp_ft4 = M2C_FIELD(D_80162754, f32 *, 0x28);
        temp_fa1 = (f64) (temp_ft4 * temp_ft4);
        if (((temp_fv1 * temp_fv1) + (temp_fa0 * temp_fa0)) <= temp_fa1) {
            func_800434D8(temp_fa0, temp_fa1, (s16) (M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1), &D_800DB5D4);
            if (D_8015FC34 == 0x18) {
                *(M2C_UNK *)((s8 *)&D_8015FD4E + (M2C_FIELD(D_800DB5D0, u16 *, 0x22) * 2)) = 0;
                func_800015C0(&func_800211D0, 0x1400, 1, &D_800DB5D4);
                M2C_FIELD(D_800DB5D4, s32 *, 0x18) = (s32) M2C_FIELD(D_800DB5D4, s32 *, 0);
                M2C_FIELD(D_800DB5D4, M2C_UNK **, 0x14) = &func_8002A654;
                M2C_FIELD(D_800DB5D4, u16 *, 0x20) = (u16) (M2C_FIELD(D_800DB5D4, u16 *, 0x20) | 0x8000);
            }
 else {
                M2C_FIELD(D_800DB5D4, s32 *, 0x18) = (s32) M2C_FIELD(D_800DB5D4, s32 *, 0);
                M2C_FIELD(D_800DB5D4, M2C_UNK **, 0x14) = &func_8002ADB8;
                M2C_FIELD(D_800DB5D4, u16 *, 0x20) = (u16) (M2C_FIELD(D_800DB5D4, u16 *, 0x20) | 0x8000);
            }
            D_8015FC30 &= ~(1 << (M2C_FIELD(D_800DB5D0, u16 *, 0x22) + 0x1F));
            var_a0 = 1;
        }
    }
    return var_a0;
}
