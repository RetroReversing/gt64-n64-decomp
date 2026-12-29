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

extern s32 **D_800DB5D0;
f64 func_8002FBE0(f64 arg0, f64 arg1);
extern f64 D_800ABB40;
extern f64 D_800ABB48;
extern f64 D_800ABB50;
extern f64 D_800ABB58;
extern f64 D_800ABB60;
extern f64 D_800ABB68;
extern f64 D_800ABB70;
extern f64 D_800ABB78;

typedef struct {
    char pad0[0x40];
    f64 m40;
    char pad48[0x8];
    f64 m50;
    char pad58[0xC];
    f32 m64;
    char pad68[0xB8];
    f64 m120;
    char pad128[0x8];
    f64 m130;
    char pad138[0x38];
    s32 m170;
} Rec_func_8003AC24_D_800DB5D0;

void func_8003AC24(void *arg0) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv1;
    f64 var_ft5;
    f64 var_fv0;

    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x39C);
    if ((temp_fv1 != 0.0f) || (M2C_FIELD(arg0, f32 *, 0x3A0) != 0.0f) || (M2C_FIELD(arg0, f32 *, 0x3A4) != 0.0f)) {
        f64 stopThreshold;

        if ((((Rec_func_8003AC24_D_800DB5D0 *) D_800DB5D0)->m170) & 4) {
            (((Rec_func_8003AC24_D_800DB5D0 *) D_800DB5D0)->m40) += (f64) temp_fv1;
            (((Rec_func_8003AC24_D_800DB5D0 *) D_800DB5D0)->m50) += (f64) M2C_FIELD(arg0, f32 *, 0x3A0);
            (((Rec_func_8003AC24_D_800DB5D0 *) D_800DB5D0)->m64) += M2C_FIELD(arg0, f32 *, 0x3A4);
            var_fv0 = (f64) M2C_FIELD(arg0, f32 *, 0x3A4);
        }
 else {
            (((Rec_func_8003AC24_D_800DB5D0 *) D_800DB5D0)->m120) += (f64) temp_fv1;
            (((Rec_func_8003AC24_D_800DB5D0 *) D_800DB5D0)->m130) += (f64) M2C_FIELD(arg0, f32 *, 0x3A0);
            var_fv0 = (f64) M2C_FIELD(arg0, f32 *, 0x3A4);
            M2C_FIELD(arg0, f64 *, 0x3B8) += var_fv0;
        }
        M2C_FIELD(arg0, f32 *, 0x39C) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x39C) * 0.9);
        temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x39C);
        M2C_FIELD(arg0, f32 *, 0x3A0) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x3A0) * 0.9);
        M2C_FIELD(arg0, f32 *, 0x3A4) = (f32) (var_fv0 * D_800ABB48);
        if (temp_fv1_2 < 0.0f) {
            var_fv0_2 = -temp_fv1_2;
        }
 else {
            var_fv0_2 = temp_fv1_2;
        }
        stopThreshold = D_800ABB50;
        if ((f64) var_fv0_2 < stopThreshold) {
            M2C_FIELD(arg0, f32 *, 0x39C) = 0.0f;
        }
        temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x3A0);
        if (temp_fv1_3 < 0.0f) {
            var_fv0_3 = -temp_fv1_3;
        }
 else {
            var_fv0_3 = temp_fv1_3;
        }
        if ((f64) var_fv0_3 < stopThreshold) {
            M2C_FIELD(arg0, f32 *, 0x3A0) = 0.0f;
        }
        temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x3A4);
        if (temp_fv1_4 < 0.0f) {
            var_fv0_4 = -temp_fv1_4;
        }
 else {
            var_fv0_4 = temp_fv1_4;
        }
        if ((f64) var_fv0_4 < stopThreshold) {
            M2C_FIELD(arg0, f32 *, 0x3A4) = 0.0f;
        }
    }
    var_fv1 = M2C_FIELD(arg0, f32 *, 0x3A8);
    var_ft5 = D_800ABB58;
    if (var_fv1 != 0.0f) {
        if ((((Rec_func_8003AC24_D_800DB5D0 *) D_800DB5D0)->m170) & 3) {
            f64 adjustment;
            f64 heading;
            f32 response;
            f64 responseProduct;

            M2C_FIELD(arg0, f64 *, 0x3C0) += (f64)var_fv1;
            adjustment = func_8002FBE0(M2C_FIELD(arg0, f64 *, 0x3C0),
                                      M2C_FIELD(arg0, f64 *, 0x3B8));
            var_ft5 = D_800ABB60;
            adjustment *= D_800ABB68;
            heading = M2C_FIELD(arg0, f64 *, 0x3B8);
            response = M2C_FIELD(arg0, f32 *, 0x3CC);
            M2C_FIELD(arg0, f64 *, 0x3B8) = heading - adjustment;
            responseProduct = (f64)response * D_800ABB70;
            var_fv1 = M2C_FIELD(arg0, f32 *, 0x3A8);
            M2C_FIELD(arg0, f32 *, 0x3CC) = (f32)responseProduct;
        }
        M2C_FIELD(arg0, f32 *, 0x3A8) = (f32) ((f64) var_fv1 * D_800ABB78);
        temp_fv1_5 = M2C_FIELD(arg0, f32 *, 0x3A8);
        if (temp_fv1_5 < 0.0f) {
            var_fv0_5 = -temp_fv1_5;
        }
 else {
            var_fv0_5 = temp_fv1_5;
        }
        if ((f64) var_fv0_5 < var_ft5) {
            M2C_FIELD(arg0, f32 *, 0x3A8) = 0.0f;
        }
    }
}
