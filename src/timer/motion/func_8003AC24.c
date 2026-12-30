#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 **gEventTimer;
f64 angleDeltaDeg(f64 arg0, f64 arg1);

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
} EventTimerFields;

/* Advances one frame of actor motion: applies the linear velocity (0x39C..0x3A4) to the
   event timer position or the accumulators, damps it, and zeroes components below 0.01.
   Then the angular velocity (0x3A8) is applied to the heading at 0x3B8, pulled toward the
   target heading at 0x3C0, and damped the same way. */
void func_8003AC24(void *actor) {
    f32 temp_fv1_2;
    f32 var_fv0_2;
    f64 var_fv0;

    if (((*(f32 *)((s8 *)actor + 0x39C)) != 0.0f) || ((*(f32 *)((s8 *)actor + 0x3A0)) != 0.0f) || ((*(f32 *)((s8 *)actor + 0x3A4)) != 0.0f)) {
        if ((((EventTimerFields *) gEventTimer)->m170) & 4) {
            (((EventTimerFields *) gEventTimer)->m40) += (f64) (*(f32 *)((s8 *)actor + 0x39C));
            (((EventTimerFields *) gEventTimer)->m50) += (f64) (*(f32 *)((s8 *)actor + 0x3A0));
            (((EventTimerFields *) gEventTimer)->m64) += (*(f32 *)((s8 *)actor + 0x3A4));
            var_fv0 = (f64) (*(f32 *)((s8 *)actor + 0x3A4));
        } else {
            (((EventTimerFields *) gEventTimer)->m120) += (f64) (*(f32 *)((s8 *)actor + 0x39C));
            (((EventTimerFields *) gEventTimer)->m130) += (f64) (*(f32 *)((s8 *)actor + 0x3A0));
            var_fv0 = (f64) (*(f32 *)((s8 *)actor + 0x3A4));
            (*(f64 *)((s8 *)actor + 0x3B8)) += var_fv0;
        }
        (*(f32 *)((s8 *)actor + 0x39C)) = (f32) ((f64) (*(f32 *)((s8 *)actor + 0x39C)) * 0.9);
        temp_fv1_2 = (*(f32 *)((s8 *)actor + 0x39C));
        (*(f32 *)((s8 *)actor + 0x3A0)) = (f32) ((f64) (*(f32 *)((s8 *)actor + 0x3A0)) * 0.9);
        (*(f32 *)((s8 *)actor + 0x3A4)) = (f32) (var_fv0 * 0.8);
        if (temp_fv1_2 < 0.0f) {
            var_fv0_2 = -temp_fv1_2;
        } else {
            var_fv0_2 = temp_fv1_2;
        }
        if ((f64) var_fv0_2 < 0.01) {
            (*(f32 *)((s8 *)actor + 0x39C)) = 0.0f;
        }
        if ((*(f32 *)((s8 *)actor + 0x3A0)) < 0.0f) {
            var_fv0_2 = -(*(f32 *)((s8 *)actor + 0x3A0));
        } else {
            var_fv0_2 = (*(f32 *)((s8 *)actor + 0x3A0));
        }
        if ((f64) var_fv0_2 < 0.01) {
            (*(f32 *)((s8 *)actor + 0x3A0)) = 0.0f;
        }
        if ((*(f32 *)((s8 *)actor + 0x3A4)) < 0.0f) {
            var_fv0_2 = -(*(f32 *)((s8 *)actor + 0x3A4));
        } else {
            var_fv0_2 = (*(f32 *)((s8 *)actor + 0x3A4));
        }
        if ((f64) var_fv0_2 < 0.01) {
            (*(f32 *)((s8 *)actor + 0x3A4)) = 0.0f;
        }
    }
    if ((*(f32 *)((s8 *)actor + 0x3A8)) != 0.0f) {
        if ((((EventTimerFields *) gEventTimer)->m170) & 3) {
            f64 adjustment;
            (*(f64 *)((s8 *)actor + 0x3C0)) += (f64)(*(f32 *)((s8 *)actor + 0x3A8));
            adjustment = angleDeltaDeg((*(f64 *)((s8 *)actor + 0x3C0)), (*(f64 *)((s8 *)actor + 0x3B8)));
            adjustment *= 0.4;
            (*(f64 *)((s8 *)actor + 0x3B8)) -= adjustment;
            (*(f32 *)((s8 *)actor + 0x3CC)) = (f32)((f64)(*(f32 *)((s8 *)actor + 0x3CC)) * 0.6);
        }
        (*(f32 *)((s8 *)actor + 0x3A8)) = (f32) ((f64) (*(f32 *)((s8 *)actor + 0x3A8)) * 0.8);
        if ((*(f32 *)((s8 *)actor + 0x3A8)) < 0.0f) {
            var_fv0_2 = -(*(f32 *)((s8 *)actor + 0x3A8));
        } else {
            var_fv0_2 = (*(f32 *)((s8 *)actor + 0x3A8));
        }
        if ((f64) var_fv0_2 < 0.01) {
            (*(f32 *)((s8 *)actor + 0x3A8)) = 0.0f;
        }
    }
}
