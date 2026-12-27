#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct MenuState1ABA98 {
    void (*update)(void);
    u8 unk04[8];
    struct MenuState1ABA98 *child;
    u8 unk10[0x66];
    u16 preview;
    u8 unk78[0xA0];
    u8 flags118;
    u8 unk119[7];
    s16 selection;
    u8 unk122[0x40];
    s16 response;
    s32 x;
} MenuState1ABA98;

typedef struct MenuHeading1ABA98 {
    s8 *text;
    s32 unk04;
} MenuHeading1ABA98;

typedef struct MenuMode1ABA98 {
    u8 unk00[8];
    s16 index;
} MenuMode1ABA98;

extern MenuState1ABA98 *D_800DB5D0;
extern MenuState1ABA98 *D_800DB5D4;
extern u16 D_80093790;
extern MenuHeading1ABA98 D_80094738[];
extern MenuHeading1ABA98 D_80094750[];
extern MenuMode1ABA98 D_80162CA0;
extern u16 D_801C09F8[];
extern s16 D_800E886C;

void func_801AB720(s32, s32);
void func_801A2610(s32, u8);
void func_8000CE80(s8 *, s32, s32, s16, s16, u16);
s32 func_801A27B8(s32);
void func_8000DEA8(u8);
void func_8000BFFC(void);
void func_801ABC6C(void);
void func_801AB900(void);

void func_801ABA98(void) {
    s32 x;
    MenuState1ABA98 *state;
    s32 preview;
    s32 response;

    D_800DB5D4 = D_800DB5D0->child;
    x = D_800DB5D4->x + 0x30;
    func_801AB720(x, 0x40);
    x += 0x80;
    func_801A2610((s32)&D_800DB5D0->selection, 1);
    func_8000CE80(D_80094738[D_80093790].text, x, 0x60, 3, 5,
        D_800DB5D0->selection == 0 ? 0xFF : 0x40);
    func_8000CE80(D_80094750[D_80093790].text, x + 0x40, 0x60, 3, 5,
        D_800DB5D0->selection != 0 ? 0xFF : 0x40);

    state = D_800DB5D0;
    preview = state->selection + D_80162CA0.index * 2;
    preview = D_801C09F8[(u32)preview];
    if (preview != state->preview) {
        state->preview = preview;
        state = D_800DB5D0;
        state->flags118 |= 0x80;
    }
    response = func_801A27B8(0);
    if (response > 0) {
        D_800DB5D4->response = 1;
        state = D_800DB5D0;
        D_800E886C = state->selection + D_80162CA0.index * 2;
        state->update = func_801ABC6C;
    } else if (response < 0) {
        D_800DB5D4->response = -1;
        D_800DB5D0->update = func_801AB900;
    }
    func_8000DEA8(1);
    func_8000BFFC();
}

