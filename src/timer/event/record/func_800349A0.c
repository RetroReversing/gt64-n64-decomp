#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK steerActorHeadings(s32, s32);                    /* extern */
M2C_UNK setActorSpeed(s32, s32);                    /* extern */
void updateEventLightGroup(void *, u8);                /* extern */
M2C_UNK applyEventRecordStage(s32);                         /* extern */
extern void *gEventTimer;

/* Sets the event timer's 0x8000 status flag, then sets up the actor's light group, state and record stage. */ void func_800349A0(s32 actor, s32 arg1) {
    M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) | 0x8000);
    updateEventLightGroup((void *)actor, 1);
    steerActorHeadings(actor, arg1);
    setActorSpeed(actor, arg1);
    applyEventRecordStage(actor);
}

