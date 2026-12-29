typedef union Transform64 {
    s32 words[16];
    s64 align;
} Transform64;

typedef struct SceneState {
    u8 pad00[0x40];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0x30];
    Transform64 transform;
} SceneState;

typedef struct { s32 words[16]; } Block64;

typedef struct SceneObject SceneObject;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Offset;

typedef union {
    struct {
        u8 pad00[8];
        f64 offsetX;
        f64 offsetY;
        f64 offsetZ;
        u8 pad20[0x10];
        f64 x;
        f64 y;
        f64 z;
        s16 selected;
    } owner;
    struct {
        Block64 block;
        u8 pad40[8];
        const u8 *selectors;
        u8 pad4C[0x18];
        u8 pending;
        u8 running;
    } child;
} ScenePayload;

struct SceneObject {
    union {
        SceneState state;
        struct {
            void (*step)(void);
            u8 pad04[8];
            SceneObject *child;
        } links;
    } header;
    u8 padC8[0x58];
    ScenePayload payload;
};

extern SceneObject *D_800DB5D0;
extern SceneObject *D_800DB5D4;
extern const Offset D_80092DF0[6][2];
extern f64 D_800AD4E0;

void func_8000172C(void);
void func_80041360(void);
void func_80041ACC(SceneState *, SceneState *, f32, f32, f32);
void func_80041B7C(void *, s16, f64, f64, f64, Block64 *);

void func_800410CC(void) {
    SceneObject *owner = D_800DB5D0;
    SceneObject *child = owner->header.links.child;
    ScenePayload *childPayload;
    ScenePayload *ownerPayload;
    u8 pending;
    u16 slot;
    struct {
        unsigned char top : 1;
        unsigned char flipX : 1;
        unsigned char flipY : 1;
        unsigned char flipZ : 1;
        unsigned char index : 4;
    } selector;
    u16 half;
    f32 x, y, z;
    f64 lift;
    f64 zWide;

    D_800DB5D4 = child;
    childPayload = &child->payload;
    pending = childPayload->child.pending;
    slot = 0;
    do {
        u32 mask = 1U << slot;
        if (pending & mask) {
            /* Read both masks before publishing either update. */
            u8 running = childPayload->child.running;
            childPayload->child.pending = pending & ~mask;
            childPayload->child.running = running | mask;
            owner = D_800DB5D0;
            break;
        }
        slot++;
    } while (slot < 4);
    if (slot == 4) {
        owner->header.links.step = func_8000172C;
        return;
    }

    ownerPayload = &owner->payload;
    ownerPayload->owner.selected = slot;
    /* IDO places all selector fields in this first byte on big-endian MIPS. */
    *(u8 *)&selector = childPayload->child.selectors[slot];
    half = slot >> 1;
    x = D_80092DF0[selector.index][half].x;
    if (selector.flipX) {
        x = 0.0f - x;
    }
    y = (f32)((f64)D_80092DF0[selector.index][half].y - 16.0);
    if (selector.flipY) {
        y = 0.0f - y;
    }
    z = D_80092DF0[selector.index][half].z;
    if (selector.flipZ) {
        z = 0.0f - z;
    }
    if (slot >= 2) {
        lift = D_800AD4E0;
    } else {
        lift = 20.0;
    }

    owner = D_800DB5D0;
    zWide = (f64)z;
    child = owner->header.links.child;
    zWide -= lift;
    child = child->header.links.child;
    z = (f32)zWide;
    D_800DB5D4 = child;
    ownerPayload->owner.x = D_800DB5D4->header.state.x;
    ownerPayload->owner.y = D_800DB5D4->header.state.y;
    ownerPayload->owner.z = D_800DB5D4->header.state.z;
    child = D_800DB5D4;
    owner = D_800DB5D0;
    func_80041ACC(&owner->header.state, &child->header.state, x, y, z);
    func_80041B7C(ownerPayload, 7, (f64)x, (f64)y, (f64)z, &childPayload->child.block);
    D_800DB5D0->header.links.step = func_80041360;
}
