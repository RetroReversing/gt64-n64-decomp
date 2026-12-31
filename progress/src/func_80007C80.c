typedef struct {
    u8 pad00[0x50];
    void *msgQ;
    void *msg;
} GfxTask;

typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 val;
    s16 half;
} Node;

typedef struct {
    void *m0;
    char pad4[0x4];
    s32 m8;
    s16 mC;
} Rec_func_80007860_var_s0;

typedef struct {
    u8 pad00[0x178];
    GfxTask *curGfx;
    u8 *curOther;
    s32 flag180;
    u16 viBlack;
} Sched;

typedef struct VideoMsg {
    u8 pad00[4];
    u8 notify[0x18];
    s32 flags;
    void *fb;
    u8 pad24[4];
    u8 task[0x34];
    s32 dataSize;
} VideoMsg;

void osCreateMesgQueue(void *, s32, s32);
s32 startDevMgrThread(s32);
s32 osCreateThread(void *, s32, void *, s32, void *, s32);
s32 osSetEventMesg(s32, void *, s32);
s32 osStartThread(void *);
s32 osViBlack(s32);
s32 osViSetEvent(void *, s32, u8);
s32 osViSetMode(void *);
s32 osViSetYScale(f32);
void broadcastEventMessage(s32);
void sendMessageToNodeList(s32);
void resetEventTimerCounters(void);
void initEventTimerList(void);
s32 eventTimerAdd(void (*)(void), s32, s32);
s32 stopEventMusic(void);
s32 resetSfxState(void);
u64 osGetTime(void);
s32 osSendMesg(void *, void *, s32);
s32 setInterruptState(s32);
s32 setEventTimerCallback(s32 *, s32 *);
s32 startScreenFade(s32, s32, s32, s32);
void osSpTaskStartGo(s32);
void osSpTaskYield(void);
s32 osSpTaskYielded(void *);
s32 osRecvMesg(void *, void *, s32);
s32 osSpTaskLoad(s32);
s32 osWritebackDCacheAll(void);
void osViSwapBuffer(void *);
void waitFramebufferMessages(void *, void *);

extern s32 osTvType;
extern u8 osViModeTable[];
extern u8 viModeMpal[];
extern void *gEventSubscriberListHead;
extern u8 gSystemMesgQueue[];
extern u8 gSystemMesgBuf[];
extern u8 gSpTaskMesgQueue[];
extern u8 gSpTaskMesgBuf[];
extern u8 gDpTaskMesgQueue[];
extern u8 gDpTaskMesgBuf[];
extern u8 gFramebufferMesgQueue[];
extern u8 gFramebufferMesgBuf[];
extern u8 gAudioTaskMsgQueue[];
extern u8 gAudioTaskMesgBuf[];
extern u8 gGfxTaskMesgQueue[];
extern u8 gGfxTaskMesgBuf[];
extern u8 gSystemEventThreadStack[];
extern u8 gGfxSchedThreadStack[];
extern u8 gSystemEventThread[];
extern u8 gGfxSchedThread[];
extern u8 gGfxDispatchThread[];
extern s8 eventTimerPhase;
extern s16 gEventRetraceMsgId;
extern s16 D_800DB3C6;
extern void (*gEventTimerIdleObject)(void);
extern u32 gEventRandomSalt;
u64 gSystemEventStartTimeUs;
extern u32 hudOptionFlags;
extern u16 gEventTimerStepAccum;
extern void noopEventTimerHook(void);
extern u16 gEventPendingFlags;
extern void *gEventTimer;
extern s32 eventTimerHoldTick;
extern s8 gRomLoadLockCount;
extern s32 eventTimerFree;

void systemEventThreadEntry(void);
void startEventHoldFade(void);
void eventTimerHoldDone(void);
void func_80007AC4(void);
void func_80007C80(void);

