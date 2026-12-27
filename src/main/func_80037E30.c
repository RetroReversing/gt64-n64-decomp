#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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
extern TransformState *D_800DB5D0;
extern TransformState *D_800DB5D4;
void func_8004CAE4(Mtx *, f32, f32, f32, f32);
void guMtxCatL(Mtx *, Mtx *, Mtx *);

void func_80037E30(void) {
    Mtx a, b, c;

    D_800DB5D4 = D_800DB5D0->child;
    D_800DB5D0->x = D_800DB5D4->x;
    D_800DB5D0->y = D_800DB5D4->y;
    D_800DB5D0->z = D_800DB5D4->z;
    func_8004CAE4(&a, D_800DB5D4->pitch, 1.0f, 0.0f, 0.0f);
    func_8004CAE4(&b, D_800DB5D4->yaw, 0.0f, 0.0f, 1.0f);
    guMtxCatL(&b, &a, &c);
    guMtxCatL(&c, &D_800DB5D4->matrix, &D_800DB5D0->matrix);
}

