#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct MenuGraphics MenuGraphics;

typedef struct MenuState {
    void (*update)(void);
    u8 pad04[0x104];
    MenuGraphics *graphics;
    u8 pad10c[0x54];
    s16 active;
} MenuState;

typedef struct Options {
    u8 pad00[0x18];
    s16 flags;
} Options;

extern Options D_80162CA0;
extern s16 D_80162CE4;
extern s16 D_8015FD98;
extern MenuGraphics D_801C0520;
extern MenuState *D_800DB5D0;

void func_801A2610(s32, u8);
s32 func_801A27B8(s32);
s32 func_800017B4(u16, u16);
void func_801A9CC0(void);
void func_801A9E78(void);
void func_801A9A84(void);

void func_801A9DB8(void) {
    s32 result;

    func_801A2610((s32)&D_80162CE4, 1);
    result = func_801A27B8(0);
    if (result > 0) {
        D_80162CA0.flags |= 1;
        D_8015FD98 = D_80162CE4;
        D_800DB5D0->active = 2;
        D_800DB5D0->update = func_801A9E78;
    }
    if (result < 0) {
        D_800DB5D0->graphics = &D_801C0520;
        func_800017B4(0x4B80, 0x4B8F);
        D_800DB5D0->update = func_801A9CC0;
    }
    func_801A9A84();
}

