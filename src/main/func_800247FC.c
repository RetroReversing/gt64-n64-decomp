#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct BackgroundImage {
    u16 width;
    u16 height;
} BackgroundImage;

typedef struct BackgroundSettings {
    u8 pad00[0x50];
    u32 descriptor;
} BackgroundSettings;

typedef struct BackgroundChild {
    u8 pad00[0x22];
    u16 index;
    u8 pad24[0xFC];
    BackgroundSettings *settings;
    f32 scale;
    f32 height;
} BackgroundChild;

typedef struct BackgroundState {
    void (*next)(void);
    u8 pad04[8];
    BackgroundChild *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[2];
    u16 index;
    u8 pad24[2];
    char name[0x1A];
    f64 x;
    f64 y;
    f64 height;
    f32 scale;
    u8 pad5C[0x24];
    u16 mode;
    u8 flags;
    u8 palette;
    u32 descriptor;
    BackgroundImage *image;
} BackgroundState;

extern BackgroundState *D_800DB5D0;
extern BackgroundChild *D_800DB5D4;
extern u16 D_800E8868;
extern BackgroundImage *D_8008F760[];
extern const char D_800AAB70[];

int sprintf(char *, const char *, ...);
void func_8000E238(void);
void func_800246B4(void);

void func_800247FC(void) {
    s32 index;
    BackgroundSettings *settings;

    sprintf(D_800DB5D0->name, D_800AAB70);
    D_800DB5D4 = D_800DB5D0->child;
    D_800DB5D0->index = D_800DB5D4->index;
    D_800DB5D0->x = 0.0;
    D_800DB5D0->y = 0.0;
    D_800DB5D0->height = D_800DB5D4->height;
    D_800DB5D0->scale = D_800DB5D4->scale;
    D_800DB5D0->mode = 0;
    D_800DB5D0->flags = 0x90;
    D_800DB5D0->palette = 0xE;
    settings = D_800DB5D4->settings;
    D_800DB5D0->descriptor = settings->descriptor;
    index = D_800E8868 - 1;
    D_800DB5D0->image = D_8008F760[index >> 1];
    func_8000E238();
    D_800DB5D0->flags |= 1;
    D_800DB5D0->next = func_800246B4;
    D_800DB5D0->timer = 0x7530;
}

