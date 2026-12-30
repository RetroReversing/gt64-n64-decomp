#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
f32 sinRadians(f32);
f32 cosRadians(f32);
f32 circleOverlapDepth(f64, f64, f64, f64, f32);
void separateObjectPair(void *, void *, f32);
extern u16 gEventTimerShapeIndex[];
extern u8 gEventTimerShapeTable[];
extern s32 gEventFrameCounter;
extern u8 gEventRacerCount;
extern void *gEventTimers[];
extern void *gTrackPath;

/* Pushes apart event timers that overlap on the track. Each timer on the track probes ahead of itself;
 * any other timer at a nearby track position whose front or back point overlaps that probe is separated from it. */
void func_800294C0(void) {
    f64 frontZB;
    f64 backXB;
    f64 frontXB;
    f64 backZB;
    f32 radiusA;
    f64 probeX;
    f64 probeZ;
    f32 headingB;
    f32 headingA;
    f32 radiiSum;
    f32 offsetXA;
    f32 radiusB;
    f32 extentB;
    f32 extentBBack;
    f32 depthA;
    f32 depthB;
    f32 offsetZA;
    s32 otherStart;
    s32 needRecalc;
    s32 i;
    s32 trackDelta;
    u16 trackPosA;
    u16 shapeIdx;
    u8 *shapeA;
    u8 *timerA;
    u8 *shapeB;
    u8 *timerB;

    otherStart = 1;
    for (i = 0; i < (s32) gEventRacerCount; i++) {
        if ((i == 0) || (((i ^ gEventFrameCounter) & 1) == 1)) {
            timerA = gEventTimers[i];
            if (M2C_FIELD(timerA, u8 *, 0x119) & 0x40) {
                trackPosA = M2C_FIELD(timerA, u16 *, 0x16A);
                shapeIdx = gEventTimerShapeIndex[M2C_FIELD(timerA, s16 *, 0x74)];
                shapeA = gEventTimerShapeTable + shapeIdx * 0xC;
                needRecalc = 1;
                radiusA = M2C_FIELD(shapeA, f32 *, 0);
                if (i == 0) {
                    otherStart = 0;
                }
                for (; otherStart < (s32) gEventRacerCount; otherStart++) {
                    if (needRecalc != 0) {
                        needRecalc = 0;
                        headingA = (f32) ((f64) (M2C_FIELD(timerA, f32 *, 0x64) / 180.0f) * 3.141592653589793);
                        offsetXA = sinRadians(headingA) * (M2C_FIELD(shapeA, f32 *, 4) - radiusA);
                        offsetZA = cosRadians(headingA) * (M2C_FIELD(shapeA, f32 *, 4) - radiusA);
                        probeX = M2C_FIELD(timerA, f64 *, 0x40) + (f64) offsetXA;
                        probeZ = M2C_FIELD(timerA, f64 *, 0x50) + (f64) offsetZA;
                    }
                    if (i != otherStart) {
                        timerB = gEventTimers[otherStart];
                        trackDelta = M2C_FIELD(timerB, u16 *, 0x16A) - trackPosA;
                        if (trackDelta < -1) {
                            trackDelta += M2C_FIELD(gTrackPath, u16 *, 0x16);
                        }
                        if ((M2C_FIELD(timerB, u8 *, 0x119) & 0x40) && (trackDelta >= -1) && (trackDelta < 2)) {
                            shapeIdx = gEventTimerShapeIndex[M2C_FIELD(timerB, s16 *, 0x74)];
                            shapeB = &gEventTimerShapeTable[shapeIdx * 0xC];
                            radiusB = M2C_FIELD(shapeB, f32 *, 0);
                            extentB = M2C_FIELD(shapeB, f32 *, 4) - radiusB;
                            extentBBack = M2C_FIELD(shapeB, f32 *, 8) - radiusB;
                            headingB = (f32) ((f64) (M2C_FIELD(timerB, f32 *, 0x64) / 180.0f) * 3.141592653589793);
                            frontXB = M2C_FIELD(timerB, f64 *, 0x40) + (f64) (sinRadians(headingB) * extentB);
                            frontZB = M2C_FIELD(timerB, f64 *, 0x50) + (f64) (cosRadians(headingB) * extentB);
                            backXB = M2C_FIELD(timerB, f64 *, 0x40) - (f64) (sinRadians(headingB) * extentBBack);
                            radiiSum = radiusB + radiusA;
                            backZB = M2C_FIELD(timerB, f64 *, 0x50) - (f64) (cosRadians(headingB) * extentBBack);
                            depthA = circleOverlapDepth(probeX, probeZ, backXB, backZB, radiiSum);
                            if (depthA != 0.0f) {
                                separateObjectPair(timerA, timerB, depthA);
                                needRecalc = 1;
                            } else {
                                depthB = circleOverlapDepth(probeX, probeZ, frontXB, frontZB, radiiSum);
                                if (depthB != 0.0f) {
                                    separateObjectPair(timerA, timerB, depthB);
                                    needRecalc = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

