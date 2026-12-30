#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct FloatVector {
    f32 x;
    f32 y;
    f32 z;
} FloatVector;

typedef struct VectorTable {
    u8 pad00[4];
    const FloatVector *vectors;
} VectorTable;

typedef struct VectorSelector {
    unsigned char unused : 1;
    unsigned char negate_x : 1;
    unsigned char negate_y : 1;
    unsigned char negate_z : 1;
    unsigned char index : 4;
} VectorSelector;

typedef struct {
    s32 words[16];
} Block64;

typedef union Transform64 {
    Block64 block;
    s64 align;
} Transform64;

typedef struct ScenePayload {
    VectorTable table;
    f64 x;
    f64 y;
    f64 z;
    u8 pad20[0x24];
    const VectorSelector *selector;
    u8 pad48[0x22];
    u8 steps;
} ScenePayload;

typedef struct SceneState {
    void (*step)(void);
    u8 pad04[8];
    struct SceneState *child;
    u8 pad10[0x78];
    Transform64 transform;
    u8 padC8[0x58];
    ScenePayload payload;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *eventTimerTarget;
extern const FloatVector eventTimerFallOffsetVectors[];

void loadSignedTableVector(VectorTable *, VectorSelector, f32 *, f32 *, f32 *);
void transformEventTimerPoint(SceneState *, SceneState *, f32, f32, f32);
void initEventTimerSpawn(void *, s16, f64, f64, f64, Block64 *);
void updateEventTimerFall(void);

/* Starts the fall: copies the child's vector selector into this object, computes the fall point, transforms the child to it and installs updateEventTimerFall as the step. */ void func_80040560(void) {
    VectorSelector selector;
    ScenePayload *source;
    ScenePayload *dest;
    f32 x;
    f32 y;
    f32 z;

    eventTimerTarget = gEventTimer->child;
    dest = &gEventTimer->payload;
    source = &eventTimerTarget->payload;
    selector = *source->selector;
    dest->table.vectors = eventTimerFallOffsetVectors;
    source->steps++;
    eventTimerTarget = gEventTimer->child->child;
    loadSignedTableVector(&dest->table, selector, &x, &y, &z);
    transformEventTimerPoint(gEventTimer, eventTimerTarget, x, y, z);
    initEventTimerSpawn(dest, 1, (f64)x, (f64)y, (f64)z, &eventTimerTarget->transform.block);
    gEventTimer->step = updateEventTimerFall;
}

