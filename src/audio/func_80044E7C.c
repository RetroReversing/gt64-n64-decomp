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

/* Reads three bytes from the sequence command stream into voice fields 0x11D, 0xEB and 0x10A; returns the stream position after them. */
u8 *func_80044E7C(void *voice, u8 *cmd) {
    M2C_FIELD(voice, u8 *, 0x11D) = (u8) M2C_FIELD(cmd, u8 *, 0);
    M2C_FIELD(voice, u8 *, 0xEB) = (u8) M2C_FIELD(cmd, u8 *, 1);
    M2C_FIELD(voice, u8 *, 0x10A) = (u8) M2C_FIELD(cmd, u8 *, 2);
    return cmd + 3;
}

