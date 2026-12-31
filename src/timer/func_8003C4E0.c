#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x1C];
    f32 slipJitter;
    u32 flags;
} Wheel;

typedef struct {
    u8 pad00[0x06];
    u16 scaleIndex;
    u8 pad08[0x0C];
    u16 steerIndex;
} CarInput;

typedef struct {
    CarInput *input;      /* 0x000 */
    u8 pad04[0x94];
    f64 speedA;           /* 0x098 */
    f64 accelA;           /* 0x0A0 */
    f64 surfaceForce;     /* 0x0A8 */
    u8 padB0[0x90];
    f64 speedB;           /* 0x140 */
    f64 forceB;           /* 0x148 */
    f64 sideForce;        /* 0x150 */
    u8 pad158[0x50];
    f32 tractionScale;    /* 0x1A8 */
    u8 pad1AC[0x22C];
    Wheel *wheelFL;       /* 0x3D8 */
    Wheel *wheelFR;       /* 0x3DC */
    Wheel *wheelRL;       /* 0x3E0 */
    Wheel *wheelRR;       /* 0x3E4 */
} Car;

typedef struct {
    u8 pad00[0x22];
    u16 id;               /* 0x22 */
    u8 pad24[0x14C];
    s32 flags;            /* 0x170 */
    s32 flags2;           /* 0x174 */
} PlayerCar;

typedef struct {
    f32 scale;
    u8 pad04[8];
} ScaleRow;

f32 getWheelSurfaceValue(u16, u16);
void markWheelSurface(u16, u16);
f32 applyWheelSlipJitter(u16, f32);
void carUpdateSpeedInputs(Car *);
void sfxStart(s16, s32, s32);
void sfxStop(s16, s32);

extern f32 gSteerScaleTable[][8];
extern ScaleRow carScaleTable[];
extern f64 kCarSpeedScaleBase;
extern f64 kSideForceScale;
extern f32 kDefaultTractionScale;
extern PlayerCar *gEventTimer;
extern s16 gRaceStage;

#define NIBBLE(w) ((u16)(((w)->flags << 18) >> 28))

/* Per-frame wheel update: surface grip, slip jitter, tire squeal sfx and the
 * car's traction/side forces. */
void func_8003C4E0(Car *car) {
    f32 steerScale;
    f32 frontSurface;
    f32 rearSurface;
    f32 speedScale;
    f32 forceScale;
    s16 sfxId;
    s32 prevFlags;
    f64 denom;

    speedScale = 1.0f;
    forceScale = 1.0f;
    sfxId = gEventTimer->id - 1;
    if (gRaceStage >= 3 && !(gEventTimer->flags & 0x40000)) {
        sfxStart(sfxId, 0x18, 0x80);
        gEventTimer->flags |= 0x20000;
        if (!(gEventTimer->flags & 0x800) && (gEventTimer->flags & 0x100000) && !(gEventTimer->flags & 0x40000000)) {
            gEventTimer->flags2 |= 0xF0000;
        }
    }
    if ((gRaceStage < 3 || (gEventTimer->flags & 0x40000)) && (gEventTimer->flags & 0x20000)) {
        sfxStop(sfxId, 0x18);
        gEventTimer->flags &= ~0x20000;
    }
    prevFlags = gEventTimer->flags;
    gEventTimer->flags &= ~0x10000;
    if (gEventTimer->flags & 0x100000) {
        markWheelSurface(0, NIBBLE(car->wheelFL));
        markWheelSurface(1, NIBBLE(car->wheelFR));
        markWheelSurface(2, NIBBLE(car->wheelRL));
        markWheelSurface(3, NIBBLE(car->wheelRR));
    }
    if (gEventTimer->flags & 0x10000) {
        if (!(prevFlags & 0x10000)) {
            sfxStart(sfxId, 6, 0x80);
        }
    } else if (prevFlags & 0x10000) {
        sfxStop(sfxId, 6);
    }
    if (gEventTimer->flags & 0x100000) {
        car->wheelFL->slipJitter = applyWheelSlipJitter(NIBBLE(car->wheelFL), car->wheelFL->slipJitter);
        car->wheelFR->slipJitter = applyWheelSlipJitter(NIBBLE(car->wheelFR), car->wheelFR->slipJitter);
        car->wheelRL->slipJitter = applyWheelSlipJitter(NIBBLE(car->wheelRL), car->wheelRL->slipJitter);
        car->wheelRR->slipJitter = applyWheelSlipJitter(NIBBLE(car->wheelRR), car->wheelRR->slipJitter);
    }
    if (gEventTimer->flags & 0x100) {
        carUpdateSpeedInputs(car);
        denom = (f64)carScaleTable[car->input->scaleIndex].scale * kCarSpeedScaleBase;
        speedScale = car->speedA / denom;
        forceScale = car->speedB / denom;
    }
    steerScale = gSteerScaleTable[car->input->steerIndex][gRaceStage];
    frontSurface = getWheelSurfaceValue(NIBBLE(car->wheelFL), 0);
    frontSurface += getWheelSurfaceValue(NIBBLE(car->wheelFR), 0);
    frontSurface *= 0.5;
    rearSurface = getWheelSurfaceValue(NIBBLE(car->wheelRL), 0);
    rearSurface += getWheelSurfaceValue(NIBBLE(car->wheelRR), 0);
    rearSurface *= 0.5;
    car->surfaceForce = car->accelA * steerScale * frontSurface * speedScale;
    car->sideForce = car->forceB * steerScale * rearSurface * forceScale * kSideForceScale;
    car->tractionScale = kDefaultTractionScale;
    car->tractionScale *= getWheelSurfaceValue(NIBBLE(car->wheelFL), 1);
    car->tractionScale *= getWheelSurfaceValue(NIBBLE(car->wheelFR), 1);
    car->tractionScale *= getWheelSurfaceValue(NIBBLE(car->wheelRL), 1);
    car->tractionScale *= getWheelSurfaceValue(NIBBLE(car->wheelRR), 1);
}

