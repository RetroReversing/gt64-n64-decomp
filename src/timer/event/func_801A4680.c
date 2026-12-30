#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0x154]; s16 unk158; s16 unk15A; } S0;
typedef struct { s16 unk0; u8 pad2[4]; s16 unk6; u8 pad8[0xA]; s16 unk12; } Q;
extern S0 *gEventTimer;
extern Q gEventMenuSel;
extern u8 gEventTimerCursor[];
extern u16 gEepromRevOn;
extern u16 D_80162D78;
extern void (*eventMenuDoneCallback)(void);
extern void (*eventConfirmEntryCallback)(void);
void stepEventMenuCursor(void *, u8);
s32 pollEventMenuInput(s32);
void setupEventMenuChoice(void);
void beginEventTimerScreenFade(void);
void startEventTimerEntrySlide(void);
void eventTimerBeginOptionMenu(void);

void func_801A4680(void) {
    s32 n;
    s32 r;

    if (gEventMenuSel.unk0 == 1 && (gEepromRevOn == 0x1234 || D_80162D78 == 0x1234)) {
        n = 0xB;
    } else {
        n = 5;
    }
    if (n < gEventMenuSel.unk12) {
        gEventMenuSel.unk12 = 0;
    }
    stepEventMenuCursor(gEventTimerCursor, n);
    r = pollEventMenuInput(0);
    if (r != 0) {
        gEventTimer->unk158 = 0x4900;
        gEventTimer->unk15A = 0x49FF;
        if (r > 0) {
            switch (gEventMenuSel.unk0) {
            case 1:
                eventMenuDoneCallback = setupEventMenuChoice;
                gEventTimer->unk0 = beginEventTimerScreenFade;
                break;
            case 2:
                if (gEventMenuSel.unk6 == 0) {
                    gEventTimer->unk0 = startEventTimerEntrySlide;
                } else {
                    gEventTimer->unk0 = eventTimerBeginOptionMenu;
                }
                break;
            }
        } else {
            gEventTimer->unk0 = eventConfirmEntryCallback;
        }
    }
}

