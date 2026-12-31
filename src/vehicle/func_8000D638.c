#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 data[0x18];
} Row18;

extern u8 gScreenFadeDisplayList[];
extern Gfx *gGfxCursor;
extern Row18 gGridRenders[];
extern Row18 gGridGeomB[];
extern s16 fadeState;
extern s32 fadeStep;
extern s32 fadeAlpha;

#define PKT(a, b) { Gfx *g = gGfxCursor++; g->w0 = (u32)(a); g->w1 = (u32)(b); }

/* Steps the screen fade (fadeState -1 fades out, 0 is idle, anything else
 * fades in) and emits the fade overlay: a blended tint plus 35 tile pairs. */
void func_8000D638(void) {
    s32 tile;
    s32 blendMode;

    if (fadeState == -1) {
        fadeAlpha -= fadeStep;
        if (fadeAlpha <= 0) {
            fadeAlpha = 0;
            fadeState = 0;
        }
    } else {
        fadeAlpha += fadeStep;
        if (fadeAlpha >= 0xFF) {
            fadeAlpha = 0xFF;
            fadeState = -4;
        }
    }

    PKT(0xED040040, 0x004C0380);
    PKT(0xBA000E02, 0x00008000);
    PKT(0xC1000017, gScreenFadeDisplayList);
    if (fadeAlpha < 0xFF) {
        PKT(0xB900031D, 0x005041C8);
        PKT(0xFC119623, 0xFF2FFFFF);
        PKT(0xFA000000, (fadeAlpha & 0xFF) | ~0xFF);
        blendMode = 2;
    } else {
        PKT(0xB900031D, 0x0F0A4000);
        PKT(0xFC119623, 0xFF2FFFFF);
        PKT(0xFA000000, 0xFFFFFFFF);
        blendMode = 0;
    }
    PKT(0xBA000C02, 0);
    PKT(0xBA001402, 0);
    PKT(0xB1000000, blendMode);

    for (tile = 0; tile < 35; tile++) {
        PKT(0xC1000017, &gGridRenders[tile]);
        PKT(0x03000000, &gGridGeomB[tile]);
    }
}

