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
void eventTimerSpawnChild(s16, u32 *);

/* Makes the timer's linked child the current target, then spawns event type 5 using that child's second mask. */ void func_800414E8(void) {
    SceneObject *child = gEventTimer->header.links.child;
    eventTimerTarget = child;
    eventTimerSpawnChild(5, &eventTimerTarget->payload.child.secondMask);
}

