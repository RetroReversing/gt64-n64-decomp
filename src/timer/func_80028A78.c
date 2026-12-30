#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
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

struct Obj { void *f0; void *f4; void *f8; void *fC; };
extern struct Obj *gEventTimer;
extern s16 gTimerCompletedMask;
extern u8 gEventFlagMask;
extern float gEventTimerRaceSpeed;
extern char gTimerPathEntries[];
void runActorControlStep(void **arg0, f32 arg1, f32 arg2, s32 arg3);
void steerEventTrackActor(void *, u16);                 /* extern */
void steerEventTimerCarToWaypoint(void *);                      /* extern */
void updateEventTimerControl(void *, void **);             /* extern */
void *getActorSlot(s16); /* matched callee */
void applyEventActorJitter(void *, f32);
void initEventTimerActor(u8, f32);
extern void *gTrackPath;

/* Per-frame update for the event timer: refreshes its path entry, completes it when its bit is set in gTimerCompletedMask, and drives the actor while the timer is at index 1. */ void func_80028A78(void) {
    s32 sp28;
    s32 isCompleted;
    s32 timerIndex;
    void **actor;
    void *pathEntry;

actor = getActorSlot(*(short *) ((char *) gEventTimer + 0x22));
    pathEntry = ((u16) M2C_FIELD(gEventTimer, s16 *, 0x22) * 0xA8) - 0xA8 + gTimerPathEntries;
    M2C_FIELD(pathEntry, f32 *, 0x54) = (f32) gEventTimerRaceSpeed;
    steerEventTrackActor(pathEntry, M2C_FIELD(pathEntry, u16 *, 0xC));
    steerEventTimerCarToWaypoint(pathEntry);
    updateEventTimerControl(pathEntry, actor);
    timerIndex = (u16) M2C_FIELD(gEventTimer, s16 *, 0x22);
    isCompleted = ((s16) gTimerCompletedMask >> (timerIndex - 1)) & 1;
    if (isCompleted != 0) {
        M2C_FIELD(pathEntry, s32 *, 0x10) = (s32) M2C_FIELD(gTrackPath, s32 *, 0);
        M2C_FIELD(pathEntry, u16 *, 0xE) = (u16) M2C_FIELD(gTrackPath, u16 *, 0x14);

        M2C_FIELD(pathEntry, s16 *, 0xA) = (s16) (M2C_FIELD(gTrackPath, u16 *, 0x14) - 1);
*(s16 *) ((u8 *) pathEntry + 0xc) = 0;
        M2C_FIELD(pathEntry, s8 *, 1) = 0;
        M2C_FIELD(pathEntry, s8 *, 2) = 1;
        M2C_FIELD(pathEntry, u8 *, 0) = (u8) (M2C_FIELD(pathEntry, u8 *, 0) & 0xFFBF);
        gEventTimer->f0 = M2C_FIELD(gEventTimer, M2C_UNK **, 0x18);
        timerIndex = (u16) M2C_FIELD(gEventTimer, s16 *, 0x22);
    }
    if (timerIndex == 1) {
        M2C_FIELD(actor, f64 *, 0x3B8) = (f64) M2C_FIELD(gEventTimer, f32 *, 0x64);
        M2C_FIELD(actor, f64 *, 0x3C0) = (f64) M2C_FIELD(gEventTimer, f32 *, 0x64);
        sp28 = isCompleted;
        applyEventActorJitter(actor, M2C_FIELD(pathEntry, f32 *, 0x54));
        if (!(gEventFlagMask & 1)) {
            sp28 = isCompleted;
            runActorControlStep(actor, (f32) M2C_FIELD(actor, f64 *, 0x3B8), (f32) M2C_FIELD(actor, f64 *, 0x3C0), (u16) M2C_FIELD(gEventTimer, s16 *, 0x22) - 1);
        }
        M2C_FIELD(gEventTimer, f64 *, 0x120) = (f64) M2C_FIELD(gEventTimer, f64 *, 0x40);
        M2C_FIELD(gEventTimer, f64 *, 0x128) = (f64) M2C_FIELD(gEventTimer, f64 *, 0x48);

        M2C_FIELD(gEventTimer, f64 *, 0x130) = M2C_FIELD(gEventTimer, f64 *, 0x50);
        if (isCompleted != 0) {
            do { M2C_FIELD(gEventTimer, u8 *, 0x119) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x119) & 0xFF0F);
            M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) | 1); } while (0);
            initEventTimerActor(3, M2C_FIELD(pathEntry, f32 *, 0x54));
        }
    }
}







