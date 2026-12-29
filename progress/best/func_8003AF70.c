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

f64 func_8002FB58(f64); /* matched callee */
f64 func_8002FBE0(f64, f64); /* matched callee */
typedef struct SceneState SceneState;
void func_8003AA6C(SceneState *, f32, f32); /* matched callee */
f32 func_8004FF00(f32); /* matched callee */
extern f64 D_800ABB80;
extern f64 D_800ABB88;
extern f64 D_800ABB90;
extern f64 D_800ABB98;
extern f64 D_800ABBA0;
extern f64 D_800ABBA8;
extern f64 D_800ABBB0;
extern f64 D_800ABBB8;

void func_8003AF70(void *arg0, void *arg1, f32 arg2) {
    f32 heldConstant;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 leftMagnitude;
    f32 rightSpeed;
    f32 var_ft4_2;
    f32 var_ft5;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fv1_2;
    f64 var_fv0;
    f64 var_fv0_2;
    f64 var_fv0_3;
    s32 var_t0;
    s32 var_t1;
    s32 var_t3;
    s32 var_t4;
    s32 var_t7;
    s32 var_t8;

    rightSpeed = (f32) M2C_FIELD(arg1, f64 *, 0x1E8);
    leftMagnitude = (f32) M2C_FIELD(arg0, f64 *, 0x1E8);
    if (rightSpeed >= 0.0f) {
        var_ft5 = (f32) func_8002FB58(M2C_FIELD(arg1, f64 *, 0x3C0) + D_800ABB80);
    }
 else {
        var_ft5 = (f32) M2C_FIELD(arg1, f64 *, 0x3C0);
    }
    temp_fa0 = (f32) func_8002FBE0((f64) arg2, (f64) var_ft5);
    var_t7 = 0;
    heldConstant = 60.0f;
    if (temp_fa0 < heldConstant) {
        var_t7 = 1;
    }
    var_t8 = 0;
    if (temp_fa0 > -heldConstant) {
        var_t8 = 1;
    }
    if (var_t7 & var_t8) {
        temp_fv0 = leftMagnitude + rightSpeed;
        if (temp_fv0 < 0.0f) {
            var_ft4_2 = -temp_fv0;
        }
 else {
            var_ft4_2 = temp_fv0;
        }
        temp_fv1_2 = (((f64) temp_fa0 * 1.5) / D_800ABB88) * D_800ABB90;
        if (temp_fv1_2 < 0.0) {
            var_fv0 = -temp_fv1_2;
        }
 else {
            var_fv0 = temp_fv1_2;
        }

        {
            f32 wave;

            leftMagnitude = var_ft4_2;
            wave = func_8004FF00((f32)var_fv0);
            leftMagnitude *= wave;
        }
    }
 else {
        var_t0 = 0;
        if (temp_fa0 > heldConstant) {
            var_t0 = 1;
        }
        var_t1 = 0;
        if (temp_fa0 < 120.0f) {
            var_t1 = 1;
        }
        if (var_t0 & var_t1) {
            if (leftMagnitude < rightSpeed) {
                leftMagnitude = -(leftMagnitude - rightSpeed);
            }
 else {
                leftMagnitude -= rightSpeed;
            }
            if (leftMagnitude < 10.0f) {
                leftMagnitude = 10.0f;
            }
            if (leftMagnitude > 50.0f) {
                var_fv1 = 50.0f;
            }
 else {
                var_fv1 = leftMagnitude;
            }
            if (temp_fa0 <= 90.0f) {
                var_fv0_2 = D_800ABB98;
            }
 else {
                var_fv0_2 = D_800ABBA0;
            }
            M2C_FIELD(arg1, f32 *, 0x3A4) = (f32) (var_fv0_2 * (f64) var_fv1);
        }
 else {
            var_t3 = 0;
            if (temp_fa0 < -heldConstant) {
                var_t3 = 1;
            }
            var_t4 = 0;
            if (temp_fa0 > -120.0f) {
                var_t4 = 1;
            }
            if (var_t3 & var_t4) {
                if (leftMagnitude < rightSpeed) {
                    leftMagnitude = -(leftMagnitude - rightSpeed);
                }
 else {
                    leftMagnitude -= rightSpeed;
                }
                if (leftMagnitude < 10.0f) {
                    leftMagnitude = 10.0f;
                }
                if (leftMagnitude > 50.0f) {
                    var_fv1_2 = 50.0f;
                }
 else {
                    var_fv1_2 = leftMagnitude;
                }
                if (temp_fa0 >= -90.0f) {
                    var_fv0_3 = D_800ABBA8;
                }
 else {
                    var_fv0_3 = D_800ABBB0;
                }
                M2C_FIELD(arg1, f32 *, 0x3A4) = (f32) (var_fv0_3 * (f64) var_fv1_2);
            }
 else if ((temp_fa0 > 120.0f) || (temp_fa0 < -120.0f)) {
                if (leftMagnitude < rightSpeed) {
                    leftMagnitude = -(leftMagnitude - rightSpeed);
                }
 else {
                    leftMagnitude -= rightSpeed;
                }
            }
        }
    }
    if (leftMagnitude < 10.0f) {
        leftMagnitude = 10.0f;
    }
    func_8003AA6C(arg0, -leftMagnitude, arg2);
    func_8003AA6C(arg1, leftMagnitude, arg2);
    {
        f64 x = M2C_FIELD(arg0, f64 *, 0x108) * D_800ABBB8;
        f64 z = M2C_FIELD(arg0, f64 *, 0x110) * D_800ABBB8;
        M2C_FIELD(arg0, f64 *, 0x108) = x;
        M2C_FIELD(arg0, f64 *, 0x110) = z;
    }
}
