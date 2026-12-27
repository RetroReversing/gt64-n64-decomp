#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s16 D_800A93A4;
extern s32 D_801A1160;
extern s32 D_801A1164;
extern s32 D_801A1168;
extern s32 D_801A116C;

typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gDPPipeSync(pkt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }

void spResetRenderState(void **arg0) {
    Gfx *gfx;

    gfx = (Gfx *)(*arg0);
    D_800A93A4 = 0;
    D_801A1168 = 0;
    D_801A116C = 0;
    D_801A1160 = 0x140;
    D_801A1164 = 0xF0;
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
    *arg0 = gfx;
}

