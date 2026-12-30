#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void func_801A75E4(void);
void func_801A767C(void);
void func_801A7710(void);
void func_801A77A8(void);
void func_801A783C(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Queues the five timers of the yes/no menu, each with its own callback; sort keys keep the first three ahead of the last two. */ /* Queues the five timers of the yes/no menu, each with its own callback; sort keys keep the first three ahead of the last two. */ void func_801A74E4(void) {
    eventTimerAdd(&func_801A75E4, 0x4410, 1);
    eventTimerAdd(&func_801A767C, 0x4411, 1);
    eventTimerAdd(&func_801A7710, 0x4412, 1);
    eventTimerAdd(&func_801A77A8, 0x4421, 1);
    eventTimerAdd(&func_801A783C, 0x4422, 1);
}
