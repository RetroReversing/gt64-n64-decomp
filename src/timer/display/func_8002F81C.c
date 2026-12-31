#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
f64 multiplyDouble(f64, f64);
s32 updateBlendedOutput(void *);
s32 updateSmoothedOutput(void *);
s32 updateMotionChannel(void *);
s32 computeScaledOutputWeights(void *);
extern f64 kKmhToMpsScale;
extern f64 kScaledOutputGainF64;
extern f64 kEventFlag200ScaleF64;
extern void *gEventTimer;

/* Derives scaled copies of the value at +0x108 (and its square) into the object, then runs the output update passes. */ void func_8002F81C(void *obj) {
    f64 scaledSq;
    f64 scaled;
    f64 input;

    input = *(f64 *)((u8 *)obj + 0x108);
    scaled = input * kKmhToMpsScale;
    scaledSq = scaled * scaled;
    *(f64 *)((u8 *)obj + 0x1D8) = scaled;
    *(f64 *)((u8 *)obj + 0x1E0) = scaledSq;
    *(f64 *)((u8 *)obj + 0x1E8) = (f64) (scaled * kScaledOutputGainF64);
    if (*(s32 *)((u8 *)gEventTimer + 0x170) & 0x200) {
        *(f64 *)((u8 *)obj + 0x1E8) = (f64) (*(f64 *)((u8 *)obj + 0x1E8) * kEventFlag200ScaleF64);
    }
    *(f64 *)((u8 *)obj + 0x1F0) = multiplyDouble((f64) *(f32 *)((u8 *)*(void **)((u8 *)obj + 4) + 0x1C), scaledSq);
    updateBlendedOutput(obj);
    updateSmoothedOutput(obj);
    computeScaledOutputWeights(obj);
    updateMotionChannel(obj);
}

