typedef union SceneMatrix {
    u64 alignment;
    u8 bytes[0x40];
} SceneMatrix;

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
    SceneMatrix matrix;
    u8 paddingC8[0x50];
    u8 flags;
    u8 padding119[7];
    ScenePayload payload;
} SceneState;

extern SceneState *D_800DB5D0;
extern SceneState *D_800DB5D4;
extern f64 D_800AD500;
extern s16 D_801653C0;

void guMtxXFML(SceneMatrix *, f32, f32, f32, f32 *, f32 *, f32 *);
void func_8000172C(void);
void func_8000DEA8(u8);
void func_8000BB70(s16);

void func_80041888(void) {
    SceneState *child;
    ScenePayload *child_payload;
    u8 *child_bytes;
    ScenePayload *payload;
    f32 dx;
    f32 dy;
    f32 dz;

    child = D_800DB5D4 = D_800DB5D0->child;
    payload = &D_800DB5D0->payload;
    D_800DB5D0->ticks = (s32)((u32)D_800DB5D0->ticks + 1U);
    child_payload = &child->payload;
    child_bytes = (u8 *)child + 0x120;
    D_800DB5D4 = D_800DB5D0->child->child;
    payload->dy += D_800AD500 * (f64)(f32)D_800DB5D0->ticks;
    payload->dz += (f64)child_payload->time / 4.5 - 10.0;
    guMtxXFML(&D_800DB5D4->matrix, (f32)payload->dx, (f32)payload->dy, (f32)payload->dz, &dx, &dy, &dz);
    D_800DB5D0->x = payload->base_x + (f64)dx;
    D_800DB5D0->y = payload->base_y + (f64)dy;
    D_800DB5D0->z = payload->base_z + (f64)dz;
    if (D_800DB5D0->flags & 0x40) {
        child_payload->counters[9]--;
        child_bytes[0x60 + payload->counter_index]--;
        D_800DB5D0->update = func_8000172C;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        func_8000BB70(~D_800DB5D4->index & 3);
        return;
    }
    func_8000DEA8(0);
    func_8000BB70(3);
}
