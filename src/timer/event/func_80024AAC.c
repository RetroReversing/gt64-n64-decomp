#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

typedef struct {
    u8 pad[0x16A];
    u16 mode;
} Inner;
typedef struct {
    u8 pad0[0xC];
    Inner *inner;
    u8 pad1[0x12];
    u16 index;
    u8 pad2[0x12C];
    s16 channel;
} State;
extern State *gEventTimer;
extern Inner *eventTimerTarget;
extern u16 gRankLookupResult;
void setupEventBackgroundWithRefresh(void);        /* extern */
M2C_UNK sprintf(u8 *, M2C_UNK *);                   /* extern */
extern M2C_UNK eventBackgroundImageTable;
extern M2C_UNK eventTimerSyncTarget;

/* Event phase setup for the demo background: copies the target's transform and picks its display table entry. */ void func_80024AAC(void) {
    s32 tableIndex;
    void *targetSub;

    sprintf(&gEventTimer->pad2[2], "Demo BackG");
    eventTimerTarget = gEventTimer->inner;
    M2C_FIELD(gEventTimer, f64 *, 0x40) = (f64) M2C_FIELD(eventTimerTarget, f32 *, 0x138);
    M2C_FIELD(gEventTimer, f64 *, 0x48) = 0.0;

    M2C_FIELD(gEventTimer, f64 *, 0x50) = (f64) M2C_FIELD(eventTimerTarget, f32 *, 0x128);
    M2C_FIELD(gEventTimer, f32 *, 0x58) = (f32) M2C_FIELD(eventTimerTarget, f32 *, 0x124);
    M2C_FIELD(gEventTimer, s16 *, 0x80) = 0;
    gEventTimer->pad2[0x5E] = 0x90;
    gEventTimer->pad2[0x5F] = 0;
    targetSub = M2C_FIELD(eventTimerTarget, M2C_UNK **, 0x120);
    M2C_FIELD(gEventTimer, s32 *, 0x84) = (s32) M2C_FIELD(targetSub, s32 *, 0x50);
    tableIndex = gRankLookupResult - 1;
    M2C_FIELD(gEventTimer, s32 *, 0x88) = (s32) *(M2C_UNK *)((s8 *)&eventBackgroundImageTable + ((tableIndex >> 1) * 4));
    setupEventBackgroundWithRefresh();
    M2C_FIELD(gEventTimer, s32 *, 0xA4) = 0;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerSyncTarget;
}

