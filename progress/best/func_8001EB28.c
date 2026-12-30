
typedef long Mtx[4][4];

typedef struct {
    u8 pad00[0x8];
    f64 posX;
    f64 posY;
    f64 posZ;
    f64 lookX;
    f64 lookY;
    f64 lookZ;
    u8 pad38[0x1C];
    s16 track;
    u16 field56;
} CamState;

typedef struct ChildObj {
    u8 pad00[0xC];
    struct ChildObj *child;
    u8 pad10[0xC];
    s32 flags;
    u8 pad20[0x20];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0xC];
    f32 yaw;
    u8 pad68[0x20];
    Mtx mtx;
    u8 padC8[0xA2];
    u16 field16A;
} ChildObj;

typedef struct {
    u8 pad00[0xC];
    ChildObj *child;
    u8 pad10[0x30];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0xC];
    f32 yaw;
    u8 pad68[0x1A];
    u8 flags82;
    u8 pad83[0x9D];
    CamState *cam;
    f32 field124;
    f32 field128;
    u8 pad12C[0x8];
    s16 trackList[20];
    f32 field138_pad;
} OwnerObj;

typedef struct {
    u8 pad00[0xF0];
    f32 fieldF0;
} RetObj;

void guRotate(Mtx *, f32, f32, f32, f32);
RetObj *buildCameraOutput(CamState *);
s16 trackStepToNearest(s16 *, f64, f64);
void updateTrackNeighbors(s32, s16);
void guMtxXFML(Mtx *, f32, f32, f32, f32 *, f32 *, f32 *);

extern f64 D_800AAD48;
extern f64 D_800AAD50;
extern f64 D_800AAD58;
extern f32 D_800AAD60;
extern f64 D_800AAD68;
extern OwnerObj *gEventTimer;
extern ChildObj *eventTimerTarget;
extern CamState *D_8015FD58;
extern ChildObj *D_801608E4;

