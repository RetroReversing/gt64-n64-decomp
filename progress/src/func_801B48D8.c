extern void *gEventTimer;
extern u8 D_800F1330[];

void pollEventRecordLoad(void);
void osSendMesg(void *mq, void *msg, s32 flag);

void func_801B48D8(void) {
    void *temp_a1;

    temp_a1 = (s8 *)gEventTimer + 0x120;
    *(s16 *)temp_a1 = 0xD;
    osSendMesg(D_800F1330, temp_a1, 1);
    *(void **)gEventTimer = pollEventRecordLoad;
}
