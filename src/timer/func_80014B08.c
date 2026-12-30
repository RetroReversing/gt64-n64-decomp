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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK queueTextDraw(void *, M2C_UNK, s32, M2C_UNK, s32); /* extern */
M2C_UNK formatTimeMs(s32, void *);                 /* extern */
M2C_UNK formatRaceTime(s32, void *);                 /* extern */
M2C_UNK sprintf(s32, M2C_UNK *, s32, void *);       /* extern */
extern u16 gTextLanguage;
extern u8 *gEventTimer;
extern s32 gEventCountdown;

/* Counts the event timer down, draws its time, and writes the row label for rowIdx. */ void func_80014B08(s16 rowIdx) {
    s32 rowBuf;

    if (M2C_FIELD(gEventTimer, u8 *, 0x172) == 0) {
        gEventCountdown -= 0x14D;
        if (gEventCountdown <= 0) {
            gEventCountdown = 0;
            M2C_FIELD(gEventTimer, u8 *, 0x172) = 1U;
        }
    }
    formatTimeMs((s32) gEventCountdown / 10, gEventTimer + 0x138);
    switch (gTextLanguage) {                           /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        queueTextDraw(gEventTimer + 0x138, 0x40, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 24.0f), 7, 3);
        break;
    case 1:                                         /* switch 1 */
        queueTextDraw(gEventTimer + 0x138, 0x45, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 24.0f), 7, 3);
        break;
    case 2:                                         /* switch 1 */
        queueTextDraw(gEventTimer + 0x138, 0x4A, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 24.0f), 7, 3);
        break;
    }
    M2C_FIELD(gEventTimer, s32 *, 0x130) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x130) + 0x14D);
    formatRaceTime((s32) M2C_FIELD(gEventTimer, s32 *, 0x130) / 10, gEventTimer + 0x138);
    rowBuf = M2C_FIELD(gEventTimer, s32 *, 0x14C) + ((rowIdx & 0x1F) * 0x10);
    switch (gTextLanguage) {                           /* switch 2; irregular */
    case 0:                                         /* switch 2 */
        sprintf(rowBuf, "^%-2d:%s", rowIdx + 1, gEventTimer + 0x138);
        return;
    case 1:                                         /* switch 2 */
        sprintf(rowBuf, "k%-2d:%s", rowIdx + 1, gEventTimer + 0x138);
        return;
    case 2:                                         /* switch 2 */
        sprintf(rowBuf, "l%-2d:%s", rowIdx + 1, gEventTimer + 0x138);
        return;
    }
}

