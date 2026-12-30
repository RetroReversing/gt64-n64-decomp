#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x140]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0xDC]; f32 unk124; u8 pad128[4]; u16 unk12C; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void syncEventTimerTargetOffset(void);

/* Attaches the event timer to its target, sets the timer's offset from the target's offset, resets the timer's counter to 0xFFFF, and installs syncEventTimerTargetOffset as the per-frame update. */ void func_801A8958(void) {
    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk124 = eventTimerTarget->unk140 + gEventTimer->unk40;
    gEventTimer->unk12C = 0xFFFF;
    gEventTimer->unk0 = syncEventTimerTargetOffset;
}

