#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    s16 fields[11];
} SetupRecord;

typedef struct {
    u32 begin;
    u32 end;
} RomRange;

typedef struct {
    u8 pad00[0x1C];
    s32 timer;
} SceneObject;

u8 *dmaRomChunk(s32, u8 *, s32);
u8 *loadEventRomChunks(s32);
u8 *dmaLevelSegments(u8 *, s32);
s32 loadEventSegment(s32);
void resetGfxSegDescs(void);
void setEventTimerCallback(s32, s32);
void eventTimerHoldTick(void);
void initEventTimerSlideInStart(void);
int guRandom(void);

extern u8 D_F0500[], D_129700[], D_801A2520[];
extern RomRange gEventRomRanges[];
extern u8 *gEventRomDestTable[];
extern SceneObject *gEventTimer;
extern u32 gEventRandomSalt;
extern u8 *eventNextRamAddr;
extern s32 gEventLoadSetCount;
extern s8 eventTimerState, eventTimerSlideStep, eventTimerActive, eventRegionCode;
extern u16 gEventType;
extern s16 D_80114538, gEventPendingFlags, gTrackSegRangeA, gTrackNeighborCountB;
extern s16 gRankLookupResult;
extern u16 gEventPlayerRecordId[2], gEventSlotIds[8];
extern SetupRecord gEventTimerControllerRows[2];
extern s16 D_8015FDC4;

typedef char CheckSetupSize[(sizeof(SetupRecord) == 0x16) ? 1 : -1];

void func_8000313C(void)
{
    s32 firstSlot, secondSlot;
    s32 i;

    eventTimerState = 1;
    eventTimerSlideStep = 0;
    gEventType = 4;
    gRankLookupResult = 1;
    dmaRomChunk((s32)D_F0500, D_801A2520, (s32)((u32)D_129700 - (u32)D_F0500));
    loadEventSegment(2);
    eventNextRamAddr = loadEventRomChunks(0);
    eventNextRamAddr = dmaRomChunk(gEventRomRanges[0].begin, gEventRomDestTable[0], (s32)((u32)gEventRomRanges[0].end - (u32)gEventRomRanges[0].begin));

    firstSlot = (s32)(guRandom() + gEventRandomSalt);
    firstSlot &= 15;
    firstSlot %= 14;
    firstSlot += 1;
    gEventPlayerRecordId[0] = firstSlot;
    gEventSlotIds[0] = firstSlot;
    do {
        secondSlot = (s32)(guRandom() + gEventRandomSalt);
        secondSlot &= 15;
        secondSlot %= 14;
        secondSlot += 1;
    } while (secondSlot == firstSlot);
    gEventPlayerRecordId[1] = secondSlot;
    gEventSlotIds[1] = secondSlot;

    for (i = 0; i < 2; i++) {
        gEventTimerControllerRows[i].fields[3] = 0;
        gEventTimerControllerRows[i].fields[1] = 2;
        gEventTimerControllerRows[i].fields[2] = 4;
        gEventTimerControllerRows[i].fields[4] = 3;
        gEventTimerControllerRows[i].fields[5] = 1;
        gEventTimerControllerRows[i].fields[6] = 0;
        gEventTimerControllerRows[i].fields[7] = 2;
        gEventTimerControllerRows[i].fields[8] = 2;
        gEventTimerControllerRows[i].fields[9] = 0;
    }

    resetGfxSegDescs();
    eventRegionCode = 0;
    eventNextRamAddr = dmaLevelSegments(eventNextRamAddr, 2);
    gEventLoadSetCount = 1;
    gTrackSegRangeA = 0x12;
    gTrackNeighborCountB = 0x12;
    D_80114538 = 0;
    gEventPendingFlags = 1;
    eventTimerActive = 1;
    setEventTimerCallback((s32)eventTimerHoldTick, (s32)initEventTimerSlideInStart);
    gEventTimer->timer = 0x10;
}

