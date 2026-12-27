#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Transform64 {
    s32 words[16];
} Transform64;

typedef struct ScenePayload {
    u8 pad00[8];
    f64 x;
    f64 y;
    f64 z;
    u8 pad20[0x3C];
    f32 speed;
    u8 pad60[0xA];
    u8 steps;
} ScenePayload;

typedef struct SceneState {
    void (*step)(void);
    u8 pad04[8];
    struct SceneState *child;
    u8 pad10[0xC];
    u32 tick;
    u8 pad20[2];
    u16 index;
    u8 pad24[0x64];
    Transform64 transform;
    u8 padC8[0x50];
    u8 flags;
    u8 pad119[7];
    ScenePayload payload;
} SceneState;

extern SceneState *D_800DB5D0;
extern SceneState *D_800DB5D4;
extern s16 D_801653C0;

void func_8000172C(void);
void func_8000BB70();
void func_8000DEA8(u8);
void func_80041ACC(SceneState *, SceneState *, f32, f32, f32);

void func_8004067C(void) {
    ScenePayload *child;
    ScenePayload *coords;

    D_800DB5D4 = D_800DB5D0->child;
    coords = &D_800DB5D0->payload;
    child = &D_800DB5D4->payload;
    D_800DB5D4 = D_800DB5D0->child->child;
    D_800DB5D0->tick++;
    if ((s32)D_800DB5D0->tick >= 5) {
        coords->z -= (f64)child->speed / 8.5;
    }
    func_80041ACC(D_800DB5D0, D_800DB5D4, (f32)coords->x, (f32)coords->y, (f32)coords->z);
    D_800DB5D0->transform = D_800DB5D4->transform;
    if (D_800DB5D0->flags & 0x40) {
        child->steps--;
        D_800DB5D0->step = func_8000172C;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        func_8000BB70(((u16)~D_800DB5D4->index) & 3);
        return;
    }
    func_8000DEA8(0);
    func_8000BB70(3);
}

