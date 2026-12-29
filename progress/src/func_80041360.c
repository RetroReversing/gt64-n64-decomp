typedef struct ScenePayload {
    u8 padding0[8];
    f64 x;
    f64 y;
    f64 z;
    u8 padding20[0x28];
    s16 flag_index;
    u8 padding4A[0x1B];
    u8 flags;
} ScenePayload;

typedef struct SceneState {
    void (*step)(void);
    u8 padding4[8];
    struct SceneState *child;
    u8 padding10[0x12];
    u16 index;
    u8 padding24[0xF4];
    u8 flags;
    u8 padding119[7];
    ScenePayload payload;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *gTimerTarget;
extern s16 D_801653C0;

void eventTimerFree(void);
void recordEventTimerEntry(u16);
void func_8000DEA8(u8);
void func_80041ACC(SceneState *, SceneState *, f32, f32, f32);

void func_80041360(void) {
    ScenePayload *child_state;
    ScenePayload *coords;

    gTimerTarget = gEventTimer->child;
    child_state = &gTimerTarget->payload;
    coords = &gEventTimer->payload;
    gTimerTarget = gEventTimer->child->child;
    coords->z -= 3.5;
    func_80041ACC(gEventTimer, gTimerTarget, (f32)coords->x, (f32)coords->y, (f32)coords->z);
    if (gEventTimer->flags & 0x40) {
        child_state->flags ^= 1U << coords->flag_index;
        gEventTimer->step = eventTimerFree;
    }

    if (D_801653C0 != 0) {
        u16 mask;

        func_8000DEA8(0);
        mask = (u16)((~(u32)gTimerTarget->index) & 3U);
        recordEventTimerEntry(mask);
        return;
    }
    func_8000DEA8(0);
    recordEventTimerEntry(3);
}
