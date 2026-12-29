f64 wrapAngle360(f64); /* matched callee */
f64 angleDeltaDeg(f64, f64); /* matched callee */
typedef struct SceneState SceneState;
void applyHeadingImpulse(SceneState *, f32, f32); /* matched callee */
f32 cosRadians(f32); /* matched callee */
extern f64 D_800ABB80;
extern f64 D_800ABB88;
extern f64 D_800ABB90;
extern f64 D_800ABB98;
extern f64 D_800ABBA0;
extern f64 D_800ABBA8;
extern f64 D_800ABBB0;
extern f64 D_800ABBB8;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_8003AF70(void *arg0, void *arg1, f32 arg2) {
    f32 leftMagnitude;
    f32 rightSpeed;
    f32 temp_fa0;
    f32 var_ft5;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fv1_2;
    f64 var_fv0;
    f64 var_fv0_2;
    f64 var_fv0_3;

    rightSpeed = (f32) M2C_FIELD(arg1, f64 *, 0x1E8);
    leftMagnitude = (f32) M2C_FIELD(arg0, f64 *, 0x1E8);
    if (rightSpeed >= 0.0f) {
        var_ft5 = (f32) wrapAngle360(M2C_FIELD(arg1, f64 *, 0x3C0) + D_800ABB80);
    } else {
        var_ft5 = (f32) M2C_FIELD(arg1, f64 *, 0x3C0);
    }
    temp_fa0 = (f32) angleDeltaDeg((f64) arg2, (f64) var_ft5);
    if ((temp_fa0 < 60.0f) & (temp_fa0 > -60.0f)) {
        if ((leftMagnitude + rightSpeed) < 0.0f) {
            leftMagnitude = -(leftMagnitude + rightSpeed);
        } else {
            leftMagnitude = leftMagnitude + rightSpeed;
        }
        temp_fv1_2 = (((f64) temp_fa0 * 1.5) / D_800ABB88) * D_800ABB90;
        if (temp_fv1_2 < 0.0) {
            var_fv0 = -temp_fv1_2;
        } else {
            var_fv0 = temp_fv1_2;
        }
        leftMagnitude *= cosRadians((f32) var_fv0);
    } else if ((temp_fa0 > 60.0f) & (temp_fa0 < 120.0f)) {
        if (leftMagnitude < rightSpeed) {
            leftMagnitude = -(leftMagnitude - rightSpeed);
        } else {
            leftMagnitude -= rightSpeed;
        }
        if (leftMagnitude < 10.0f) {
            leftMagnitude = 10.0f;
        }
        if (leftMagnitude > 50.0f) {
            var_fv1 = 50.0f;
        } else {
            var_fv1 = leftMagnitude;
        }
        if (temp_fa0 <= 90.0f) {
            var_fv0_2 = D_800ABB98;
        } else {
            var_fv0_2 = D_800ABBA0;
        }
        M2C_FIELD(arg1, f32 *, 0x3A4) = (f32) (var_fv0_2 * (f64) var_fv1);
    } else if ((temp_fa0 < -60.0f) & (temp_fa0 > -120.0f)) {
        if (leftMagnitude < rightSpeed) {
            leftMagnitude = -(leftMagnitude - rightSpeed);
        } else {
            leftMagnitude -= rightSpeed;
        }
        if (leftMagnitude < 10.0f) {
            leftMagnitude = 10.0f;
        }
        if (leftMagnitude > 50.0f) {
            var_fv1_2 = 50.0f;
        } else {
            var_fv1_2 = leftMagnitude;
        }
        if (temp_fa0 >= -90.0f) {
            var_fv0_3 = D_800ABBA8;
        } else {
            var_fv0_3 = D_800ABBB0;
        }
        M2C_FIELD(arg1, f32 *, 0x3A4) = (f32) (var_fv0_3 * (f64) var_fv1_2);
    } else if ((temp_fa0 > 120.0f) || (temp_fa0 < -120.0f)) {
        if (leftMagnitude < rightSpeed) {
            leftMagnitude = -(leftMagnitude - rightSpeed);
        } else {
            leftMagnitude -= rightSpeed;
        }
    }
    if (leftMagnitude < 10.0f) {
        leftMagnitude = 10.0f;
    }
    applyHeadingImpulse(arg0, -leftMagnitude, arg2);
    applyHeadingImpulse(arg1, leftMagnitude, arg2);
    {
        f64 x = M2C_FIELD(arg0, f64 *, 0x108) * D_800ABBB8;
        f64 z = M2C_FIELD(arg0, f64 *, 0x110) * D_800ABBB8;
        M2C_FIELD(arg0, f64 *, 0x108) = x;
        M2C_FIELD(arg0, f64 *, 0x110) = z;
    }
}
