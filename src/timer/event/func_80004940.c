#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Advances the event timer phase: sets the phase bits, then hands off to the next event timer handler for that phase. */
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

M2C_UNK stopEventMusic();                            /* extern */
M2C_UNK resetSfxState();                            /* extern */
M2C_UNK resetEventTimerSlots();                            /* extern */
extern u8 eventTimerPhase;
extern M2C_UNK **gEventTimer;
extern s8 eventTimerActive;
extern M2C_UNK eventTimerWaitForSlots;
extern M2C_UNK initEventTimerSelectHandlers;
extern M2C_UNK resetEventTimerRun;
extern M2C_UNK chooseEventTimerNextHandler;

void func_80004940(void) {
    s32 phase;
    s32 phaseAfterReset;

    eventTimerPhase = eventTimerPhase | 0xC;
    phase = eventTimerPhase & 0xF0;
    if (phase == 0x10) {
        eventTimerPhase = 0;
        *gEventTimer = &eventTimerWaitForSlots;
        return;
    }
    if (phase != 0) {
        eventTimerActive = 0;
        stopEventMusic();
        resetEventTimerSlots();
        resetSfxState();
        phaseAfterReset = eventTimerPhase & 0xF0;
        switch (phaseAfterReset) {                          /* irregular */
        case 0x20:
            *gEventTimer = &initEventTimerSelectHandlers;
            return;
        case 0x80:
            *gEventTimer = &resetEventTimerRun;
            return;
        case 0x40:
            *gEventTimer = &chooseEventTimerNextHandler;
            break;
        }
    }
}

