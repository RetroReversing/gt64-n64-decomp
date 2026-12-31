#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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

extern RenderState *gEventTimer;
extern RenderState *eventTimerTarget;
extern u8 eventRegionCode;
extern const char eventTimerLabelBody[];

void *getActorSlot(s16);
void updateEventTimerTransform(void);
void func_8003F110(void *, s32 *, s16, s16);
s32 sprintf(char *, const char *, ...);

/* Sets up the event timer's label, render body and renderer for the given body form; the 'form' value is offset for one game mode. */ void func_80037AC0(u16 form) {
    s16 formOffset;
    RenderBody *body;

    eventTimerTarget = gEventTimer->child;
    body = &gEventTimer->body;
    body->q0 = 0.0f;
    body->q4 = 0.0f;
    body->q8 = 0.0f;
    body->qC = 0.0f;
    updateEventTimerTransform();
    sprintf(gEventTimer->label, eventTimerLabelBody);
    gEventTimer->flags = 0x20;
    gEventTimer->flags |= 0x40;
    gEventTimer->zero_state = 0;
    gEventTimer->scale = 1.0f;
    gEventTimer->kind = eventTimerTarget->kind;
    gEventTimer->index = eventTimerTarget->index;
    body->unset = 0xFFFF;
    body->form = form;
    if (eventRegionCode == 0x31) {
        formOffset = 10;
    } else {
        formOffset = 0;
    }
    gEventTimer->variant = (s16)(formOffset + form);
    gEventTimer->active |= 0x80;
    ((RenderGroup *)getActorSlot((s16)gEventTimer->index))->body = body;
    body->x = gEventTimer->x;
    body->z = gEventTimer->z;
    func_8003F110(&body->renderer_data, &body->renderer, 1, (s16)eventTimerTarget->index);
    body->renderer |= 0x60000000;
    eventTimerTarget->body.renderer_index = (s16)(body->renderer & 0x3FF);
}

