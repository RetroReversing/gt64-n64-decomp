#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0xC];
    f32 f0C;
    f32 f10;
    u8 pad14[0xC];
    f32 f20;
    f32 f24;
    u8 pad28[0x8];
} ConfigRow;

typedef struct {
    u8 pad00[0x18];
    f64 f18;
    u8 pad20[0x20];
    f64 f40;
    f64 f48;
    u8 pad50[0x28];
    f64 posX;
    f64 posY;
    f64 posZ;
    u8 pad90[0x18];
} Side;

typedef struct {
    u16 *row;
    ConfigRow *config;
    Side left;
    Side right;
    u8 pad158[0x178];
    union { s32 w; struct { s16 hi; s16 lo; } h; } f2D0;
    u16 idx;
    u8 pad2D6[0xE2];
    f64 f3B8;
    f64 f3C0;
    f32 f3C8;
    f32 f3CC;
} SceneGroup;

typedef struct {
    u8 pad00[0x10];
    s32 id;
    u8 pad14[0xE];
    s16 slot;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0xC];
    f32 heading;
    u8 pad68[0xC];
    s16 f74;
    u8 pad76[0xFA];
    s32 flags;
} EventTimer;

void *getActorSlot(s16);
void resetSceneGroup(SceneGroup *);
void resetEventTimerState(SceneGroup *);
void resetPositionState(SceneGroup *, u16);
void setEventActorRaceStage(SceneGroup *, u16 *);
void headingToVector(f64 *, f64 *, f64, f64);
void buildEventTimerMatrix(void);
void func_80032E7C(SceneGroup *);
void initEventRecordStart(SceneGroup *);
void startSlotMode(s16, s16);
void armAudioChannel(s16);
void queueEventTimerRequest(s16);
void *eventTimerAdd(void (*)(void), u32, s32);

void setupEventTimerSelection(void);
void initFrontLeftTireTimer(void);
void initFrontTireEventTimer(void);
void initRearLeftTireTimer(void);
void eventTimerInitTireMarker(void);
void initTimerCarFromTarget(void);
void initEventTimerShadow(void);
void func_8003FC80(void);
void bindEventTimerActor(void);

extern EventTimer *gEventTimer;
extern s16 gEventType;
extern u16 gEventSubtype;
extern u8 gMotionSurfaceClass[];
extern ConfigRow gEventTimerConfigRows[];
extern u16 gEventTimerControllerRows[][11];

/* Sets up the race group and its left/right tire-side positions for the current event timer, then registers the timer's sub-timers. */ void func_8003DCA8(void) {
    SceneGroup *group;
    Side *left;
    Side *right;
    u16 idx;
    s32 timerIdBase;

    group = getActorSlot(gEventTimer->slot);
    left = &group->left;
    right = &group->right;
    idx = (u16)gEventTimer->slot - 1;
    group->idx = idx;
    resetSceneGroup(group);
    resetEventTimerState(group);

    gEventTimer->flags = 0;
    gEventTimer->flags |= (idx == 0) ? 1 : 2;
    gEventTimer->flags |= (gEventType == 4) ? 0x800 : 0;
    if (gEventSubtype == 3) {
        gEventTimer->flags |= 0x100;
    } else if (((gEventSubtype == 2) || (gEventSubtype == 4)) && (gEventType == 1)) {
        gEventTimer->flags |= 0x100;
    }

    group->f2D0.w = gMotionSurfaceClass[gEventTimer->f74];
    group->config = &gEventTimerConfigRows[group->f2D0.w];
    group->row = gEventTimerControllerRows[idx];
    gEventTimer->flags |= (*gEventTimerControllerRows[idx] == 0) ? 0x08000000 : 0;

    resetPositionState(group, 0);
    setEventActorRaceStage(group, gEventTimerControllerRows[idx]);

    group->f3B8 = gEventTimer->heading;
    group->f3C0 = gEventTimer->heading;
    group->f3C8 = 0.0f;
    group->f3CC = 0.0f;
    left->f40 = gEventTimer->heading;
    left->f48 = gEventTimer->heading;
    right->f40 = gEventTimer->heading;
    right->f48 = gEventTimer->heading;

    headingToVector(&left->posX, &left->posZ, (f64)group->config->f20, (f64)gEventTimer->heading);
    left->posX += gEventTimer->x;
    left->posY += gEventTimer->y;
    left->posZ += gEventTimer->z;
    left->f18 = (f64)group->config->f0C;

    headingToVector(&right->posX, &right->posZ, (f64)-group->config->f24, (f64)gEventTimer->heading);
    right->posX += gEventTimer->x;
    right->posY += gEventTimer->y;
    right->posZ += gEventTimer->z;
    right->f18 = (f64)group->config->f10;

    buildEventTimerMatrix();
    func_80032E7C(group);
    initEventRecordStart(group);
    startSlotMode(idx, group->f2D0.h.lo);
    armAudioChannel(idx);
    queueEventTimerRequest(idx);

    timerIdBase = ((gEventTimer->id << 4) & 0xFFF) + 0x1000;
    eventTimerAdd(setupEventTimerSelection, timerIdBase + 1, 1);
    eventTimerAdd(initFrontLeftTireTimer, timerIdBase + 2, 1);
    eventTimerAdd(initFrontTireEventTimer, timerIdBase + 3, 1);
    eventTimerAdd(initRearLeftTireTimer, timerIdBase + 4, 1);
    eventTimerAdd(eventTimerInitTireMarker, timerIdBase + 5, 1);
    eventTimerAdd(initTimerCarFromTarget, timerIdBase + 6, 1);
    eventTimerAdd(initEventTimerShadow, timerIdBase + 7, 1);
    eventTimerAdd(func_8003FC80, timerIdBase + 8, 1);
    eventTimerAdd(bindEventTimerActor, timerIdBase + 9, 1);
}


