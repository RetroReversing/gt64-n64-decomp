#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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
    u16 drawFlags;          /* 0x0C8 */
    u8 padCA[2];
    s32 dlSegOffset;        /* 0x0CC */
    Scissor *scissor;       /* 0x0D0 */
} ViewState;

extern Gfx *gGfxDlWritePtr;
extern ViewState *gViewState;
extern char gEventPhaseRgbBuffer[];
extern char gViewLightBlock[];

#define GFX_PKT(a, b) { Gfx *_g = gGfxDlWritePtr++; _g->words.w0 = (a); _g->words.w1 = (b); }

/* Emits the display list commands that set up the current view: draw flags,
 * matrices, scissor rectangle and the two texture/data blocks. */
void func_8000A7DC(void) {
    GFX_PKT(0xBC00000E, (u32)gViewState->drawFlags);
    GFX_PKT(0x01030040, (u32)((u8 *)gViewState + 0x80000008));
    GFX_PKT(0x01010040, (u32)((u8 *)gViewState + 0x80000088));
    GFX_PKT(0x01010040, (u32)((u8 *)gViewState + 0x80000048));
    GFX_PKT(0x03800010, (u32)(gViewState->dlSegOffset + 0x80000000));
    GFX_PKT(0xED000000 | (((s32)((f32)gViewState->scissor->ulx * 4.0f) & 0xFFF) << 0xC) | ((s32)((f32)gViewState->scissor->uly * 4.0f) & 0xFFF),
        ((gViewState->scissor->mode & 3) << 0x18) | (((s32)((f32)gViewState->scissor->lrx * 4.0f) & 0xFFF) << 0xC) | ((s32)((f32)gViewState->scissor->lry * 4.0f) & 0xFFF));
    GFX_PKT(0xBC000002, 0x80000040);
    GFX_PKT(0x03860010, (u32)&gViewLightBlock);
    GFX_PKT(0x03880010, (u32)&gEventPhaseRgbBuffer);
    GFX_PKT(0xE7000000, 0);
}

