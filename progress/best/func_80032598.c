/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8003243C(u8, f32, f32, void *);        /* extern */
M2C_UNK func_800326EC(void **);                     /* extern */
extern f64 D_800AB724;
extern f32 D_800AB728;
extern void *D_800DB5D0;

void func_80032598(void *arg0) {
    f32 temp_fv0_2;
    f32 var_fv1_2;
    f64 temp_fv0;
    f64 var_fv1;
    void *temp_v0;

    M2C_FIELD(D_800DB5D0, f64 *, 0x128) = (f64) M2C_FIELD(D_800DB5D0, f64 *, 0x138);
    M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) M2C_FIELD(arg0, f64 *, 0x3B8);
    func_800326EC(&D_800DB5D0);
    temp_v0 = (unsigned char *) arg0 + 0xB0;
    M2C_FIELD(D_800DB5D0, f32 *, 0x150) = (f32) M2C_FIELD(arg0, f64 *, 0x1A0);
    M2C_FIELD(D_800DB5D0, f32 *, 0x154) = (f32) M2C_FIELD(temp_v0, f64 *, 0x58);
    M2C_FIELD(D_800DB5D0, f32 *, 0x158) = (f32) M2C_FIELD(temp_v0, f64 *, 0x60);
    M2C_FIELD(D_800DB5D0, f32 *, 0x158) = (f32) (M2C_FIELD(D_800DB5D0, f32 *, 0x158) + (f32) M2C_FIELD(temp_v0, f64 *, 0x68));
    temp_fv0 = M2C_FIELD(arg0, f64 *, 0x1E8);
    if (temp_fv0 < 0.0) {
        var_fv1 = -temp_fv0;
    } else {
        var_fv1 = temp_fv0;
    }
    temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x16C);
    M2C_FIELD(arg0, f64 *, 0x2C8) = (f64) (M2C_FIELD(arg0, f64 *, 0x2C8) + var_fv1);
    if (D_800AB724 <= (f64) temp_fv0_2) {
        var_fv1_2 = D_800AB728;
    } else {
        var_fv1_2 = (f32) temp_fv0_2;
    }
    func_8003243C(M2C_FIELD(arg0, u8 *, 0x179), var_fv1_2, (f32) M2C_FIELD(arg0, f64 *, 0x158), arg0);
}
