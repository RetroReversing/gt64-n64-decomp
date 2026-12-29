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

f32 func_8004FD40(f32);
f64 func_800348FC(f64, f64);

extern f32 D_80092BA0[];
extern f64 D_800AB750;
extern f64 D_800AB758;
extern f64 D_800AB760;
extern f64 D_800AB768;
extern u8 *D_800DB5D0;
extern s16 D_800E884C;
extern u8 D_800F1420[];
extern s16 D_8015FC30;
extern u8 D_801626F2;

void func_80033050(InputState *arg0, s32 arg1, s32 arg2) {
    CtrlPad *pad = (CtrlPad *)(D_800F1420 + arg1 * 6);
    f32 steer;
    f32 t;

    if (pad->buttons & 0x8000) {
        arg0->btnA = 0x100;
    } else {
        arg0->btnA = 0;
    }
    if (pad->buttons & 0x4000) {
        arg0->btnC = 0x100;
    } else {
        arg0->btnC = 0;
    }
    if (pad->buttons & 0x10) {
        arg0->btnB = 0x100;
    } else if (pad->buttons & 0x2020) {
        arg0->btnB = -0x100;
    } else {
        arg0->btnB = 0;
    }

    steer = pad->stickX;
    if (pad->buttons & 0x100) {
        steer = 100.0f;
    } else if (pad->buttons & 0x200) {
        steer = -100.0f;
    }

    t = ABS(steer);
    if ((f64)t < 4.0) {
        steer = 0.0f;
    } else {
        steer -= (steer >= 0.0f) ? 4 : -4;
    }

    t = ABS(steer);
    if (D_800AB750 < (f64)t) {
        steer = (steer >= 0.0f) ? D_800AB750 : D_800AB758;
    }

    steer = (f32)((f64)steer * D_800AB760);
    steer = func_8004FD40((f32)((f64)(steer / 180.0f) * D_800AB768));
    if (steer >= 0.0f) { t = ABS(steer); steer = -t; } else { t = ABS(steer); steer = t; }

    arg0->steerDiff = steer - arg0->steer;
    arg0->steer += arg0->steerDiff * D_80092BA0[arg2];
    arg0->steer = func_800348FC(arg0->steer, ABS(steer));

    if (!(D_801626F2 & 1)) {
        if (pad->buttons & 8) {
            if (arg0->state & 0x8000) {
                arg0->state = 1;
            } else {
                arg0->state = 0;
            }
        } else if (pad->buttons & 4) {
            if (arg0->state & 0x8000) {
                arg0->state = 2;
            } else {
                arg0->state = 0;
            }
        } else if (pad->buttons & 1) {
            if (D_800E884C < 8 && !(D_8015FC30 & 0x2000)) {
                *(s32 *)(D_800DB5D0 + 0x170) |= 0x4000;
            }
            if (arg0->state & 0x8000) {
                if (D_800E884C >= 8) {
                    arg0->state = 3;
                }
            } else {
                arg0->state = 0;
            }
        } else if (pad->buttons & 2) {
            if (D_800E884C < 8 && !(D_8015FC30 & 0x2000)) {
                *(s32 *)(D_800DB5D0 + 0x170) |= 0x4000;
            }
        } else {
            arg0->state = -0x8000;
            *(s32 *)(D_800DB5D0 + 0x170) &= ~0x4000;
        }
    }
}
