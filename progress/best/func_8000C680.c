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

extern GridInput D_800A7F10[35];
extern Config D_800A8028;
extern Geom D_8015F230[35];
extern Render D_8015F578[35];
extern Geom D_8015F8C0[35];
extern s16 gFadeMode;
extern u32 gFadeColorR;
extern u32 gFadeColorG;
extern u32 gFadeColorB;
extern u32 gFadeAlpha;
extern s16 fadeState;
extern s16 D_8015FC26;

void func_8000C680(void) {
    Geom *g;
    Render *r;
    GridInput *inp;
    s16 x;
    s16 y;
    s16 i;
    s16 j;
    u16 width;

    gFadeMode = 0;
    g = D_8015F230;
    x = 0x40;
    for (i = 0; i < 5; i++) {
        y = 0x40;
        for (j = 0; j < 7; j++) {
            g->y = y;
            g->x = x;
            g->sx = 0x400;
            g->w = 0x800;
            g->pad6 = 0;
            g->sy = 0x400;
            g->h = 0x400;
            g->padE = 0;
            g->unk10 = 4;
            g->pad12 = 0;
            g->unk14 = 2;
            g->unk15 = 0;
            g->unk16 = 0;
            g->unk17 = 0;
            g++;
            y += 0x80;
        }
        x += 0x100;
    }

    gFadeColorB = 0xFF;
    gFadeColorG = gFadeColorB;
    gFadeColorR = 0xFF;
    gFadeAlpha = 0xFF;
    fadeState = 0;
    D_8015FC26 = 0xFF;

    g = D_8015F8C0;
    r = D_8015F578;
    inp = D_800A7F10;
    y = 0x40;
    for (i = 0; i < 7; i++) {
        x = 0x40;
        for (j = 0; j < 5; j++) {
            width = inp->h;
            g->y = y;
            g->sy = 0x400;
            g->h = width << 5;
            g->padE = 0;
            width = inp->w;
            g->x = x;
            g->sx = 0x400;
            g->w = width << 5;
            g->pad6 = 0;
            g->unk10 = width >> 4;
            g->pad12 = 0;
            g->unk14 = 2;
            g->unk15 = D_800A8028.unk14;
            width = D_800A8028.unk12;
            g->unk17 = 0;
            g->unk16 = width;
            r->unk0 = 0xFC1034;
            r->unk8 = 0;
            r->unkE = 0;
            r->unk10 = -1;
            r->tex0 = inp->tex;
            r->tex1 = inp->tex;
            r->w = ((inp->w >> 4) * 4) - 1;
            r->h = (inp->h * 4) - 1;
            r++;
            inp++;
            g++;
            x += 0x100;
        }
        y += 0x80;
    }
}
