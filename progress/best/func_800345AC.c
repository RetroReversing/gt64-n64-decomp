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

f32 func_8004FD40(f32); /* matched callee */
f64 func_800343F0(f64, f64, f64, f32, f32);         /* extern */
f32 func_800348FC(f64, f64);                /* extern */
extern f64 D_800AB820;
extern f64 D_800AB828;
extern f64 D_800AB830;
extern f64 D_800AB838;
extern f64 D_800AB840;

void func_800345AC(void *arg0) {
    f32 temp_fa1;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fa0_3;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 var_fa1;
    f64 var_fa1_2;
    f64 var_fa1_3;
    f64 var_fa1_4;
    s32 var_t7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_fv0 = func_800343F0(M2C_FIELD(arg0, f64 *, 0x30) + M2C_BITWISE(f64, M2C_FIELD(arg0, f32 *, 0xDC)), (f64) M2C_FIELD(temp_v0, f32 *, 0x14), (f64) M2C_FIELD(temp_v0, f32 *, 216), 0.0, (f32) M2C_FIELD(arg0, f64 *, 0x1E0));
    temp_fa1 = M2C_FIELD(arg0, f32 *, 0x208);
    if (temp_fa1 == 0.0f) {
        temp_fa0 = M2C_FIELD(arg0, f64 *, 0x198);
        if (temp_fa0 < 0.0) {
            var_fa1 = -temp_fa0;
        }
 else {
            var_fa1 = temp_fa0;
        }
        M2C_FIELD(arg0, f64 *, 0x198) = (f64) (M2C_FIELD(arg0, f64 *, 0x198) * (f64) func_8004FD40((f32) ((var_fa1 / D_800AB820) * D_800AB828)));
        temp_fa0_2 = M2C_FIELD(arg0, f64 *, 0x198);
        if (temp_fa0_2 < 0.0) {
            var_fa1_2 = -temp_fa0_2;
        }
 else {
            var_fa1_2 = temp_fa0_2;
        }
        if (var_fa1_2 < D_800AB830) {
            M2C_FIELD(arg0, f64 *, 0x198) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x19C) = 0.0f;
        }
    }
 else {
        temp_fa0_3 = M2C_FIELD(arg0, f64 *, 0x198);
        var_v0 = 0;
        if (temp_fa0_3 > 0.0) {
            var_v0 = 1;
        }
        var_v1 = 0;
        if (temp_fa1 < 0.0f) {
            var_v1 = 1;
        }
        if (var_v1 & (var_v0 != 0)) {
            if (var_v1 != 0) {
                var_fv1 = -temp_fa1;
            }
 else {
                var_fv1 = temp_fa1;
            }
            if ((f64) var_fv1 < D_800AB838) {
                M2C_FIELD(arg0, f32 *, 0x198) = M2C_BITWISE(f32, ((f64) temp_fa1 * temp_fv0));

            }
 else {
                M2C_FIELD(arg0, f64 *, 0x198) = (f64) (temp_fa0_3 + (temp_fv0 * (f64) temp_fa1 * 0.125));
            }
            temp_fv0_2 = (f64) temp_fa1 * 30.0;
            if (temp_fv0_2 < 0.0) {
                var_fa1_3 = -temp_fv0_2;
            }
 else {
                var_fa1_3 = temp_fv0_2;
            }
            var_fv0 = func_800348FC(M2C_FIELD(arg0, f64 *, 0x198), var_fa1_3);
            M2C_FIELD(arg0, f64 *, 0x198) = var_fv0;
            goto block_39;
        }
        var_v0_2 = 0;
        if (temp_fa0_3 < 0.0) {
            var_v0_2 = 1;
        }
        var_t7 = 0;
        if (temp_fa1 > 0.0f) {
            var_t7 = 1;
        }
        if (var_t7 & (var_v0_2 != 0)) {
            if (var_v1 != 0) {
                var_fv1_2 = -temp_fa1;
            }
 else {
                var_fv1_2 = temp_fa1;
            }
            if ((f64) var_fv1_2 < D_800AB840) {
                M2C_FIELD(arg0, f32 *, 0x198) = M2C_BITWISE(f32, ((f64) temp_fa1 * temp_fv0));

            }
 else {
                M2C_FIELD(arg0, f64 *, 0x198) = (f64) (temp_fa0_3 + (temp_fv0 * (f64) temp_fa1 * 0.125));
            }
            temp_fv0_3 = (f64) temp_fa1 * 30.0;
            if (temp_fv0_3 < 0.0) {
                var_fa1_4 = -temp_fv0_3;
            }
 else {
                var_fa1_4 = temp_fv0_3;
            }
            var_fv0 = func_800348FC(M2C_FIELD(arg0, f64 *, 0x198), var_fa1_4);
            M2C_FIELD(arg0, f64 *, 0x198) = (f32) 0.0;
block_39:
            M2C_FIELD(arg0, f32 *, 0x19C) = var_fv0;
        }
    }
}
