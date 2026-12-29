typedef struct {
    s32 numVoices;      /* 0x00 */
    s32 m04;            /* 0x04 */
    s32 outputRate;     /* 0x08 */
    u8 *heapBuf;        /* 0x0C */
    u32 heapSize;       /* 0x10 */
    s32 m14;            /* 0x14 */
    s32 m18;            /* 0x18 */
    s32 m1C;            /* 0x1C */
    s32 m20;            /* 0x20 */
    s32 m24;            /* 0x24 */
    s32 m28;            /* 0x28 */
    s32 m2C;            /* 0x2C */
    s32 m30;            /* 0x30 */
    s32 m34;            /* 0x34 */
    s32 m38;            /* 0x38 */
    s32 m3C;            /* 0x3C */
    s32 m40;            /* 0x40 */
} AudioInitConfig;

typedef struct {
    s32 base;           /* 0x00 */
    s32 cur;            /* 0x04 */
    s32 len;            /* 0x08 */
    s32 count;          /* 0x0C */
} ALHeap;

typedef struct {
    s32 maxVVoices;     /* 0x00 (0x6C) */
    s32 maxPVoices;     /* 0x04 (0x70) */
    s32 maxUpdates;     /* 0x08 (0x74) */
    s32 pad0C;          /* 0x0C (0x78) */
    s32 dmaproc;        /* 0x10 (0x7C) */
    ALHeap *heap;       /* 0x14 (0x80) */
    s32 outputRate;     /* 0x18 (0x84) */
    s8 fxType;          /* 0x1C (0x88) */
    s8 pad1D[3];
    s32 *params;
} ALSynConfig;

typedef struct {
    s32 a;              /* 0x00 (0x60) */
    s32 b;              /* 0x04 (0x64) */
    s32 c;              /* 0x08 (0x68) */
} OutConfig;

typedef struct {
    s16 priority;       /* 0x00 (0x90) */
    s16 fxBus;          /* 0x02 (0x92) */
    u8 unityPitch;      /* 0x04 (0x94) */
} ALVoiceConfig;

typedef struct {
    void *next;         /* 0x00 */
    void *self;         /* 0x04 */
    void (*handler)(void); /* 0x08 */
} ALPlayer;

typedef struct {
    u8 pad00[0x1C];
} VoiceEntry;

typedef struct {
    u8 pad00[0xE4];
    s8 flag;
    u8 padE5[0x3B];
} ChanEntry;

void alHeapInit(ALHeap *, u8 *, s32);
void alSynAddPlayer(void *, ALPlayer *);
void func_800454BC(s32, s32);
void func_80047414(u8 *, u8, u32);
void *alHeapDBAlloc(u8 *, s32, ALHeap *, s32, s32);
s32 alSynAllocVoice(void *, VoiceEntry *, ALVoiceConfig *);
s32 func_80046F78(s32, s32);
s32 func_800471C8(ChanEntry *);
s32 func_800474F0(s32, ALSynConfig *, s32, OutConfig *, s32, s32, s32);
void func_80045D2C(void);

extern s32 D_80000300;
extern ALPlayer D_8019C670;
extern ALHeap D_8019C688;
extern s32 D_8019C698;
extern VoiceEntry *D_8019C69C;
extern s32 D_8019C6A0;
extern s32 D_8019C6A4;
extern s32 D_8019C6A8;
extern s32 D_8019C6AC;
extern s32 D_8019C6B4;
extern s32 D_8019C6BC;
extern s32 D_8019C6C0;
extern s32 D_8019C6C8;
extern s16 D_8019C6D0;
extern s16 D_8019C6D2;
extern u8 D_8019C910[];
extern ChanEntry *D_8019E9AC;

s32 func_800451AC(AudioInitConfig *arg0) {
    ALVoiceConfig voiceCfg;
    ALSynConfig synCfg;
    OutConfig outCfg;
    s32 i;

    D_8019C698 = arg0->numVoices;
    D_8019C6A0 = arg0->m1C;
    D_8019C6A4 = arg0->m20;
    D_8019C6A8 = arg0->m24;
    D_8019C6AC = arg0->m28;
    D_8019C6D0 = 0;
    D_8019C6D2 = 0;
    if (D_80000300 == 0) {
        D_8019C6B4 = 0x32;
    } else {
        D_8019C6B4 = 0x3C;
    }
    func_80047414(arg0->heapBuf, 0, arg0->heapSize);
    alHeapInit(&D_8019C688, arg0->heapBuf, arg0->heapSize);
    D_8019C69C = alHeapDBAlloc(0, 0, &D_8019C688, 1, D_8019C698 * sizeof(VoiceEntry));
    D_8019E9AC = alHeapDBAlloc(0, 0, &D_8019C688, 1, D_8019C698 * sizeof(ChanEntry));
    func_80047414((u8 *)D_8019C69C, 0, D_8019C698 * sizeof(VoiceEntry));
    func_80047414((u8 *)D_8019E9AC, 0, D_8019C698 * sizeof(ChanEntry));

    synCfg.maxVVoices = D_8019C698;
    synCfg.maxPVoices = D_8019C698;
    synCfg.maxUpdates = arg0->m2C;
    synCfg.dmaproc = 0;
    synCfg.fxType = 2;
    synCfg.outputRate = 0;
    synCfg.heap = &D_8019C688;

    outCfg.a = arg0->m30;
    outCfg.b = arg0->m38;
    outCfg.c = arg0->m34;

    func_800474F0(arg0->m04, &synCfg, arg0->outputRate, &outCfg, arg0->m3C, arg0->m40, D_8019C6B4);
    func_80046F78(arg0->m14, arg0->m18);
    func_800454BC(3, 0x7FFF);

    D_8019C6C8 = 0;
    D_8019C6BC = 1;
    D_8019C6C0 = 0x12345678;
    D_8019C670.next = 0;
    D_8019C670.handler = func_80045D2C;
    D_8019C670.self = &D_8019C670;
    alSynAddPlayer(D_8019C910, &D_8019C670);

    for (i = 0; i < D_8019C698; i++) {
        D_8019E9AC[i].flag = 0;
        func_800471C8(&D_8019E9AC[i]);
        voiceCfg.unityPitch = 0;
        voiceCfg.priority = arg0->outputRate;
        voiceCfg.fxBus = 0;
        alSynAllocVoice(D_8019C910, &D_8019C69C[i], &voiceCfg);
    }

    return D_8019C688.cur - D_8019C688.base;
}
