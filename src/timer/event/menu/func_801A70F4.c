#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void func_801A71F4(void);
void func_801A728C(void);
void func_801A7320(void);
void func_801A73B8(void);
void func_801A744C(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Registers five event timers (ids 0x4310-0x4312 and 0x4321-0x4322) with their handler functions for the menu and confirm screens. */ void func_801A70F4(void) {
    eventTimerAdd(&func_801A71F4, 0x4310, 1);
    eventTimerAdd(&func_801A728C, 0x4311, 1);
    eventTimerAdd(&func_801A7320, 0x4312, 1);
    eventTimerAdd(&func_801A73B8, 0x4321, 1);
    eventTimerAdd(&func_801A744C, 0x4322, 1);
}
