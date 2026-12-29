#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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

extern ShadowState *D_800DB5D0;
extern ShadowState *D_800DB5D4;

void *func_80031B90(s16);
void func_8004CAE4(Mtx *, f32, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void func_8000DEA8(u8);
void func_8000BB70(u16);

void func_800377C0(void) {
    ShadowGroup *group;
    ShadowState *state;
    Mtx rotationX;
    Mtx rotationY;
    Mtx rotationZ;
    Mtx yz;
    Mtx unused;

    group = func_80031B90((s16)D_800DB5D0->index);
    state = D_800DB5D0;
    D_800DB5D4 = state->child;
    if ((D_800DB5D4->flags & 0x30) == 0) {
        state->x = D_800DB5D4->x;
        D_800DB5D0->y = (f64)group->height + 5.5;
        D_800DB5D0->z = D_800DB5D4->z;
        func_8004CAE4(&rotationX, group->rotationX, 1.0f, 0.0f, 0.0f);
        func_8004CAE4(&rotationY, D_800DB5D4->angle, 0.0f, 1.0f, 0.0f);
        func_8004CAE4(&rotationZ, group->rotationZ, 0.0f, 0.0f, 1.0f);
        guMtxCatL(&rotationZ, &rotationY, &yz);
        guMtxCatL(&rotationX, &yz, &D_800DB5D0->matrix);
        if ((D_800DB5D4->renderFlags & 0x40) != 0) {
            u16 mask;

            func_8000DEA8(0);
            mask = (u16)((~(u32)D_800DB5D4->index) & 3U);
            func_8000BB70(mask);
            return;
        }
        func_8000DEA8(0);
        func_8000BB70(3);
    }
}

