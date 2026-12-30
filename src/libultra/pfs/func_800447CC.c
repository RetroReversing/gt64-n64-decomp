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

extern s16 gPadPortMap[];
extern u8 gRumbleStatus[];
s32 setRumbleMotor(s32 enable, s32 port);

/* Stops rumble for one slot: maps the slot index through gPadPortMap to a controller port, clears that port's status bytes 1 and 2, and turns its motor off. */
void func_800447CC(s16 slot) {
    void *status;

    slot = gPadPortMap[slot];
    status = (slot * 0x18) + gRumbleStatus;
    M2C_FIELD(status, s8 *, 1) = 0;
    M2C_FIELD(status, s8 *, 2) = 0;
    setRumbleMotor(0, (s32) slot);
}

