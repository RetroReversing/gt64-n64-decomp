#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void initDebugSprite(void);
void initRomDmaThread(void);
void initServiceMesgQueues(void);
void initSystemThreads(s32, u8);
void startGfxThread(void);
void debugDumpTaskList(void);
void osCreateMesgQueue(void *, s32, s32);
s32 debugSpriteEditTick(void);
s32 debugTcbViewTick(void);
s32 runEventTimerNodes(void);
s32 tickEventTimerList(void);
s32 pushListNodeLocked(void *, void *, s32);
s32 updatePadInput(void);
s32 updatePadInputMode(void);
s32 initInputSystem(void);
s32 resetEventTimerBank(void);
s32 initAudioSystem(void);
s32 osRecvMesg(void *, s16 **, s32);
s32 osSendMesg(void *, s16 *, s32);

typedef struct {
    char s[9];
} Name9;

typedef struct {
    u8 pad00[0xE];
    Name9 name;
} ThreadInfo;

typedef struct {
    u32 w[6];
} MesgQueue;

extern s32 gMainLoopFrameCount;
extern s32 gEventFrameCounter;
extern s16 gEventPendingFlags;
extern u16 gEventLabelBlink;
extern u16 gEventLabelBlinkDown;
extern u16 gEventTimerStep;
extern u8 gMainLoopViewMode;
extern u8 eventTimerPhase;
extern u8 D_800DB24E;
extern s16 gEventTimerPan;
extern s32 gMainLoopSingleMesgQueue;
extern s32 gMainLoopSingleMesgBuf;
extern u8 gDebugViewMode;
extern s32 (**gEventTimer)(void);
extern s32 (*gEventTimerIdleObject)(void);
extern s32 hudOptionFlags;
extern u16 gEventTimerStepAccum;
extern u16 gPadPressed;
extern u16 gDebugPadButtons;
extern s32 gFrameReplyMesgQueue;
extern u8 eventTimerBankIndex;
extern u8 gEventTimerActiveBank;

/* Game main loop: sets up the mainloop thread and message queues, then each frame waits for a retrace message, runs the current game-state handler, and sends the frame reply back. */ void func_80000540(s32 arg0) {
    s16 reply;
    s16 *msg;
    ThreadInfo threadInfo;
    MesgQueue msgQueue;
    s32 msgBuf[8];

    static s32 gMainLoopFrameCount;
    hudOptionFlags = 0;
    msg = NULL;
    gEventFrameCounter = 0;
    initSystemThreads(2, 1U);
    gEventPendingFlags = 0;
    threadInfo.name = *(Name9 *)"Mainloop";
    pushListNodeLocked(&threadInfo, &msgQueue, 1);
    initRomDmaThread();
    gEventTimerPan = 0;
    initAudioSystem();
    startGfxThread();
    initInputSystem();
    osCreateMesgQueue(&msgQueue, (s32)msgBuf, 8);
    osCreateMesgQueue(&gMainLoopSingleMesgQueue, (s32)&gMainLoopSingleMesgBuf, 1);
    initServiceMesgQueues();
    gMainLoopViewMode = 0xF0;
    eventTimerPhase = 0;
    D_800DB24E = 1;
    eventTimerBankIndex = 0;

    if (D_800DB24E != 0) {
        do {
            osRecvMesg(&msgQueue, &msg, 1);
            gEventLabelBlink += 1;
            gEventLabelBlinkDown -= 1;
            gEventFrameCounter += 1;
            updatePadInput();
            gEventTimerStep = gEventTimerStepAccum;
            gEventTimerStepAccum = 0;
            if ((gMainLoopViewMode == 0xF0) || ((gMainLoopViewMode != 0xF0) && (gDebugPadButtons & 0x2000))) {
                gDebugViewMode = 2;
                gEventTimer = &gEventTimerIdleObject;
                (*gEventTimer)();
                if ((eventTimerPhase & 0xC) != 0xC) {
                    updatePadInputMode();
                    if (!(gEventTimerActiveBank & 0x80)) {
                        eventTimerBankIndex ^= 1;
                    }
                    resetEventTimerBank();
                    runEventTimerNodes();
                    if (gPadPressed & 0x1000) {
                        gMainLoopViewMode = 4;
                        gDebugViewMode = 0;
                        initDebugSprite();
                    }
                    gEventTimerActiveBank = eventTimerBankIndex | 0x80;
                } else {
                    tickEventTimerList();
                    gEventTimerActiveBank |= 0x80;
                }
            } else {
                if (gPadPressed & 0x1000) {
                    gMainLoopViewMode = 0xF0;
                        }
                if (gPadPressed & 0x8000) {
                    switch (gMainLoopViewMode) {
                    case 1:
                        gMainLoopViewMode = 2;
                                    break;
                    case 2:
                        gMainLoopViewMode = 3;
                        debugDumpTaskList();
                                    break;
                    case 3:
                        gMainLoopViewMode = 1;
                                    break;
                    case 4:
                        gMainLoopViewMode = 1;
                                    break;
                    }
                }
                switch (gMainLoopViewMode) {
                case 3:
                case 4:
                    break;
                default:
                    gMainLoopViewMode = 0xF0;
                    break;
                case 1:
                    debugTcbViewTick();
                    break;
                case 2:
                    debugSpriteEditTick();
                    gEventTimerActiveBank |= 0x80;
                    break;
                }
            }
            gMainLoopFrameCount/* static */ += 1;
            reply = *msg;
            osSendMesg(&gFrameReplyMesgQueue, &reply, 1);
        } while (D_800DB24E != 0);
    }
}

