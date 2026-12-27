#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Child {
    u8 pad00[0x120];
    u16 flags;
} Child;

typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Child *child;
    u8 pad10[0xC];
    u32 timer;
    u8 pad20[0x102];
    u16 flags;
} State;

extern State *D_800DB5D0;
extern Child *D_800DB5D4;
s16 func_80042480(s16, s16, s16);
void func_8000172C(void);

void func_8002C384(void) {
    if ((D_800DB5D0->timer & 7) == 0) {
        func_80042480(4, 0x1D, 0x80);
    }
    D_800DB5D0->timer--;
    if ((s32)D_800DB5D0->timer < 0) {
        D_800DB5D4 = D_800DB5D0->child;
        D_800DB5D4->flags |= D_800DB5D0->flags & 0xC000;
        D_800DB5D0->next = func_8000172C;
    }
}

