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

typedef struct Sel {
    unsigned char top : 1;
    unsigned char flipX : 1;
    unsigned char flipY : 1;
    unsigned char flipZ : 1;
    unsigned char index : 4;
} Sel;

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
        const Sel *selectors;
        u8 pad4C[4];
        u32 firstMask;
        u32 secondMask;
        u32 pending58;
        u8 pad5C[4];
        u8 perSlot[4];
        u8 pad64[5];
        u8 total;
        u8 pad6A[3];
        u8 active;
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

void eventTimerFree(void);
void recordEventTimerResult(void);
void transformEventTimerPoint(SceneState *, SceneState *, f32, f32, f32);
void initEventTimerSpawn(void *, s16, f64, f64, f64, Block64 *);

/* Claims the next free point slot for the event timer, places the point from the offset table with its flips, and queues the next step; frees the timer when no slot is left or six points are active. */ void func_80040DBC(void) {
    s16 scanned;
    u16 slot;
    ScenePayload *parentPayload;
    ScenePayload *ownerPayload;
    f32 x, y, z;
    Sel selector;

    eventTimerTarget = gEventTimer->header.links.child;
    parentPayload = &eventTimerTarget->payload;
    scanned = 0;
    slot = 3;
    do {
        if (parentPayload->child.pending58 & (0x80000 >> scanned)) {
            parentPayload->child.pending58 = parentPayload->child.pending58 ^ (0x80000 >> scanned);
            break;
        }
        scanned++;
        slot--;
    } while (scanned < 4);

    if (scanned == 4 || parentPayload->child.active >= 6) {
        gEventTimer->header.links.step = eventTimerFree;
        return;
    }

    ownerPayload = &gEventTimer->payload;
    parentPayload->child.active++;
    eventTimerTarget = gEventTimer->header.links.child->header.links.child;
    selector = parentPayload->child.selectors[slot];

    x = eventTimerSpawnOffsets[selector.index][slot >> 1].x;
    if (selector.flipX) {
        x = 0.0f - x;
    }
    y = (f32)((f64)eventTimerSpawnOffsets[selector.index][slot >> 1].y - 16.0);
    if (selector.flipY) {
        y = 0.0f - y;
    }
    z = eventTimerSpawnOffsets[selector.index][slot >> 1].z;
    if (selector.flipZ) {
        z = 0.0f - z;
    }

    transformEventTimerPoint(&gEventTimer->header.state, &eventTimerTarget->header.state, x, y, z);
    initEventTimerSpawn(ownerPayload, 4, 0.0, 0.0, 0.0, &parentPayload->child.block);
    gEventTimer->header.links.step = recordEventTimerResult;
}

