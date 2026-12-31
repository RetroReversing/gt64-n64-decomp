#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */

s32 steerEventTrackActor(void *, u16);
s32 steerEventTimerCarToWaypoint();
s32 updateEventTimerControl();
s32 getActorSlot();
extern f64 kEventPathProgressFloorF64;
extern f64 kEventPathSpeed54StepF64;
extern void *gEventTimer;
extern u8 gEventPathPlayerMask[];
extern char gTimerPathEntries[];
extern s32 initEventTimerPathEntry;

/* Advances one player's timer path entry: ramps speed up to a minimum, runs steering, and moves the entry's path bit between its current and next segment. */ void func_8002A370(void) {
    void *entry;
    s32 playerBit;

    entry = M2C_FIELD(gEventTimer, u16 *, 0x22) * 0xA8 - 0xA8 + gTimerPathEntries;
    playerBit = 1U << (M2C_FIELD(gEventTimer, u16 *, 0x22) - 1);
    if ((f64) M2C_FIELD(entry, f32 *, 0x54) < kEventPathProgressFloorF64) {
        M2C_FIELD(entry, f32 *, 0x54) = (f32) ((f64) M2C_FIELD(entry, f32 *, 0x54) + kEventPathSpeed54StepF64);
    }
    steerEventTrackActor(entry, M2C_FIELD(entry, u16 *, 0xC));
    if (steerEventTimerCarToWaypoint(entry) < 0) {
        gEventPathPlayerMask[M2C_FIELD(entry, u16 *, 0xA)] &= ~playerBit;
        M2C_FIELD(gEventTimer, s32 **, 0) = &initEventTimerPathEntry;
    } else {
        gEventPathPlayerMask[M2C_FIELD(entry, u16 *, 0xA)] &= ~playerBit;
        gEventPathPlayerMask[M2C_FIELD(entry, u16 *, 0xC)] |= playerBit;
    }
    updateEventTimerControl(entry, getActorSlot(M2C_FIELD(gEventTimer, s16 *, 0x22)));
}

