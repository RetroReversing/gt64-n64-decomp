#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Vtable {
    u8 pad0[0x10];
    u16 unk10;
} Vtable;

typedef struct Obj {
    Vtable *vt;
    u8 pad4[0xFC];
    f64 unk100;
    f64 unk108;
    f64 unk110;
    u8 pad118[0x48];
    f64 unk160;
    u8 pad168[0x10];
    s16 unk178;
    u8 pad17A[0x86];
    s16 unk200;
    s16 unk202;
    s16 unk204;
    u8 pad206[0xCA];
    s32 unk2D0;
} Obj;

typedef struct {
    u8 pad0[0x170];
    s32 m170;
} Rec_D_800DB5D0;

typedef struct {
    f32 m0;
    f32 m4;
} Rec_D_80093158;

extern Rec_D_80093158 gMotionSpeedRanges[];
extern Rec_D_800DB5D0 *gEventTimer;
extern f64 kMotionOffsetUpper;
extern f64 kMotionBandLowF64;
extern f64 kMotionOffsetStepMid;
extern f64 kMotionStepAboveF64;
extern f64 kMotionStepBelowBand;

f64 calcMotionSpeed(f64 arg0, s16 arg2, u16 arg3);
s32 stepMotionMode(Obj *);
void unwindMotionMode(Obj *);
f64 calcMotionInput(f64, s16, u16);

void func_800338B4(Obj *motion) {
    f32 speed;
    f32 absVel;
    Rec_D_80093158 *limit;

    speed = motion->unk100;
    absVel = motion->unk108 < 0.0 ? -motion->unk108 : motion->unk108;
    if (motion->unk178 == 1) {
        f64 upper = kMotionOffsetUpper;
        motion->unk178 = 2;
        gEventTimer->m170 |= 0x02000000;
        if ((kMotionBandLowF64 <= motion->unk160) & (motion->unk160 <= upper)) {
            motion->unk160 -= kMotionOffsetStepMid;
            motion->unk110 = calcMotionInput(motion->unk160, motion->unk178, motion->vt->unk10);
            motion->unk100 = calcMotionSpeed(motion->unk110, motion->unk178, motion->vt->unk10);
            motion->unk108 = motion->unk110;
        } else if (upper < motion->unk160) {
            motion->unk160 -= kMotionStepAboveF64;
            motion->unk110 = calcMotionInput(motion->unk160, motion->unk178, motion->vt->unk10);
            motion->unk100 = calcMotionSpeed(motion->unk110, motion->unk178, motion->vt->unk10);
        } else {
            motion->unk160 -= kMotionStepBelowBand;
            if (motion->unk160 < 0.0) {
                motion->unk160 = 0.0;
            }
            motion->unk110 = calcMotionInput(motion->unk160, motion->unk178, motion->vt->unk10);
            motion->unk100 = calcMotionSpeed(motion->unk110, motion->unk178, motion->vt->unk10);
        }
        speed = motion->unk100;
    } else if (gEventTimer->m170 & 0x02000000) {
        if (gEventTimer->m170 & 0x01000000) {
            if (motion->unk202 < 0) {
                gEventTimer->m170 &= ~0x06000000;
                gEventTimer->m170 |= 0x04000000;
                motion->unk178 = 0;
            }
            gEventTimer->m170 &= ~0x01000000;
        } else if (absVel <= 1.0) {
            gEventTimer->m170 |= 0x01000000;
        }
    } else if (gEventTimer->m170 & 0x04000000) {
        if (gEventTimer->m170 & 0x01000000) {
            if (motion->unk202 > 0) {
                gEventTimer->m170 &= ~0x06000000;
                gEventTimer->m170 |= 0x02000000;
                motion->unk178 = 2;
            }
            gEventTimer->m170 &= ~0x01000000;
        } else if (absVel <= 1.0) {
            gEventTimer->m170 |= 0x01000000;
        }
    }
    limit = &gMotionSpeedRanges[motion->unk2D0];
    if (limit->m0 <= speed) {
        if (gEventTimer->m170 & 0x02000000) {
            stepMotionMode(motion);
        }
    } else if ((speed <= limit->m4) && (motion->unk178 >= 3) && ((motion->unk204 != 0) || (motion->unk200 != 0))) {
        unwindMotionMode(motion);
    }
}

