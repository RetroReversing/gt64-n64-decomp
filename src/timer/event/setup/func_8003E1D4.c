#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x30];
} ConfigRow;

typedef struct {
    u16 *row;
    ConfigRow *config;
    u8 pad08[0x2C8];
    s32 f2D0;
    s16 idx;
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
    u8 pad24[0x40];
    f32 heading;
    u8 pad68[0xC];
    s16 f74;
    u8 pad76[0xFA];
    s32 flags;
} EventTimer;

void buildEventTimerMatrix(void);
void resetEventTimerState(SceneGroup *);
void *eventTimerAdd(void (*)(void), u32, s32);
SceneGroup *getActorSlot(s16);
void setRankSlotFromLookup(SceneGroup *);
void resetSceneGroup(SceneGroup *);
void func_8003FC80(void);

extern ConfigRow gEventTimerConfigRows[];
extern u8 gMotionSurfaceClass[];
extern EventTimer *gEventTimer;
extern u16 gEventTimerControllerRows[];

/* Sets up the scene group for the demo car's event timer: binds its slot, controller rows and surface class, then registers the timer's update callback. */ void func_8003E1D4(void) {
    s32 timerKey;
    s32 f74;
    SceneGroup *sceneGroup;

    sceneGroup = getActorSlot(gEventTimer->slot);
    sceneGroup->idx = (u16)gEventTimer->slot - 1;
    resetSceneGroup(sceneGroup);
    f74 = gEventTimer->f74;
    resetEventTimerState(sceneGroup);
    gEventTimer->f74 = f74;
    gEventTimer->flags = 0;
    gEventTimer->flags |= 4;
    sceneGroup->f2D0 = gMotionSurfaceClass[gEventTimer->f74];
    sceneGroup->config = &gEventTimerConfigRows[sceneGroup->f2D0];
    sceneGroup->row = gEventTimerControllerRows;

    sceneGroup->f3B8 = gEventTimer->heading;
    sceneGroup->f3C0 = gEventTimer->heading;
    sceneGroup->f3C8 = 0.0f;
    sceneGroup->f3CC = 0.0f;
    buildEventTimerMatrix();
    setRankSlotFromLookup(sceneGroup);
    timerKey = ((gEventTimer->id << 4) & 0xFFF) + 0x1000;
    eventTimerAdd(func_8003FC80, timerKey + 8, 1);
}

