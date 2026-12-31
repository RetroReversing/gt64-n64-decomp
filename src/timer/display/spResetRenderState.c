#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s16 gSpriteRenderFlags;
extern s32 screenWidth;
extern s32 screenHeight;
extern s32 screenOriginX;
extern s32 screenOriginY;

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gDPPipeSync(pkt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }

/* Resets the render state at the start of a frame: pipe sync, default modes, and the screen size, then advances the display list cursor. */ void spResetRenderState(void **gGfxCursor) {
    Gfx *gfx;

    gfx = (Gfx *)(*gGfxCursor);
    gSpriteRenderFlags = 0;
    screenOriginX = 0;
    screenOriginY = 0;
    screenWidth = 0x140;
    screenHeight = 0xF0;
    gDPPipeSync(gfx++);
    gRawWords(gfx++, 0xBA001402, 0);
    gRawWords(gfx++, 0xBB000001, 0x80008000);
    gRawWords(gfx++, 0xB9000002, 0);
    gRawWords(gfx++, 0xBA001301, 0);
    gRawWords(gfx++, 0xBA000C02, 0x2000);
    gRawWords(gfx++, 0xBA000903, 0xC00);
    gRawWords(gfx++, 0xBA001102, 0);
    gRawWords(gfx++, 0xBA001001, 0);
    gRawWords(gfx++, 0xBA000E02, 0);
    gRawWords(gfx++, 0xB900031D, 0x0F0A7008);
    *gGfxCursor = gfx;
}

