/* its saved C fitted to the target by autopilot */
typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;

typedef struct ShadowState {
    u8 pad00[0xC];
    struct ShadowState *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[0x1C];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0xC];
    f32 angle;
    u8 pad68[0x20];
    Mtx matrix;
    u8 padC8[0x51];
    u8 flags;
    u8 pad11A[0x56];
    u32 renderFlags;
} ShadowState;

typedef struct ShadowGroup {
    u8 pad00[0x2AC];
    f32 rotationX;
    f32 rotationZ;
    f32 height;
} ShadowGroup;

extern ShadowState *gEventTimer;
extern ShadowState *gTimerTarget;

void *getActorSlot(s16);
void guRotate(Mtx *, f32, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void func_8000DEA8(u8);
void recordEventTimerEntry(u16);

void func_800377C0(void) {
    ShadowGroup *group;
    ShadowState *state;
    Mtx rotationX;
    Mtx rotationY;
    Mtx rotationZ;
    Mtx yz;
    Mtx unused;

    group = getActorSlot((s16)gEventTimer->index);
    state = gEventTimer;
    gTimerTarget = state->child;
    if ((gTimerTarget->flags & 0x30) == 0) {
        state->x = gTimerTarget->x;
        gEventTimer->y = (f64)group->height + 5.5;
        gEventTimer->z = gTimerTarget->z;
        guRotate(&rotationX, group->rotationX, 1.0f, 0.0f, 0.0f);
        guRotate(&rotationY, gTimerTarget->angle, 0.0f, 1.0f, 0.0f);
        guRotate(&rotationZ, group->rotationZ, 0.0f, 0.0f, 1.0f);
        guMtxCatL(&rotationZ, &rotationY, &yz);
        guMtxCatL(&rotationX, &yz, &gEventTimer->matrix);
        if ((gTimerTarget->renderFlags & 0x40) != 0) {
            u16 mask;

            func_8000DEA8(0);
            mask = (u16)((~(u32)gTimerTarget->index) & 3U);
            recordEventTimerEntry(mask);
            return;
        }
        func_8000DEA8(0);
        recordEventTimerEntry(3);
    }
}
