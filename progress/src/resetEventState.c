typedef struct MenuObject {
    void (*update)(void);
} MenuObject;

void initEventTimerList(void);
void func_80008FBC(void);
void func_80025340(void);
void func_8000BF00(s32);
void eventTimerBoot(void);

extern MenuObject *gEventTimer;
extern u8 D_800E8834;
extern s16 gEventType;
extern u16 gEventPlayerRecordId[2];
extern u16 gRankScores[8];
extern u16 gEventSlotIds[8];
extern s16 D_800E8868, gRankCount, D_800E886C, D_800E886E;
extern s16 gFadeMode, gScreenMode, gEventPhase;

/* Resets the event state globals and the event timer list to their boot values. */ void resetEventState(void)
{
    s32 slot;

    D_800E8834 = 0;
    initEventTimerList();
    func_80008FBC();
    func_80025340();
    gEventType = 0;
    gEventPlayerRecordId[0] = 0;
    gEventPlayerRecordId[1] = 0;

    for (slot = 0; slot < 8; slot++) {
        gEventSlotIds[slot] = 0;
        gRankScores[slot] = 0;
    }

    D_800E8868 = 1;
    gRankCount = 1;
    D_800E886C = 0;
    D_800E886E = 0;
    gFadeMode = 0;
    gScreenMode = 0;
    gEventPhase = 0;
    func_8000BF00(0);
    gEventTimer->update = eventTimerBoot;
}
