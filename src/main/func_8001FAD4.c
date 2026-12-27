#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Parameters {
    s16 mode;
    u8 pad02[0x56];
    s16 first;
    s16 second;
    s16 third;
} Parameters;

typedef struct Inner {
    u8 pad00[0x74];
    s16 mode;
    u8 pad76[0xF4];
    u16 setting;
} Inner;

typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Inner *inner;
    u8 pad10[0x12];
    s16 number;
    u8 pad24[0x40];
    f32 speed;
    u8 pad68[0xC];
    s16 mode;
    u8 pad76[0xA];
    s16 counter;
    u8 pad82[0x9E];
    Parameters *parameters;
    f32 scale;
    f32 offset_x;
    f32 offset_y;
    u8 pad130[0x28];
    u16 setting;
} State;

extern State *D_800DB5D0;
extern Inner *D_800DB5D4;
extern Parameters D_8008EB40;
void *func_800015C0(void (*)(void), u32, s32);
void func_800247FC(void);
void func_8001FBBC(void);

void func_8001FAD4(void) {
    D_800DB5D4 = D_800DB5D0->inner;
    D_800DB5D0->mode = D_800DB5D4->mode;
    func_800015C0(func_800247FC, 0x1810, 1);
    D_800DB5D0->number = 1;
    D_800DB5D0->speed = 0.0f;
    D_800DB5D0->parameters = &D_8008EB40;
    D_800DB5D0->offset_x = 0.0f;
    D_800DB5D0->offset_y = 0.0f;
    D_800DB5D0->scale = 1.0f;
    D_800DB5D0->counter = 0;
    D_8008EB40.mode = 3;
    D_8008EB40.first = 8;
    D_8008EB40.second = 8;
    D_8008EB40.third = 6;
    D_800DB5D0->setting = D_800DB5D4->setting;
    D_800DB5D0->next = func_8001FBBC;
}

