#include "decompdecomp_sync_7c0eeedb4e859a3c8a8e.h"
#line 1 "func.c"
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

f32 sinRadians(f32); /* matched callee */
f64 steerTurnFrames(f64, f64, f64, f64);         /* extern */
f64 clampToBound(f64, f64);                /* extern */
extern f64 kDegreesPerHalfTurnF64;
extern f64 kDampingPiF64;
extern f64 kSteerDampingZeroSnap;
extern f64 kSteerNearFullDeflectF64;
extern f64 kSteerDampingThreshold;

/* Updates the steering value each frame: with no input it decays toward centre; with input it ramps toward the input and clamps to the limit. */ void func_800345AC(void *steer) {
    f32 input;
    f32 decay;
    f64 var_fv0;
    f32 var_fv1;
    f64 temp_fa0;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 var_fa1;
    f64 fa1_d;
    s32 var_t7;
    s32 var_v0;
    s32 var_v1;
    void *owner;

    owner = M2C_FIELD(steer, M2C_UNK **, 4);
    temp_fv0 = steerTurnFrames(M2C_FIELD(steer, f64 *, 0xD8) + M2C_FIELD(steer, f64 *, 0x30), (f64) M2C_FIELD(owner, f32 *, 0x14), (f64) M2C_FIELD(owner, f32 *, 4), M2C_FIELD(steer, f64 *, 0x1E0));
    input = M2C_FIELD(steer, f32 *, 0x208);
    if (input == 0.0f) {
        temp_fa0 = M2C_FIELD(steer, f64 *, 0x198);
        if (temp_fa0 < 0.0) {
            var_fa1 = -temp_fa0;
        }
 else {
            var_fa1 = temp_fa0;
        }
        decay = sinRadians((f32) ((var_fa1 / kDegreesPerHalfTurnF64) * kDampingPiF64));
        M2C_FIELD(steer, f64 *, 0x198) = M2C_FIELD(steer, f64 *, 0x198) * (f64) decay;
        temp_fa0 = M2C_FIELD(steer, f64 *, 0x198);
        if (temp_fa0 < 0.0) {
            var_fa1 = -temp_fa0;
        }
 else {
            var_fa1 = temp_fa0;
        }
        if (var_fa1 < kSteerDampingZeroSnap) {
            M2C_FIELD(steer, f64 *, 0x198) = 0.0f;

        }
    }
 else {
        temp_fa0 = M2C_FIELD(steer, f64 *, 0x198);
        var_v0 = 0;
        if (temp_fa0 > 0.0) {
            var_v0 = 1;
        }
        var_v0 = !var_v0;
        var_v1 = 0;
        if (input < 0.0f) {
            var_v1 = 1;
        }
        if (var_v1 & var_v0) {
            if (var_v1 != 0) {
                var_fv1 = -input;
            }
 else {
                var_fv1 = input;
            }
            if ((f64) var_fv1 < kSteerNearFullDeflectF64) {
                M2C_FIELD(steer, f64 *, 0x198) = (f64) input * temp_fv0;

            }
 else {
                fa1_d = input; fa1_d = temp_fv0 * fa1_d * 0.125; M2C_FIELD(steer, f64 *, 0x198) = temp_fa0 + fa1_d;
            }
            temp_fv0_2 = (f64) input * 30.0;
            if (temp_fv0_2 < 0.0) {
                var_fa1 = -temp_fv0_2;
            }
 else {
                var_fa1 = temp_fv0_2;
            }
            var_fv0 = clampToBound(M2C_FIELD(steer, f64 *, 0x198), var_fa1);
            M2C_FIELD(steer, f64 *, 0x198) = var_fv0;
            return;
        }
        var_v0 = 0;
        if (temp_fa0 < 0.0) {
            var_v0 = 1;
        }
        var_v0 = !var_v0;
        if ((input > 0.0f) & var_v0) {
            if (var_v1 != 0) {
                var_fv1 = -input;
            }
 else {
                var_fv1 = input;
            }
            if ((f64) var_fv1 < kSteerDampingThreshold) {
                M2C_FIELD(steer, f64 *, 0x198) = (f64) input * temp_fv0;

            }
 else {
                fa1_d = input; fa1_d = temp_fv0 * fa1_d * 0.125; M2C_FIELD(steer, f64 *, 0x198) = temp_fa0 + fa1_d;
            }
            temp_fv0_2 = (f64) input * 30.0;
            if (temp_fv0_2 < 0.0) {
                var_fa1 = -temp_fv0_2;
            }
 else {
                var_fa1 = temp_fv0_2;
            }
            var_fv0 = clampToBound(M2C_FIELD(steer, f64 *, 0x198), var_fa1);
            M2C_FIELD(steer, f64 *, 0x198) = var_fv0;
        }
    }
}
