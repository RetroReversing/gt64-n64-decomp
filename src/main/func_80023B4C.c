#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x22];
    u16 selection;
} Inner;

typedef struct {
    void (*next)(void);
    u8 pad04[8];
    Inner *inner;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[2];
    u16 selection;
} State;

extern State *D_800DB5D0;
extern Inner *D_800DB5D4;
extern u16 D_80160906[];

void func_80023BA4(void);

void func_80023B4C(void) {
    D_800DB5D4 = D_800DB5D0->inner;
    D_800DB5D0->selection = D_800DB5D4->selection;
    D_800DB5D0->timer = D_80160906[D_800DB5D0->selection];
    D_800DB5D0->next = func_80023BA4;
}

