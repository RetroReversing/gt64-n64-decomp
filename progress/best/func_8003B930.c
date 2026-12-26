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

f32 func_8000C25C(f64, f64);                        /* extern */
f64 func_8002FBE0(f64, f64);                        /* extern */
s32 func_80031B90(s16);                             /* extern */
s32 func_8003A610(f64, f64, f64, f32, f32);         /* extern */
s16 func_8003A8B8(s32, s32);                        /* extern */
M2C_UNK func_8003AF70(void *, s32, f32);            /* extern */
M2C_UNK func_8003B360(void *, s32, f32);            /* extern */
M2C_UNK func_8003B644(void *, s32, f32);            /* extern */
M2C_UNK func_80042480(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_800437F0(f32, s16, s16);               /* extern */
M2C_UNK func_80044018(M2C_UNK, s16);                /* extern */
extern M2C_UNK D_80093780;
extern void *D_800DB5D0;
extern s16 D_800E884C;
extern M2C_UNK D_801608E0;

void func_8003B930(u8 *arg0) {
    s32 unksp76;
    s32 sp74;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fv1_2;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv1;
    f64 var_fa1;
    f64 var_fs1;
    f64 var_fv1;
    s16 var_s5;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_t1;
    s32 var_t2;
    s32 var_t4;
    s32 var_t5;
    s32 var_t6;
    void *temp_v0;

    var_fs1 = -1.0;
    sp74 = 0;
    var_s5 = 0;
    var_t6 = 0 * 4;
    do {
        temp_v0 = *(&D_801608E0 + var_t6);
        if ((temp_v0 != NULL) && (M2C_FIELD(D_800DB5D0, u16 *, 0x22) != M2C_FIELD(temp_v0, u16 *, 0x22))) {
            if (M2C_FIELD(temp_v0, s32 *, 0x170) & 4) {
                temp_fv0 = M2C_FIELD(D_800DB5D0, f64 *, 0x40);
                temp_fv1 = M2C_FIELD(temp_v0, f64 *, 0x40);
                temp_fa0 = M2C_FIELD(D_800DB5D0, f32 *, 0x50);
                if (temp_fv0 < temp_fv1) {
                    var_fa1 = -(temp_fv0 - temp_fv1);
                }
 else {
                    var_fa1 = temp_fv0 - temp_fv1;
                }
                temp_fv0_2 = M2C_FIELD(temp_v0, f64 *, 0x50);
                if (M2C_BITWISE(f64, temp_fa0) < temp_fv0_2) {
                    var_fv1 = -(M2C_BITWISE(f64, temp_fa0) - temp_fv0_2);
                }
 else {
                    var_fv1 = M2C_BITWISE(f64, temp_fa0) - temp_fv0_2;
                }
                temp_fv0_3 = var_fv1 + var_fa1;
                if ((temp_fv0_3 < var_fs1) || (var_fs1 < 0.0)) {
                    var_fs1 = temp_fv0_3;
                    sp74 = (s32) *(&D_80093780 + M2C_FIELD(temp_v0, s16 *, 0x74));
                }
            }
            if ((M2C_FIELD(temp_v0, u8 *, 0x168) != 0) && (func_8003A610(M2C_FIELD(D_800DB5D0, f64 *, 0x40), (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x40), M2C_FIELD(temp_v0, f64 *, 0x40), 0.0, M2C_BITWISE(f32, M2C_FIELD(temp_v0, f64 *, 0x50))) == 0)) {
                temp_v0_2 = func_80031B90((s16) M2C_FIELD(temp_v0, u16 *, 0x22));
                if (func_8003A8B8(arg0 + 0x2D8, temp_v0_2 + 0x2D8) != 0) {
                    temp_v0_3 = M2C_FIELD(D_800DB5D0, s32 *, 0x170);
                    if (!(temp_v0_3 & 0x200000)) {
                        func_80042480(4, 0xE, 0x80);
                    }
 else {
                        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (temp_v0_3 | 0x200000);
                    }
                    func_80044018(1, (s16) (M2C_FIELD(D_800DB5D0, u16 *, 0x22) - 1));
                    temp_fs0 = (f32) (f64) func_8000C25C(M2C_FIELD(temp_v0, f64 *, 0x120) - M2C_FIELD(D_800DB5D0, f64 *, 0x120), M2C_FIELD(temp_v0, f64 *, 0x124) - M2C_FIELD(D_800DB5D0, f64 *, 0x130));
                    temp_fv1_2 = (f32) func_8002FBE0(M2C_FIELD(arg0, f64 *, 0x3C0), (f64) temp_fs0);
                    if ((temp_fv1_2 < 60.0f) && (temp_fv1_2 > -60.0f)) {
                        func_8003AF70(arg0, temp_v0_2, temp_fs0);
                    }
 else {
                        var_t1 = 0;
                        if (temp_fv1_2 > 60.0f) {
                            var_t1 = 1;
                        }
                        var_t2 = 0;
                        if (temp_fv1_2 < 180.0f) {
                            var_t2 = 1;
                        }
                        if (var_t1 & var_t2) {
                            func_8003B360(arg0, temp_v0_2, temp_fs0);
                        }
 else {
                            var_t4 = 0;
                            if (temp_fv1_2 < -60.0f) {
                                var_t4 = 1;
                            }
                            var_t5 = 0;
                            if (temp_fv1_2 > -180.0f) {
                                var_t5 = 1;
                            }
                            if (var_t4 & var_t5) {
                                func_8003B644(arg0, temp_v0_2, temp_fs0);
                            }
                        }
                    }
                }
 else {
                    M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) & 0xFFDFFFFF);
                }
            }
        }
        var_s5 += 1;
        var_t6 = var_s5 * 4;
    } while (var_s5 < 8);
    if ((D_800E884C != 8) && (D_800E884C != 9)) {
        if (D_800E884C != 0xA) {
            func_800437F0((f32) var_fs1, unksp76, M2C_FIELD(arg0, s16 *, 0x2D2));
        }
    }
}