void func_8001EB28(void) {
    RetObj *ret;
    CamState *cam;
    Mtx spA8;
    Mtx sp68;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    ChildObj *sp58;
    s32 track;
    s32 sp50;

    eventTimerTarget = gEventTimer->child->child;
    cam = D_8015FD58;
    gEventTimer->cam = cam;
    sp50 = 0;
    gEventTimer->flags82 &= ~1;
    if (eventTimerTarget->flags & 0x8000) {
        eventTimerTarget->flags &= ~0x8000;
        gEventTimer->field128 = 104.0f;
        ((f32 *)gEventTimer)[0x138 / 4] = 0.0f;
        gEventTimer->field124 = 0.5f;
        gEventTimer->flags82 |= 2;
    } else if (eventTimerTarget->flags & 0x4000) {
        eventTimerTarget->flags &= ~0x4000;
        ((f32 *)gEventTimer)[0x138 / 4] = 0.0f;
        gEventTimer->field128 = 0.0f;
        gEventTimer->field124 = 1.0f;
        gEventTimer->flags82 |= 2;
    }
    switch (eventTimerTarget->flags & 0xFF) {
    case 0:
        eventTimerTarget = gEventTimer->child;
        guRotate(&spA8, eventTimerTarget->yaw, 0.0f, 1.0f, 0.0f);
        guMtxXFML(&spA8, 0.0f, 256.0f, 256.0f, &sp64, &sp60, &sp5C);
        gEventTimer->x = eventTimerTarget->x + sp64;
        gEventTimer->y = eventTimerTarget->y + sp60;
        gEventTimer->z = eventTimerTarget->z + sp5C;
        guRotate(&sp68, eventTimerTarget->yaw, 0.0f, 1.0f, 0.0f);
        guMtxXFML(&sp68, 0.0f, -256.0f, 64.0f, &sp64, &sp60, &sp5C);
        sp64 = sp64 + gEventTimer->x;
        sp60 = sp60 + gEventTimer->y;
        sp5C = sp5C + gEventTimer->z;
        break;
    case 1:
        eventTimerTarget = gEventTimer->child;
        guRotate(&spA8, eventTimerTarget->yaw, 0.0f, 1.0f, 0.0f);
        guMtxXFML(&spA8, 0.0f, 16.0f, -200.0f, &sp64, &sp60, &sp5C);
        gEventTimer->x = eventTimerTarget->x + sp64;
        gEventTimer->y = eventTimerTarget->y + sp60;
        gEventTimer->z = eventTimerTarget->z + sp5C;
        sp64 = D_801608E4->x;
        sp60 = D_801608E4->y;
        sp5C = D_801608E4->z;
        break;
    case 2:
        eventTimerTarget = gEventTimer->child;
        guMtxXFML(&eventTimerTarget->mtx, 24.0f, 48.0f, 256.0f, &sp64, &sp60, &sp5C);
        gEventTimer->x = eventTimerTarget->x + sp64;
        gEventTimer->y = eventTimerTarget->y + sp60;
        gEventTimer->z = eventTimerTarget->z + sp5C;
        sp64 = eventTimerTarget->x;
        sp60 = eventTimerTarget->y + 56.0;
        sp5C = eventTimerTarget->z;
        break;
    case 3:
        eventTimerTarget = gEventTimer->child;
        guRotate(&spA8, eventTimerTarget->yaw, 0.0f, 1.0f, 0.0f);
        guMtxXFML(&spA8, 0.0f, 640.0f, -32.0f, &sp64, &sp60, &sp5C);
        gEventTimer->x = eventTimerTarget->x + sp64;
        gEventTimer->y = eventTimerTarget->y + sp60;
        gEventTimer->z = eventTimerTarget->z + sp5C;
        sp64 = eventTimerTarget->x;
        sp60 = eventTimerTarget->y;
        sp5C = eventTimerTarget->z;
        break;
    case 4:
        eventTimerTarget = gEventTimer->child;
        sp58 = D_801608E4;
        guRotate(&spA8, (f32)(sp58->yaw + D_800AAD48), 0.0f, 1.0f, 0.0f);
        guMtxXFML(&spA8, 72.0f, 40.0f, 196.0f, &sp64, &sp60, &sp5C);
        gEventTimer->x = sp58->x + sp64;
        gEventTimer->y = sp58->y + sp60;
        gEventTimer->z = sp58->z + sp5C;
        guMtxXFML(&spA8, 0.0f, 48.0f, 32.0f, &sp64, &sp60, &sp5C);
        sp64 = sp64 + sp58->x;
        sp60 = sp60 + sp58->y;
        sp5C = sp5C + sp58->z;
        break;
    case 5:
        eventTimerTarget = gEventTimer->child;
        gEventTimer->x = D_800AAD50;
        gEventTimer->y = 48.0;
        gEventTimer->z = D_800AAD58;
        sp64 = 22400.0f;
        sp60 = 320.0f;
        sp5C = D_800AAD60;
        break;
    case 0xFF:
        eventTimerTarget = gEventTimer->child;
        sp50 = 1;
        gEventTimer->x = eventTimerTarget->x;
        gEventTimer->y = eventTimerTarget->y;
        gEventTimer->z = eventTimerTarget->z;
    }
    track = trackStepToNearest(gEventTimer->trackList, gEventTimer->x, gEventTimer->z);
    updateTrackNeighbors(track, gEventTimer->trackList[0x14]);
    gEventTimer->trackList[0x14] = track;
    if (sp50 == 0) {
        cam->posX = gEventTimer->x;
        cam->posY = gEventTimer->y;
        cam->posZ = gEventTimer->z;
        cam->lookX = sp64;
        cam->lookY = sp60;
        cam->lookZ = sp5C;
        cam->track = track;
        cam->field56 = eventTimerTarget->field16A;
        ret = buildCameraOutput(cam);
        gEventTimer->flags82 |= 1;
        gEventTimer->yaw = (f32)(ret->fieldF0 + D_800AAD68);
    }
}
