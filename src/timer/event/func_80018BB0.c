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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 updateLapCounter(M2C_UNK);                         /* extern */
M2C_UNK updateEventCamera();                            /* extern */
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s32 gEventCountdown;
extern M2C_UNK armEventTimerLabelUpdate;

/* Checks whether the event countdown has finished: updates the camera and lap counter, queues the finish event, and returns 1 once the countdown reaches zero. */ s32 func_80018BB0(void) {
    eventTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    updateEventCamera();
    M2C_FIELD(gEventTimer, u16 *, 0x15A) = (u16) M2C_FIELD(eventTimerTarget, u16 *, 0x16A);
    if (updateLapCounter(1) >= 0) {
        eventTimerAdd(&armEventTimerLabelUpdate, 0x1801, 1);
        if (gEventCountdown <= 0) {
            return 1;
        }
    }
    return 0;
}

