#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct HudState {
    Callback update;
    u8 pad04[8];
    struct HudState *child;
    u8 pad10[8];
    Callback alternate;
    u8 pad1C[6];
    u16 index;
    u8 pad24[0x136];
    u16 display;
    u8 pad15C[6];
    s16 mode;
    u8 pad164[6];
    u16 linkId;
} HudState;

extern HudState *D_800DB5D0;
extern HudState *D_800DB5D4;
extern s16 D_8015FC30;

void *func_800015C0(Callback, u32, s32);
s32 func_80015548(void);
s32 func_800173EC(void);
void func_80017D5C(void);
void func_80018020(void);
void func_8001817C(void);
void func_800224CC(void);
void func_80022548(void);
void func_800225C4(void);
void func_8002B1B4(void);

void func_8001845C(void) {
    s16 mode;

    D_800DB5D4 = D_800DB5D0->child;
    func_80015548();
    D_800DB5D0->display = D_800DB5D4->linkId;
    if (func_800173EC() != 0) {
        D_800DB5D4->alternate = func_8002B1B4;
        D_8015FC30 |= 0x4000;
        mode = D_800DB5D0->mode;
        if (mode < 4) {
            switch ((u32)mode) {
            case 1:
                func_800015C0(func_800224CC, 0x1A01, 1);
                break;
            case 2:
                func_800015C0(func_80022548, 0x1A02, 1);
                break;
            case 3:
                func_800015C0(func_800225C4, 0x1A03, 1);
                break;
            }
            D_800DB5D0->update = func_80018020;
            return;
        }
        D_800DB5D0->update = func_8001817C;
        return;
    }
    {
        s32 v = D_8015FC30 >> (D_800DB5D0->index - 1);
        if (v & 1) {
            D_800DB5D0->update = func_80017D5C;
        }
    }
}

