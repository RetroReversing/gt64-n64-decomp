#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct RenderTail {
    u8 pad00[0x6C];
    u8 count;
} RenderTail;

typedef struct RenderChild {
    u8 pad00[0x22];
    u16 index;
    u8 pad24[0xFC];
    RenderTail tail;
} RenderChild;

typedef struct RenderState {
    void (*update)(void);
    u8 pad04[8];
    RenderChild *child;
    u8 pad10[0x108];
    u8 flags;
} RenderState;

extern RenderState *D_800DB5D0;
extern RenderChild *D_800DB5D4;
extern s16 D_801653C0;
void func_8000172C(void);
void func_8000DEA8(u8);
void func_8000BB70(u16);

void func_800409CC(void) {
    u16 bits;

    D_800DB5D4 = D_800DB5D0->child;
    if (D_800DB5D0->flags & 0x40) {
        RenderTail *tail = &D_800DB5D4->tail;
        tail->count--;
        D_800DB5D0->update = func_8000172C;
    }
    if (D_801653C0 != 0) {
        func_8000DEA8(0);
        bits = (u16)((~(u32)D_800DB5D4->index) & 3U);
        func_8000BB70(bits);
    } else {
        func_8000DEA8(0);
        func_8000BB70(3);
    }
}

