#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
extern u8 eventTimerMsgQueue[];
void func_801BD6F0(void);

M2C_UNK osSendMesg(M2C_UNK, void *, M2C_UNK);       /* extern */

void func_801BD6A0(void) {
    u8 *temp_v0;

    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, s16 *, 0x12C) = 3;
    osSendMesg(&eventTimerMsgQueue, temp_v0 + 0x12C, 1);
    M2C_FIELD(gEventTimer, s32 *, 0) = &func_801BD6F0;
}
