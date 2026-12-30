typedef struct { void (*unk0)(void); } S0;
extern S0 *gEventTimer;
extern u16 D_80160910;
void eventTimerLoadAssetSet(s32);
void eventTimerStartMusic(s32);
void eventTimerAdd(void (*)(void), s32, s32);
void startEventFade(s32, s32, s32, s32);
void func_801BD464(void);
void func_801AD07C(void);
void func_801BD2EC(void);
void setupEventTypeLabel(void);
void beginEventTimerValueDisplay(void);
void func_801BCB94(void);
void func_801BCC60(void);
void func_801BCD28(void);
void func_801BC998(void);

/* Starts a bonus round: loads its assets and music, registers its update handlers (one variant chosen by D_80160910), then fades in and hands over to the update callback func_801BC998. */ void eventTimerBeginBonusRound(void) {
    eventTimerLoadAssetSet(4);
    eventTimerStartMusic(1);
    eventTimerAdd(func_801BD464, 0x4800, 1);
    eventTimerAdd(func_801AD07C, 0x4801, 1);
    eventTimerAdd(func_801BD2EC, 0x4802, 1);
    eventTimerAdd(setupEventTypeLabel, 0x4803, 1);
    eventTimerAdd(beginEventTimerValueDisplay, 0x4420, 1);
    if (D_80160910 == 3) {
        eventTimerAdd(func_801BCB94, 0x4010, 1);
    } else if (D_80160910 == 1) {
        eventTimerAdd(func_801BCC60, 0x4010, 1);
    } else if (D_80160910 == 2) {
        eventTimerAdd(func_801BCD28, 0x4010, 1);
    }
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    gEventTimer->unk0 = func_801BC998;
}
