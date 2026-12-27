#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to func_8001811C (matched), with its names changed by decompdecomp */
void func_800157A8(s32, u16);
void func_80015DB8(void);
void func_80014D78(s16);

typedef struct {
    u8 pad[0x16A];
    u16 mode;
} Inner;

typedef struct {
    u8 pad0[0xC];
    Inner *inner;
    u8 pad1[0x12];
    u16 index;
    u8 pad2[0x12C];
    s16 channel;
} State;

extern State *D_800DB5D0;
extern Inner *D_800DB5D4;

void func_800183A0(void) {
    D_800DB5D4 = D_800DB5D0->inner;
    func_800157A8(D_800DB5D0->index - 1, D_800DB5D4->mode);
    func_80015DB8();
    func_80014D78(D_800DB5D0->channel);
}

