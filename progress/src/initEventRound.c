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
u8 *func_8000239C(s32);
u8 *dmaLevelSegments(u8 *, s32);
s32 loadEventSegment(s32);
void func_80008FBC(void);
void setEventTimerState(s32, s32);
void eventTimerHoldTick(void);
void func_80003388(void);
int guRandom(void);

extern u8 D_F0500[], D_129700[], D_801A2520[];
extern RomRange D_800665B4[];
extern u8 *D_800665D4[];
extern SceneObject *gEventTimer;
extern u32 D_800E8830;
extern u8 *eventNextRamAddr;
extern s32 D_800E8840;
extern s8 D_800E8834, eventTimerSlideStep, D_800E8837, eventRegionCode;
extern u16 gEventType;
extern s16 D_80114538, D_800DB244, D_80162668, D_8016266A;
extern s16 gRankLookupResult;
extern u16 gEventPlayerRecordId[2], gEventSlotIds[8];
extern SetupRecord gEventTimerControllerRows[2];
extern s16 D_8015FDC4;

typedef char CheckSetupSize[(sizeof(SetupRecord) == 0x16) ? 1 : -1];

void initEventRound(void)
{
    s32 firstSlot, secondSlot;
    s32 i;

    D_800E8834 = 1;
    eventTimerSlideStep = 0;
    gEventType = 4;
    gRankLookupResult = 1;
    dmaRomChunk((s32)D_F0500, D_801A2520, (s32)((u32)D_129700 - (u32)D_F0500));
    loadEventSegment(2);
    eventNextRamAddr = func_8000239C(0);
    eventNextRamAddr = dmaRomChunk(D_800665B4[0].begin, D_800665D4[0], (s32)((u32)D_800665B4[0].end - (u32)D_800665B4[0].begin));

    firstSlot = (s32)(guRandom() + D_800E8830);
    firstSlot &= 15;
    firstSlot %= 14;
    firstSlot += 1;
    gEventPlayerRecordId[0] = firstSlot;
    gEventSlotIds[0] = firstSlot;
    do {
        secondSlot = (s32)(guRandom() + D_800E8830);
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

    func_80008FBC();
    eventRegionCode = 0;
    eventNextRamAddr = dmaLevelSegments(eventNextRamAddr, 2);
    D_800E8840 = 1;
    D_80162668 = 0x12;
    D_8016266A = 0x12;
    D_80114538 = 0;
    D_800DB244 = 1;
    D_800E8837 = 1;
    setEventTimerState((s32)eventTimerHoldTick, (s32)func_80003388);
    gEventTimer->timer = 0x10;
}
