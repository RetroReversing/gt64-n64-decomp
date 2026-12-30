#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_802AE57C in CRUIS'N WORLD (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800505E8 in HEXEN (matched), with its names changed by decompdecomp */
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink;
typedef struct { ALLink node; u32 startAddr; u32 lastFrame; char *ptr; } AMDMABuffer;
typedef struct { u8 initialized; AMDMABuffer *firstUsed; AMDMABuffer *firstFree; } AMDMAState;
typedef struct { u32 w0; u32 w1; } AmCmd;
typedef struct { u32 type; u32 flags; u64 *ucode_boot; u32 ucode_boot_size; u64 *ucode; u32 ucode_size; u64 *ucode_data; u32 ucode_data_size; u64 *dram_stack; u32 dram_stack_size; u64 *output_buff; u64 *output_buff_size; u64 *data_ptr; u32 data_size; u64 *yield_data_ptr; u32 yield_data_size; } AmTask_t;
typedef struct AmScTask_s { struct AmScTask_s *next; u32 state; u32 flags; void *framebuffer; AmTask_t t; void *msgQ; void *msg; u32 pad[2]; } AmScTask;
struct AmInfo_s;
typedef union { struct { s16 type; } gen; struct { s16 type; struct AmInfo_s *info; } done; s32 app[8]; } AmMsg;
typedef struct AmInfo_s { s16 *data; s16 frameSamples; s16 pad6; AmScTask task; AmMsg msg; } AmInfo;
typedef struct { s32 w[6]; } AmQ;
typedef struct { s32 w[0x6C]; } AmThread;
typedef struct { AmCmd *ACMDList[2]; AmInfo *audioInfo[3]; s32 pad14; AmThread thread; AmQ audioFrameMsgQ; void *audioFrameMsgBuf[8]; AmQ audioReplyMsgQ; void *audioReplyMsgBuf[8]; s32 g[20]; } AMAudioMgr;
typedef struct { s32 maxVVoices; s32 maxPVoices; s32 maxUpdates; s32 maxFXbusses; void *dmaproc; void *heap; s32 outputRate; u8 fxType; } AmSynConfig;
typedef struct { u32 outputRate; u32 framesPerField; u32 maxACMDSize; } AmConfig;
typedef struct { s32 w[2]; } AmClient;
typedef struct { s32 w[6]; } AmIoMesg;
extern AMAudioMgr D_80084DA0;
extern AMDMAState gAudioDmaState;
extern AMDMABuffer D_80087038[36];
extern u32 D_80087308;
extern u32 D_8008730C;
extern u32 D_80087310;
extern u32 D_80087314;
extern AmQ gAudioDmaQueue;
extern void *D_800879F0[72];
extern AmIoMesg D_80087318[72];
extern u32 gAudioFrameCount;
extern u32 gAudioDmaPending;
extern u32 D_80068688;
extern s32 D_8006868C;
extern AmInfo *D_80068690;
extern s32 D_80076778;
extern u8 D_80064F90[];
extern u8 D_80065060[];
extern u8 D_80067480[];
extern u8 D_8006B130[];
void func_8005009C(void *);
void *func_800505B0(void *);
s32 func_80050418(s32, s32, void *);
u32 func_80050210(AmInfo *, AmInfo *);
void func_800503D8(AmInfo *);
void func_80047EFC(void);
s32 osAiSetFrequency(u32);
void alInit(void *, void *);
void alClose(void *);
void *alHeapDBAlloc(u8 *, s32, void *, s32, s32);
void osCreateMesgQueue(AmQ *, void **, s32);
void osCreateThread(AmThread *, s32, void (*)(void *), void *, void *, s32);
void osStartThread(AmThread *);
void osScAddClient(void *, AmClient *, AmQ *);
s32 osRecvMesg(AmQ *, void **, s32);
s32 osSendMesg(AmQ *, void *, s32);
u32 osVirtualToPhysical(void *);
s32 aiSetNextBuffer(void *, u32);
u32 func_80058F70(void);
AmCmd *alAudioFrame(AmCmd *, s32 *, s16 *, s32);
AmQ *func_800543E0(void *);
void alLink(ALLink *, ALLink *);
void alUnlink(ALLink *);
void func_800528F0(s32);
s32 osPiStartDma(AmIoMesg *, s32, s32, u32, void *, u32, AmQ *);
/* Once per audio frame: drains the pending DMA completion messages, moves every buffer whose last use is older than the current frame back onto the free list, and advances the frame counter. */ void func_80047EFC(void) {
    u32 i;
    void *ioMsg;
    AMDMABuffer *buf;
    AMDMABuffer *nextBuf;

    for (i = 0; i < gAudioDmaPending; i++)
        osRecvMesg(&gAudioDmaQueue, &ioMsg, 0);
    buf = gAudioDmaState.firstUsed;
    while (buf) {
        nextBuf = (AMDMABuffer *) buf->node.next;
        if (buf->lastFrame + 1 < gAudioFrameCount) {
            if (gAudioDmaState.firstUsed == buf)
                gAudioDmaState.firstUsed = (AMDMABuffer *) buf->node.next;
            alUnlink((ALLink *) buf);
            if (gAudioDmaState.firstFree)
                alLink((ALLink *) buf, (ALLink *) gAudioDmaState.firstFree);
            else {
                gAudioDmaState.firstFree = buf;
                buf->node.next = 0;
                buf->node.prev = 0;
            }
        }
        buf = nextBuf;
    }
    gAudioDmaPending = 0;
    gAudioFrameCount++;
}

