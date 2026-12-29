typedef struct {
    s32 words[16];
} Block64;

extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern s16 D_801653C0;
extern void eventTimerFree(void);

void eventTimerUpdateSprite(s32);
void recordEventTimerEntry();

void func_80040FD0(void) {
    u8 *temp_t6;
    u8 *temp_v1;

    gTimerTarget = *(u8 **)(gEventTimer + 0xC);
    temp_v1 = gTimerTarget + 0x120;
    
    *(Block64 *)(gEventTimer + 0x88) = *(Block64 *)temp_v1;
    if (gEventTimer[0x118] & 0x40) {
        temp_v1[0x6D] = temp_v1[0x6D] - 1;
        *(void (**)(void))gEventTimer = eventTimerFree;
    }
    if (D_801653C0 != 0) {
        eventTimerUpdateSprite(0);
        recordEventTimerEntry(((u16)~*(u16 *)(gTimerTarget + 0x22)) & 3);
        return;
    }
    eventTimerUpdateSprite(0);
    recordEventTimerEntry(3);
}
