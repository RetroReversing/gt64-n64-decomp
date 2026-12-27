#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct MenuGraphics MenuGraphics;
typedef struct MenuTask MenuTask;

typedef struct MenuState {
    void (*update)(void);
    u8 pad04[0x70];
    u16 selection;
    u8 pad76[0x92];
    MenuGraphics *graphics;
    u8 pad10c[0x54];
    s16 active;
} MenuState;

typedef struct Options {
    u8 pad00[0x18];
    s16 flags;
} Options;

extern Options D_80162CA0;
extern s16 D_80162CE2;
extern MenuGraphics D_801C0528;
extern MenuState *D_800DB5D0;

void func_801A263C(s32, u8);
s32 func_801A27B8(s32);
MenuTask *func_800015C0(void (*)(void), s32, s32);
void func_801AA924(void);
void func_801AAA74(void);
void func_801AA22C(void);
void func_801A9EF0(void);

void func_801AA134(void) {
    s32 result;

    func_801A263C((s32)&D_80162CE2, 0xD);
    D_800DB5D0->selection = D_80162CE2 + 1;
    result = func_801A27B8(1);
    if (result > 0) {
        D_800DB5D0->graphics = &D_801C0528;
        D_80162CA0.flags &= 0xFFDF;
        func_800015C0(func_801AA924, 0x4B91, 1);
        func_800015C0(func_801AAA74, 0x4B92, 1);
        D_800DB5D0->active = 1;
        D_800DB5D0->update = func_801AA22C;
    } else if (result < 0) {
        D_80162CA0.flags |= 0x20;
        D_80162CA0.flags &= 0xFFFD;
    }
    func_801A9EF0();
}

