#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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

extern s32 audioThreadCreated;
extern AudioBufs gAudioBufs;
extern u8 D_8019C6F0[];
extern u8 gAudioPollMesgQueue[];
extern u8 D_8019C8B8[];
extern u8 gAudioDmaMesgQueue[];
extern u8 D_8019C8F0[];
extern s32 gAudioSynth;
extern u8 gAudioDmaState;
extern s32 gAudioMinFrameSamples;
extern u32 gAudioSamplesPerFrame;
extern s32 D_8019E974;
extern s32 gAudioCmdListSize;
extern u8 gAudioDmaQueue[];
extern s32 D_8019E998;
extern DmaBuf *gAudioDmaBufs;
extern void *gAudioDmaIoMesgs;
extern void *gAudioDmaMesgPtrs;
extern s32 gAudioDmaBufSize;
extern void audioPollMessages(s32);
extern s32 *initAudioDmaList(s32 **);

/* Sets up the audio system: output rate, DMA buffer pool, message queues, the synth's
 * command-list and task buffers, then starts the audio thread (created only on the first call). */
void func_800474F0(s32 mode, AudioSynConfig *synConfig, s32 threadPri, AudioInitCfg *initCfg, s32 numDmaBufs, s32 dmaBufSize, s32 frameRate) {
    u32 i;
    f32 samplesPerFrame;

    D_8019E998 = mode;
    gAudioDmaBufSize = dmaBufSize;
    gAudioDmaState = 0;
    synConfig->dmaCallBack = initAudioDmaList;
    synConfig->outputRate = osAiSetFrequency(initCfg->freq);
    gAudioDmaBufs = alHeapDBAlloc(0, 0, synConfig->heap, 1, numDmaBufs * sizeof(DmaBuf));
    gAudioDmaIoMesgs = alHeapDBAlloc(0, 0, synConfig->heap, 1, (numDmaBufs << 1) * 0x18U);
    gAudioDmaMesgPtrs = alHeapDBAlloc(0, 0, synConfig->heap, 1, (numDmaBufs << 1) * 4U);

    samplesPerFrame = ((f32)initCfg->maxVVoices * (f32)synConfig->outputRate) / (f32)frameRate;
    gAudioSamplesPerFrame = (s32)samplesPerFrame;
    if ((f32)gAudioSamplesPerFrame < samplesPerFrame) {
        gAudioSamplesPerFrame++;
    }
    if (gAudioSamplesPerFrame & 0xF) {
        gAudioSamplesPerFrame = (gAudioSamplesPerFrame & ~0xF) + 0x10;
    }
    gAudioMinFrameSamples = gAudioSamplesPerFrame - 0x10;
    D_8019E974 = gAudioSamplesPerFrame + 0x100;

    alInit((s32)&gAudioSynth, synConfig);

    gAudioDmaBufs->prev = 0;
    gAudioDmaBufs->next = 0;
    for (i = 0; i < numDmaBufs - 1; i++) {
        alLink(&gAudioDmaBufs[i + 1], (void **)&gAudioDmaBufs[i].next);
        gAudioDmaBufs[i].ptr = alHeapDBAlloc(0, 0, synConfig->heap, 1, dmaBufSize);
    }
    gAudioDmaBufs[i].ptr = alHeapDBAlloc(0, 0, synConfig->heap, 1, dmaBufSize);

    for (i = 0; i < 2; i++) {
        gAudioBufs.cmdList[i] = alHeapDBAlloc(0, 0, synConfig->heap, 1, initCfg->cmdListSize * 8);
    }
    gAudioCmdListSize = initCfg->cmdListSize;
    for (i = 0; i < 3; i++) {
        gAudioBufs.tasks[i] = alHeapDBAlloc(0, 0, synConfig->heap, 1, 0x90);
        gAudioBufs.tasks[i]->type = 2;
        gAudioBufs.tasks[i]->self = gAudioBufs.tasks[i];
        gAudioBufs.tasks[i]->data = alHeapDBAlloc(0, 0, synConfig->heap, 1, D_8019E974 * 4U);
    }

    osCreateMesgQueue(gAudioDmaMesgQueue, (s32)D_8019C8F0, 8);
    osCreateMesgQueue(gAudioPollMesgQueue, (s32)D_8019C8B8, 8);
    osCreateMesgQueue(gAudioDmaQueue, (s32)gAudioDmaMesgPtrs, (numDmaBufs << 1));

    if (audioThreadCreated == 0) {
        osCreateThread(D_8019C6F0, 3, audioPollMessages, 0, &gAudioDmaState, threadPri);
    }
    osStartThread(D_8019C6F0);
    audioThreadCreated = 1;
}

