void broadcastEventMessage(s32);
void sendMessageToNodeList(void *);
void resetEventTimerCounters(void);
void initEventTimerList(void);
s32 eventTimerAdd(void (*)(void), s32, s32);
s32 stopEventMusic(void);
s32 resetSfxState(void);
u64 osGetTime(void);
s32 osRecvMesg(void *, s32 *, s32);
extern s8 eventTimerPhase;
extern u8 gNodeListHead[];
extern s32 gSystemMesgQueue;
extern s16 D_800DB3C4;
extern s16 D_800DB3C6;
extern void startEventHoldFade(void);
extern void (*gEventTimerIdleObject)(void);
extern u32 gEventRandomSalt;
extern u64 D_800F1310;
extern u32 hudOptionFlags;
extern u16 gEventTimerStepAccum;
extern void noopEventTimerHook(void);

void func_800076A4(void) {
    s32 sp5C;

    sp5C = 0;
    *(s16 *)(gNodeListHead + 0x174) = 0x63;
    *(s16 *)(gNodeListHead + 0x176) = 0x60;
    D_800F1310 = 0;
    while (1) {
        osRecvMesg(&gSystemMesgQueue, &sp5C, 1);
        hudOptionFlags++;
        gEventRandomSalt += hudOptionFlags;
        gEventTimerStepAccum += 0xA6;
        if (sp5C != 0x60) {
            if (sp5C == 0x63) {
                broadcastEventMessage((s32)&D_800DB3C4);
            }
        } else {
            stopEventMusic();
            resetSfxState();
            resetEventTimerCounters();
            eventTimerPhase = 0;
            gEventTimerIdleObject = noopEventTimerHook;
            initEventTimerList();
            eventTimerAdd(startEventHoldFade, 1, 0);
            sendMessageToNodeList(&D_800DB3C6);
        }
        if (D_800F1310 == 0) {
            D_800F1310 = (osGetTime() * 64) / 3000;
        }
    }
}
