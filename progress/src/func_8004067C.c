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

extern SceneState *gEventTimer;
extern SceneState *gTimerTarget;
extern s16 D_801653C0;

void eventTimerFree(void);
void recordEventTimerEntry();
void func_8000DEA8(u8);
void func_80041ACC(SceneState *, SceneState *, f32, f32, f32);

void func_8004067C(void) {
    ScenePayload *child;
    ScenePayload *coords;

    gTimerTarget = gEventTimer->child;
    coords = &gEventTimer->payload;
    child = &gTimerTarget->payload;
    gTimerTarget = gEventTimer->child->child;
    gEventTimer->tick++;
    if ((s32)gEventTimer->tick >= 5) {
        coords->z -= (f64)child->speed / 8.5;
    }
    func_80041ACC(gEventTimer, gTimerTarget, (f32)coords->x, (f32)coords->y, (f32)coords->z);
    gEventTimer->transform = gTimerTarget->transform;
    if (gEventTimer->flags & 0x40) {
        child->steps--;
        gEventTimer->step = eventTimerFree;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        recordEventTimerEntry(((u16)~gTimerTarget->index) & 3);
        return;
    }
    func_8000DEA8(0);
    recordEventTimerEntry(3);
}
