#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK **gEventTimer;
extern s8 eventTimerSlideStep;
extern s8 eventRoundCounter;
extern s16 gEventType;
extern M2C_UNK D_801B7148;
extern M2C_UNK advanceEventRoundState;

/* Maps the event type to its round variant (8→2, 9→4, 10→5), queues a 0x4000 timer, clears slide state, and switches to advanceEventRoundState. */ void func_80005320(void) {
    if (gEventType == 8) {
        gEventType = 2;
    }
    if (gEventType == 9) {
        gEventType = 4;
    }
    if (gEventType == 0xA) {
        gEventType = 5;
    }
    eventRoundCounter = 0;
    eventTimerAdd(&D_801B7148, 0x4000, 0);
    eventTimerSlideStep = 0;
    *gEventTimer = &advanceEventRoundState;
}

