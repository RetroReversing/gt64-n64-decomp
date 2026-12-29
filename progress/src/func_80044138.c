typedef void (*StateFunc)(void);

extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern s16 gEventType;
extern char gRumbleStatus[];
extern s16 D_800F1396[];
void *getActorSlot(s16);
void eventTimerFree(void);
void eventTimerSlotTick(void);

void func_80044138(void) {
    void **sp1C;
    u16 temp_v1;
    void *temp_v0;

    gTimerTarget = *(u8 **)(gEventTimer + 0xC);
    temp_v1 = *(u16 *)(gTimerTarget + 0x22);
    if ((s32)temp_v1 >= 5 || gEventType == 8 || gEventType == 9 || gEventType == 0xA) {
        *(StateFunc *)gEventTimer = eventTimerFree;
        return;
    }
    *(s16 *)(gEventTimer + 0x22) = D_800F1396[temp_v1];
    sp1C = (void **)(gEventTimer + 0x120);
    temp_v0 = getActorSlot(*(s16 *)(gTimerTarget + 0x22));
    *sp1C = temp_v0;
    *(s32 *)((u8 *)sp1C + 4) = *(s32 *)((u8 *)temp_v0 + 0x3E8) + 0x18;
    gRumbleStatus[(u16)*(s16 *)(gEventTimer + 0x22) * 0x18] &= 0xFFF0;
    if (*sp1C != NULL) {
        *(StateFunc *)gEventTimer = eventTimerSlotTick;
        return;
    }
    *(StateFunc *)gEventTimer = eventTimerFree;
}
