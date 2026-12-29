typedef struct ScenePosition {
    f64 x;
    f64 y;
    f64 z;
} ScenePosition;

typedef struct SceneGroup {
    u8 padding0[0x2D8];
    ScenePosition positions[8];
} SceneGroup;

typedef struct SceneMatrix {
    u32 words[16];
} SceneMatrix;

typedef struct ScenePayload {
    u8 padding0[0x48];
    s16 selector;
    u8 padding4A[0x1E];
    u8 active_bits;
} ScenePayload;

typedef struct SceneState {
    void (*update)(void);
    u8 padding4[8];
    struct SceneState *child;
    u8 padding10[0x12];
    u16 index;
    u8 padding24[0x1C];
    ScenePosition position;
    u8 padding58[0x30];
    SceneMatrix matrix;
    u8 paddingC8[0x50];
    u8 flags;
    u8 padding119[7];
    ScenePayload payload;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *gTimerTarget;
extern s16 D_801653C0;

void *getActorSlot(s16);
void eventTimerFree(void);
void func_8000DEA8(u8);
void recordEventTimerEntry(s32);

void func_80040C10(void) {
    ScenePayload *child_payload;
    ScenePayload *payload;
    SceneGroup *group;

    gTimerTarget = gEventTimer->child;
    child_payload = &gTimerTarget->payload;
    payload = &gEventTimer->payload;
    gTimerTarget = gEventTimer->child->child;
    group = getActorSlot((s16)gTimerTarget->index);

    gEventTimer->position.x = group->positions[payload->selector].x;
    gEventTimer->position.y = group->positions[payload->selector].y;
    gEventTimer->position.z = group->positions[payload->selector].z;

    gEventTimer->matrix = gTimerTarget->matrix;
    if (gEventTimer->flags & 0x40) {
        child_payload->active_bits ^= 1U << payload->selector;
        gEventTimer->update = eventTimerFree;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        recordEventTimerEntry(((u16)~gTimerTarget->index) & 3);
        return;
    }
    func_8000DEA8(0);
    recordEventTimerEntry(3);
}
