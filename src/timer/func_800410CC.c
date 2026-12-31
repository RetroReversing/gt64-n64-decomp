#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union Transform64 {
    s32 words[16];
    s64 align;
} Transform64;

typedef struct SceneState {
    u8 pad00[0x40];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0x30];
    Transform64 transform;
} SceneState;

typedef struct { s32 words[16]; } Block64;

typedef struct SceneObject SceneObject;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Offset;

typedef union {
    struct {
        u8 pad00[8];
        f64 offsetX;
        f64 offsetY;
        f64 offsetZ;
        u8 pad20[0x10];
        f64 x;
        f64 y;
        f64 z;
        s16 selected;
    } owner;
    struct {
        Block64 block;
        u8 pad40[8];
        const u8 *selectors;
        u8 pad4C[0x18];
        u8 pending;
        u8 running;
    } child;
} ScenePayload;

struct SceneObject {
    union {
        SceneState state;
        struct {
            void (*step)(void);
            u8 pad04[8];
            SceneObject *child;
        } links;
    } header;
    u8 padC8[0x58];
    ScenePayload payload;
};

extern SceneObject *gEventTimer;
extern SceneObject *eventTimerTarget;
extern const Offset eventTimerSpawnOffsets[6][2];
extern f64 gEventTimerLiftHigh;

void eventTimerFree(void);
void eventTimerUpdatePoint(void);
void transformEventTimerPoint(SceneState *, SceneState *, f32, f32, f32);
void initEventTimerSpawn(void *, s16, f64, f64, f64, Block64 *);

/* Claims the first pending slot of the timer's child, marks it running, and
 * moves the timer owner to that slot's offset position. */
void func_800410CC(void) {
    f64 lift;
    f32 x;
    f32 y;
    f32 z;
    struct Selector {
        unsigned char top : 1;
        unsigned char flipX : 1;
        unsigned char flipY : 1;
        unsigned char flipZ : 1;
        unsigned char index : 4;
    } selector;
    ScenePayload *childPayload;
    ScenePayload *ownerPayload;
    u16 slot;
    u8 pending;

    eventTimerTarget = gEventTimer->header.links.child;
    childPayload = &eventTimerTarget->payload;
    pending = childPayload->child.pending;
    for (slot = 0; slot < 4; slot++) {
        u32 mask = 1U << slot;
        if (pending & mask) {
            childPayload->child.pending = pending & ~mask;
            childPayload->child.running |= mask;
            break;
        }
    }
    if (slot == 4) {
        gEventTimer->header.links.step = eventTimerFree;
        return;
    }

    ownerPayload = &gEventTimer->payload;
    ownerPayload->owner.selected = slot;
    selector = *(const struct Selector *)&childPayload->child.selectors[slot];
    x = eventTimerSpawnOffsets[selector.index][slot >> 1].x;
    if (selector.flipX) {
        x = 0.0f - x;
    }
    y = eventTimerSpawnOffsets[selector.index][slot >> 1].y - 16.0;
    if (selector.flipY) {
        y = 0.0f - y;
    }
    z = eventTimerSpawnOffsets[selector.index][slot >> 1].z;
    if (selector.flipZ) {
        z = 0.0f - z;
    }
    if (slot >= 2) {
        lift = gEventTimerLiftHigh;
    } else {
        lift = 20.0;
    }
    z = z - lift;

    eventTimerTarget = gEventTimer->header.links.child->header.links.child;
    ownerPayload->owner.x = eventTimerTarget->header.state.x;
    ownerPayload->owner.y = eventTimerTarget->header.state.y;
    ownerPayload->owner.z = eventTimerTarget->header.state.z;
    transformEventTimerPoint(&gEventTimer->header.state, &eventTimerTarget->header.state, x, y, z);
    initEventTimerSpawn(ownerPayload, 7, (f64)x, (f64)y, (f64)z, &childPayload->child.block);
    gEventTimer->header.links.step = eventTimerUpdatePoint;
}

