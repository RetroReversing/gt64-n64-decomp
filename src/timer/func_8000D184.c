#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 data[0x18];
} Row18;

extern u8 gFadeOverlayDisplayList[];
extern u8 gFadeQuadDisplayList[];
extern Gfx *gGfxCursor;
extern Row18 gGridGeomA[];
extern s16 gFadeMode;
extern s32 gFadeStep;
extern s32 gFadeColorR;
extern s32 gFadeColorG;
extern s32 gFadeColorB;
extern s32 gFadeAlpha;

#define PKT(a, b) { Gfx *g = gGfxCursor++; g->w0 = (u32)(a); g->w1 = (u32)(b); }

/* Steps the screen fade alpha according to gFadeMode, then appends the display list commands that draw the fade overlay and the 35 rows of the fade quad buffer. */ void func_8000D184(void) {
    s32 i;
    s32 blendMode;

    if (gFadeMode == -1) {
        gFadeAlpha -= gFadeStep;
        if (gFadeAlpha <= 0) {
            gFadeAlpha = 0;
            gFadeMode = 0;
        }
    } else if (gFadeMode == 1) {
        gFadeAlpha += gFadeStep;
        if (gFadeAlpha >= 0xFF) {
            gFadeAlpha = 0xFF;
            gFadeMode = -4;
        }
    } else if (gFadeMode == 2) {
        gFadeAlpha = gFadeStep;
    }

    PKT(0xED040040, 0x004C0380);
    PKT(0xBA000E02, 0x00008000);
    PKT(0xC1000017, gFadeOverlayDisplayList);
    if (gFadeAlpha < 0xFF) {
        PKT(0xB900031D, 0x005041C8);
        PKT(0xFC119623, 0xFF2FFFFF);
        PKT(0xFA000000, ((gFadeColorR & 0xFF) << 0x18) | ((gFadeColorG & 0xFF) << 0x10) | ((gFadeColorB & 0xFF) << 8) | (gFadeAlpha & 0xFF));
        blendMode = 2;
    } else {
        PKT(0xB900031D, 0x0F0A4000);
        PKT(0xFC119623, 0xFF2FFFFF);
        PKT(0xFA000000, ((gFadeColorR & 0xFF) << 0x18) | ((gFadeColorG & 0xFF) << 0x10) | ((gFadeColorB & 0xFF) << 8) | 0xFF);
        blendMode = 0x40;
    }
    PKT(0xBA000C02, 0);
    PKT(0xBA001402, 0);
    PKT(0xB1000000, blendMode);
    PKT(0xC1000017, gFadeQuadDisplayList);

    for (i = 0; i < 35; i++) {
        PKT(0x03000000, &gGridGeomA[i]);
    }
}

