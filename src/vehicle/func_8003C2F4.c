#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gRaceStage;
f32 getWheelSurfaceValue(u16, u16);
extern f32 gClassSpeedScaleTableA[][3];
extern f32 gClassSpeedScaleTableB[][3];

typedef struct {
    u8 pad00[0x6];
    u16 f06;
    u8 pad08[0xC];
    u16 f14;
} CarSpec;

typedef struct {
    u8 pad00[0x20];
    u32 surface;
} Wheel;

typedef struct {
    CarSpec *spec;
    u8 pad04[0x94];
    f64 f98;
    u8 padA0[0xA0];
    f64 f140;
    u8 pad148[0xA0];
    f64 f1E8;
    u8 pad1F0[0x1E8];
    Wheel *wheels[4];
} Car;

/* Updates the car's two speed accumulators (front and rear axle) from its speed,
 * a per-class speed scale that depends on the race stage, and the surface grip
 * of each axle's two wheels. */
void func_8003C2F4(Car *car) {
    f32 front;
    f32 rear;
    f32 scale;
    f64 speed;
    CarSpec *spec = car->spec;
    u16 idx = spec->f06;

    if (spec->f14 == 0) {
        if (gRaceStage >= 3) {
            scale = gClassSpeedScaleTableA[idx][0];
        } else {
            scale = 1.0f;
        }
    } else if (spec->f14 == 1) {
        if (gRaceStage < 3) {
            scale = gClassSpeedScaleTableB[idx][0];
        } else {
            scale = 1.0f;
        }
    }
    front = getWheelSurfaceValue((u16)((car->wheels[0]->surface << 18) >> 28), 2);
    front += getWheelSurfaceValue((u16)((car->wheels[1]->surface << 18) >> 28), 2);
    rear = getWheelSurfaceValue((u16)((car->wheels[2]->surface << 18) >> 28), 2);
    rear += getWheelSurfaceValue((u16)((car->wheels[3]->surface << 18) >> 28), 2);
    speed = car->f1E8;
    car->f98 -= ((speed < 0.0 ? -speed : speed) * (f64)scale) * ((f64)front * 0.5);
    car->f140 -= ((speed < 0.0 ? -speed : speed) * (f64)scale) * ((f64)rear * 0.5);
}
