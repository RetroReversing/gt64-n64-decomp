#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))
f64 blendWeight(f64, u16, u16, u16);
f64 slewTowardTarget(f64, f64, f64, s32);

/* Recomputes an object's blended output: a weighted sum of its blend inputs, slewed
 * toward the new value by its table limit and scaled into the output record. */
void func_800302A4(u8 *state) {
    f64 scaledOutput;
    f64 numerator;
    f64 divisor;
    f64 base;
    f64 weight;
    f64 term_a;
    f64 term_b;
    f64 term_c;
    f64 scale;
    f64 result;
    u8 *params;
    u8 *indices;
    u8 *out;
    f64 blendInput;

    out = state + 0x08;
    params = FLD(state, u8 *, 4);
    numerator = (f64)FLD(params, f32, 8);
    divisor = (f64)FLD(params, f32, 4);
    base = (f64)FLD(params, f32, 0x0C);
    blendInput = FLD(state, f64, 0x1F0);
    term_a = FLD(state, f64, 0x1F8);
    term_b = FLD(state, f64, 0x170);
    term_c = FLD(state, f64, 0x1C0);
    indices = FLD(state, u8 *, 0);
    scale = FLD(state, f64, 0xA8);
    weight = blendWeight(blendInput, FLD(indices, u16, 0xC), FLD(indices, u16, 0xE), 0);
    result = base;
    result += ((term_a + weight) * term_c);
    result += (-(term_b * numerator)) / divisor;
    result = slewTowardTarget(result, FLD(out, f64, 0x18), base, FLD(FLD(state, u8 *, 0), u16, 0x08));
    FLD(out, f64, 0x18) = result;
    FLD(out, f64, 0xA0) = scale;
    scaledOutput = result * scale;
    FLD(out, f64, 0x20) = scaledOutput;
}

