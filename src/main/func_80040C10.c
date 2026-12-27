#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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

extern SceneState *D_800DB5D0;
extern SceneState *D_800DB5D4;
extern s16 D_801653C0;

void *func_80031B90(s16);
void func_8000172C(void);
void func_8000DEA8(u8);
void func_8000BB70(s32);

void func_80040C10(void) {
    ScenePayload *child_payload;
    ScenePayload *payload;
    SceneGroup *group;

    D_800DB5D4 = D_800DB5D0->child;
    child_payload = &D_800DB5D4->payload;
    payload = &D_800DB5D0->payload;
    D_800DB5D4 = D_800DB5D0->child->child;
    group = func_80031B90((s16)D_800DB5D4->index);

    D_800DB5D0->position.x = group->positions[payload->selector].x;
    D_800DB5D0->position.y = group->positions[payload->selector].y;
    D_800DB5D0->position.z = group->positions[payload->selector].z;

    D_800DB5D0->matrix = D_800DB5D4->matrix;
    if (D_800DB5D0->flags & 0x40) {
        child_payload->active_bits ^= 1U << payload->selector;
        D_800DB5D0->update = func_8000172C;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        func_8000BB70(((u16)~D_800DB5D4->index) & 3);
        return;
    }
    func_8000DEA8(0);
    func_8000BB70(3);
}

