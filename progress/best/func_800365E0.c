typedef struct Position {
    f32 x;
    f32 y;
    f32 z;
} Position;

typedef struct RenderContext {
    s16 count;
    u8 pad02[2];
    void *descriptors;
    s32 *transforms;
} RenderContext;

typedef union TransformStorage {
    s32 words[18];
    struct {
        u8 pad00[0x20];
        f64 x;
        f64 z;
        u8 pad30[0x18];
    } coords;
} TransformStorage;

typedef struct Placement {
    s16 variant;
    u8 pad02[2];
    Position position;
    f32 zero10;
    f32 zero14;
    f32 zero18;
    f32 zero1C;
    TransformStorage transform;
    RenderContext render;
} Placement;

typedef struct PlacementState {
    u8 pad00[0xC];
    struct PlacementState *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[0x1C];
    f64 x;
    u8 pad48[8];
    f64 z;
    f32 scale;
    u8 pad5C[0x18];
    s16 shade;
    u8 pad76[0xA];
    u8 flags;
    u8 pad81[0x87];
    s32 mode;
    u8 pad10C[0x14];
    Placement placement;
} PlacementState;

typedef struct PlacementGroup {
    u8 pad00[0x3D8];
    Placement *members[4];
} PlacementGroup;

extern PlacementState *D_800DB5D0;
extern PlacementState *D_800DB5D4;
extern u8 D_80093780[];
extern Position D_80092DF0[][2];

void *func_80031B90(s16);
void func_80036404(void);
void func_8003F110(void *, s32 *, s16, s16);

void func_800365E0(u8 flags, u8 variant) {
    Placement *placement;
    PlacementGroup *group;
    Position *offset;

    D_800DB5D4 = D_800DB5D0->child;
    placement = &D_800DB5D0->placement;
    group = func_80031B90((s16)D_800DB5D4->index);
    offset = &D_80092DF0[D_80093780[D_800DB5D4->shade]][flags & 1];
    placement->position.x = offset->x;
    placement->position.y = offset->y;
    placement->position.z = offset->z;
    if (flags & 2) {
        placement->position.x = -placement->position.x;
    }
    placement->zero1C = 0.0f;
    placement->zero10 = 0.0f;
    placement->zero14 = 0.0f;
    placement->zero18 = 0.0f;
    placement->variant = variant;
    func_80036404();

    D_800DB5D0->scale = 1.0f;
    D_800DB5D0->shade = D_800DB5D4->shade;
    D_800DB5D0->index = D_800DB5D4->index;
    D_800DB5D0->flags = 0x20;
    D_800DB5D0->flags |= 0x40;
    D_800DB5D0->mode = 0;
    group->members[variant] = placement;
    placement->transform.coords.x = D_800DB5D0->x;
    placement->transform.coords.z = D_800DB5D0->z;
    func_8003F110(&placement->render, placement->transform.words, 1, 0);
}
