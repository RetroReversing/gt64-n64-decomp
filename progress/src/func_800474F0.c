typedef struct {
    u8 pad00[0x10];
    void *dmaCallBack;
    void *heap;
    s32 outputRate;
} AudioSynConfig;

typedef struct {
    u32 freq;
    u32 maxVVoices;
    s32 cmdListSize;
} AudioInitCfg;

typedef struct DmaBuf {
    struct DmaBuf *next;
    struct DmaBuf *prev;
    u32 startAddr;
    u32 lastFrame;
    u8 *ptr;
} DmaBuf;

typedef struct {
    u8 *data;
    u8 pad04[0x6C];
    s16 type;
    u8 pad72[2];
    void *self;
    u8 pad78[0x18];
} AudioTask;

typedef struct {
    void *cmdList[2];
    AudioTask *tasks[3];
} AudioBufs;

void alInit(s32, AudioSynConfig *);
void alLink(void *, void **);
s32 osAiSetFrequency(u32);
void osCreateMesgQueue(void *, s32, s32);
void *alHeapDBAlloc(void *, s32, void *, s32, s32);
s32 osCreateThread(void *, s32, void (*)(s32), s32, void *, s32);
void osStartThread(void *);

extern s32 D_800A817C;
extern AudioBufs D_8019C6D8;
extern u8 D_8019C6F0[];
extern u8 D_8019C8A0[];
extern u8 D_8019C8B8[];
extern u8 D_8019C8D8[];
extern u8 D_8019C8F0[];
extern s32 gAudioSynth;
extern u8 gAudioDmaState;
extern s32 D_8019E96C;
extern u32 D_8019E970;
extern s32 D_8019E974;
extern s32 D_8019E978;
extern u8 gAudioDmaQueue[];
extern s32 D_8019E998;
extern DmaBuf *D_8019E99C;
extern void *gAudioDmaIoMesgs;
extern void *D_8019E9A4;
extern s32 gAudioDmaBufSize;
extern void audioPollMessages(s32);
extern s32 *initAudioDmaList(s32 **);

void func_800474F0(s32 arg0, AudioSynConfig *arg1, s32 arg2, AudioInitCfg *arg3, s32 numDmaBufs, s32 dmaBufSize, s32 frameRate) {
    u32 i;
    f32 samplesPerFrame;

    D_8019E998 = arg0;
    gAudioDmaBufSize = dmaBufSize;
    gAudioDmaState = 0;
    arg1->dmaCallBack = initAudioDmaList;
    arg1->outputRate = osAiSetFrequency(arg3->freq);
    D_8019E99C = alHeapDBAlloc(0, 0, arg1->heap, 1, numDmaBufs * sizeof(DmaBuf));
    gAudioDmaIoMesgs = alHeapDBAlloc(0, 0, arg1->heap, 1, (numDmaBufs << 1) * 0x18U);
    D_8019E9A4 = alHeapDBAlloc(0, 0, arg1->heap, 1, (numDmaBufs << 1) * 4U);

    samplesPerFrame = ((f32)arg3->maxVVoices * (f32)arg1->outputRate) / (f32)frameRate;
    D_8019E970 = (s32)samplesPerFrame;
    if ((f32)D_8019E970 < samplesPerFrame) {
        D_8019E970++;
    }
    if (D_8019E970 & 0xF) {
        D_8019E970 = (D_8019E970 & ~0xF) + 0x10;
    }
    D_8019E96C = D_8019E970 - 0x10;
    D_8019E974 = D_8019E970 + 0x100;

    alInit((s32)&gAudioSynth, arg1);

    D_8019E99C->prev = 0;
    D_8019E99C->next = 0;
    for (i = 0; i < numDmaBufs - 1; i++) {
        alLink(&D_8019E99C[i + 1], (void **)&D_8019E99C[i].next);
        D_8019E99C[i].ptr = alHeapDBAlloc(0, 0, arg1->heap, 1, dmaBufSize);
    }
    D_8019E99C[i].ptr = alHeapDBAlloc(0, 0, arg1->heap, 1, dmaBufSize);

    for (i = 0; i < 2; i++) {
        D_8019C6D8.cmdList[i] = alHeapDBAlloc(0, 0, arg1->heap, 1, arg3->cmdListSize * 8);
    }
    D_8019E978 = arg3->cmdListSize;
    for (i = 0; i < 3; i++) {
        D_8019C6D8.tasks[i] = alHeapDBAlloc(0, 0, arg1->heap, 1, 0x90);
        D_8019C6D8.tasks[i]->type = 2;
        D_8019C6D8.tasks[i]->self = D_8019C6D8.tasks[i];
        D_8019C6D8.tasks[i]->data = alHeapDBAlloc(0, 0, arg1->heap, 1, D_8019E974 * 4U);
    }

    osCreateMesgQueue(D_8019C8D8, (s32)D_8019C8F0, 8);
    osCreateMesgQueue(D_8019C8A0, (s32)D_8019C8B8, 8);
    osCreateMesgQueue(gAudioDmaQueue, (s32)D_8019E9A4, (numDmaBufs << 1));

    if (D_800A817C == 0) {
        osCreateThread(D_8019C6F0, 3, audioPollMessages, 0, &gAudioDmaState, arg2);
    }
    osStartThread(D_8019C6F0);
    D_800A817C = 1;
}
