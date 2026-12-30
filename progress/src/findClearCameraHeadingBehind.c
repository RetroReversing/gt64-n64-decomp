#define F(p,t,o) (*(t *)((u8 *)(p) + (o)))
extern u8 *gEventTimer, *D_801652E0, *D_801652E4, *D_80165390;
extern u8 *D_801652E8[];
extern f64 D_801652F8[], D_80165348[], D_80165378, D_80165388;
extern s16 D_80165370[];
extern f64 D_800ABA38, D_800ABA40, D_800ABA48, D_800ABA50, D_800ABA58, D_800ABA60;
f32 cosRadians(f32);
f32 atan2Degrees(f64, f64);
void headingToVector(f64 *, f64 *, f64, f64);
f64 wrapAngle360(f64);
f64 angleDeltaDeg(f64, f64);
void nudgeCameraAwayFromWalls(f64, f64);
void updateTrackProbes(void *);

/* Sweeps the camera heading behind the player in steps until a view with no obstruction is found, then places the camera there and returns the heading it used. */
f32 findClearCameraHeadingBehind(f64 startHeading, f64 headingStep, s32 ownIdx, s32 otherIdx) {
    f64 targetHeading;
    f64 offsetX;
    f64 offsetZ;
    f64 ownHeading;
    f32 scanAngle;
    s16 i;
    f64 clearance;

    ownHeading = wrapAngle360((f64)(D_80165370[ownIdx] + 0xB4));
    targetHeading = (f64)atan2Degrees(F(D_801652E8[ownIdx], f64, 0x40) - F(D_801652E8[ownIdx], f64, 0x50), F(D_801652E8[ownIdx], f64, 0x48) - F(D_801652E8[ownIdx], f64, 0x60));
    clearance = 90.0 - (angleDeltaDeg(ownHeading, targetHeading) < 0.0 ? -angleDeltaDeg(ownHeading, targetHeading) : angleDeltaDeg(ownHeading, targetHeading));
    if (clearance >= 20.0) clearance = 20.0;
    clearance = clearance * 4.5;
    startHeading = wrapAngle360(startHeading + D_800ABA38);
    scanAngle = (f32)((clearance / D_800ABA40) * D_800ABA48);
    for (i = 0; i < 5; i++) {
        F(D_801652E4, f64, 0x60) *= (9.0 + (f64)cosRadians(scanAngle)) * 0.1;
        startHeading += headingStep;
        headingToVector(&offsetX, &offsetZ, D_80165378, startHeading);
        F(D_801652E8[ownIdx], f64, 0x40) = D_801652F8[ownIdx] - (F(gEventTimer, f64, 0x40) - (F(D_801652E0, f64, 0x78) + offsetX));
        F(D_801652E8[ownIdx], f64, 0x48) = D_80165348[ownIdx] - (F(gEventTimer, f64, 0x50) - (F(D_801652E0, f64, 0x88) + offsetZ));
        updateTrackProbes(D_801652E8[ownIdx] + 0x68);
        if (F(D_801652E8[ownIdx], f32, 0x24) < 0.0f) break;
        F(D_801652E8[otherIdx], f64, 0x40) = D_801652F8[otherIdx] - (F(gEventTimer, f64, 0x40) - (F(D_801652E0, f64, 0x78) + offsetX));
        F(D_801652E8[otherIdx], f64, 0x48) = D_80165348[otherIdx] - (F(gEventTimer, f64, 0x50) - (F(D_801652E0, f64, 0x88) + offsetZ));
        updateTrackProbes(D_801652E8[otherIdx] + 0x68);
        if (F(D_801652E8[otherIdx], f32, 0x24) >= 0.0f) {
            headingToVector(&offsetX, &offsetZ, D_80165388, startHeading);
            F(D_801652E4, f64, 0x78) = F(D_801652E0, f64, 0x78) + offsetX;
            F(D_801652E4, f64, 0x88) = F(D_801652E0, f64, 0x88) + offsetZ;
            nudgeCameraAwayFromWalls(wrapAngle360(startHeading + 180.0), 42.0);
            return 90.0f;
        }
    }
    headingToVector(&offsetX, &offsetZ, D_80165388, startHeading);
    F(D_801652E4, f64, 0x78) = F(D_801652E0, f64, 0x78) + offsetX;
    F(D_801652E4, f64, 0x88) = F(D_801652E0, f64, 0x88) + offsetZ;
    F(D_80165390, f32, 0x3A8) = (f32)(angleDeltaDeg(F(D_80165390, f64, 0x3C0), wrapAngle360(startHeading + 180.0)) * 0.125);
    return (f32)clearance;
}
