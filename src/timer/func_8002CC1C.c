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

extern void **gEventTimer;
extern s16 gEventType;
extern u16 gEventSlotIds;
M2C_UNK eventTimerAdd(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_8002C7B4();                            /* extern */
M2C_UNK initTimerPathEntry(s32);                         /* extern */
M2C_UNK initDemoCarTimerScene();                            /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, s32, s16);       /* extern */
extern M2C_UNK gEventTimers;
extern M2C_UNK eventTimerInitAiController;
extern M2C_UNK setupEnemyMarkTimer;
extern M2C_UNK beginEventTimerSelection;
extern M2C_UNK initEventTimerSelectionUpdate;
extern M2C_UNK initFrontLeftTireTimer;
extern M2C_UNK initFrontTireEventTimer;
extern M2C_UNK eventTimerInitTireMarker;
extern M2C_UNK initRearLeftTireTimer;
extern M2C_UNK initEventTimerShadow;
extern M2C_UNK initTimerCarFromTarget;

/* Initialises one car's event timer slot, its name label, and the callbacks it needs for this event type. */ void func_8002CC1C(s32 carIndex) {
    s32 callbackBase;

    M2C_FIELD(gEventTimer, u16 *, 0x74) = (u16) (&gEventSlotIds)[carIndex];
    *(M2C_UNK *)((s8 *)&gEventTimers + (carIndex * 4)) = gEventTimer;
    M2C_FIELD(gEventTimer, u8 *, 0x119) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x119) & 0xFF0F);
    func_8002C7B4(carIndex);
    M2C_FIELD(gEventTimer, s32 *, 0x108) = 0;
    M2C_FIELD(gEventTimer, s8 *, 0x80) = 0;
    initTimerPathEntry(carIndex);
    initDemoCarTimerScene();
    callbackBase = ((M2C_FIELD(gEventTimer, s32 *, 0x10) * 0x10) & 0xFFF) + 0x1000;
    if (gEventType < 8) {
        eventTimerAdd(&beginEventTimerSelection, callbackBase + 1, 1);
    }
 else {
        eventTimerAdd(&initEventTimerSelectionUpdate, callbackBase + 1, 1);
    }
    eventTimerAdd(&initFrontLeftTireTimer, callbackBase + 2, 1);
    eventTimerAdd(&initFrontTireEventTimer, callbackBase + 3, 1);
    eventTimerAdd(&initRearLeftTireTimer, callbackBase + 4, 1);
    eventTimerAdd(&eventTimerInitTireMarker, callbackBase + 5, 1);
    eventTimerAdd(&initTimerCarFromTarget, callbackBase + 6, 1);
    eventTimerAdd(&initEventTimerShadow, callbackBase + 7, 1);
    callbackBase = M2C_FIELD(gEventTimer, s32 *, 0x10);
    callbackBase &= 0xF;
    eventTimerAdd(&eventTimerInitAiController, callbackBase + 0x10E0, 1);
    if (gEventType != 0xA) {
        eventTimerAdd(&setupEnemyMarkTimer, carIndex + 0x17F0, 1);
    }
    sprintf((s8 *)gEventTimer + 0x26, "ENEMY CAR%d-%d", carIndex, (s16) M2C_FIELD(gEventTimer, u16 *, 0x74));
}

