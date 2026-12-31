#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink;
typedef struct { ALLink node; u32 startAddr; u32 lastFrame; char *ptr; } AMDMABuffer;
typedef struct { u32 w0; u32 w1; } AmCmd;
typedef struct {
  u32 type;
  u32 flags;
  u64 *ucode_boot;
  u32 ucode_boot_size;
  u64 *ucode;
  u32 ucode_size;
  u64 *ucode_data;
  u32 ucode_data_size;
  u64 *dram_stack;
  u32 dram_stack_size;
  u64 *output_buff;
  u64 *output_buff_size;
  u64 *data_ptr;
  u32 data_size;
  u64 *yield_data_ptr;
  u32 yield_data_size;
} AmTask_t;
typedef struct AmScTask_s { struct AmScTask_s *next; u32 state; u32 flags; void *framebuffer; AmTask_t t; void *msgQ; void *msg; u32 pad[4]; } AmScTask;
struct AmInfo_s;
typedef union { struct { s16 type; } gen; struct { s16 type; struct AmInfo_s *info; } done; s32 app[8]; } AmMsg;
typedef struct AmInfo_s { s16 *data; s16 frameSamples; s16 pad6; AmScTask task; AmMsg msg; } AmInfo;
typedef struct { s32 w[6]; } AmQ;
typedef struct { s32 w[0x6C]; } AmThread;
typedef struct { AmCmd *ACMDList[2]; AmInfo *audioInfo[3]; s32 pad14; AmThread thread; AmQ audioFrameMsgQ; void *audioFrameMsgBuf[8]; AmQ audioReplyMsgQ; void *audioReplyMsgBuf[8]; s32 g[20]; } AMAudioMgr;
extern AMAudioMgr gAudioBufs;
extern u32 gAudioMinFrameSamples;
extern u32 gAudioSamplesPerFrame;
extern u32 audioAcmdBufIndex;
extern u8 func_8005C9D0[];
extern u8 gRspUcodeData[];
extern s32 func_8005CAA0(void);
extern u8 gAudioUcodeData[];
s32 osSendMesg(AmQ *, void *, s32);
u32 osVirtualToPhysical(void *);
s32 aiSetNextBuffer(void *, u32);
u32 aiReadLength(void);
AmCmd *alAudioFrame(AmCmd *, s32 *, s16 *, s32);
AmQ *getAudioTaskMsgQueue(void);
void audioDmaReclaimBuffers(void);

/* Renders one audio frame into the given buffer (sized to the DMA headroom), queues it as a ucode task for the audio thread, and flips the double-buffered command list. */
u32 func_80047B20(AmInfo *frameInfo, AmInfo *prevInfo) {
    s16 *outPhys;
    AmCmd *cmdEnd;
    s32 cmdBytes;
    s32 samplesLeft = 0;
    AmScTask *task;

    audioDmaReclaimBuffers();
    outPhys = (s16 *) osVirtualToPhysical(frameInfo->data);
    if (prevInfo)
        aiSetNextBuffer(prevInfo->data, prevInfo->frameSamples << 2);
    samplesLeft = aiReadLength() >> 2;
    frameInfo->frameSamples = (gAudioSamplesPerFrame - samplesLeft + 0x100) & ~0xF;
    if (frameInfo->frameSamples < gAudioMinFrameSamples)
        frameInfo->frameSamples = gAudioMinFrameSamples;
    cmdEnd = alAudioFrame(gAudioBufs.ACMDList[audioAcmdBufIndex], &cmdBytes, outPhys, frameInfo->frameSamples);
    if (cmdBytes == 0)
        return 0;
    task = &frameInfo->task;
    task->next = 0;
    task->msgQ = &gAudioBufs.audioReplyMsgQ;
    task->msg = (void *) &frameInfo->msg;
    task->flags = 2;
    task->t.data_ptr = (u64 *) gAudioBufs.ACMDList[audioAcmdBufIndex];
    task->t.data_size = (cmdEnd - gAudioBufs.ACMDList[audioAcmdBufIndex]) * sizeof(AmCmd);
    task->t.type = 2;
    task->t.ucode_boot = (u64 *) func_8005C9D0;
    task->t.ucode_boot_size = ((s32) gRspUcodeData - (s32) func_8005C9D0);
    task->t.flags = 0;
    task->t.ucode = (u64 *) func_8005CAA0;
    task->t.ucode_data = (u64 *) gAudioUcodeData;
    task->t.ucode_data_size = 0x800;
    task->t.dram_stack = 0;
    task->t.dram_stack_size = 0;
    task->t.output_buff = 0;
    task->t.output_buff_size = 0;
    task->t.yield_data_ptr = 0;
    task->t.yield_data_size = 0;
    osSendMesg(getAudioTaskMsgQueue(), (void *) task, 1);
    audioAcmdBufIndex ^= 1;
    return 1;
}
