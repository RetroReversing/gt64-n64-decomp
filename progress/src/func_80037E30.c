typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;
typedef struct TransformState {
    u8 pad0[0xC];
    struct TransformState *child;
    u8 pad10[0x30];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0x30];
    Mtx matrix;
    u8 padC8[0x78];
    f32 pitch;
    u8 pad144[4];
    f32 yaw;
} TransformState;
extern TransformState *gEventTimer;
extern TransformState *gTimerTarget;
void guRotate(Mtx *, f32, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);

void func_80037E30(void) {
    Mtx a, b, c;

    gTimerTarget = gEventTimer->child;
    gEventTimer->x = gTimerTarget->x;
    gEventTimer->y = gTimerTarget->y;
    gEventTimer->z = gTimerTarget->z;
    guRotate(&a, gTimerTarget->pitch, 1.0f, 0.0f, 0.0f);
    guRotate(&b, gTimerTarget->yaw, 0.0f, 0.0f, 1.0f);
    guMtxCatL(&b, &a, &c);
    guMtxCatL(&c, &gTimerTarget->matrix, &gEventTimer->matrix);
}
