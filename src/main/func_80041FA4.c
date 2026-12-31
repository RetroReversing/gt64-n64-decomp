#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void setAudioVolumeScales(s32, s32);
void setMusicTrackRange(s32, s32);
void osCreateMesgQueue(void *, s32, s32);
void dmaRomToRam(u8 *, u8 *, u32);
s32 eventTimerLoadAssetSet(s16);
s32 audioInit(s32 *);
s32 osCreateThread(void *, s32, void *, s32, void *, s32);
s32 osStartThread(void *);

typedef struct {
    u8 pad0[0x1C];
} Sub1C;

typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA[1];
    s32 unkC[1];
    s32 unk10[8];
    s32 pad30[4];
    s32 unk40[8];
    s16 unk60;
    u8 pad62[0xE];
    s32 unk70;
    u8 pad74[8];
} AudioState;

extern s32 audioInitRecordPtrTable;
extern s32 gAudioInitLevelTable;
extern s32 gMusicTrackRangeStart;
extern s32 D_800953F8;
extern s32 D_80095530;
extern s32 gAudioDriverStateBuffer;
extern s32 gEventSubscriberListHead;
extern s32 gAudioThread;
extern s32 gAudioMesgQueue;
extern s32 gAudioMesgBuf;
extern s32 gDmaMsgQueue;
extern s32 gDmaMsgBuf;
extern s32 gAudioLibHeap;
extern s32 gAudioBankData;
extern AudioState gSfxVoices;
extern s16 gSfxStopRequested;
extern s16 eventTimerSfxPending;
extern s32 D_92B700;
extern s32 D_92EEA0;
void func_80041FA4(void);

/* Brings up the audio system: message queues, ROM data copy, audioInit with its parameter table, state reset, and starts the audio thread. */ s16 initAudioSystem(void) {
    s32 result;
    s32 i;
    s32 initParams[17];

    osCreateMesgQueue(&gAudioMesgQueue, (s32) &gAudioMesgBuf, 8);
    osCreateMesgQueue(&gDmaMsgQueue, (s32) &gDmaMsgBuf, 1);
    dmaRomToRam((u8 *)&D_92B700, (u8 *)&gAudioBankData, (u32)((u8 *)&D_92EEA0 - (u8 *)&D_92B700));
    initParams[0] = 0x11;
    initParams[1] = (s32) &gEventSubscriberListHead;
    initParams[2] = 0x65;
    initParams[3] = (s32) &gAudioLibHeap;
    initParams[4] = 0x29EB4;
    initParams[5] = (s32) &gAudioBankData;
    initParams[6] = (s32) &D_92EEA0;
    initParams[7] = (s32) &D_80095530;
    initParams[8] = (s32) &gAudioDriverStateBuffer;
    initParams[9] = (s32) &audioInitRecordPtrTable;
    initParams[10] = (s32) &gAudioInitLevelTable;
    initParams[11] = 0x100;
    initParams[12] = 0xAC44;
    initParams[13] = 0x1000;
    initParams[14] = 1;
    initParams[15] = 0x1D;
    initParams[16] = 0x800;
    result = audioInit(initParams);
    gSfxStopRequested = 0;
    eventTimerSfxPending = 0;

    gSfxVoices.unk2 = 0;
    gSfxVoices.unk4 = 1;
    gSfxVoices.unk6 = 8;
    gSfxVoices.unk8 = 2;

    for (i = 0; i < 1; i++) {
        gSfxVoices.unkA[i] = 0;
        gSfxVoices.unkC[i] = 0;
    }

    for (i = 0; i < 8; i++) {
        gSfxVoices.unk10[i] = 0;
        gSfxVoices.unk40[i] = 0;
    }

    for (i = 0; i < 2; i++) {
        *(s16 *)((u8 *)&gSfxVoices + 0x60 + i * 0x1C) = 0;
        *(s32 *)((u8 *)&gSfxVoices + 0x70 + i * 0x1C) = 0;
    }

    setAudioVolumeScales(2, 0x7FFF);
    setAudioVolumeScales(1, 0x7FFF);
    setMusicTrackRange((s32) &gMusicTrackRangeStart, (s32) &D_800953F8);
    eventTimerLoadAssetSet(1);
    osCreateThread(&gAudioThread, 0x28, (void *)func_80041FA4, 0, &gAudioMesgQueue, 0x46);
    osStartThread(&gAudioThread);
    return (s16) result;
}



typedef struct Node { struct Node *next; struct Node *prev; s32 val; s16 half; } Node;
extern s32 pushListNodeLocked(void *, void *, s32);
extern s32 removeListNodeLocked(void *);
extern s32 sendPendingRumbleRequests(void);
extern s32 countAudioVoicesByHandle(s32);
extern s32 osRecvMesg(void *, s16 **, s32);

void func_80041FA4(void) {
    s32 pad;
    s16 *sp60 = NULL;
    s32 i;
    s16 t;

    while (1) {
        Node sp48;
        pushListNodeLocked(&sp48, &gAudioMesgQueue, 0);
        osRecvMesg(&gAudioMesgQueue, &sp60, 1);
        removeListNodeLocked(&sp48);
        if (*sp60 != 0x63) {
            continue;
        }
        for (i = 0; i < 8; i = (i + 1) & 0xFFFF) {
            u8 *p = (u8 *)&gSfxVoices + i * 4;
            u8 *q = (u8 *)&gSfxVoices + i * 2;
            if (((*(u32 *)(p + 0x10) << 21) >> 22) != 0) {
                if (*(s32 *)(p + 0x40) == 0) {
                    *(u16 *)(p + 0x12) &= 0xF801;
                    *(u8 *)(p + 0x10) &= 0xFF80;
                }
                t = *(s16 *)(q + 0x30);
                if ((t != 0) && (t < 0xFF)) {
                    *(s16 *)(q + 0x30) = t - 1;
                }
                if (countAudioVoicesByHandle(*(s32 *)(p + 0x40)) == 0) {
                    *(u16 *)(p + 0x12) &= 0xF801;
                    *(u8 *)(p + 0x10) &= 0xFF80;
                }
            }
        }
        sendPendingRumbleRequests();
    }
}

