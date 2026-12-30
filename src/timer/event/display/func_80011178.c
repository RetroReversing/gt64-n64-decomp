#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

M2C_UNK queueTextDraw(s32, s16, s16, M2C_UNK, s32); /* extern */
extern u16 gTextLanguage;
extern u8 gEventTimerLabels[];

/* Queues the two event timer text labels, taken from the table row for the current language. */ void func_80011178(void) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = (gTextLanguage * 8) + gEventTimerLabels;
    queueTextDraw(M2C_FIELD(((gTextLanguage * 8) + gEventTimerLabels), s32 *, 0x390), M2C_FIELD(temp_v0, s16 *, 0x394), M2C_FIELD(temp_v0, s16 *, 0x396), 0, 0);
    temp_v0_2 = (gTextLanguage * 8) + gEventTimerLabels;

queueTextDraw(*(int *) ((char *) ((gTextLanguage * 8) + (char *) (&gEventTimerLabels)) + 0x360), *(short *) ((char *) ((gTextLanguage * 8) + (char *) (&gEventTimerLabels)) + 0x364), *(short *) ((char *) ((gTextLanguage * 8) + (char *) (&gEventTimerLabels)) + 0x366), 0, 0);
}

