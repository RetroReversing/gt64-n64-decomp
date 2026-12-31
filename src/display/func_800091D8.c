#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
u32 osVirtualToPhysical(void *);
extern s32 D_38F800;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#define gDPSetFillColor(pkt, d) gDPSetColor(pkt, 0xF7, d)
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#define gDPSetOtherMode(pkt, mode0, mode1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xEF, 24, 8) | (mode0); _g->words.w1 = (mode1); }
#define gDPSetDepthImage(pkt, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFE, 24, 8); _g->words.w1 = (unsigned int)(i); }
#define gDPSetColorImage(pkt, f, s, w, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFF, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w)-1, 0, 12); _g->words.w1 = (unsigned int)(i); }
extern Gfx *gGfxDlWritePtr;
extern u8 gDrawFrameBufferIndex;
extern char D_803B5000[];

/* Appends display-list commands that clear the depth buffer and the current color buffer page (the frame buffer for the next frame) to the given fill color. */ void func_800091D8(void) {
    gDPPipeSync(gGfxDlWritePtr++);
    { Gfx *_g = gGfxDlWritePtr++; _g->words.w0 = 0xBA001402; _g->words.w1 = 0x00300000; }
    gDPSetDepthImage(gGfxDlWritePtr++, &D_38F800);
    gDPSetColorImage(gGfxDlWritePtr++, 0, 2, 320, &D_38F800);
    gDPSetFillColor(gGfxDlWritePtr++, 0xFFFCFFFC);
    gDPFillRectangle(gGfxDlWritePtr++, 0, 0, 319, 239);
    gDPPipeSync(gGfxDlWritePtr++);
    gDPSetColorImage(gGfxDlWritePtr++, 0, 2, 320, osVirtualToPhysical((void *)((u32)D_803B5000 + (u32)gDrawFrameBufferIndex * 0x25800U)));
    gDPSetFillColor(gGfxDlWritePtr++, 0x10001);
    gDPFillRectangle(gGfxDlWritePtr++, 0, 0, 319, 239);
    gDPPipeSync(gGfxDlWritePtr++);
}

