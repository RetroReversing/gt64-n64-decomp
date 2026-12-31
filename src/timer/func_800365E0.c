#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Position {
    f32 x;
    f32 y;
    f32 z;
} Position;

typedef struct RenderContext {
    s16 count;
    u8 pad02[2];
    void *descriptors;
    s32 *transforms;
} RenderContext;

typedef union TransformStorage {
    s32 words[18];
    struct {
        u8 pad00[0x20];
        f64 x;
        f64 z;
        u8 pad30[0x18];
    } coords;
} TransformStorage;

typedef struct Placement {
    s16 variant;
    u8 pad02[2];
    Position position;
    f32 zero10;
    f32 zero14;
    f32 zero18;
    f32 zero1C;
    TransformStorage transform;
    RenderContext render;
} Placement;

typedef struct PlacementState {
    u8 pad00[0xC];
    struct PlacementState *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[0x1C];
    f64 x;
    u8 pad48[8];
    f64 z;
    f32 scale;
    u8 pad5C[0x18];
    s16 shade;
    u8 pad76[0xA];
    u8 flags;
    u8 pad81[0x87];
    s32 mode;
    u8 pad10C[0x14];
    Placement placement;
} PlacementState;

typedef struct PlacementGroup {
    u8 pad00[0x3D8];
    Placement *members[4];
} PlacementGroup;

extern PlacementState *gEventTimer;
extern PlacementState *eventTimerTarget;
extern u8 gMotionSurfaceClass[];
extern Position eventTimerSpawnOffsets[][2];

void *getActorSlot(s16);
void updateEventTimerPose(void);
void func_8003F110(void *, s32 *, s16, s16);

/* Builds the timer's marker placement for one racer slot: picks the marker
 * offset from the target's shade, copies the target's index and position into
 * the marker, registers it in the group under variant, and sets up its render
 * transform. flags bit 0 selects the side, bit 1 mirrors x. */
void func_800365E0(u8 flags, u8 variant) {
    Placement *placement;
    PlacementGroup *group;
    Position *offset;

    u8 idx;
    u8 side;
    eventTimerTarget = gEventTimer->child;
    placement = &gEventTimer->placement;
    group = getActorSlot((s16)eventTimerTarget->index);
    idx = gMotionSurfaceClass[eventTimerTarget->shade];
    side = flags & 1;
    offset = &eventTimerSpawnOffsets[idx][side];
    placement->position.x = offset->x;
    placement->position.y = offset->y;
    placement->position.z = offset->z;
    if (flags & 2) {
        placement->position.x = -placement->position.x;
    }
    placement->zero1C = 0.0f;
    placement->zero10 = 0.0f;
    placement->zero14 = 0.0f;
    placement->zero18 = 0.0f;
    placement->variant = variant;
    updateEventTimerPose();

    gEventTimer->scale = 1.0f;
    gEventTimer->shade = eventTimerTarget->shade;
    gEventTimer->index = eventTimerTarget->index;
    gEventTimer->flags = 0x20;
    gEventTimer->flags |= 0x40;
    gEventTimer->mode = 0;
    group->members[variant] = placement;
    placement->transform.coords.x = gEventTimer->x;
    placement->transform.coords.z = gEventTimer->z;
    func_8003F110(&placement->render, placement->transform.words, 1, 0);
}
