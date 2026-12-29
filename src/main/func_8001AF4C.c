#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct HudState {
    void (*update)(void);
    u8 pad4[8];
    struct HudState *child;
    u8 pad10[8];
    void (*alternate)(void);
    u8 pad1C[6];
    u16 index;
    u8 pad24[0xFD];
    u8 event_flags;
    u8 pad122;
    u8 state_ready;
    u8 pad124[0x36];
    u16 display_id;
    u8 pad15C[0xE];
    u16 current_id;
} HudState;

extern HudState *D_800DB5D0;
extern HudState *D_800DB5D4;
extern s16 D_8015FC30;
extern s16 D_8015FD50[2];

s32 func_80015548(void);
s32 func_8001A568(void);
void func_8002B1B4(void);
void func_8001AC8C(void);
void func_8001AA90(void);

void func_8001AF4C(void) {
    HudState *current;

    D_800DB5D4 = D_800DB5D0->child;
    func_80015548();
    D_800DB5D0->display_id = D_800DB5D4->current_id;
    current = D_800DB5D4;
    if (current->child->state_ready != 0) {
        D_8015FD50[D_800DB5D0->index - 1] |= 0x8000;
        current->alternate = func_8002B1B4;
        D_8015FC30 |= 0x4000;
        D_800DB5D0->update = func_8001AC8C;
    } else if (func_8001A568() != 0) {
        D_800DB5D4->child->event_flags |= D_800DB5D0->index;
        D_8015FC30 &= ~D_800DB5D0->index;
    }
    {
        s32 bit = D_8015FC30 >> (D_800DB5D0->index - 1);

        if (bit & 1) {
            D_800DB5D0->update = func_8001AA90;
        }
    }
}

