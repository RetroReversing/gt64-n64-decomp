#include "common.h"

extern u8 *D_800DB5D0;
extern u8 D_800E88B0[];
extern u8 D_800F1330[];
s32 osSendMesg(void *mq, void *msg, s32 flags);
void func_801B4ACC(void);

void func_801B4A70(void) {
    void *temp_a1;

    temp_a1 = (s8 *)D_800DB5D0 + 0x120;
    *(u8 **)((s8 *)temp_a1 + 0x20) = D_800E88B0;
    *(s16 *)temp_a1 = 0x12;
    osSendMesg(D_800F1330, temp_a1, 1);
    *(void **)D_800DB5D0 = func_801B4ACC;
}
