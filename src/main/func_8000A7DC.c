#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;

typedef struct {
    s32 mode;
    s32 ulx;
    s32 uly;
    s32 lrx;
    s32 lry;
} Scissor;

typedef struct {
    u8 pad0[0xC8];
    u16 mC8;
    u8 padCA[2];
    s32 mCC;
    Scissor *mD0;
} State;

extern Gfx *D_8010FFC8;
extern State *D_8010FFCC;
extern char D_8011A5A0[];
extern char D_8011A5A8[];

#define PKT(a, b) { Gfx *_g = D_8010FFC8++; _g->words.w0 = (a); _g->words.w1 = (b); }

void func_8000A7DC(void) {
    PKT(0xBC00000E, (u32)D_8010FFCC->mC8);
    PKT(0x01030040, (u32)((u8 *)D_8010FFCC + 0x80000008));
    PKT(0x01010040, (u32)((u8 *)D_8010FFCC + 0x80000088));
    PKT(0x01010040, (u32)((u8 *)D_8010FFCC + 0x80000048));
    PKT(0x03800010, (u32)(D_8010FFCC->mCC + 0x80000000));
    PKT(0xED000000 | (((s32)((f32)D_8010FFCC->mD0->ulx * 4.0f) & 0xFFF) << 0xC) | ((s32)((f32)D_8010FFCC->mD0->uly * 4.0f) & 0xFFF),
        ((D_8010FFCC->mD0->mode & 3) << 0x18) | (((s32)((f32)D_8010FFCC->mD0->lrx * 4.0f) & 0xFFF) << 0xC) | ((s32)((f32)D_8010FFCC->mD0->lry * 4.0f) & 0xFFF));
    PKT(0xBC000002, 0x80000040);
    PKT(0x03860010, (u32)&D_8011A5A8);
    PKT(0x03880010, (u32)&D_8011A5A0);
    PKT(0xE7000000, 0);
}

