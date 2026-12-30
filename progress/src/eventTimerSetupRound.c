typedef struct { void (*unk0)(void); u8 pad4[0x1E]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; u8 pad50[0x24]; u16 unk74; u8 pad76[0xAA]; s16 unk120; } EventTimer;
extern EventTimer *gEventTimer;
extern u16 gEventPlayerRecordId;
extern u16 gEventTimerFlags;
extern u8 D_8011A5A0[];
extern u8 D_801C1580[];
void eventTimerLoadAssetSet(s32);
void eventTimerStartMusic(s32);
void eventTimerAdd(void (*)(void), s32, s32);
void func_8000C198(void *, void *, s32);
void startEventFade(s32, s32, s32, s32);
void func_801AD07C(void);
void eventTimerRefreshText(void);
void formatEventTimerText(void);
void eventTimerPrepareHud(void);
void func_801BBB84(void);
void func_801BC010(void);
void updateEventLabelFrame(void);
void func_801BC4E4(void);
void func_801BC728(void);
void func_801BD290(void);
void func_801BD464(void);

// Resets the event timer's defaults and registers this round's event callbacks.
void eventTimerSetupRound(void) {
    eventTimerLoadAssetSet(4);
    eventTimerStartMusic(1);
    gEventTimer->unk74 = gEventPlayerRecordId;
    eventTimerAdd(func_801BD464, 0x4800, 1);
    eventTimerAdd(func_801AD07C, 0x4801, 1);
    eventTimerAdd(func_801BD290, 0x4802, 1);
    gEventTimer->unk22 = 1;
    gEventTimer->unk40 = 32.0;
    gEventTimer->unk48 = 84.0;
    if (gEventTimerFlags & 4) {
        eventTimerAdd(eventTimerRefreshText, 0x4401, 1);
    }
    if (gEventTimerFlags & 0x100) {
        eventTimerAdd(formatEventTimerText, 0x4402, 1);
    }
    if (gEventTimerFlags & 0x400) {
        eventTimerAdd(eventTimerPrepareHud, 0x4403, 1);
    }
    eventTimerAdd(func_801BC4E4, 0x4411, 1);
    eventTimerAdd(func_801BC010, 0x4420, 1);
    eventTimerAdd(updateEventLabelFrame, 0x4421, 1);
    eventTimerAdd(func_801BC728, 0x4740, 1);
    func_8000C198(D_8011A5A0, D_801C1580, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    gEventTimer->unk0 = func_801BBB84;
}
