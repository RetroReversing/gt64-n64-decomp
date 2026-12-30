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

typedef char VerifySelectorSize[(sizeof(VectorSelector) == 1) ? 1 : -1];

typedef union Transform64 {
    s32 words[16];
    s64 align;
} Transform64;

typedef struct ScenePayload {
    VectorTable table;
    u8 pad08[0x38];
    const VectorSelector *selectors;
    u8 pad44[0x27];
    u8 steps;
} ScenePayload;

typedef struct SceneState {
    void (*step)(void);
    u8 pad04[8];
    struct SceneState *child;
    u8 pad10[0x78];
    Transform64 transform;
    u8 padC8[0x44];
    f32 y_rotation;
    f32 x_rotation;
    u8 pad114[0xC];
    ScenePayload payload;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *eventTimerTarget;
extern const FloatVector gEventTimerPointVectors[];

void loadSignedTableVector(VectorTable *, VectorSelector, f32 *, f32 *, f32 *);
void transformEventTimerPoint(SceneState *, SceneState *, f32, f32, f32);
void initEventTimerSpawn(void *, s16, f64, f64, f64, Transform64 *);
void guRotate(Transform64 *, f32, f32, f32, f32);
void guMtxCatL(Transform64 *, Transform64 *, Transform64 *);
void updateEventTimerFromTarget(void);

/* Picks the next point on the event timer's path, rotates the target to face it, and moves the event timer to the next step. */
void func_80040288(void) {
    f32 x;
    f32 y;
    f32 z;
    Transform64 y_matrix;
    Transform64 x_matrix;
    Transform64 combined;
    VectorSelector selector;
    ScenePayload *source;
    ScenePayload *dest;

    eventTimerTarget = gEventTimer->child;
    dest = &gEventTimer->payload;
    source = &eventTimerTarget->payload;
    selector = source->selectors[source->steps];
    dest->table.vectors = gEventTimerPointVectors;
    source->steps++;
    eventTimerTarget = gEventTimer->child->child;
    loadSignedTableVector(&dest->table, selector, &x, &y, &z);
    transformEventTimerPoint(gEventTimer, eventTimerTarget, x, y, z);
    guRotate(&y_matrix, (f32)(0.0 - (f64)eventTimerTarget->y_rotation), 0.0f, 1.0f, 0.0f);
    guRotate(&x_matrix, eventTimerTarget->x_rotation, 1.0f, 0.0f, 0.0f);
    guMtxCatL(&x_matrix, &y_matrix, &combined);
    initEventTimerSpawn(dest, 0, (f64)x, (f64)y, (f64)z, &combined);
    gEventTimer->step = updateEventTimerFromTarget;
}

