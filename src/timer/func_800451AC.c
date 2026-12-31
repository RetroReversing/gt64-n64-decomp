#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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
void setAudioVolumeScales(s32, s32);
void audioMemset(u8 *, u8, u32);
void *alHeapDBAlloc(u8 *, s32, ALHeap *, s32, s32);
s32 alSynAllocVoice(void *, VoiceEntry *, ALVoiceConfig *);
s32 relocateSampleBank(s32, s32);
s32 resetAudioVoiceState(ChanEntry *);
s32 audioInitSystem(s32, ALSynConfig *, s32, OutConfig *, s32, s32, s32);
void audioUpdate(void);

extern s32 osTvType;
extern ALPlayer gAudioPlayer;
extern ALHeap gAudioHeap;
extern s32 gAudioNumVoices;
extern VoiceEntry *gAudioVoices;
extern s32 gMusicTrackStart;
extern s32 gMusicTrackEnd;
extern s32 gAudioSampleBankPtr;
extern s32 gAudioKeyRanks;
extern s32 gAudioFrameRate;
extern s32 gNextAudioId;
extern s32 musRandomSeed;
extern s32 gAudioTickCount;
extern s16 gForceCenterPan;
extern s16 gAudioPausedForRomLoad;
extern u8 gAudioSynthState[];
extern ChanEntry *gAudioChannels;

/* Sets up the audio system: heap, voice and channel tables, synth, and the update player. */
s32 func_800451AC(AudioInitConfig *cfg) {
    ALVoiceConfig voiceCfg;
    ALSynConfig synCfg;
    OutConfig outCfg;
    s32 i;

    gAudioNumVoices = cfg->numVoices;
    gMusicTrackStart = cfg->m1C;
    gMusicTrackEnd = cfg->m20;
    gAudioSampleBankPtr = cfg->m24;
    gAudioKeyRanks = cfg->m28;
    gForceCenterPan = 0;
    gAudioPausedForRomLoad = 0;
    if (osTvType == 0) {
        gAudioFrameRate = 0x32;
    } else {
        gAudioFrameRate = 0x3C;
    }
    audioMemset(cfg->heapBuf, 0, cfg->heapSize);
    alHeapInit(&gAudioHeap, cfg->heapBuf, cfg->heapSize);
    gAudioVoices = alHeapDBAlloc(0, 0, &gAudioHeap, 1, gAudioNumVoices * sizeof(VoiceEntry));
    gAudioChannels = alHeapDBAlloc(0, 0, &gAudioHeap, 1, gAudioNumVoices * sizeof(ChanEntry));
    audioMemset((u8 *)gAudioVoices, 0, gAudioNumVoices * sizeof(VoiceEntry));
    audioMemset((u8 *)gAudioChannels, 0, gAudioNumVoices * sizeof(ChanEntry));

    synCfg.maxVVoices = gAudioNumVoices;
    synCfg.maxPVoices = gAudioNumVoices;
    synCfg.maxUpdates = cfg->m2C;
    synCfg.dmaproc = 0;
    synCfg.fxType = 2;
    synCfg.outputRate = 0;
    synCfg.heap = &gAudioHeap;

    outCfg.a = cfg->m30;
    outCfg.b = cfg->m38;
    outCfg.c = cfg->m34;

    audioInitSystem(cfg->m04, &synCfg, cfg->outputRate, &outCfg, cfg->m3C, cfg->m40, gAudioFrameRate);
    relocateSampleBank(cfg->m14, cfg->m18);
    setAudioVolumeScales(3, 0x7FFF);

    gAudioTickCount = 0;
    gNextAudioId = 1;
    musRandomSeed = 0x12345678;
    gAudioPlayer.next = 0;
    gAudioPlayer.handler = audioUpdate;
    gAudioPlayer.self = &gAudioPlayer;
    alSynAddPlayer(gAudioSynthState, &gAudioPlayer);

    for (i = 0; i < gAudioNumVoices; i++) {
        gAudioChannels[i].flag = 0;
        resetAudioVoiceState(&gAudioChannels[i]);
        voiceCfg.unityPitch = 0;
        voiceCfg.priority = cfg->outputRate;
        voiceCfg.fxBus = 0;
        alSynAllocVoice(gAudioSynthState, &gAudioVoices[i], &voiceCfg);
    }

    return gAudioHeap.cur - gAudioHeap.base;
}

