#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s16 a[8]; } T;
typedef struct { s32 a, b, c, d; } W;
typedef struct S1 { u8 pad[0x14C]; s16 unk14C; } S1;
extern u8 *gEventTimer;
extern S1 *eventTimerTarget;
extern W D_801C14F4;
extern u8 D_801C14D0[];
void loadEventTimerLabel(void *);
void eventTimerPanelUpdate(void);

/* Sets up the target panel: loads its label, sets the display id, sets Y from a per-target table entry, and installs eventTimerPanelUpdate as the update callback. */ void func_801B5BA0(void) {
    W v = D_801C14F4;

    eventTimerTarget = *(S1 **)(gEventTimer + 0xC);
    loadEventTimerLabel(D_801C14D0);
    *(u16 *)(gEventTimer + 0x76) = 0x130;
    gEventTimer[0x118] |= 0x80;
    *(f64 *)(gEventTimer + 0x48) = ((s16 *)&v)[eventTimerTarget->unk14C];
    *(void (**)(void))gEventTimer = eventTimerPanelUpdate;
}

