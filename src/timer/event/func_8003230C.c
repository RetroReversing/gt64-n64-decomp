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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
extern void *gEventTimer;

/* Stores a low bound at 0x150 of the event timer and a high bound at 0x154 and 0x158. */
void func_8003230C(f32 low, f32 high) {
    M2C_FIELD(gEventTimer, f32 *, 0x150) = low;
    M2C_FIELD(gEventTimer, f32 *, 0x154) = high;
    M2C_FIELD(gEventTimer, f32 *, 0x158) = high;
}

