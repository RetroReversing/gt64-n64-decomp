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

typedef struct {
    s32 words[16];
} Block64;

typedef union Transform64 {
    Block64 block;
    s64 align;
} Transform64;

typedef struct ScenePayload {
    VectorTable table;
    f64 x;
    f64 y;
    f64 z;
    u8 pad20[0x24];
    const VectorSelector *selector;
    u8 pad48[0x22];
    u8 steps;
} ScenePayload;

typedef struct SceneState {
    void (*step)(void);
    u8 pad04[8];
    struct SceneState *child;
    u8 pad10[0x78];
    Transform64 transform;
    u8 padC8[0x58];
    ScenePayload payload;
} SceneState;

extern SceneState *D_800DB5D0;
extern SceneState *D_800DB5D4;
extern const FloatVector D_80094DD0[];

void func_80041C74(VectorTable *, VectorSelector, f32 *, f32 *, f32 *);
void func_80041ACC(SceneState *, SceneState *, f32, f32, f32);
void func_80041B7C(void *, s16, f64, f64, f64, Block64 *);
void func_8004067C(void);

void func_80040560(void) {
    VectorSelector selector;
    ScenePayload *dest;
    f32 x;
    f32 y;
    f32 z;
    ScenePayload *source;
    SceneState *owner = D_800DB5D0;

    D_800DB5D4 = owner->child;
    source = &D_800DB5D4->payload;
    selector = *source->selector;
    dest = &owner->payload;
    dest->table.vectors = D_80094DD0;
    source->steps++;
    D_800DB5D4 = D_800DB5D0->child->child;
    func_80041C74(&dest->table, selector, &x, &y, &z);
    func_80041ACC(D_800DB5D0, D_800DB5D4, x, y, z);
    func_80041B7C(dest, 1, (f64)x, (f64)y, (f64)z, &D_800DB5D4->transform.block);
    owner = D_800DB5D0;
    owner->step = func_8004067C;
}


