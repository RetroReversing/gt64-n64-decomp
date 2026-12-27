/* its saved C fitted to the target by autopilot */
/* fitted from the matched look-alike sendAudioFrame in HEXEN (98% similar) by autopilot */
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink;
typedef struct { ALLink node; u32 startAddr; u32 lastFrame; char *ptr; } AMDMABuffer;
typedef struct { u32 w0; u32 w1; } AmCmd;
typedef struct {
  u32 type;
  u32 flags;
  u32 ucode_boot_size;
  u64 *ucode;
  u64 *ucode_data;
  char pad_14[0x4];
  u32 ucode_data_size;
  u64 *dram_stack;
  u32 dram_stack_size;
  u64 *output_buff;
  u64 *output_buff_size;
  u64 *yield_data_ptr;
  u64 *data_ptr;
  u32 data_size;
  u32 yield_data_size;
  char pad_3C[0x4];
} AmTask_t;
typedef struct AmScTask_s { struct AmScTask_s *next; u32 state; u32 flags; void *framebuffer; AmTask_t t; void *msgQ; void *msg; u32 pad[4]; } AmScTask;
struct AmInfo_s;
typedef union { struct { s16 type; } gen; struct { s16 type; struct AmInfo_s *info; } done; s32 app[8]; } AmMsg;
typedef struct AmInfo_s { s16 *data; s16 frameSamples; s16 pad6; AmScTask task; AmMsg msg; } AmInfo;
typedef struct { s32 w[6]; } AmQ;
typedef struct { s32 w[0x6C]; } AmThread;
typedef struct { AmCmd *ACMDList[2]; AmInfo *audioInfo[3]; s32 pad14; AmThread thread; AmQ audioFrameMsgQ; void *audioFrameMsgBuf[8]; AmQ audioReplyMsgQ; void *audioReplyMsgBuf[8]; s32 g[20]; } AMAudioMgr;
extern AMAudioMgr D_8019C6D8;
extern u32 D_8019E96C;
extern u32 D_8019E970;
extern u32 D_800A8178;
extern u8 func_8005C9D0[];
extern u8 D_8005CAA0[];
extern u8 D_8005CAA0[];
extern u8 D_800C3070[];
extern s32 retraceSched;
s32 osSendMesg(AmQ *, void *, s32);
u32 osVirtualToPhysical(void *);
s32 aiSetNextBuffer(void *, u32);
u32 func_80050D60(void);
AmCmd *alAudioFrame(AmCmd *, s32 *, s16 *, s32);
AmQ *func_80007AB8(void *);
void func_80047EFC(void);
u32 func_80047B20(AmInfo *info, AmInfo *lastInfo) {
    s16 *outBuf;
    AmCmd *cmdList;
    s32 cmdLen;
    s32 samplesLeft = 0;
    AmScTask *t;

    func_80047EFC();
    outBuf = (s16 *) osVirtualToPhysical(info->data);
    if (lastInfo)
        aiSetNextBuffer(lastInfo->data, lastInfo->frameSamples << 2);
    samplesLeft = func_80050D60() >> 2;
    info->frameSamples = 16 + (D_8019E970 - samplesLeft + 160) & ~0xF;
    if (info->frameSamples < D_8019E96C)
        info->frameSamples = D_8019E96C;
    cmdList = alAudioFrame(D_8019C6D8.ACMDList[D_800A8178], &cmdLen, outBuf, info->frameSamples);
    if (cmdLen == 0)
        return 0;
    t = &info->task;
    t->next = 0;
    t->msgQ = &D_8019C6D8.audioReplyMsgQ;
    t->msg = (void *) &info->msg;
    t->flags = 2;
    t->t.data_ptr = (u64 *) D_8019C6D8.ACMDList[D_800A8178];
    t->t.data_size = (cmdList - D_8019C6D8.ACMDList[D_800A8178]) * sizeof(AmCmd);
    t->t.type = 2;

    t->t.ucode_boot_size = ((s32) D_8005CAA0 - (s32) func_8005C9D0);
    t->t.flags = 0;
    t->t.ucode = 0;
    t->t.ucode_data = (u64 *) D_800C3070;
    t->t.ucode_data_size = 0x800;
    t->t.dram_stack = 0;
    t->t.dram_stack_size = 0;
    t->t.output_buff = 0;
    t->t.output_buff_size = 0;
    t->t.yield_data_ptr = 0;
    t->t.yield_data_size = 0;
    osSendMesg(func_80007AB8(&retraceSched), (void *) t, 1);
*(s32 *) ((u8 *) info + 0x54) = 0;
    D_800A8178 ^= 1;
    return 1;
}
