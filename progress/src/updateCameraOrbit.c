typedef struct Scene {
    u8 pad0[0x24];
    f32 flag24;
    u8 pad28[0x18];
    f64 x;
    u8 pad48[8];
    f64 z;
    u8 pad58[8];
    f64 magnitude;
    u8 pad68[0x10];
    f64 offset_x;
    u8 pad80[8];
    f64 offset_z;
} Scene;
typedef struct {
    u8 pad0[0x24];
    f32 unk24;
    u8 pad28[0x18];
    f64 unk40;
    f64 unk48;
} Rec_item1;
typedef struct {
    u8 pad0[0x24];
    f32 unk24;
    u8 pad28[0x18];
    f64 unk40;
    f64 unk48;
} Rec_item2;
typedef struct {
    u8 pad0[0x40];
    f64 unk40;
    u8 pad48[8];
    f64 unk50;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x78];
    f64 unk78;
    u8 pad80[8];
    f64 unk88;
} Rec_D_801652E0;
typedef struct {
    u8 pad0[0x60];
    f64 unk60;
    u8 pad68[0x10];
    f64 unk78;
    u8 pad80[8];
    f64 unk88;
} Rec_D_801652E4;
typedef struct {
    u8 pad0[0x3A8];
    f32 unk3A8;
    u8 pad3AC[0x14];
    f64 unk3C0;
} Rec_D_80165390;
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_801652E0 *D_801652E0;
extern Rec_D_801652E4 *D_801652E4;
extern Rec_D_80165390 *D_80165390;
extern Scene *D_801652E8[];
extern f64 D_801652F8[];
extern f64 D_80165348[];
extern f64 D_80165378, D_80165388;
extern f64 D_800AB9E8, D_800AB9F0;
f64 wrapAngle360(f64);
f64 angleDeltaDeg(f64, f64);
void headingToVector(f64 *, f64 *, f64, f64);
void updateTrackProbes(void *);
typedef struct CameraDisplacements {
    f64 finalZ;
    f64 loopZ;
    f64 finalX;
    f64 loopX;
} CameraDisplacements;

/* Pushes the two camera-side objects out along the orbit until they clear geometry, then moves the camera to the final orbit point and turns it toward the target yaw. */ void updateCameraOrbit(f64 baseAngle, f64 orbitStep) {
    f64 angle;
    f64 orbitDist;
    CameraDisplacements orbitOffsets;
    s16 blockedMask;
    s16 step;

    orbitDist = 0.0;
    angle = wrapAngle360(baseAngle + D_800AB9E8);
    for (step = 0; step < 5; step++) {
        orbitDist += orbitStep;
        blockedMask = 0;
        D_801652E4->unk60 *= 0.8;
        headingToVector(&orbitOffsets.loopX, &orbitOffsets.loopZ, D_80165378 + orbitDist, angle);
        ((Rec_item1 *) D_801652E8[0])->unk40 = D_801652F8[0] - (gEventTimer->unk40 - (D_801652E0->unk78 + orbitOffsets.loopX));
        ((Rec_item1 *) D_801652E8[0])->unk48 = D_80165348[0] - (gEventTimer->unk50 - (D_801652E0->unk88 + orbitOffsets.loopZ));
        updateTrackProbes((u8 *) ((u8 *) (Rec_item1 *) D_801652E8[0] + 0x68));
        ((Rec_item2 *) D_801652E8[1])->unk40 = D_801652F8[1] - (gEventTimer->unk40 - (D_801652E0->unk78 + orbitOffsets.loopX));
        ((Rec_item2 *) D_801652E8[1])->unk48 = D_80165348[1] - (gEventTimer->unk50 - (D_801652E0->unk88 + orbitOffsets.loopZ));
        updateTrackProbes((u8 *) ((u8 *) (Rec_item2 *) D_801652E8[1] + 0x68));
        if (((Rec_item1 *) D_801652E8[0])->unk24 < 0.0f) {
            blockedMask = 1;
        }
        if (((Rec_item2 *) D_801652E8[1])->unk24 < 0.0f) {
            blockedMask |= 2;
        }
        if (blockedMask == 3) {
            break;
        }
    }
    headingToVector(&orbitOffsets.finalX, &orbitOffsets.finalZ, D_80165388 + orbitDist, angle);
    D_801652E4->unk78 = D_801652E0->unk78 + orbitOffsets.finalX;
    D_801652E4->unk88 = D_801652E0->unk88 + orbitOffsets.finalZ;
    D_801652E0->unk78 += orbitOffsets.loopX;
    D_801652E0->unk88 += orbitOffsets.loopZ;
    angle = wrapAngle360(angle + 180.0);
    D_80165390->unk3A8 = (f32) (angleDeltaDeg(D_80165390->unk3C0, angle) * 0.25);
}
