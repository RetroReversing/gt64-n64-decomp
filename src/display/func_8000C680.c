#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Geom {
    s16 x;
    s16 sx;
    s16 w;
    s16 pad6;
    s16 y;
    s16 sy;
    s16 h;
    s16 padE;
    s16 unk10;
    s16 pad12;
    s8 unk14;
    u8 unk15;
    s8 unk16;
    s8 unk17;
} Geom;

typedef struct Render {
    s32 unk0;
    s32 tex0;
    s16 unk8;
    s16 w;
    s16 h;
    s16 unkE;
    s32 unk10;
    s32 tex1;
} Render;

typedef struct GridInput {
    u16 w;
    u16 h;
    s32 tex;
} GridInput;

typedef struct Config {
    u8 pad00[0x12];
    u16 unk12;
    u8 unk14;
} Config;

extern GridInput gGridInputs[35];
extern Config gGridConfig;
extern Geom gGridGeomA[35];
extern Render gGridRenders[35];
extern Geom gGridGeomB[35];
extern s16 gFadeMode;
extern u32 gFadeColorR;
extern u32 gFadeColorG;
extern u32 gFadeColorB;
extern u32 gFadeAlpha;
extern s16 fadeState;
extern s16 gFadeChunkIndex;

/* Fills the two grid layout tables: the first 5x7 block of geometry, the fade defaults, then a 7x5 block of geometry and render records taken from the grid input list. */ void func_8000C680(void) {
    Geom *geom;
    Render *render;
    GridInput *input;
    s16 x;
    s16 y;
    s16 i;
    s16 j;
    s32 width;

    gFadeMode = 0;
    geom = gGridGeomA;
    x = 0x40;
    for (i = 0; i < 5; i++) {
        y = 0x40;
        for (j = 0; j < 7; j++) {
            geom->y = y;
            geom->x = x;
            geom->sx = 0x400;
            geom->w = 0x800;
            geom->pad6 = 0;
            geom->sy = 0x400;
            geom->h = 0x400;
            geom->padE = 0;
            geom->unk10 = 4;
            geom->pad12 = 0;
            geom->unk14 = 2;
            geom->unk15 = 0;
            geom->unk16 = 0;
            geom->unk17 = 0;
            geom++;
            y += 0x80;
        }
        x += 0x100;
    }

    gFadeColorR = gFadeColorG = gFadeColorB = 0xFF;
    gFadeAlpha = 0xFF;
    fadeState = 0;
    gFadeChunkIndex = 0xFF;

    geom = gGridGeomB;
    render = gGridRenders;
    input = gGridInputs;
    y = 0x40;
    for (i = 0; i < 7; i++) {
        x = 0x40;
        for (j = 0; j < 5; j++) {
            width = input->h;
            geom->y = y;
            geom->sy = 0x400;
            geom->h = width << 5;
            geom->padE = 0;
            width = input->w;
            geom->x = x;
            geom->sx = 0x400;
            geom->w = width << 5;
            geom->pad6 = 0;
            geom->unk10 = width >> 4;
            geom->pad12 = 0;
            geom->unk14 = 2;
            geom->unk15 = gGridConfig.unk14;
            width = gGridConfig.unk12;
            geom->unk17 = 0;
            geom->unk16 = width & 0xFF;
            render->unk0 = 0xFC1034;
            render->unk8 = 0;
            render->unkE = 0;
            render->unk10 = -1;
            render->tex0 = input->tex;
            render->tex1 = input->tex;
            render->w = ((input->w >> 4) * 4) - 1;
            render->h = (input->h * 4) - 1;
            render++;
            input++;
            geom++;
            x += 0x100;
        }
        y += 0x80;
    }
}


