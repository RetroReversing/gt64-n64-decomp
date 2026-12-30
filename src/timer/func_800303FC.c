#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))
f64 blendWeight(f64, u16, u16, u16);
f64 slewTowardTarget(f64, f64, f64, s32);
void func_800303FC(u8 *state) {
    f64 scaledOutput;
    f64 ratioNum;
    f64 ratioDen;
    f64 restValue;
    f64 blend;
    f64 offsetA;
    f64 offsetB;
    f64 gain;
    f64 outputScale;
    f64 smoothed;
    u8 *paramsBlock;
    u8 *indexBlock;
    u8 *outputState;
    f64 blendT;

    outputState = state + 0xB0;
    paramsBlock = FLD(state, u8 *, 4);
    ratioNum = (f64)FLD(paramsBlock, f32, 8);
    ratioDen = (f64)FLD(paramsBlock, f32, 4);
    restValue = (f64)FLD(paramsBlock, f32, 0x10);
    blendT = FLD(state, f64, 0x1F0);
    offsetA = FLD(state, f64, 0x1F8);
    offsetB = FLD(state, f64, 0x170);
    gain = FLD(state, f64, 0x1C8);
    indexBlock = FLD(state, u8 *, 0);
    outputScale = FLD(state, f64, 0x150);
    blend = blendWeight(blendT, FLD(indexBlock, u16, 0xC), FLD(indexBlock, u16, 0xE), 1);
    smoothed = restValue;
    smoothed += ((offsetA + blend) * gain);
    smoothed += (offsetB * ratioNum) / ratioDen;
    smoothed = slewTowardTarget(smoothed, FLD(outputState, f64, 0x18), restValue, FLD(FLD(state, u8 *, 0), u16, 0xA));
    FLD(outputState, f64, 0x18) = smoothed;
    FLD(outputState, f64, 0xA0) = outputScale;
    scaledOutput = smoothed * outputScale;
    FLD(outputState, f64, 0x20) = scaledOutput;
}

