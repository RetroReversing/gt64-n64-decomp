#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 loadEventTimerLabel(s32 *);
s32 sprintf(void *, char *);
extern s32 gSpeedPanelLabelInfo;
extern f64 kSpeedCountStartX;
typedef struct {
    s32 *unk0;
    u8 pad4[8];
    void *unkC;
    u8 pad10[0x30];
    f64 unk40;
    u8 pad48[8];
    f64 unk50;
    u8 pad58[0x28];
    u16 unk80;
    u8 pad82[0x9E];
    s16 unk120;
    u16 unk122;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0x50];
    f64 unk50;
    u8 pad58[0x28];
    u16 unk80;
} Rec_D_800DB5D4;
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_800DB5D4 *eventTimerTarget;
extern s32 tickEventTimerSelection;

/* Sets up the speed-panel counter: writes the "Speed Cnt1" name, loads the speed panel label, copies the target's offsets, sets the 250-unit position and arms the counter tick. */ void func_80020EA4(void) {
    sprintf((u8 *) ((u8 *) gEventTimer + 0x26), "Speed Cnt1");
    eventTimerTarget = gEventTimer->unkC;
    loadEventTimerLabel(&gSpeedPanelLabelInfo);
    gEventTimer->unk50 = eventTimerTarget->unk50;
    gEventTimer->unk80 = (u16) (gEventTimer->unk80 + eventTimerTarget->unk80 + 0x10);
    gEventTimer->unk40 = 250.0;
    gEventTimer->unk120 = 1;
    gEventTimer->unk122 = 0xFFFF;
    gEventTimer->unk0 = &tickEventTimerSelection;
}


