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

M2C_UNK dispatchEventTimerTrack();                            /* extern */
M2C_UNK dispatchEventTimerWrap();                            /* extern */
extern void *gEventTimer;

typedef struct {
    char pad0[0x82];
    u8 m82;
    u8 m83;
    char pad84[0x4];
    void *m88;
    char pad8C[0x34];
    s16 mC0;
    s16 mC2;
} Rec_func_8000EB84_D_800DB5D0;

/* Refreshes the timer's sync offset from its target label and sets the flag that says the target is flagged. */
void func_8000EB84(void) {
    dispatchEventTimerTrack();
    dispatchEventTimerWrap();
    (((Rec_func_8000EB84_D_800DB5D0 *) gEventTimer)->mC0) = (s16) (M2C_FIELD((((Rec_func_8000EB84_D_800DB5D0 *) gEventTimer)->m88), u16 *, 0xE) + (((Rec_func_8000EB84_D_800DB5D0 *) gEventTimer)->m83));
    if ((((Rec_func_8000EB84_D_800DB5D0 *) gEventTimer)->m82) & 0x20) {
        (((Rec_func_8000EB84_D_800DB5D0 *) gEventTimer)->mC2) = 1;
        return;
    }
    (((Rec_func_8000EB84_D_800DB5D0 *) gEventTimer)->mC2) = 0;
}

