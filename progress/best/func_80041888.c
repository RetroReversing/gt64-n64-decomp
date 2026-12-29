typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;

typedef struct ScenePayload {
    u8 padding0[8];
    f64 dx;
    f64 dy;
    f64 dz;
    u8 padding20[0x10];
    f64 base_x;
    f64 base_y;
    f64 base_z;
    s16 counter_index;
    u8 padding4A[0x12];
    f32 time;
    u8 counters[10];
} ScenePayload;

typedef struct SceneState {
    void (*update)(void);
    u8 padding4[8];
    struct SceneState *child;
    u8 padding10[0xC];
    s32 ticks;
    u8 padding20[2];
    u16 index;
    u8 padding24[0x1C];
    f64 x;
    f64 y;
    f64 z;
    u8 padding58[0x30];
    Mtx matrix;
    u8 paddingC8[0x50];
    u8 flags;
    u8 padding119[7];
    ScenePayload payload;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *gTimerTarget;
extern s16 D_801653C0;

void guMtxXFML(Mtx *, f32, f32, f32, f32 *, f32 *, f32 *);
void eventTimerFree(void);
void eventTimerUpdateSprite(u8);
void recordEventTimerEntry(u16);

void func_80041888(void) {
    SceneState *child;
    ScenePayload *child_payload;
    ScenePayload *payload;
    f32 dx;
    f32 dy;
    f32 dz;

    child = gTimerTarget = gEventTimer->child;
    payload = &gEventTimer->payload;
    gEventTimer->ticks = (s32)((u32)gEventTimer->ticks + 1U);
    child_payload = &child->payload;
    gTimerTarget = gEventTimer->child->child;
    payload->dy += 0.3 * (f64)(f32)gEventTimer->ticks;
    payload->dz += (f64)child_payload->time / 4.5 - 10.0;
    guMtxXFML(&gTimerTarget->matrix, (f32)payload->dx, (f32)payload->dy, (f32)payload->dz, &dx, &dy, &dz);
    gEventTimer->x = payload->base_x + (f64)dx;
    gEventTimer->y = payload->base_y + (f64)dy;
    gEventTimer->z = payload->base_z + (f64)dz;
    if (gEventTimer->flags & 0x40) {
        child_payload->counters[9]--;
        child_payload->counters[payload->counter_index]--;
        gEventTimer->update = eventTimerFree;
    }
    if (D_801653C0 != 0) {
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(~gTimerTarget->index & 3);
        return;
    }
    eventTimerUpdateSprite(0);
    recordEventTimerEntry(3);
}
