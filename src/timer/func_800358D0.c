#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

extern Vec3 gEventLightPositions[];
extern Vec3 gEventLightPathPoints[];
extern Vec3 gEventStatePositions[];
typedef struct {
    u8 pad0[0x170];
    s32 unk170;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x218];
    u8 unk218[140];
    f32 unk2A4;
    u8 pad2A8[0x10];
    s16 unk2B8;
    s16 unk2BA;
    s32 unk2BC;
    u8 pad2C0[0x10];
    s32 unk2D0;
} Rec_arg0;
extern Rec_D_800DB5D0 *gEventTimer;
s32 guRandom(void);
void storeEventPosition(void *p, f64 a, f64 b, f64 c);

/* Advances one event light group's target position and blink state from the event timer flags and the group's current state. */ void func_800358D0(void *group, u8 state) {
    Rec_arg0 *lightGroup = group;
    s32 eventFlags;
    s32 blinkTimer;
    s32 posIndex;
    s32 randIndex;
    s32 requestBit;
    s32 groupFlags;

    posIndex = lightGroup->unk2D0;
    gEventTimer->unk170 &= ~0x40;
    eventFlags = gEventTimer->unk170;
    if ((eventFlags & 0x1000) && !(eventFlags & 0x8000)) {
        storeEventPosition((u8 *) &lightGroup->unk218, gEventStatePositions[state].x, gEventStatePositions[state].y, gEventStatePositions[state].z);
        lightGroup->unk2B8 = 0;
        return;
    }
    if (eventFlags & 0x2000) {
        if (!(eventFlags & 0x8000)) {
            blinkTimer = lightGroup->unk2BA;
            lightGroup->unk2BA = blinkTimer - 1;
            if (blinkTimer <= 0) {
                lightGroup->unk2BC = 0;
                if (guRandom() % 100 >= 0x32) {
                    lightGroup->unk2BC |= 0x10;
                }
                if (guRandom() % 100 >= 0x32) {
                    lightGroup->unk2BC |= 0x20;
                }
                randIndex = (guRandom() % 8) & 0xFF;
                storeEventPosition((u8 *) &lightGroup->unk218, gEventStatePositions[randIndex].x, gEventStatePositions[randIndex].y, gEventStatePositions[randIndex].z);
                lightGroup->unk2BA = (s16) (guRandom() % 30 * 4 + 0x3C);
            }
            groupFlags = lightGroup->unk2BC;
            if (groupFlags & 0x10) {
                if (groupFlags & 0x20) {
                    lightGroup->unk2A4 += 1.0f;
                } else {
                    lightGroup->unk2A4 -= 1.0f;
                }
                lightGroup->unk2B8 = 2;
            } else {
                lightGroup->unk2B8 = 0;
            }
            return;
        }
    }
    requestBit = eventFlags & 0x4000;
    if (requestBit != 0 && !(eventFlags & 0x8000)) {
        storeEventPosition((u8 *) &lightGroup->unk218, gEventLightPositions[0].x, gEventLightPositions[0].y, gEventLightPositions[0].z);
        gEventTimer->unk170 |= 0x40;
        lightGroup->unk2B8 = 3;
        return;
    }
    gEventTimer->unk170 = eventFlags & 0xFFFF7FFF;
    switch (state) {
    case 0:
        storeEventPosition((u8 *) &lightGroup->unk218, gEventLightPositions[state].x, gEventLightPositions[state].y, gEventLightPositions[state].z);
        gEventTimer->unk170 |= 0x40;
        lightGroup->unk2B8 = 1;
        return;
    case 1:
        storeEventPosition((u8 *) &lightGroup->unk218, gEventLightPathPoints[posIndex].x, gEventLightPathPoints[posIndex].y, gEventLightPathPoints[posIndex].z);
        lightGroup->unk2B8 = 4;
        return;
    case 2:
    case 3:
    case 4:
    case 5:
        storeEventPosition((u8 *) &lightGroup->unk218, gEventLightPositions[state].x, gEventLightPositions[state].y, gEventLightPositions[state].z);
        lightGroup->unk2B8 = 0;
        return;
    default:
        return;
    }
}

