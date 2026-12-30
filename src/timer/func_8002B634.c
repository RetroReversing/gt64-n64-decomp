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

void queueDrawRecord(s32, s32, s32, u16, s16);
extern u16 gTextLanguage;
extern u8 gEventTimerLabels[];
extern void *gEventTimer;

/* Queues a draw record for each event timer marker whose flag bits are set, spaced 12 units apart along the timer's time value. */ void func_8002B634(void) {
    void *markerEntry1;
    void *markerEntry2;
    void *markerEntry3;
    void *markerEntry4;
    void *markerEntry5;
    void *markerEntry6;
    void *markerEntry7;
    void *markerEntry8;
    void *markerEntry9;

    if (M2C_FIELD(gEventTimer, u16 *, 0x120) & 0x1100) {
        if (M2C_FIELD(gEventTimer, u16 *, 0x120) & 0x1000) {
            markerEntry1 = (gTextLanguage * 8) + gEventTimerLabels; queueDrawRecord(M2C_FIELD(markerEntry1, s32 *, 0), M2C_FIELD(markerEntry1, s16 *, 4), (s32) M2C_FIELD(gEventTimer, f64 *, 0x48), 0, 6);
        } else {
            markerEntry2 = (gTextLanguage * 8) + gEventTimerLabels;
            queueDrawRecord(M2C_FIELD(markerEntry2, s32 *, 0x18), M2C_FIELD(markerEntry2, s16 *, 0x1C), (s32) M2C_FIELD(gEventTimer, f64 *, 0x48), 0, 3);
        }
    }
    if (M2C_FIELD(gEventTimer, u16 *, 0x120) & 0x2200) {
        if (M2C_FIELD(gEventTimer, u16 *, 0x120) & 0x2000) {
            markerEntry3 = (gTextLanguage * 8) + gEventTimerLabels;
            queueDrawRecord(M2C_FIELD(markerEntry3, s32 *, 0x30), M2C_FIELD(markerEntry3, s16 *, 0x34), (s32) (M2C_FIELD(gEventTimer, f64 *, 0x48) + 12.0), 0, 6);
        } else {
            markerEntry4 = (gTextLanguage * 8) + gEventTimerLabels;
            queueDrawRecord(M2C_FIELD(markerEntry4, s32 *, 0x48), M2C_FIELD(markerEntry4, s16 *, 0x4C), (s32) (M2C_FIELD(gEventTimer, f64 *, 0x48) + 12.0), 0, 3);
        }
    }
    if (M2C_FIELD(gEventTimer, u16 *, 0x120) & 0x4400) {
        if (M2C_FIELD(gEventTimer, u16 *, 0x120) & 0x4000) {
            markerEntry5 = (gTextLanguage * 8) + gEventTimerLabels;
            queueDrawRecord(M2C_FIELD(markerEntry5, s32 *, 0x60), M2C_FIELD(markerEntry5, s16 *, 0x64), (s32) (M2C_FIELD(gEventTimer, f64 *, 0x48) + 24.0), 0, 6);
        } else {
            markerEntry6 = (gTextLanguage * 8) + gEventTimerLabels;
            queueDrawRecord(M2C_FIELD(markerEntry6, s32 *, 0x78), M2C_FIELD(markerEntry6, s16 *, 0x7C), (s32) (M2C_FIELD(gEventTimer, f64 *, 0x48) + 24.0), 0, 3);
        }
    }
    if (M2C_FIELD(gEventTimer, u16 *, 0x120) & 0x8800) {
        if (M2C_FIELD(gEventTimer, u16 *, 0x120) & 0x8000) {
            markerEntry7 = (gTextLanguage * 8) + gEventTimerLabels;
            queueDrawRecord(M2C_FIELD(markerEntry7, s32 *, 0x90), M2C_FIELD(markerEntry7, s16 *, 0x94), (s32) (M2C_FIELD(gEventTimer, f64 *, 0x48) + 36.0), 0, 6);
        } else {
            markerEntry8 = (gTextLanguage * 8) + gEventTimerLabels;
            queueDrawRecord(M2C_FIELD(markerEntry8, s32 *, 0xA8), M2C_FIELD(markerEntry8, s16 *, 0xAC), (s32) (M2C_FIELD(gEventTimer, f64 *, 0x48) + 36.0), 0, 3);
        }
    }
    if ((M2C_FIELD(gEventTimer, u16 *, 0x120) & 2) && (M2C_FIELD(gEventTimer, u16 *, 0x120) & 1)) {
        markerEntry9 = (gTextLanguage * 8) + gEventTimerLabels;
        queueDrawRecord(M2C_FIELD(markerEntry9, s32 *, 0xC0), M2C_FIELD(markerEntry9, s16 *, 0xC4), (s32) (M2C_FIELD(gEventTimer, f64 *, 0x48) + 48.0), 0, 6);
    }
}

