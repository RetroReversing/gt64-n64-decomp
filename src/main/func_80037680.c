#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct ShadowState {
    void (*next)(void);
    u8 pad04[8];
    struct ShadowState *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[2];
    char label[0x1A];
    f64 x;
    f64 y;
    f64 z;
    f32 scale;
    f32 velocityX;
    f32 velocityY;
    f32 velocityZ;
    u8 pad68[0xC];
    s16 shade;
    s16 texture;
    u8 pad78[8];
    u8 type;
    u8 pad81[0x87];
    s32 timer;
    u8 pad10C[0xC];
    u8 flags;
} ShadowState;

extern ShadowState *D_800DB5D0;
extern ShadowState *D_800DB5D4;
extern const char D_800AB9B0[];

int sprintf(char *, const char *, ...);
void func_800377C0(void);

void func_80037680(void) {
    D_800DB5D4 = D_800DB5D0->child;
    sprintf(D_800DB5D0->label, D_800AB9B0);
    D_800DB5D0->x = D_800DB5D4->x;
    D_800DB5D0->y = D_800DB5D4->y;
    D_800DB5D0->z = D_800DB5D4->z;
    D_800DB5D0->velocityX = 0.0f;
    D_800DB5D0->velocityZ = 0.0f;
    D_800DB5D0->velocityY = 0.0f;
    D_800DB5D0->type = 0x20;
    D_800DB5D0->timer = 0;
    D_800DB5D0->scale = 1.0f;
    D_800DB5D0->shade = D_800DB5D4->shade;
    D_800DB5D0->index = D_800DB5D4->index;
    D_800DB5D0->texture = 9;
    D_800DB5D0->flags |= 0x80;
    D_800DB5D0->next = func_800377C0;
}

