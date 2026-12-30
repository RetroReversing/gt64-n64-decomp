typedef struct VideoMsg {
    u8 pad00[4];
    u8 notify[0x18];
    s32 flags;
    void *fb;
    u8 pad24[4];
    u8 task[0x34];
    s32 dataSize;
} VideoMsg;

typedef struct SchedState {
    u8 pad00[0x178];
    s32 waitFlag;
    VideoMsg *curTask;
    VideoMsg *pendingTask;
    u16 viBlack;
} SchedState;

extern SchedState gNodeListHead;
extern u8 gSpTaskMesgQueue[];
extern u8 gDpTaskMesgQueue[];
extern u8 gFramebufferMesgQueue[];
extern u8 gGfxTaskMesgQueue[];
u64 D_800F1310;
extern s8 gRomLoadLockCount;

void osSpTaskStartGo(void *);
void osViSwapBuffer(void *);
void waitFramebufferMessages(void *, void *);
s32 osRecvMesg(void *, void *, s32);
void osSpTaskLoad(void *);
void osViBlack(u8);

void func_80007C80(void) {
    static VideoMsg *D_800F1320;
    void *sp44 = NULL;

    while (1) {
        do {
            osRecvMesg(gGfxTaskMesgQueue, &D_800F1320, 1);
        if (D_800F1320->dataSize != 0 || (D_800F1320->flags & 1)) {
            waitFramebufferMessages(D_800F1320->fb, D_800F1320->notify);
            if (gNodeListHead.waitFlag != 0) {
                gNodeListHead.pendingTask = D_800F1320;
                osRecvMesg(gFramebufferMesgQueue, &sp44, 1);
                gNodeListHead.pendingTask = NULL;
            }
            gNodeListHead.curTask = D_800F1320;
            osSpTaskLoad(D_800F1320->task);
            osSpTaskStartGo(D_800F1320->task);
            osRecvMesg(gSpTaskMesgQueue, NULL, 1);
            gNodeListHead.curTask = NULL;
            osRecvMesg(gDpTaskMesgQueue, NULL, 1);
        }
        if ((D_800F1320->flags & 0xC0000000) == 0xC0000000) {
            osViSwapBuffer(D_800F1320->fb);
            gRomLoadLockCount++;
            D_800F1310 = 0;
        }
        } while (gNodeListHead.viBlack == 0);
        osViBlack(0);
        gNodeListHead.viBlack = 0;
    }
}
