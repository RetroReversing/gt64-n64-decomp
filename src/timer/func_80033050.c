#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

typedef struct {
    u16 buttons;
    s8 stickX;
    s8 stickY;
    u16 pad4;
} CtrlPad;

typedef struct {
    s16 btnA;
    s16 btnB;
    s16 btnC;
    u16 pad6;
    f32 steer;
    f32 steerDiff;
    u16 pad10;
    s16 state;
} InputState;

f32 sinRadians(f32);
f64 clampToBound(f64, f64);

extern f32 gSteerSmoothRate[];
extern f64 kSteerClampPosF64;
extern f64 gSteerLimitNeg;
extern f64 gSteerAngleScale;
extern f64 kSteerPiF64;
extern u8 *gEventTimer;
extern s16 gEventType;
extern u8 gPadInput[];
extern s16 gTimerCompletedMask;
extern u8 gEventFlagMask;

/* Converts controller port's buttons and stick into the InputState: button flags, a smoothed steering angle, and the drive state machine. */ void func_80033050(InputState *input, s32 port, s32 steerIndex) {
    CtrlPad *pad = (CtrlPad *)(gPadInput + port * 6);
    f32 steer;
    f32 mag;

    if (pad->buttons & 0x8000) {
        input->btnA = 0x100;
    } else {
        input->btnA = 0;
    }
    if (pad->buttons & 0x4000) {
        input->btnC = 0x100;
    } else {
        input->btnC = 0;
    }
    if (pad->buttons & 0x10) {
        input->btnB = 0x100;
    } else if (pad->buttons & 0x2020) {
        input->btnB = -0x100;
    } else {
        input->btnB = 0;
    }

    steer = pad->stickX;
    if (pad->buttons & 0x100) {
        steer = 100.0f;
    } else if (pad->buttons & 0x200) {
        steer = -100.0f;
    }

    mag = ABS(steer);
    if ((f64)mag < 4.0) {
        steer = 0.0f;
    } else {
        steer -= (steer >= 0.0f) ? 4 : -4;
    }

    mag = ABS(steer);
    if (kSteerClampPosF64 < (f64)mag) {
        steer = (steer >= 0.0f) ? kSteerClampPosF64 : gSteerLimitNeg;
    }

    steer = (f32)((f64)steer * gSteerAngleScale);
    steer = sinRadians((f32)((f64)(steer / 180.0f) * kSteerPiF64));
    if (steer >= 0.0f) { mag = ABS(steer); steer = -mag; } else { mag = ABS(steer); steer = mag; }

    input->steerDiff = steer - input->steer;
    input->steer += input->steerDiff * gSteerSmoothRate[steerIndex];
    input->steer = clampToBound(input->steer, ABS(steer));

    if (!(gEventFlagMask & 1)) {
        if (pad->buttons & 8) {
            if (input->state & 0x8000) {
                input->state = 1;
            } else {
                input->state = 0;
            }
        } else if (pad->buttons & 4) {
            if (input->state & 0x8000) {
                input->state = 2;
            } else {
                input->state = 0;
            }
        } else if (pad->buttons & 1) {
            if (gEventType < 8 && !(gTimerCompletedMask & 0x2000)) {
                *(s32 *)(gEventTimer + 0x170) |= 0x4000;
            }
            if (input->state & 0x8000) {
                if (gEventType >= 8) {
                    input->state = 3;
                }
            } else {
                input->state = 0;
            }
        } else if (pad->buttons & 2) {
            if (gEventType < 8 && !(gTimerCompletedMask & 0x2000)) {
                *(s32 *)(gEventTimer + 0x170) |= 0x4000;
            }
        } else {
            input->state = -0x8000;
            *(s32 *)(gEventTimer + 0x170) &= ~0x4000;
        }
    }
}

