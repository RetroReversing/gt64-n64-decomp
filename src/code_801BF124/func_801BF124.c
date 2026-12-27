#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct State {
    void (*next)(void);
    u8 pad04[0x81];
    u8 timer;
    u8 pad86[0x9A];
    s16 details[4];
} State;

extern State *D_800DB5D0;
s32 func_80002518(void);
void func_801BF180(void);

void func_801BF124(void) {
    s16 *details = D_800DB5D0->details;

    if (func_80002518() == 0) {
        return;
    }

    D_800DB5D0->timer = ((u16 *)details)[3] = 50;
    D_800DB5D0->next = func_801BF180;
}

