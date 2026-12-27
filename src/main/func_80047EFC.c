#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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
extern AMDMAState D_8019E960;
extern AMDMABuffer D_80087038[36];
extern u32 D_80087308;
extern u32 D_8008730C;
extern u32 D_80087310;
extern u32 D_80087314;
extern AmQ D_8019E980;
extern void *D_800879F0[72];
extern AmIoMesg D_80087318[72];
extern u32 D_800A8170;
extern u32 D_800A8174;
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
void func_80047EFC(void) {
    u32 i;
    void *iomsg;
    AMDMABuffer *dmaPtr;
    AMDMABuffer *nextPtr;

    for (i = 0; i < D_800A8174; i++)
        osRecvMesg(&D_8019E980, &iomsg, 0);
    dmaPtr = D_8019E960.firstUsed;
    while (dmaPtr) {
        nextPtr = (AMDMABuffer *) dmaPtr->node.next;
        if (dmaPtr->lastFrame + 1 < D_800A8170) {
            if (D_8019E960.firstUsed == dmaPtr)
                D_8019E960.firstUsed = (AMDMABuffer *) dmaPtr->node.next;
            alUnlink((ALLink *) dmaPtr);
            if (D_8019E960.firstFree)
                alLink((ALLink *) dmaPtr, (ALLink *) D_8019E960.firstFree);
            else {
                D_8019E960.firstFree = dmaPtr;
                dmaPtr->node.next = 0;
                dmaPtr->node.prev = 0;
            }
        }
        dmaPtr = nextPtr;
    }
    D_800A8174 = 0;
    D_800A8170++;
}

