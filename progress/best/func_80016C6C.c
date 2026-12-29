typedef struct {
    u8 pad00[0x8];
    f64 posX;
    f64 posY;
    f64 posZ;
    f64 targetX;
    f64 targetY;
    f64 targetZ;
    u8 pad38[0x1E];
    u16 field56;
} Camera;

typedef struct {
    u8 pad00[0x40];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0xC];
    f32 yaw;
    u8 pad68[0xA0];
    void *trackData;
    u8 pad10C[0x5E];
    u16 field16A;
} Target;

typedef struct {
    u8 pad00[0xC];
    Target *target;
    u8 pad10[0x12];
    u16 viewMode;
    u8 pad24[0x40];
    f32 field64;
    u8 pad68[0xB8];
    Camera *camera;
    u8 pad124[0x38];
    s16 trackPoint;
    u8 pad15E[0x6];
    f32 angle;
    f32 height;
    s16 dist;
    s16 timer;
    s16 mode;
} EventState;

s32 *findTargetTrackEntry(void);
s32 updateEventCamera(void);
s16 findNearestTrackPoint(void *);
f32 sinRadians(f32);
f32 cosRadians(f32);
void *buildCameraOutput(void *);
void updateTrackNeighbors(s32, s16);

extern f64 D_800AAC88;
extern f64 D_800AAC90;
extern f64 D_800AAC98;
extern f64 D_800AACA0;
extern f64 D_800AACA8;
extern f64 D_800AACB0;
extern f64 D_800AACB8;
extern f64 D_800AACC0;
extern f64 D_800AACC8;
extern f64 D_800AACD0;
extern f64 D_800AACD8;
extern f64 D_800AACE0;
extern f64 D_800AACE8;
extern f64 D_800AACF0;

extern EventState *gEventTimer;
extern Target *gTimerTarget;
extern s16 gTimerCompletedMask;
extern u8 D_801626F2;

void func_80016C6C(void) {
    f32 angle;
    Camera *camera;
    s32 point;

    if (gEventTimer->mode >= 0) {
        gTimerTarget = gEventTimer->target;
        camera = gEventTimer->camera;
        gEventTimer->timer -= 0x14D;
        switch (gEventTimer->mode) {
        case 1:
            if (gEventTimer->timer > 0) {
                gEventTimer->dist = (s16)((f64)gEventTimer->dist - 16.0);
                gEventTimer->height = (f32)((f64)gEventTimer->height - D_800AAC88);
            } else {
                gEventTimer->mode++;
            }
            break;
        case 2:
            gEventTimer->angle = (f32)((f64)gEventTimer->angle - ((f64)sinRadians((f32)((((f64)gEventTimer->angle * 0.5) / D_800AAC90) * D_800AAC98)) * 8.0));
            if (gEventTimer->dist > 0) {
                gEventTimer->dist = (s16)((f64)gEventTimer->dist - 2.0);
            } else {
                gEventTimer->dist = 0;
            }
            if (gEventTimer->height > 0.0f) {
                gEventTimer->height = (f32)((f64)gEventTimer->height - D_800AACA0);
            } else {
                gEventTimer->height = 0.0f;
            }
            if ((f64)gEventTimer->angle < D_800AACA8) {
                gEventTimer->angle = 0.0f;
                gTimerCompletedMask &= 0xDFFF;
                gEventTimer->mode = -1;
                D_801626F2 &= 0xFFFE;
            }
            break;
        case 3:
            gEventTimer->angle = (f32)((f64)gEventTimer->angle - ((f64)sinRadians((f32)((((f64)gEventTimer->angle * 0.25) / D_800AACB0) * D_800AACB8)) * 4.0));
            if (gEventTimer->dist > 0) {
                gEventTimer->dist = (s16)((f64)gEventTimer->dist - 2.0);
            } else {
                gEventTimer->dist = 0;
            }
            if (gEventTimer->height > 0.0f) {
                gEventTimer->height = (f32)((f64)gEventTimer->height - D_800AACC0);
            } else {
                gEventTimer->height = 0.0f;
            }
            if ((f64)gEventTimer->angle < D_800AACC8) {
                gEventTimer->angle = 0.0f;
                gTimerCompletedMask &= 0xDFFF;
                gEventTimer->mode = -1;
                D_801626F2 &= 0xFFFE;
            }
            break;
        }
        angle = gEventTimer->angle;
        if (gEventTimer->viewMode == 2) {
            angle = (f32)(D_800AACD0 - (f64)angle);
        }
        angle += gTimerTarget->yaw;
        if (D_800AACD8 <= (f64)angle) {
            angle = (f32)((f64)angle - D_800AACD8);
        }
        angle = (f32)(((f64)(angle / 180.0f)) * D_800AACE0);
        camera->posX = gTimerTarget->x - (f64)(sinRadians(angle) * (f32)(gEventTimer->dist + 0x145));
        camera->posZ = gTimerTarget->z - (f64)(cosRadians(angle) * (f32)(gEventTimer->dist + 0x145));
        camera->posY = (f64)gEventTimer->height + D_800AACE8;
        camera->targetX = gTimerTarget->x;
        camera->targetZ = gTimerTarget->z;
        camera->targetY = (f64)(gEventTimer->height + 106.0f);
        point = findNearestTrackPoint(camera);
        updateTrackNeighbors(point, gEventTimer->trackPoint);
        gEventTimer->trackPoint = point;
        camera->field56 = gTimerTarget->field16A;
        gEventTimer->field64 = (f32)((f64)*(f32 *)((u8 *)buildCameraOutput(camera) + 0xF0) + D_800AACF0);
        gTimerTarget->trackData = findTargetTrackEntry();
        return;
    }
    updateEventCamera();
}
