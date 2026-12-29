typedef struct {
    u16 type;
    u8 priority;
    u8 pad3;
    void *retQueue;
    u32 pad8;
    u32 padC;
    u32 pad10;
    u32 pad14;
} OSIoMesgHdr;

typedef struct {
    s32 active;
    void *thread;
    void *cmdQueue;
    void *evtQueue;
    void *acpieQueue;
    s32 (*dma)(void *, s32);
    s32 (*edma)(void *, s32);
} OSDevMgr;

void __osTimerServicesInit(void);
s32 func_80051F70(void);
void func_80051F90(s32);
void __osViInit(void);
s32 func_800522A0(void *);
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osSetEventMesg(s32, void *, void *);
void osSetThreadPri(void *, s32);
void osStartThread(void *);

OSDevMgr D_800A81F0 = {0};
extern s32 viVStartOffset;
extern u8 D_8019FDD0[];
extern u8 D_8019FF80[];
u8 D_801A0F80[0x18];
u8 D_801A0F98[0x18];
OSIoMesgHdr D_801A0FB0;
OSIoMesgHdr D_801A0FC8;
extern void func_8004B630(void);

void func_8004B4A0(s32 pri) {
    s32 savedMask;
    s32 oldPri;
    s32 myPri;

    if (D_800A81F0.active == 0) {
        __osTimerServicesInit();
        viVStartOffset = 0;
        osCreateMesgQueue(&D_801A0F80, &D_801A0F98, 5);
        D_801A0FB0.type = 13;
        D_801A0FB0.priority = 0;
        D_801A0FB0.retQueue = 0;
        D_801A0FC8.type = 14;
        D_801A0FC8.priority = 0;
        D_801A0FC8.retQueue = 0;
        osSetEventMesg(7, &D_801A0F80, &D_801A0FB0);
        osSetEventMesg(3, &D_801A0F80, &D_801A0FC8);
        oldPri = -1;
        myPri = func_800522A0(0);
        if (myPri < pri) {
            oldPri = myPri;
            osSetThreadPri(0, pri);
        }
        savedMask = func_80051F70();
        D_800A81F0.active = 1;
        D_800A81F0.thread = &D_8019FDD0;
        D_800A81F0.cmdQueue = &D_801A0F80;
        D_800A81F0.evtQueue = &D_801A0F80;
        D_800A81F0.acpieQueue = 0;
        D_800A81F0.dma = 0;
        D_800A81F0.edma = 0;
        osCreateThread(&D_8019FDD0, 0, &func_8004B630, &D_800A81F0, D_8019FF80 + 0x1000, pri);
        __osViInit();
        osStartThread(&D_8019FDD0);
        func_80051F90(savedMask);
        if (oldPri != -1) {
            osSetThreadPri(0, oldPri);
        }
    }
}
