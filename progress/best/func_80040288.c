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

extern SceneState *D_800DB5D0;
extern SceneState *D_800DB5D4;
extern const FloatVector D_80094D70[];

void func_80041C74(VectorTable *, VectorSelector, f32 *, f32 *, f32 *);
void func_80041ACC(SceneState *, SceneState *, f32, f32, f32);
void func_80041B7C(void *, s16, f64, f64, f64, Transform64 *);
void func_8004CAE4(Transform64 *, f32, f32, f32, f32);
void guMtxCatL(Transform64 *, Transform64 *, Transform64 *);
void func_8004040C(void);

void func_80040288(void) {
    VectorSelector selector;
    f32 x;
    f32 y;
    f32 z;
    Transform64 y_matrix;
    Transform64 x_matrix;
    Transform64 combined;
    VectorTable *table;
    ScenePayload *source;
    SceneState *owner = D_800DB5D0;

    D_800DB5D4 = owner->child;
    source = &D_800DB5D4->payload;
    selector = source->selectors[source->steps];
    table = &owner->payload.table;
    table->vectors = D_80094D70;
    source->steps++;
    D_800DB5D4 = D_800DB5D0->child->child;
    func_80041C74(table, selector, &x, &y, &z);
    func_80041ACC(D_800DB5D0, D_800DB5D4, x, y, z);
    func_8004CAE4(&y_matrix, (f32)(0.0 - (f64)D_800DB5D4->y_rotation), 0.0f, 1.0f, 0.0f);
    func_8004CAE4(&x_matrix, D_800DB5D4->x_rotation, 1.0f, 0.0f, 0.0f);
    guMtxCatL(&x_matrix, &y_matrix, &combined);
    func_80041B7C(table, 0, (f64)x, (f64)y, (f64)z, &combined);
    D_800DB5D0->step = func_8004040C;
}