void initSystemThreads(s32 arg0, u8 viRetraceMode) {
    *(s32 *)((u8 *)&gEventSubscriberListHead + 0) = 0;
    *(s16 *)((u8 *)&gEventSubscriberListHead + 0x184) = 1;
    *(s32 *)((u8 *)&gEventSubscriberListHead + 0x178) = 0;
    *(s32 *)((u8 *)&gEventSubscriberListHead + 0x17C) = 0;
    *(s32 *)((u8 *)&gEventSubscriberListHead + 0x180) = 0;
    osCreateMesgQueue(gSystemMesgQueue, (s32) gSystemMesgBuf, 8);
    osCreateMesgQueue(gSpTaskMesgQueue, (s32) gSpTaskMesgBuf, 8);
    osCreateMesgQueue(gDpTaskMesgQueue, (s32) gDpTaskMesgBuf, 8);
    osCreateMesgQueue(gAudioTaskMsgQueue, (s32) gAudioTaskMesgBuf, 8);
    osCreateMesgQueue(gGfxTaskMesgQueue, (s32) gGfxTaskMesgBuf, 0x10);
    osCreateMesgQueue(gFramebufferMesgQueue, (s32) gFramebufferMesgBuf, 8);
    startDevMgrThread(0xFE);
    osViSetYScale(1.0f);
    switch (osTvType) {
    case 1:
        osViSetMode(osViModeTable);
        break;
    case 2:
        osViSetMode(viModeMpal);
        break;
    }
    osViBlack(1);
    osViSetEvent(gSystemMesgQueue, 0x63, viRetraceMode);
    osSetEventMesg(0xE, gSystemMesgQueue, 0x60);
    osSetEventMesg(4, gSpTaskMesgQueue, 0x62);
    osSetEventMesg(9, gDpTaskMesgQueue, 0x61);
    osCreateThread(gSystemEventThread, 0x10, systemEventThreadEntry, 0, gSystemEventThreadStack, 0x78);
    osStartThread(gSystemEventThread);
    osCreateThread(gGfxSchedThread, 0xF, func_80007AC4, 0, gGfxSchedThreadStack, 0x76);
    osStartThread(gGfxSchedThread);
    osCreateThread(gGfxDispatchThread, 0xE, func_80007C80, 0, gSystemEventThread, 0x74);
    osStartThread(gGfxDispatchThread);
}

void systemEventThreadEntry(void) {
    s32 sp5C;

    sp5C = 0;
    *(s16 *)((u8 *)&gEventSubscriberListHead + 0x174) = 0x63;
    *(s16 *)((u8 *)&gEventSubscriberListHead + 0x176) = 0x60;
    gSystemEventStartTimeUs = 0;
    while (1) {
        osRecvMesg(gSystemMesgQueue, &sp5C, 1);
        hudOptionFlags++;
        gEventRandomSalt += hudOptionFlags;
        gEventTimerStepAccum += 0xA6;
        if (sp5C != 0x60) {
            if (sp5C == 0x63) {
                broadcastEventMessage((s32)&gEventRetraceMsgId);
            }
        } else {
            stopEventMusic();
            resetSfxState();
            resetEventTimerCounters();
            eventTimerPhase = 0;
            gEventTimerIdleObject = noopEventTimerHook;
            initEventTimerList();
            eventTimerAdd(startEventHoldFade, 1, 0);
            sendMessageToNodeList((s32)&D_800DB3C6);
        }
        if (gSystemEventStartTimeUs == 0) {
            gSystemEventStartTimeUs = (osGetTime() * 64) / 3000;
        }
    }
}

void broadcastEventMessage(s32 msg) {
    void *subscriber;

    subscriber = gEventSubscriberListHead;
    if (subscriber != NULL) {
        do {
            if (!(gEventPendingFlags & hudOptionFlags & (((Rec_func_80007860_var_s0 *) subscriber)->mC) & 1)) {
                osSendMesg((void *)(((Rec_func_80007860_var_s0 *) subscriber)->m8), (void *)msg, 0);
            }
            subscriber = (((Rec_func_80007860_var_s0 *) subscriber)->m0);
        } while (subscriber != NULL);
    }
}

void sendMessageToNodeList(s32 msg) {
    void *node;

    node = gEventSubscriberListHead;
    if (node != NULL) {
        do {
            osSendMesg((void *)(*(s32 *)((s8 *)node + 8)), (void *)msg, 0);
            node = *(void **)node;
        } while (node != NULL);
    }
}

void pushListNodeLocked(Node *node, s32 value, s16 halfValue) {
    Node *head;
    s32 oldIntState;

    oldIntState = setInterruptState(1);
    node->next = (Node *)gEventSubscriberListHead;
    node->prev = NULL;
    node->val = value;
    node->half = halfValue;
    gEventSubscriberListHead = node;
    head = node->next;
    if (head != NULL) {
        head->prev = node;
    }
    setInterruptState(oldIntState);
}

