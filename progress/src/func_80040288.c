typedef struct FloatVector {
    f32 x;
    f32 y;
    f32 z;
} FloatVector;

typedef struct VectorTable {
    u8 pad00[4];
    const FloatVector *vectors;
} VectorTable;

typedef struct VectorSelector {
    unsigned char unused : 1;
    unsigned char negate_x : 1;
    unsigned char negate_y : 1;
    unsigned char negate_z : 1;
    unsigned char index : 4;
} VectorSelector;

typedef char VerifySelectorSize[(sizeof(VectorSelector) == 1) ? 1 : -1];

typedef union Transform64 {
    s32 words[16];
    s64 align;
} Transform64;

typedef struct ScenePayload {
    VectorTable table;
    u8 pad08[0x38];
    const VectorSelector *selectors;
    u8 pad44[0x27];
    u8 steps;
} ScenePayload;

typedef struct SceneState {
    void (*step)(void);
    u8 pad04[8];
    struct SceneState *child;
    u8 pad10[0x78];
    Transform64 transform;
    u8 padC8[0x44];
    f32 y_rotation;
    f32 x_rotation;
    u8 pad114[0xC];
    ScenePayload payload;
} SceneState;

extern SceneState *gEventTimer;
extern SceneState *gTimerTarget;
extern const FloatVector D_80094D70[];

void func_80041C74(VectorTable *, VectorSelector, f32 *, f32 *, f32 *);
void func_80041ACC(SceneState *, SceneState *, f32, f32, f32);
void func_80041B7C(void *, s16, f64, f64, f64, Transform64 *);
void guRotate(Transform64 *, f32, f32, f32, f32);
void guMtxCatL(Transform64 *, Transform64 *, Transform64 *);
void func_8004040C(void);

void func_80040288(void) {
    f32 x;
    f32 y;
    f32 z;
    Transform64 y_matrix;
    Transform64 x_matrix;
    Transform64 combined;
    VectorSelector selector;
    ScenePayload *source;
    ScenePayload *dest;

    gTimerTarget = gEventTimer->child;
    dest = &gEventTimer->payload;
    source = &gTimerTarget->payload;
    selector = source->selectors[source->steps];
    dest->table.vectors = D_80094D70;
    source->steps++;
    gTimerTarget = gEventTimer->child->child;
    func_80041C74(&dest->table, selector, &x, &y, &z);
    func_80041ACC(gEventTimer, gTimerTarget, x, y, z);
    guRotate(&y_matrix, (f32)(0.0 - (f64)gTimerTarget->y_rotation), 0.0f, 1.0f, 0.0f);
    guRotate(&x_matrix, gTimerTarget->x_rotation, 1.0f, 0.0f, 0.0f);
    guMtxCatL(&x_matrix, &y_matrix, &combined);
    func_80041B7C(dest, 0, (f64)x, (f64)y, (f64)z, &combined);
    gEventTimer->step = func_8004040C;
}
