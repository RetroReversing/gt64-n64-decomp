#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef void (*ReplayCallback)(void);

typedef struct ReplayConfig {
    u16 player;
    u8 padding2[0x56];
    s16 default_a;
    s16 default_b;
    s16 default_c;
} ReplayConfig;

typedef struct ReplayChild {
    u8 padding0[0x16A];
    u16 mode;
} ReplayChild;

typedef struct ReplayState {
    ReplayCallback update;
    u8 padding4[8];
    ReplayChild *child;
    u8 padding10[0x12];
    u16 index;
    u8 padding24[2];
    char title[12];
    u8 padding32[0x32];
    f32 reset_value;
    u8 padding68[0x18];
    s16 flags;
    u8 padding82[0x9E];
    ReplayConfig *config;
    f32 scale;
    f32 position_a;
    f32 position_b;
    u8 padding130[0x18];
    u8 *setting_a;
    u8 *setting_b;
    s16 channel;
    s16 next_channel;
    s16 previous_channel;
    u8 padding156[2];
    u16 mode;
} ReplayState;

extern ReplayState *D_800DB5D0;
extern ReplayChild *D_800DB5D4;
extern ReplayConfig D_8008E9B0;
extern u8 D_8015FDF8[];
extern u8 D_80160450[];
extern const char D_800AA824[];

void func_800247FC(void);
void func_80013DC4(void);
void *func_800015C0(ReplayCallback, u32, s32);
s32 sprintf(char *, const char *, ...);

void func_80013C8C(void) {
    ReplayState *owner;
    u16 index;

    sprintf(D_800DB5D0->title, D_800AA824);
    func_800015C0(func_800247FC, 0x1810, 1);
    index = 2;
    D_800DB5D0->index = index;
    D_800DB5D0->reset_value = 0.0f;
    D_8008E9B0.player = index;
    D_800DB5D0->config = &D_8008E9B0;
    D_800DB5D0->position_a = 0.0f;
    D_800DB5D0->position_b = 104.0f;
    D_800DB5D0->scale = 0.5f;
    D_800DB5D0->flags = 0x2000;

    owner = D_800DB5D0;
    D_800DB5D4 = owner->child;
    owner->mode = D_800DB5D4->mode;
    D_800DB5D0->channel = -1;
    owner = D_800DB5D0;
    owner->next_channel = owner->channel + 1;
    D_800DB5D0->previous_channel = -1;

    D_8008E9B0.default_a = 5;
    D_8008E9B0.default_b = 4;
    D_8008E9B0.default_c = 2;
    D_800DB5D0->setting_a = D_8015FDF8;
    D_800DB5D0->setting_b = D_80160450;
    D_800DB5D0->update = func_80013DC4;
}