void removeListNodeLocked(void **node) {
    s32 oldState;
    void **nextNode;

    oldState = setInterruptState(1);
    nextNode = node[0];
    if (nextNode != NULL) {
        nextNode[1] = node[1];
    }
    if (node[1] != NULL) {
        ((void **)node[1])[0] = node[0];
    } else {
        gEventSubscriberListHead = node[0];
    }
    setInterruptState(oldState);
}

void startEventHoldFade(void) {
    startScreenFade(0xFF, 0xFF, 0xFF, 0xFF);
    setEventTimerCallback(&eventTimerHoldTick, (s32 *)&eventTimerHoldDone);
    *(s32 *)((s8 *)gEventTimer + 0x1C) = 2;
}

void eventTimerHoldDone(void) {
    gRomLoadLockCount += 2;
    *(s32 **)gEventTimer = &eventTimerFree;
}

u8 *getAudioTaskMsgQueue(void) {
    return gAudioTaskMsgQueue;
}

void func_80007AC4(void) {
    static GfxTask *sCurGfxTask;
    u16 yielded;
    void *msg = NULL;
    u8 *other;

    do {
        yielded = 0;
        osRecvMesg(gAudioTaskMsgQueue, &sCurGfxTask, 1);
        osWritebackDCacheAll();
        other = ((Sched *)&gEventSubscriberListHead)->curOther;
        if (other != NULL) {
            osSpTaskYield();
            osRecvMesg(gSpTaskMesgQueue, &msg, 1);
            if (osSpTaskYielded(other + 0x28) != 0) {
                yielded = 1;
            } else {
                yielded = 2;
            }
        }
        ((Sched *)&gEventSubscriberListHead)->curGfx = sCurGfxTask;
        osSpTaskLoad((s32)sCurGfxTask + 0x10);
        osSpTaskStartGo((s32)sCurGfxTask + 0x10);
        osRecvMesg(gSpTaskMesgQueue, &msg, 1);
        ((Sched *)&gEventSubscriberListHead)->curGfx = NULL;
        if (((Sched *)&gEventSubscriberListHead)->flag180 != 0) {
            osSendMesg(gFramebufferMesgQueue, &msg, 1);
        }
        if (yielded == 1) {
            osSpTaskLoad((s32)(other + 0x28));
            osSpTaskStartGo((s32)(other + 0x28));
        } else if (yielded == 2) {
            osSendMesg(gSpTaskMesgQueue, &msg, 1);
        }
        osSendMesg(sCurGfxTask->msgQ, sCurGfxTask->msg, 1);
    } while (1);
}

void func_80007C80(void) {
    static VideoMsg *gGfxRecvVideoMsg;
    void *sp44 = NULL;

    while (1) {
        do {
            osRecvMesg(gGfxTaskMesgQueue, &gGfxRecvVideoMsg, 1);
        if (gGfxRecvVideoMsg->dataSize != 0 || (gGfxRecvVideoMsg->flags & 1)) {
            waitFramebufferMessages(gGfxRecvVideoMsg->fb, gGfxRecvVideoMsg->notify);
            if (((Sched *)&gEventSubscriberListHead)->curGfx != 0) {
                ((Sched *)&gEventSubscriberListHead)->flag180 = (s32)gGfxRecvVideoMsg;
                osRecvMesg(gFramebufferMesgQueue, &sp44, 1);
                ((Sched *)&gEventSubscriberListHead)->flag180 = 0;
            }
            ((Sched *)&gEventSubscriberListHead)->curOther = (u8 *)gGfxRecvVideoMsg;
            osSpTaskLoad((s32)gGfxRecvVideoMsg->task);
            osSpTaskStartGo((s32)gGfxRecvVideoMsg->task);
            osRecvMesg(gSpTaskMesgQueue, NULL, 1);
            ((Sched *)&gEventSubscriberListHead)->curOther = NULL;
            osRecvMesg(gDpTaskMesgQueue, NULL, 1);
        }
        if ((gGfxRecvVideoMsg->flags & 0xC0000000) == 0xC0000000) {
            osViSwapBuffer(gGfxRecvVideoMsg->fb);
            gRomLoadLockCount++;
            gSystemEventStartTimeUs = 0;
        }
        } while (((Sched *)&gEventSubscriberListHead)->viBlack == 0);
        osViBlack(0);
        ((Sched *)&gEventSubscriberListHead)->viBlack = 0;
    }
}
