#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef void (*Callback)(void);

typedef struct {
    u16 h0;
    u16 h2;
    u16 h4;
    u16 h6;
    u16 sum;
    u16 ta;
    u16 tb;
    u8 pad0E[2];
    u8 data[0x68];
} MenuRecord;

typedef struct {
    Callback callback;
    u8 pad04[0x18];
    s32 time;
    u8 pad20[0x12A];
    s16 selected;
} MenuState;

extern MenuState *D_800DB5D0;
extern MenuRecord D_801CB120[];
extern u8 D_801CB428[4];
extern s16 D_800E87E2;
void *func_800015C0(Callback, u32, s32);
void func_801BE484(void);
void func_801B3A2C(void);

void func_801B3990(void) {
    MenuState *state = D_800DB5D0;
    s16 index = state->selected;
    MenuRecord *entry = &D_801CB120[state->selected];

    if (D_801CB428[index] != 0) {
        state->time = -1;
    } else {
        state->time = *(__unaligned s32 *)&entry->ta;
    }

    D_800E87E2 = 64;
    func_800015C0(func_801BE484, 0x5000, 1);
    D_800DB5D0->callback = func_801B3A2C;
}

