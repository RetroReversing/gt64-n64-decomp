#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct RendererSetup {
    s16 count;
    u8 pad2[2];
    void *records;
    s32 *destination;
} RendererSetup;

typedef struct RenderBody {
    f32 q0;
    f32 q4;
    f32 q8;
    f32 qC;
    u16 form;
    u16 unset;
    u8 pad14[4];
    s32 renderer;
    u8 pad1C[0x1C];
    f64 x;
    f64 z;
    u8 pad48[2];
    s16 renderer_index;
    u8 pad4C[0x14];
    RendererSetup renderer_data;
} RenderBody;

typedef struct RenderState {
    u8 pad0[0xC];
    struct RenderState *child;
    u8 pad10[0x12];
    u16 index;
    u8 pad24[2];
    char label[0x1A];
    f64 x;
    u8 pad48[8];
    f64 z;
    f32 scale;
    u8 pad5C[0x18];
    s16 kind;
    s16 variant;
    u8 pad78[8];
    u8 flags;
    u8 pad81[0x87];
    s32 zero_state;
    u8 pad10C[0xC];
    u8 active;
    u8 pad119[7];
    RenderBody body;
} RenderState;

typedef struct RenderGroup {
    u8 pad0[0x3E8];
    RenderBody *body;
} RenderGroup;

extern RenderState *D_800DB5D0;
extern RenderState *D_800DB5D4;
extern u8 D_800E8839;
extern const char D_800AB9C0[];

void *func_80031B90(s16);
void func_800379B8(void);
void func_8003F110(void *, s32 *, s16, s16);
s32 sprintf(char *, const char *, ...);

void func_80037AC0(u16 form) {
    s16 extra;
    RenderBody *body;

    D_800DB5D4 = D_800DB5D0->child;
    body = &D_800DB5D0->body;
    body->q0 = 0.0f;
    body->q4 = 0.0f;
    body->q8 = 0.0f;
    body->qC = 0.0f;
    func_800379B8();
    sprintf(D_800DB5D0->label, D_800AB9C0);
    D_800DB5D0->flags = 0x20;
    D_800DB5D0->flags |= 0x40;
    D_800DB5D0->zero_state = 0;
    D_800DB5D0->scale = 1.0f;
    D_800DB5D0->kind = D_800DB5D4->kind;
    D_800DB5D0->index = D_800DB5D4->index;
    body->unset = 0xFFFF;
    body->form = form;
    if (D_800E8839 == 0x31) {
        extra = 10;
    } else {
        extra = 0;
    }
    D_800DB5D0->variant = (s16)(extra + form);
    D_800DB5D0->active |= 0x80;
    ((RenderGroup *)func_80031B90((s16)D_800DB5D0->index))->body = body;
    body->x = D_800DB5D0->x;
    body->z = D_800DB5D0->z;
    func_8003F110(&body->renderer_data, &body->renderer, 1, (s16)D_800DB5D4->index);
    body->renderer |= 0x60000000;
    D_800DB5D4->body.renderer_index = (s16)(body->renderer & 0x3FF);
}

