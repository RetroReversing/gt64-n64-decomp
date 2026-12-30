#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x18]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 pad24[0x10C]; s32 unk130; } EventTimer;
typedef struct { s32 v[3]; } LangTriple;
typedef struct { s16 unk0; u8 pad2[6]; f64 unk8, unk10, unk18, unk20, unk28, unk30; } EventPanel;
extern EventTimer *gEventTimer;
extern LangTriple D_801C1974;
extern LangTriple D_801C1980;
extern u16 gTextLanguage;
extern s16 gEventType;
extern u8 D_801CB05C[];
extern EventPanel gEventTimerCameraConfig;
void func_80048D54(void *, s32);
void eventTimerAdd(void (*)(void), s32, s32);
void startEventTimerMenu(void);
void tickEventTimerDisplay(void);

/* Sets up the event timer's on-screen label for the current event: picks the
 * language-specific label text, sets the panel layout, and installs the
 * per-frame update callbacks. */
void func_801BCDF0(void) {
    LangTriple langA = D_801C1974;
    LangTriple langB = D_801C1980;

    gEventTimer->unk130 = 0x40;
    if (gEventTimer->unk22 == 1) {
        func_80048D54((u8 *)gEventTimer + 0x120, langA.v[gTextLanguage]);
    } else if (gEventType == 4) {
        func_80048D54((u8 *)gEventTimer + 0x120, langB.v[gTextLanguage]);
    } else {
        func_80048D54((u8 *)gEventTimer + 0x120, (s32)D_801CB05C);
        gEventTimer->unk130 = 0x38;
    }
    if (gTextLanguage == 2) {
        gEventTimer->unk130 = 0x38;
    }
    gEventTimerCameraConfig.unk0 = 3;
    gEventTimerCameraConfig.unk8 = 64.0;
    gEventTimerCameraConfig.unk20 = 64.0;
    gEventTimerCameraConfig.unk28 = 64.0;
    gEventTimerCameraConfig.unk10 = 96.0;
    gEventTimerCameraConfig.unk18 = 320.0;
    gEventTimerCameraConfig.unk30 = 0.0;
    eventTimerAdd(startEventTimerMenu, 0x4401, 1);
    gEventTimer->unk0 = tickEventTimerDisplay;
    gEventTimer->unk1C = 0;
}
