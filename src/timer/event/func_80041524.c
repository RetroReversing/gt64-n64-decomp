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
        u8 pad4C[4];
        u32 firstMask;
        u32 secondMask;
        u8 pad58[8];
        u8 perSlot[4];
        u8 pad64[5];
        u8 total;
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
extern f64 kEventChildYOffset, kEventChildXJitterScale, kEventChildRandomZScale;

void eventTimerFree(void);
void eventTimerFallStep(void);
s32 guRandom(void);
void transformEventTimerPoint(SceneState *, SceneState *, f32, f32, f32);
void initEventTimerSpawn(void *, s16, f64, f64, f64, Block64 *);

/* Claims the lowest free child slot (bit in *requested) on the target, returns the timer to eventTimerFree if no slot or the target is full, otherwise places the child at a randomised offset from its slot template and sets its step to eventTimerFallStep. */ void func_80041524(s16 mode, u32 *requested) {
    s32 remainder;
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
    ScenePayload *parentPayload;
    ScenePayload *ownerPayload;
    s16 scanned;
    u16 slot;

    parentPayload = &eventTimerTarget->payload;
    scanned = 0;
    slot = 3;
    do {
        u32 bit = 8 >> scanned;
        if ((*requested) & bit) {
            *requested = (*requested) & ~bit;
            break;
        }
        scanned++;
        slot--;
    } while (scanned < 4);
    if (scanned == 4 || parentPayload->child.total >= 6 ||
        parentPayload->child.perSlot[slot] >= 3) {
        gEventTimer->header.links.step = eventTimerFree;
        return;
    }

    ownerPayload = &gEventTimer->payload;
    ownerPayload->owner.selected = slot;
    selector = *(const struct Selector *)&parentPayload->child.selectors[slot];
    parentPayload->child.perSlot[slot]++;
    parentPayload->child.total++;

    x = eventTimerSpawnOffsets[selector.index][slot >> 1].x;
    if (selector.flipX) {
        x = 0.0f - x;
    }
    y = (f32)((f64)eventTimerSpawnOffsets[selector.index][slot >> 1].y - kEventChildYOffset);
    if (selector.flipY) {
        y = 0.0f - y;
    }
    z = (f32)((f64)eventTimerSpawnOffsets[selector.index][slot >> 1].z - 2.0);
    if (selector.flipZ) {
        z = 0.0f - z;
    }

    remainder = guRandom() % 1800;
    x = (f32)((f64)x + ((f64)(f32)remainder * kEventChildXJitterScale - 9.0));
    remainder = guRandom() % 1000;
    z = (f32)((f64)z + ((f64)(f32)remainder * kEventChildRandomZScale - 5.0));
    eventTimerTarget = gEventTimer->header.links.child->header.links.child;

    ownerPayload->owner.x = eventTimerTarget->header.state.x;
    ownerPayload->owner.y = eventTimerTarget->header.state.y;
    ownerPayload->owner.z = eventTimerTarget->header.state.z;
    transformEventTimerPoint(&gEventTimer->header.state, &eventTimerTarget->header.state, x, y, z);
    initEventTimerSpawn(ownerPayload, mode, (f64)x, (f64)y, (f64)z, &parentPayload->child.block);
    gEventTimer->header.links.step = eventTimerFallStep;
}

