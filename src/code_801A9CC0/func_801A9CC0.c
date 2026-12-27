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
extern s16 D_80162CE0;
extern MenuGraphics D_801C0528;
extern MenuState *D_800DB5D0;

void func_801A2610(s32, u8);
s32 func_801A27B8(s32);
MenuTask *func_800015C0(void (*)(void), s32, s32);
void func_801AA924(void);
void func_801AAA74(void);
void func_801A9DB8(void);
void func_801A9A84(void);

void func_801A9CC0(void) {
    s32 result;

    func_801A2610((s32)&D_80162CE0, 0xD);
    D_800DB5D0->selection = D_80162CE0 + 1;
    result = func_801A27B8(0);
    if (result > 0) {
        D_800DB5D0->graphics = &D_801C0528;
        D_80162CA0.flags &= 0xFFEF;
        func_800015C0(func_801AA924, 0x4B81, 1);
        func_800015C0(func_801AAA74, 0x4B82, 1);
        D_800DB5D0->active = 1;
        D_800DB5D0->update = func_801A9DB8;
    } else if (result < 0) {
        D_80162CA0.flags |= 0x10;
        D_80162CA0.flags &= 0xFFFE;
    }
    func_801A9A84();
}

