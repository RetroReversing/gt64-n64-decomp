#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Inner {
    u8 pad00[0x22];
    u16 index;
} Inner;

typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Inner *inner;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x100];
    u16 level;
} State;

typedef struct LevelEntry {
    u16 value;
    u8 pad02[0x14];
} LevelEntry;

extern State *D_800DB5D0;
extern Inner *D_800DB5D4;
extern s16 D_8015FD50[];
extern LevelEntry D_8015FDDA[];
s16 func_80042480(s16, s16, s16);
void func_8002C594(void);

void func_8002C480(void) {
    s16 level;

    D_800DB5D4 = D_800DB5D0->inner;
    D_800DB5D0->timer = D_8015FD50[D_800DB5D4->index] & 0xFF;
    D_800DB5D0->timer *= 50000;
    D_800DB5D0->level = D_8015FDDA[D_800DB5D4->index].value;
    level = (s16)D_800DB5D0->level;
    if (level == 0) {
        D_800DB5D0->level = 100;
    } else {
        D_800DB5D0->level = level * 10;
    }
    func_80042480(4, 9, 128);
    D_800DB5D0->next = func_8002C594;
}

