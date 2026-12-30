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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK queueTextDraw(void *, M2C_UNK, s32, M2C_UNK, s32); /* extern */
M2C_UNK formatRaceTime(s32, void *);                 /* extern */
M2C_UNK sprintf(void *, M2C_UNK *, s16);            /* extern */
extern u16 gTextLanguage;
extern u8 *gEventTimer;

/* Advances the race clock (capped), copies it to the second time slot, and, for a real rank (rank >= 0), draws that racer's "rank: time" row in the current language. */ void func_800147FC(s16 rank) {
    s32 raceTime;

    M2C_FIELD(gEventTimer, s32 *, 0x130) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x130) + 0x14D);
    raceTime = M2C_FIELD(gEventTimer, s32 *, 0x130);
    if (raceTime >= 0x022550F6) {
        M2C_FIELD(gEventTimer, s32 *, 0x130) = 0x022550F6;
        raceTime = M2C_FIELD(gEventTimer, s32 *, 0x130);
    }
    M2C_FIELD(gEventTimer, s32 *, 0x134) = raceTime;
    if (rank >= 0) {
        switch (gTextLanguage) {                       /* irregular */
        case 0:
            sprintf(gEventTimer + 0x138, "^%-2d:", rank);
            queueTextDraw(gEventTimer + 0x138, 0x18, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 32.0f), 0, 0);
            formatRaceTime((s32) M2C_FIELD(gEventTimer, s32 *, 0x130) / 10, gEventTimer + 0x138);
            queueTextDraw(gEventTimer + 0x138, 0x40, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 24.0f), 7, 3);
            return;
        case 1:
            sprintf(gEventTimer + 0x138, "k%-2d:", rank);
            queueTextDraw(gEventTimer + 0x138, 0x18, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 32.0f), 0, 0);
            formatRaceTime((s32) M2C_FIELD(gEventTimer, s32 *, 0x130) / 10, gEventTimer + 0x138);
            queueTextDraw(gEventTimer + 0x138, 0x45, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 24.0f), 7, 3);
            return;
        case 2:
            sprintf(gEventTimer + 0x138, "l%-2d:", rank);
            queueTextDraw(gEventTimer + 0x138, 0x18, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 32.0f), 0, 0);
            formatRaceTime((s32) M2C_FIELD(gEventTimer, s32 *, 0x130) / 10, gEventTimer + 0x138);
            queueTextDraw(gEventTimer + 0x138, 0x4A, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 24.0f), 7, 3);
            break;
        }
    }
}

