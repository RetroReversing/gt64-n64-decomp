#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 queueDrawRecord();
extern u16 gTextLanguage;
extern char gEventTimerLabels[];
extern u16 gEventTimerStep;
extern void *gEventTimer;
extern s16 gTimerCompletedMask;
extern void *eventTimerTarget;
extern s32 eventTimerFree;

/* Counts the event timer down; when it expires, marks its target as completed and frees the timer. Each frame it draws the timer's label for the current language. */ void func_80023C48(void) {
    void *temp_t0;
    void *labelEntry;

    M2C_FIELD(gEventTimer, s32 *, 0x1C) -= gEventTimerStep;
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) <= 0) {
        eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
        gTimerCompletedMask |= M2C_FIELD(eventTimerTarget, u16 *, 0x22);
        M2C_FIELD(gEventTimer, s32 **, 0) = &eventTimerFree;
    }
    labelEntry = (gTextLanguage * 8) + gEventTimerLabels;
    queueDrawRecord(M2C_FIELD(labelEntry, s32 *, 0xC78), M2C_FIELD(labelEntry, s16 *, 0xC7C), M2C_FIELD(labelEntry, s16 *, 0xC7E), 4, 6);
}

