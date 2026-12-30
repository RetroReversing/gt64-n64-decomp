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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setActorSpeed(void *, f32); /* matched callee */
M2C_UNK readPadIntoInput(void *, s32, u16);            /* extern */
void steerActorHeadings(void *, f32);                /* extern */
M2C_UNK applyEventRecordStage(void **);                     /* extern */
M2C_UNK updateEventLightSelection(void **);                     /* extern */

/* Runs one frame of actor control: reads the controller for the actor if a port is given, updates the event light selection, steers the headings, sets the speed, then applies the current event record stage. */ void func_80034A10(void **actor, f32 speed, f32 turnStep, s32 port) {
    if (port >= 0) {
        readPadIntoInput((s8 *) actor + 0x200, port, M2C_FIELD(*actor, u16 *, 2));
    }
    updateEventLightSelection(actor);
    steerActorHeadings(actor, turnStep);
    setActorSpeed(actor, speed);
    applyEventRecordStage(actor);
}


