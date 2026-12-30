#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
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

extern u16 gTextLanguage;
extern void *gEventTimer;

/* Copies a timer label entry into gEventTimer: text id (remapped for the language), position, flags and display state. */ void func_8000E04C(void *entry) {
    s16 textId;

    M2C_FIELD(gEventTimer, s16 *, 0x74) = (s16) M2C_FIELD(entry, u8 *, 0);
    textId = M2C_FIELD(gEventTimer, s16 *, 0x74);
    if (textId == 0x10) {
        M2C_FIELD(gEventTimer, s16 *, 0x74) = (s16) (textId + gTextLanguage);
    }
    M2C_FIELD(gEventTimer, f64 *, 0x40) = (f64) M2C_FIELD(entry, f32 *, 4);
    M2C_FIELD(gEventTimer, f64 *, 0x48) = (f64) M2C_FIELD(entry, f32 *, 8);
    M2C_FIELD(gEventTimer, f64 *, 0x50) = 0.0;
    M2C_FIELD(gEventTimer, f32 *, 0x58) = 1.0f;
    M2C_FIELD(gEventTimer, u16 *, 0x80) = (u16) M2C_FIELD(entry, u16 *, 0xC);
    M2C_FIELD(gEventTimer, u8 *, 0x82) = (u8) M2C_FIELD(entry, u8 *, 0xE);
    M2C_FIELD(gEventTimer, s32 *, 0x88) = (s32) M2C_FIELD(entry, s32 *, 0x10);
    M2C_FIELD(gEventTimer, f32 *, 0x68) = 0.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(gEventTimer, f32 *, 0x70) = 0.0f;
    M2C_FIELD(gEventTimer, s8 *, 0x83) = 0;
    M2C_FIELD(gEventTimer, u8 *, 0x84) = 0xFF;
    M2C_FIELD(gEventTimer, u8 *, 0x85) = 0xFF;
}

