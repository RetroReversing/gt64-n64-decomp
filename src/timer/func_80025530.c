#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    s32 flag;
    f32 tx;
    f32 ty;
    f32 tz;
    f32 rx;
    f32 ry;
    f32 rz;
} TrackSub;

typedef struct {
    TrackSub *subs;
    u8 pad04[0x20];
    s16 index;
    s16 mtxBase;
} TrackNode;

typedef struct {
    TrackNode *nodes;
    s32 *res;
    u32 bufSize;
    s32 dataBase;
    u16 count;
    u16 pad12;
} TrackEntry;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 pad12;
} TrackSlot;

typedef s32 Mtx[4][4];

void setTrackNodes(TrackNode *);
void mtxSetScale(Mtx *, f32, f32, f32);
void setRotationMatrixRPY(Mtx *, f32, f32, f32);
s32 dmaRomChunk(s32, s32, s32);
s32 registerGfxSeg(s32, s32);
void buildTrackHeadings(void);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void guTranslate(Mtx *, f32, f32, f32);
void osWritebackDCacheAll(void);

extern TrackEntry trackEntryTable[];
extern s32 eventNextRamAddr;
extern s32 gEventLoadSetCount;
extern u16 gRankLookupResult;
extern s32 gPrebakedMtxBase;
extern s16 gPrebakedMtxMode;
extern TrackSlot gTrackSlots[];
extern s32 gFreeTrackBuffers[];
extern s32 gTrackBufferNext;
extern u32 gFreeTrackBufferIndex;
extern s32 *gTrackResources;
extern s32 gTrackDataBase;
extern u16 loadedTrackSegmentCount;
extern TrackNode *gLoadedTrackNodes;
extern s16 gTrackSegmentSlots[];
extern u16 gTrackSegRangeA;
extern u16 gTrackNeighborCountB;

/* Loads the selected track's resources and builds its buffers, node matrices and headings. */ s32 func_80025530(void) {
    s32 bufSize;
    u32 total;
    TrackSlot *slot;
    s32 i;
    u32 pre;
    TrackSub *sub1;
    Mtx rotMtx;
    Mtx scaleMtx;
    s16 *p;
    TrackNode *node;
    TrackSub *sub;
    s32 totalMtx;
    Mtx *mtx;

    gTrackResources = trackEntryTable[gRankLookupResult].res;
    loadedTrackSegmentCount = trackEntryTable[gRankLookupResult].count;
    bufSize = trackEntryTable[gRankLookupResult].bufSize;
    gTrackDataBase = trackEntryTable[gRankLookupResult].dataBase;
    gLoadedTrackNodes = trackEntryTable[gRankLookupResult].nodes;
    registerGfxSeg(0xA, eventNextRamAddr);
    eventNextRamAddr = dmaRomChunk(gTrackResources[0], eventNextRamAddr, gTrackResources[1]);

    pre = gTrackSegRangeA;
    total = gEventLoadSetCount * (pre + gTrackNeighborCountB + 1);
    for (i = 0; (u32)i < total; i++) {
        gFreeTrackBuffers[i] = eventNextRamAddr;
        eventNextRamAddr += bufSize * 8;
    }
    gFreeTrackBufferIndex = i;
    gTrackBufferNext = 0;

    for (slot = gTrackSlots; slot < &gTrackSlots[0x100]; slot++) {
        slot->unk0 = -1;
        slot->unk4 = 0;
        slot->unk8 = 0;
        slot->unkC = 0;
        slot->unk10 = 0;
    }

    p = gTrackSegmentSlots;
    for (i = (loadedTrackSegmentCount - pre) + 1; i <= loadedTrackSegmentCount; i++) {
        *p++ = i;
    }
    for (i = 1; i <= loadedTrackSegmentCount; i++) {
        *p++ = i;
    }
    for (i = 1; i <= gTrackNeighborCountB; i++) {
        *p++ = i;
    }

    setTrackNodes(gLoadedTrackNodes);
    i = 1;
    totalMtx = 0;
    node = gLoadedTrackNodes;
    if (node->subs != 0) {
        do {
            sub1 = node->subs;
            if (sub1->flag != 0) {
                do {
                    totalMtx++;
                    sub1++;
                } while (sub1->flag != 0);
            }
            node->index = i++;
            node++;
        } while (node->subs != 0);
    }

    if ((u32)(0x38F800 - ((u32)eventNextRamAddr & 0xFFFFFF)) >= (u32)(totalMtx << 6)) {
        node = gLoadedTrackNodes;
        totalMtx = 0;
        gPrebakedMtxBase = eventNextRamAddr;
        mtx = (Mtx *)eventNextRamAddr;
        mtxSetScale(&scaleMtx, 1.0f, 1.0f, 1.0f);
        if (node->subs != 0) {
            do {
                node->mtxBase = totalMtx;
                sub = node->subs;
                if (sub->flag != 0) {
                    do {
                        guTranslate(mtx, sub->tx, sub->ty, sub->tz);
                        setRotationMatrixRPY(&rotMtx, sub->rx, sub->ry, sub->rz);
                        guMtxCatL(&rotMtx, mtx, mtx);
                        guMtxCatL(&scaleMtx, mtx, mtx);
                        sub++;
                        mtx++;
                        totalMtx++;
                    } while (sub->flag != 0);
                }
                node++;
            } while (node->subs != 0);
        }
        gPrebakedMtxMode = 0xFF;
        eventNextRamAddr = (s32)mtx;
    } else {
        gPrebakedMtxMode = 0;
    }

    buildTrackHeadings();
    osWritebackDCacheAll();
    return eventNextRamAddr;
}

