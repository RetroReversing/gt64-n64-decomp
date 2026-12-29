typedef struct { void *a; s16 b; s16 c; } E;
typedef struct { void (*unk0)(void); u8 pad4[0x14]; void (*unk18)(void); u8 pad1C[0x10C]; s16 unk128; } S0;
extern S0 *gEventTimer;
extern E gEventLabelTable[];
extern u16 gTextLanguage;
extern u16 padButtonsPressed;
void drawEventMenu(void);
void stepMenuCursorHorizontal(void *, s32, s32);
void queueDrawRecord(void *, s32, s32, s32, s32);
void queueTextDraw(void *, s32, s32, s32, s32);
void func_8000D104(s32, s32, s32, s32);
void sfxStart(s32, s32, s32);
void eventTimerUpdateSprite(s32);
void func_801AF3B0(void);
void func_801AF3F4(void);

/* Per-frame update for the event timer result screen: draws the labels for the current language and state, and on button press plays a sound and switches to the next state. */ void eventTimerResultUpdate(void) {
    drawEventMenu();
    stepMenuCursorHorizontal(&gEventTimer->unk128, 1, 0);
    queueDrawRecord(gEventLabelTable[gTextLanguage + 0x78].a, gEventLabelTable[gTextLanguage + 0x78].b, gEventLabelTable[gTextLanguage + 0x78].c, 4, 4);
    if (gEventTimer->unk128 != 0) {
    queueTextDraw(gEventLabelTable[gTextLanguage + 0x7E].a, gEventLabelTable[gTextLanguage + 0x7E].b, gEventLabelTable[gTextLanguage + 0x7E].c, 9, 7);
    queueTextDraw(gEventLabelTable[gTextLanguage + 0x87].a, gEventLabelTable[gTextLanguage + 0x87].b, gEventLabelTable[gTextLanguage + 0x87].c, 9, 7);
    } else {
    queueTextDraw(gEventLabelTable[gTextLanguage + 0x81].a, gEventLabelTable[gTextLanguage + 0x81].b, gEventLabelTable[gTextLanguage + 0x81].c, 9, 7);
    queueTextDraw(gEventLabelTable[gTextLanguage + 0x84].a, gEventLabelTable[gTextLanguage + 0x84].b, gEventLabelTable[gTextLanguage + 0x84].c, 9, 7);
    }
    if (padButtonsPressed & 0x8000) {
        sfxStart(4, 1, 0x80);
        if (gEventTimer->unk128 != 0) {
            func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
            gEventTimer->unk0 = func_801AF3B0;
        } else {
            func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
            gEventTimer->unk0 = func_801AF3F4;
        }
    } else if (padButtonsPressed & 0x4000) {
        sfxStart(4, 0, 0x80);
        gEventTimer->unk0 = gEventTimer->unk18;
    }
}
