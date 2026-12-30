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
M2C_UNK sprintf(void *, M2C_UNK *);                 /* extern */
extern M2C_UNK gEventTimerViewControlState;
extern u8 *gEventTimer;
extern void *eventTimerTarget;
extern M2C_UNK gEventTimerResultText;
extern M2C_UNK gEventTimerTexts;
extern M2C_UNK eventTimerSelectMode;
extern M2C_UNK setupConPaneEventTimer;
extern M2C_UNK eventTimerSetupCarNavi;
extern M2C_UNK initEventBackground;

/* Sets up the VIEW CONTROL1 event timer phase: writes its label, registers the three phase callbacks, and resets the camera state for this variant. */ void func_80013730(void) {
    sprintf(gEventTimer + 0x26, "VIEW CONTROL1");
    eventTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    eventTimerAdd(&setupConPaneEventTimer, 0x1410, 1);
    eventTimerAdd(&eventTimerSetupCarNavi, 0x1420, 1);
    eventTimerAdd(&initEventBackground, 0x1810, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x22) = 1;
    M2C_FIELD(gEventTimer, f32 *, 0x64) = 0.0f;
    M2C_FIELD(&gEventTimerViewControlState, s16 *, 0) = 1;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0x120) = &gEventTimerViewControlState;
    M2C_FIELD(gEventTimer, f32 *, 0x128) = 104.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x12C) = 0.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x124) = 0.5f;
    M2C_FIELD(gEventTimer, s16 *, 0x80) = 0x1000;
    M2C_FIELD(&gEventTimerViewControlState, s16 *, 0x58) = 5;
    M2C_FIELD(&gEventTimerViewControlState, s16 *, 0x5A) = 4;
    M2C_FIELD(&gEventTimerViewControlState, s16 *, 0x5C) = 2;
    M2C_FIELD(gEventTimer, u16 *, 0x158) = (u16) M2C_FIELD(eventTimerTarget, u16 *, 0x16A);
    M2C_FIELD(gEventTimer, s16 *, 0x150) = -1;
    M2C_FIELD(gEventTimer, s16 *, 0x152) = (s16) (M2C_FIELD(gEventTimer, s16 *, 0x150) + 1);
    M2C_FIELD(gEventTimer, s16 *, 0x154) = -1;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0x148) = &gEventTimerResultText;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0x14C) = &gEventTimerTexts;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerSelectMode;
}

