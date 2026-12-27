/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

f32 exp2Approx(f32); /* matched callee */
M2C_UNK alSynSetPitch(M2C_UNK, M2C_UNK *, s32, f32); /* extern */
extern f64 D_800AD53C;
extern s32 D_8019C69C;
extern s32 D_8019C6A4;
extern M2C_UNK D_8019C910;

void func_8004662C(void *arg0, s32 arg1) {
    f32 temp_fa0;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_ft2;
    f32 var_ft3;
    f32 var_ft4;
    f32 var_fv1;
    f32 var_fv1_2;
    u8 temp_t0;
    u8 temp_t1;
    u8 temp_v0;
    u8 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0x100);
    if (temp_v0 & 0x80) {
        var_fv1 = (f32) (-0x100 - -(s32) temp_v0);
    }
 else {

    }
    temp_v0_2 = M2C_FIELD(arg0, u8 *, 0xEA);
    if ((temp_v0_2 != 0) && ((s32) temp_v0_2 >= (s32) M2C_FIELD(arg0, u16 *, 0xC6))) {
        temp_fa0 = M2C_FIELD(arg0, f32 *, 0x3C);
        var_ft4 = (f32) temp_v0_2;


    }
    temp_ft2 = (f32) (4294967040 - M2C_FIELD(arg0, u8 *, 0xE7));
    M2C_FIELD(arg0, f32 *, 0x4C) = var_fv1;

    temp_t0 = M2C_FIELD(arg0, u8 *, 0x11C);
    var_ft2 = (f32) temp_t0;
    if ((s32) temp_t0 < 0) {

    }
    temp_t1 = M2C_FIELD(arg0, u8 *, 0xEA);
    var_ft3 = (f32) temp_t1;
    if ((s32) temp_t1 < 0) {

    }
*(s8 *) ((u8 *) arg0 + 0xe7) = 0;
if ((temp_t1 != 0) && (temp_t1 >= (*(unsigned short *) ((char *) arg0 + 0xc6)))) {
    temp_fv1 = (f32) ((f64) (var_fv1 + (M2C_FIELD(arg0, f32 *, 0x3C) + ((f32) M2C_FIELD(arg0, s8 *, 0x11C) * temp_ft2) + M2C_FIELD(arg0, f32 *, 0x2C) + (f32) M2C_FIELD(arg0, s8 *, 0x11E)) + *(s32 *)(D_8019C6A4 + (M2C_FIELD(arg0, u16 *, 0xCC) * 4))) + ((f64) var_ft2 * 0.015625 * ((f64) var_ft3 - 64.0))) + M2C_FIELD(arg0, f32 *, 0x24);
}
    if (temp_fv1 != M2C_FIELD(arg0, f32 *, 0x24)) {
        M2C_FIELD(arg0, f32 *, 0x24) = temp_fv1;
        temp_fv0 = exp2Approx((f32) ((f64) temp_fv1 * D_800AD53C));
        var_fv1_2 = temp_fv0;
        if (temp_fv0 < 0.0f) {
            var_fv1_2 = 0.0f;
        }
        if ((f64) var_fv1_2 > 2.0) {
            var_fv1_2 = 2.0f;
            M2C_FIELD(arg0, s8 *, 0x10C) = 0;
        }
        alSynSetPitch(0, &D_8019C910, (arg1 * 0x1C) + D_8019C69C, var_fv1_2);
    }
}
