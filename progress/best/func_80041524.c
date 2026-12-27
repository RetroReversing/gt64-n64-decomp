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
        u8 pad4C[4];
        u32 firstMask;
        u32 secondMask;
        u8 pad58[8];
        u8 perSlot[4];
        u8 pad64[5];
        u8 total;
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
extern f64 D_800AD4E8, D_800AD4F0, D_800AD4F8;

void func_8000172C(void);
void func_80041888(void);
s32 guRandom(void);
void func_80041ACC(SceneState *, SceneState *, f32, f32, f32);
void func_80041B7C(void *, s16, f64, f64, f64, Block64 *);

void func_80041524(s16 mode, u32 *requested) {
    ScenePayload *parentPayload;
    SceneObject *owner;
    ScenePayload *ownerPayload;
    SceneObject *nested;
    u8 *perSlot;
    u32 mask;
    s16 scanned;
    u16 slot;
    struct {
        unsigned char top : 1;
        unsigned char flipX : 1;
        unsigned char flipY : 1;
        unsigned char flipZ : 1;
        unsigned char index : 4;
    } selector;
    s32 half;
    f32 x, y, z;
    s32 remainder;
    f64 zJitter;

    parentPayload = &D_800DB5D4->payload;
    mask = *requested;
    scanned = 0;
    slot = 3;
    do {
        u32 bit = 8 >> scanned;
        if (mask & bit) {
            *requested = mask & ~bit;
            break;
        }
        scanned++;
        slot--;
    } while (scanned < 4);
    if (scanned == 4 || parentPayload->child.total >= 6 ||
        *(perSlot = &parentPayload->child.perSlot[slot]) >= 3) {
        D_800DB5D0->header.links.step = func_8000172C;
        return;
    }

    owner = D_800DB5D0;
    ownerPayload = &owner->payload;
    ownerPayload->owner.selected = slot;
    /* IDO places all selector fields in this first byte on big-endian MIPS. */
    *(u8 *)&selector = parentPayload->child.selectors[slot];
    half = slot >> 1;
    (*perSlot)++;
    parentPayload->child.total++;

    x = D_80092DF0[selector.index][half].x;
    if (selector.flipX) {
        x = 0.0f - x;
    }
    y = (f32)((f64)D_80092DF0[selector.index][half].y - D_800AD4E8);
    if (selector.flipY) {
        y = 0.0f - y;
    }
    z = (f32)((f64)D_80092DF0[selector.index][half].z - 2.0);
    if (selector.flipZ) {
        z = 0.0f - z;
    }

    remainder = guRandom() % 1800;
    x = (f32)((f64)x + ((f64)(f32)remainder * D_800AD4F0 - 9.0));
    remainder = guRandom() % 1000;
    nested = D_800DB5D0->header.links.child->header.links.child;
    D_800DB5D4 = nested;

    zJitter = (f64)(f32)remainder * D_800AD4F8;
    ownerPayload->owner.x = nested->header.state.x;
    nested = D_800DB5D4;
    zJitter -= 5.0;
    ownerPayload->owner.y = nested->header.state.y;
    nested = D_800DB5D4;
    zJitter = (f64)z + zJitter;
    ownerPayload->owner.z = nested->header.state.z;
    z = (f32)zJitter;
    nested = D_800DB5D4;
    owner = D_800DB5D0;
    func_80041ACC(&owner->header.state, &nested->header.state, x, y, z);
    func_80041B7C(ownerPayload, mode, (f64)x, (f64)y, (f64)z, &parentPayload->child.block);
    D_800DB5D0->header.links.step = func_80041888;
}
