#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern u8 D_800F1330[];

void func_801B3CB4(void);
void osSendMesg(void *mq, void *msg, s32 flag);

void func_801B3C64(void) {
    void *temp_a1;

    temp_a1 = (s8 *)D_800DB5D0 + 0x120;
    *(s16 *)temp_a1 = 0x10;
    osSendMesg(D_800F1330, temp_a1, 1);
    *(void **)D_800DB5D0 = func_801B3CB4;
}
