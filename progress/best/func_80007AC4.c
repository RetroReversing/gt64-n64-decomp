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

extern Sched D_800DB250;
extern u8 D_800DB28C[];
extern u8 D_800DB2FC[];
extern u8 D_800DB334[];

void osSpTaskStartGo(s32);
void osSpTaskYield(void);
s32 osSpTaskYielded(void *);
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
s32 osSpTaskLoad(s32);
s32 osWritebackDCacheAll(void);

void func_80007AC4(void) {
    static GfxTask *D_80066910;
    void *msg = NULL;
    u16 yielded;
    u8 *other;

    while (1) {
        yielded = 0;
        osRecvMesg(D_800DB334, &D_80066910, 1);
        osWritebackDCacheAll();
        other = D_800DB250.curOther;
        if (other != NULL) {
            osSpTaskYield();
            osRecvMesg(D_800DB28C, &msg, 1);
            if (osSpTaskYielded(other + 0x28) != 0) {
                yielded = 1;
            } else {
                yielded = 2;
            }
        }
        D_800DB250.curGfx = D_80066910;
        osSpTaskLoad((s32)D_80066910 + 0x10);
        osSpTaskStartGo((s32)D_80066910 + 0x10);
        osRecvMesg(D_800DB28C, &msg, 1);
        D_800DB250.curGfx = NULL;
        if (D_800DB250.flag180 != 0) {
            osSendMesg(D_800DB2FC, &msg, 1);
        }
        if (yielded == 1) {
            osSpTaskLoad((s32)(other + 0x28));
            osSpTaskStartGo((s32)(other + 0x28));
        }
        else if (yielded == 2) {
            osSendMesg(D_800DB28C, &msg, 1);
        }
        osSendMesg(D_80066910->msgQ, D_80066910->msg, 1);
    }
}
