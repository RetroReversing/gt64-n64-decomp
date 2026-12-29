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

/* Copies the target's position to the event timer and builds its orientation matrix from the target's pitch and yaw. */
void syncTimerCarToTarget(void) {
    Mtx pitchMtx, yawMtx, rotMtx;

    gTimerTarget = gEventTimer->child;
    gEventTimer->x = gTimerTarget->x;
    gEventTimer->y = gTimerTarget->y;
    gEventTimer->z = gTimerTarget->z;
    guRotate(&pitchMtx, gTimerTarget->pitch, 1.0f, 0.0f, 0.0f);
    guRotate(&yawMtx, gTimerTarget->yaw, 0.0f, 0.0f, 1.0f);
    guMtxCatL(&yawMtx, &pitchMtx, &rotMtx);
    guMtxCatL(&rotMtx, &gTimerTarget->matrix, &gEventTimer->matrix);
}
