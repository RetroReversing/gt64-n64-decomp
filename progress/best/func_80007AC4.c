typedef struct {
    u8 pad00[0x50];
    void *msgQ;
    void *msg;
} GfxTask;

typedef struct {
    u8 pad00[0x178];
    GfxTask *curGfx;
    u8 *curOther;
    s32 flag180;
} Sched;

extern Sched gNodeListHead;
extern u8 gSpTaskMesgQueue[];
extern u8 gFramebufferMesgQueue[];
extern u8 gAudioTaskMsgQueue[];

void osSpTaskStartGo(s32);
void osSpTaskYield(void);
s32 osSpTaskYielded(void *);
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
s32 osSpTaskLoad(s32);
s32 osWritebackDCacheAll(void);

void func_80007AC4(void) {
    static GfxTask *sCurGfxTask;
    u16 yielded;
    void *msg = NULL;
    u8 *other;

    do {
        yielded = 0;
        osRecvMesg(gAudioTaskMsgQueue, &sCurGfxTask, 1);
        osWritebackDCacheAll();
        other = gNodeListHead.curOther;
        if (other != NULL) {
            osSpTaskYield();
            osRecvMesg(gSpTaskMesgQueue, &msg, 1);
            if (osSpTaskYielded(other + 0x28) != 0) {
                yielded = 1;
            } else {
                yielded = 2;
            }
        }
        gNodeListHead.curGfx = sCurGfxTask;
        osSpTaskLoad((s32)sCurGfxTask + 0x10);
        osSpTaskStartGo((s32)sCurGfxTask + 0x10);
        osRecvMesg(gSpTaskMesgQueue, &msg, 1);
        gNodeListHead.curGfx = NULL;
        if (gNodeListHead.flag180 != 0) {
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
