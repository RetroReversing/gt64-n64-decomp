typedef struct {
    u8 pad00[0x20];
    f32 f20;
    f32 f24;
    f32 f28;
} Hdr;

typedef struct {
    u8 pad00[0x24];
    f32 f24;
} Wheel;

typedef struct {
    u8 pad00[0x40];
    f64 f40;
    f64 f48;
    f64 f50;
    u8 pad58[0xC8];
    f64 f120;
    f64 f128;
    f64 f130;
} Owner;

typedef struct {
    u8 pad00[0x4];
    Hdr *hdr;
    u8 pad08[0x70];
    f64 f78;
    u8 pad80[0x8];
    f64 f88;
    u8 pad90[0x80];
    f64 f110;
    u8 pad118[0x68];
    f64 f180;
    u8 pad188[0x60];
    f64 f1E8;
    u8 pad1F0[0xE4];
    s16 f2D4;
    u8 pad2D6[0xC2];
    u16 f398;
    u8 pad39A[0x2];
    f32 f39C;
    f32 f3A0;
    u8 pad3A4[0x14];
    f64 f3B8;
} Car;

void setEventTimerPointByHeading(f64, f64, f64, f64);
f64 wrapAngle360(f64);
f64 updateRumbleState(f64, u16);
void setWheelMaskFlagsIfFast(Car *, s16);
void updateWobbleOutputs(Car *, s16, f32);
void updateCameraOrbit(f64, f64);
void nudgeCameraAwayFromWalls(f64, f64);
f32 findClearCameraHeading(f64, f64, s32, s32);
f32 findClearCameraHeadingBehind(f64, f64, s32, s32);
void startRumblePattern(s32, s16);

extern f64 D_800ABA68;
extern f64 D_800ABAB0;
extern f64 D_800ABAB8;
extern f64 D_800ABAC0;
extern f64 D_800ABAC8;
extern f64 D_800ABAD0;
extern f64 D_800ABAD8;
extern f64 D_800ABAE0;
extern f64 D_800ABAE8;
extern f64 D_800ABAF0;
extern f64 D_800ABAF8;
extern f64 D_800ABB00;
extern f64 D_800ABB08;
extern Owner *gEventTimer;
extern Car *D_801652E0;
extern u8 *D_801652E4;
extern Wheel *D_801652E8[4];
extern f64 D_80165318;
extern f64 D_80165340;
extern f64 D_80165368;
extern s16 D_80165370[4];
extern f64 D_80165378;
extern f64 D_80165380;
extern f64 D_80165388;
extern Car *D_80165390;

void func_80039AA4(Car *arg0) {
    f64 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    s16 mask;
    s16 i;
    f32 w;
    f64 t;

    sp48 = arg0->f110;
    sp44 = (f32)arg0->f3B8;
    sp40 = (f32)arg0->f1E8;
    D_80165390 = arg0;
    D_801652E0 = (Car *)((u8 *)D_80165390 + 8);
    D_801652E4 = (u8 *)D_80165390 + 0xB0;
    sp3C = 0.0f;
    D_80165378 = D_80165390->hdr->f20;
    D_80165380 = D_80165390->hdr->f24;
    D_80165388 = D_80165390->hdr->f28;
    mask = 0;
    D_80165318 = gEventTimer->f40;
    D_80165340 = gEventTimer->f48;
    D_80165368 = gEventTimer->f50;

    for (i = 0; i < 4; i++) {
        w = D_801652E8[i]->f24;
        if (w >= 0.0f) {
            mask |= 1 << i;
        }
        D_80165370[i] = (s16)wrapAngle360(360.0 - w);
    }

    if (mask != 0) {
        arg0->f39C = 0.0f;
        arg0->f3A0 = 0.0f;
        arg0->f180 = 0.0;
        startRumblePattern(1, arg0->f2D4);
        switch (mask) {
        case 3:
            t = (f64)sp40 * D_800ABAB0;
            updateCameraOrbit(sp44, t < 0.0f ? -t : t);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            sp3C = 90.0f;
            break;
        case 12:
            t = (f64)sp40 * D_800ABAB8;
            nudgeCameraAwayFromWalls(sp44, t < 0.0f ? -t : t);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            sp3C = 90.0f;
            break;
        case 11:
            sp3C = findClearCameraHeading(sp44, D_800ABAC0, 0, 1);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            break;
        case 1:
            sp3C = findClearCameraHeading(sp44, D_800ABAC8, 0, 1);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            break;
        case 9:
            sp3C = findClearCameraHeading(sp44, D_800ABAD0, 0, 1);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            break;
        case 13:
            sp3C = findClearCameraHeadingBehind(sp44, D_800ABAD8, 3, 2);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            break;
        case 8:
            sp3C = findClearCameraHeadingBehind(sp44, D_800ABAE0, 3, 2);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            break;
        case 7:
            sp3C = findClearCameraHeading(sp44, D_800ABAE8, 1, 0);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            break;
        case 2:
            sp3C = findClearCameraHeading(sp44, D_800ABAF0, 1, 0);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            break;
        case 6:
            sp3C = findClearCameraHeading(sp44, D_800ABAF8, 1, 0);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            break;
        case 14:
            sp3C = findClearCameraHeadingBehind(sp44, D_800ABB00, 2, 3);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            break;
        case 4:
            sp3C = findClearCameraHeadingBehind(sp44, D_800ABB08, 2, 3);
            setEventTimerPointByHeading(D_801652E0->f78, D_801652E0->f88, D_80165390->f3B8, -D_80165378);
            break;
        case 5:
        case 10:
        case 15:
        default:
            break;
        }
        updateWobbleOutputs(arg0, mask, sp3C);
        setWheelMaskFlagsIfFast(arg0, mask);
        gEventTimer->f120 += gEventTimer->f40 - D_80165318;
        gEventTimer->f130 += gEventTimer->f50 - D_80165368;
    }
    arg0->f398 = (u16)(u32)updateRumbleState(sp48 - arg0->f110, arg0->f398);
}
