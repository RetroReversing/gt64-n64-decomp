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

extern SceneState *D_800DB5D0;
extern SceneState *D_800DB5D4;
extern s16 D_801653C0;

void func_8000172C(void);
void func_8000BB70(s16);
void func_8000DEA8(u8);
void func_80041ACC(SceneState *, SceneState *, f32, f32, f32);

void func_80041360(void) {
    ScenePayload *child_state;
    ScenePayload *coords;

    D_800DB5D4 = D_800DB5D0->child;
    child_state = &D_800DB5D4->payload;
    coords = &D_800DB5D0->payload;
    D_800DB5D4 = D_800DB5D0->child->child;
    coords->z -= 3.5;
    func_80041ACC(D_800DB5D0, D_800DB5D4, (f32)coords->x, (f32)coords->y, (f32)coords->z);
    if (D_800DB5D0->flags & 0x40) {
        child_state->flags ^= 1U << ((u32)coords->flag_index & 31U);
        D_800DB5D0->step = func_8000172C;
    }

    if (D_801653C0 != 0) {
        u16 inverted;

        func_8000DEA8(0);
        inverted = (u16)~D_800DB5D4->index;
        func_8000BB70(inverted & 3U);
        return;
    }
    func_8000DEA8(0);
    func_8000BB70(3);
}
