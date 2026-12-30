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

extern M2C_UNK **gEventTimer;
extern s16 gEventTimerCommandMsg;
extern M2C_UNK setEventTimerNextUpdate;
extern M2C_UNK setEventTimerStateToInitRound;

/* Chooses the event timer's next handler from the state code in gEventTimerCommandMsg: 0 or other negative codes switch to setEventTimerStateToInitRound, code -5 switches to setEventTimerNextUpdate, and positive codes leave the handler unchanged. */ /* Chooses the event timer's next handler from the state code in gEventTimerCommandMsg: code -5 switches to setEventTimerNextUpdate, and any other code switches to setEventTimerStateToInitRound. */ void func_80002F40(void) {
    if (gEventTimerCommandMsg == 0) {
        *gEventTimer = &setEventTimerStateToInitRound;
        return;
    }
    if (gEventTimerCommandMsg < 0) {
        if (-gEventTimerCommandMsg == 5) {
            *gEventTimer = &setEventTimerNextUpdate;
            return;
        }
        *gEventTimer = &setEventTimerStateToInitRound;
    }
}

