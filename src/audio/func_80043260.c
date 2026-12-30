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

M2C_UNK setVoiceVolumeByHandle(s32, s32, s32);               /* extern */
extern M2C_UNK gSfxVoices;

/* Sets the SFX voice's volume to the low byte of the argument, if the voice's active flag is negative; the half-level goes to the first channel. */ void func_80043260(s32 volume) {
int *__repair_home0 = &volume;

    s32 level;

    level = (*__repair_home0) & 0xFF;
    if (M2C_FIELD(&gSfxVoices, s16 *, 0xA) < 0) {
        setVoiceVolumeByHandle(M2C_FIELD(&gSfxVoices, s32 *, 0xC), level / 2, level);
    }
}

