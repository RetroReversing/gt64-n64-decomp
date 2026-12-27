#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct State {
    void (*next)(void);
    u8 pad04[0x150];
    s16 phase;
    s16 duration;
    s16 first;
    s16 last;
} State;

extern State *D_800DB5D0;
extern void (*D_80162D0C)(void);
extern s16 D_80162CA2;
void func_801A2760(s16 *, u8);
s32 func_801A27B8(s32);
void *func_800015C0(void (*)(void), u32, s32);
void func_801A34E8(void);
void func_801ACC70(void);
void func_801A4070(void);
void func_801A540C(void);
void func_801A31FC(void);

void func_801A33E8(void) {
    s32 result;

    func_801A2760(&D_80162CA2, 1);
    result = func_801A27B8(0);
    if (result > 0) {
        D_800DB5D0->first = 0x4200;
        D_800DB5D0->last = 0x42FF;
        D_80162D0C = func_801A34E8;
        if (D_80162CA2 == 0) {
            func_800015C0(func_801ACC70, 0x4080, 1);
            D_800DB5D0->phase = 1;
            D_800DB5D0->duration = 0x13A;
            D_800DB5D0->next = func_801A4070;
        } else {
            D_800DB5D0->next = func_801A540C;
        }
        return;
    }
    if (result < 0) {
        D_800DB5D0->first = 0x4200;
        D_800DB5D0->last = 0x42FF;
        D_800DB5D0->next = func_801A31FC;
    }
}

