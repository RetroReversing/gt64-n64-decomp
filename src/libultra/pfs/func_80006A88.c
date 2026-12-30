#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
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

M2C_UNK osPfsReadWriteFile(s32, s32, M2C_UNK, s32, s32, s32); /* extern */
extern s32 gControllerPakPfs;

/* Runs one controller pak file read or write, using the fields of the request block (offsets 0x10-0x1C) for the file, buffer, size and offset. */ void func_80006A88(void *request) {
    osPfsReadWriteFile(gControllerPakPfs, M2C_FIELD(request, s32 *, 0x10), 0, M2C_FIELD(request, s32 *, 0x14), M2C_FIELD(request, s32 *, 0x18), M2C_FIELD(request, s32 *, 0x1C));
}

