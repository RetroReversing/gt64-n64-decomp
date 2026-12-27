#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef void (*StateUpdate)(void);

typedef struct State State;
struct State {
    StateUpdate update;
    u8 pad04[8];
    State *other;
    u8 pad10[0xC];
    s32 delay;
    u8 pad20[2];
    u16 player;
    u8 pad24[0xFD];
    u8 flags;
    u8 pad122[0x42];
    f32 heading;
    f32 value;
    s16 limit;
};

extern State *D_800DB5D0;
extern State *D_800DB5D4;
extern s16 D_8015FC30;
extern void func_80015940(void);
extern void func_80018FA8(void);
extern s16 func_800434D8(s16);
extern s32 func_80044734(s32, s16);

void func_80018E98(void) {
    s32 index;

    D_800DB5D4 = D_800DB5D0->other;
    D_800DB5D4->other->flags |= D_800DB5D0->player;
    D_8015FC30 &= ~D_800DB5D0->player;
    D_800DB5D0->delay = 0xEA60;
    D_800DB5D0->heading = 180.0f;
    D_800DB5D0->limit = 0x40;
    D_800DB5D0->value = 64.0f;
    index = D_800DB5D0->player - 1;
    func_800434D8(index);
    func_80044734(1, (s16)index);
    func_80015940();
    func_80018FA8();
    D_800DB5D0->update = func_80018FA8;
}

