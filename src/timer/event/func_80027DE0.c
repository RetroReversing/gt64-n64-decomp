#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Car {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3[2];
    u8 unk5;
    u8 pad6[0x12];
    s32 unk18;
    u8 pad1C[0x30];
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    u8 pad6C[4];
    f32 unk70;
    u8 pad74[8];
    f32 unk7C;
} Car;

typedef struct GameState {
    u8 pad0[0x119];
    u8 unk119;
    u8 pad11A[0x56];
    s32 unk170;
} GameState;

f32 cosRadians(f32);
extern f32 eventPhaseScaleTable[];
extern f64 kPathSegmentDecayF64;
extern f64 kPiRadiansConvF64;
extern f64 kCarSpeedBleedStepF64;
extern f64 kCarDriftPerTickF64;
extern f64 kCarCounterCapF64;
extern f64 kCarCounterStepF64;
extern f64 kCarSpeedDecayMulF64;
extern f64 D_800AB168;
extern GameState *gEventTimer;
extern s16 gRaceStage;
extern s16 gEventTransitionFlag;

/* Advances one car along the event track each frame: applies the race-stage speed scale, runs the approach/stop state machine, moves the car by its speed, and consumes the timer's tick and boost flags. */ void func_80027DE0(Car *car) {
    s32 tableIndex;
    f32 phaseScale;
    f32 progressLimit;
    f32 stepScale;
    f32 remainingDist;
    f32 accel;
    s32 loopCount;
    s32 pendingTicks;

    if (gEventTransitionFlag) {
        tableIndex = car->unk5 * 8;
        tableIndex += gRaceStage;
        phaseScale = eventPhaseScaleTable[tableIndex];
        car->unk5C = car->unk60 * phaseScale;
        phaseScale *= car->unk4C;
        car->unk50 = phaseScale;
        if ((!car->unk5) && (gRaceStage >= 2)) {
            car->unk0 |= 0x20;
        }
        if ((car->unk5) && (gRaceStage < 2)) {
            car->unk0 |= 0x20;
        }
    }
    if (((car->unk2 == 0x10) || (car->unk2 == 0x50)) && (car->unk70 < car->unk54)) {
        car->unk54 -= car->unk68;
        if (car->unk54 <= car->unk70) {
            if (car->unk2 == 0x50) {
                car->unk2 = 0;
                car->unk1 &= ~8;
            } else {
                car->unk2 = 0x20;
            }
            gEventTimer->unk170 &= ~0x10;
        }
    } else if ((car->unk2 == 0x30) && (car->unk70 < car->unk54)) {
        car->unk54 -= car->unk68;
    } else {
        if ((car->unk2 == 0x20) || (car->unk2 == 0x30)) {
            progressLimit = car->unk70 * (car->unk7C + 1.0);
        } else {
            progressLimit = car->unk58 * (car->unk7C + 1.0);
        }
        if (car->unk7C == 0.0f) {
            stepScale = car->unk64;
        } else {
            stepScale = 0.5625f;
        }
        if ((car->unk54 < progressLimit) && (car->unk18 <= 0)) {
            remainingDist = car->unk54;
            accel = car->unk5C;
            loopCount = 4;
            while (remainingDist > 50.0) {
                remainingDist -= 50.0;
                accel *= kPathSegmentDecayF64;
                if (--loopCount <= 0) {
                    remainingDist *= stepScale;
                    break;
                }
            }
            car->unk54 += cosRadians((remainingDist / 180.0f) * kPiRadiansConvF64) * accel * (car->unk7C * 10.0 + 1.0);
        } else if (car->unk18 > 0) {
            car->unk18 -= 0x14D;
            if (car->unk18 < 0) {
                car->unk18 = 0;
            }
        }
        if (progressLimit < car->unk54) {
            car->unk54 -= kCarSpeedBleedStepF64;
        }
    }

    if (gEventTimer->unk119 & 7) {
        pendingTicks = gEventTimer->unk119 & 7;
        gEventTimer->unk119 &= ~7;
        car->unk54 -= (f32)(0.024200000000000003 * pendingTicks);
    }
    if ((gEventTimer->unk119) & 8) {
        if (car->unk18 < kCarCounterCapF64) {
            car->unk18 = car->unk18 + kCarCounterStepF64;
        }
        car->unk54 *= kCarSpeedDecayMulF64;
        if (car->unk54 <= 33.84615384615385) {
            car->unk18 = 0;
        }
        gEventTimer->unk119 &= ~8;
        car->unk0 |= 4;
    }
}

