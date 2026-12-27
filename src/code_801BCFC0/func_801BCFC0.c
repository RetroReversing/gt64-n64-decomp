#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct DrawParams {
    u8 pad00[0x10];
    s32 x;
} DrawParams;

typedef struct UiState {
    u8 pad00[0x1C];
    u32 frame;
    u8 pad20[0x44];
    f32 scroll;
    u8 pad68[0xB8];
    DrawParams draw;
} UiState;

typedef struct DrawEntry {
    void *image;
    s16 x;
    s16 y;
} DrawEntry;

typedef struct Options {
    s32 values[4];
} Options;

extern UiState *D_800DB5D0;
extern Options D_801C198C;
extern u16 D_80093790;
extern DrawEntry D_80093850[];
extern f64 D_8008E7D0[];
void func_8000CF80(void *, s32, s32, s32, s32);
void func_8000B8F0(f64 *);

void func_801BCFC0(void) {
    Options local = D_801C198C;
    s32 frame = ((s32)D_800DB5D0->frame++ >> 2) & 3;

    func_8000CF80(&D_800DB5D0->draw, D_800DB5D0->draw.x, 0x62, 5, local.values[frame]);

    func_8000CF80((D_80093850 + D_80093790)[255].image,
                  (D_80093850 + D_80093790)[255].x,
                  (D_80093850 + D_80093790)[255].y, 5, local.values[frame]);
    D_800DB5D0->scroll = D_800DB5D0->scroll + 0.5;
    func_8000B8F0(D_8008E7D0);
}

