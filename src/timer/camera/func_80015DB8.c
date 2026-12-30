#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

s32 *findTargetTrackEntry(void); /* matched callee */
s16 findNearestTrackPoint(void *); /* matched callee */
f32 sinRadians(f32); /* matched callee */
f32 cosRadians(f32); /* matched callee */
void *buildCameraOutput(void *);                        /* extern */
void queueTextDraw(const char *, s32, s32, u16, s16); /* extern */
M2C_UNK updateTrackNeighbors(s32, s16);                    /* extern */
extern f64 kAngleWrap360;
extern f64 kPiForFinishCamRadians;
extern f64 kFinishCameraOffsetPos90;
extern void *gEventTimer;
extern void *eventTimerTarget;

typedef struct {
    char pad0[0xC];
    void *mC;
    char pad10[0xC];
    s32 m1C;
    char pad20[0x2];
    u16 m22;
    char pad24[0x40];
    f32 m64;
    char pad68[0xB8];
    void *m120;
    char pad124[0x38];
    s16 m15C;
    char pad15E[0x6];
    f32 m164;
    f32 m168;
    s16 m16C;
    s16 m16E;
} Rec_func_80015DB8_D_800DB5D0;
typedef struct {
    char pad0[0x64];
    f32 m64;
} Rec_func_80015DB8_temp_t7;
typedef struct {
    char pad0[0x8];
    f64 m8;
    f64 m10;
    f64 m18;
    f64 m20;
    f64 m28;
    f64 m30;
    char pad38[0x1E];
    u16 m56;
} Rec_func_80015DB8_temp_s0;
typedef struct {
    char pad0[0x40];
    f64 m40;
    f64 m48;
    f64 m50;
    char pad58[0xB0];
    void *m108;
    char pad10C[0x5E];
    u16 m16A;
} Rec_func_80015DB8_D_800DB5D4;
typedef struct {
    char pad0[0x122];
    u8 m122;
} Rec_func_80015DB8_temp_t7_2;

/* Per-frame finish-screen update: shows the FINISH text, swings the camera around the finish point, records the nearest track point, and clears the finish flag once the timer runs out. */ void func_80015DB8(void) {
    f32 sinWave;
    f32 cosWave;
    s32 nearestPoint;
    f32 angleDeg;
    void *cameraState;
    void *cameraOutput;
    void *trackEntry;

    queueTextDraw("FINISH!!", 0x60, 0x94, 6, 3);
    eventTimerTarget = (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->mC);
    cameraState = (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m120);
    if ((((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m16E) >= 0) {
        angleDeg = (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m164) + (((Rec_func_80015DB8_temp_t7 *) eventTimerTarget)->m64);
        if (kAngleWrap360 <= (f64) angleDeg) {
            angleDeg = (f32) ((f64) angleDeg - kAngleWrap360);
        }
        angleDeg = (f32) ((f64) (angleDeg / 180.0f) * kPiForFinishCamRadians);
        sinWave = sinRadians(angleDeg);
        (((Rec_func_80015DB8_temp_s0 *) cameraState)->m8) = (((Rec_func_80015DB8_D_800DB5D4 *) eventTimerTarget)->m40) - (f64)((f32)(((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m16C) * sinWave);

        cosWave = cosRadians(angleDeg);
        (((Rec_func_80015DB8_temp_s0 *) cameraState)->m18) = (((Rec_func_80015DB8_D_800DB5D4 *) eventTimerTarget)->m50) - (f64)((f32)(((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m16C) * cosWave);
        (((Rec_func_80015DB8_temp_s0 *) cameraState)->m10) = (f64) (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m168);
        (((Rec_func_80015DB8_temp_s0 *) cameraState)->m28) = (f64) (((Rec_func_80015DB8_D_800DB5D4 *) eventTimerTarget)->m48);
        (((Rec_func_80015DB8_temp_s0 *) cameraState)->m20) = (f64) (((Rec_func_80015DB8_D_800DB5D4 *) eventTimerTarget)->m40);
        (((Rec_func_80015DB8_temp_s0 *) cameraState)->m30) = (f64) (((Rec_func_80015DB8_D_800DB5D4 *) eventTimerTarget)->m50);
        (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m164) = (f32) ((f64) (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m164) + 4.0);
        (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m16E) = (s16) (s32) ((f64) (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m16E) - 4.0);
        (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m168) = (f32) ((f64) (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m168) + 1.0);
        (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m16C) = (s16) (s32) ((f64) (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m16C) + 2.0);
        (((Rec_func_80015DB8_temp_s0 *) cameraState)->m56) = (u16) (((Rec_func_80015DB8_D_800DB5D4 *) eventTimerTarget)->m16A);
    }
    nearestPoint = findNearestTrackPoint(cameraState);
    updateTrackNeighbors(nearestPoint, (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m15C));
    (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m15C) = (s16) nearestPoint;
    cameraOutput = buildCameraOutput(cameraState);
    (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m64) = (f32) ((f64) M2C_FIELD(cameraOutput, f32 *, 0xF0) + kFinishCameraOffsetPos90);
    trackEntry = findTargetTrackEntry();
    (((Rec_func_80015DB8_D_800DB5D4 *) eventTimerTarget)->m108) = trackEntry;
    (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m1C) = (s32) ((u32)(((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m1C) - 0x14DU);
    if ((((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m1C) < 0) {
        eventTimerTarget = M2C_FIELD((((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->mC), M2C_UNK **, 0xC);
        (((Rec_func_80015DB8_temp_t7_2 *) eventTimerTarget)->m122) |= (((Rec_func_80015DB8_D_800DB5D0 *) gEventTimer)->m22);
    }
}


