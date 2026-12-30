#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void *eventTimerAdd(void (*)(void), u32, s32); /* extern */
s32 sprintf(char *, const char *, ...);                 /* extern */
extern const char sViewControl2Title[];
typedef struct { s16 index; u8 gap[0x56]; s16 x; s16 y; u16 z; } View;
extern View gEventViewControl;
extern u8 *gEventTimer;
extern void *eventTimerTarget;
extern M2C_UNK gEventTimerLapResultBuf;
extern M2C_UNK gEventLapLabels;
void eventTimerSelectMode(void);
void setupConPaneEventTimer(void);
void eventTimerSetupCarNavi(void);
void initEventBackground(void);

/* Sets up the event timer's camera view control: writes the VIEW CONTROL label, registers its update tasks, and resets the view and replay state. */ void func_80013898(void) {
    sprintf((char *)gEventTimer + 0x26, sViewControl2Title);
    eventTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    eventTimerAdd(setupConPaneEventTimer, 0x1410, 1);
    eventTimerAdd(eventTimerSetupCarNavi, 0x1420, 1);
    eventTimerAdd(initEventBackground, 0x1810, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x22) = 2;
    M2C_FIELD(gEventTimer, f32 *, 0x64) = 0.0f;
    gEventViewControl.index = 2;
    M2C_FIELD(gEventTimer, View **, 0x120) = &gEventViewControl;
    M2C_FIELD(gEventTimer, f32 *, 0x128) = 0.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x12C) = 104.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x124) = 0.5f;
    M2C_FIELD(gEventTimer, s16 *, 0x80) = 0x2000;
    gEventViewControl.x = 5;
    gEventViewControl.y = 4;
    gEventViewControl.z = 2;
    M2C_FIELD(gEventTimer, u16 *, 0x158) = (u16) M2C_FIELD(eventTimerTarget, u16 *, 0x16A);
    M2C_FIELD(gEventTimer, s16 *, 0x150) = -1;
    M2C_FIELD(gEventTimer, s16 *, 0x152) = (s16) (M2C_FIELD(gEventTimer, s16 *, 0x150) + 1);
    M2C_FIELD(gEventTimer, s16 *, 0x154) = -1;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0x148) = &gEventTimerLapResultBuf;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0x14C) = &gEventLapLabels;
    *(void (**)(void))gEventTimer = eventTimerSelectMode;
}

