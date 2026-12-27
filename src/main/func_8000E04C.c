#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern u16 D_80093790;
extern void *D_800DB5D0;

void func_8000E04C(void *arg0) {
    s16 temp_v1;

    M2C_FIELD(D_800DB5D0, s16 *, 0x74) = (s16) M2C_FIELD(arg0, u8 *, 0);
    temp_v1 = M2C_FIELD(D_800DB5D0, s16 *, 0x74);
    if (temp_v1 == 0x10) {
        M2C_FIELD(D_800DB5D0, s16 *, 0x74) = (s16) (temp_v1 + D_80093790);
    }
    M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(D_800DB5D0, f64 *, 0x48) = (f64) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(D_800DB5D0, f64 *, 0x50) = 0.0;
    M2C_FIELD(D_800DB5D0, f32 *, 0x58) = 1.0f;
    M2C_FIELD(D_800DB5D0, u16 *, 0x80) = (u16) M2C_FIELD(arg0, u16 *, 0xC);
    M2C_FIELD(D_800DB5D0, u8 *, 0x82) = (u8) M2C_FIELD(arg0, u8 *, 0xE);
    M2C_FIELD(D_800DB5D0, s32 *, 0x88) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(D_800DB5D0, f32 *, 0x68) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(D_800DB5D0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(D_800DB5D0, s8 *, 0x83) = 0;
    M2C_FIELD(D_800DB5D0, u8 *, 0x84) = 0xFF;
    M2C_FIELD(D_800DB5D0, u8 *, 0x85) = 0xFF;
}

