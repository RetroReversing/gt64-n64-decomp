#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
extern M2C_UNK *gEventTimer;
extern M2C_UNK gEventTimerListHead;

/* Walks the event timer list and calls the callback of each entry whose timer has reached its end value. */
void func_8000152C(void) {
    M2C_UNK *node;
    gEventTimer = &gEventTimerListHead;
    node = gEventTimer;
    if (gEventTimer != (M2C_UNK *)0xFFFF) {
        do {
            if ((u32) M2C_FIELD(node, u32 *, 0x10) >= 0xF000U) {
                M2C_FIELD(node, M2C_UNK (**)(), 0)();
                node = gEventTimer;
            }
            node = (gEventTimer = M2C_FIELD(node, M2C_UNK **, 4));
        } while (gEventTimer != (M2C_UNK *)0xFFFF);
    }
}

