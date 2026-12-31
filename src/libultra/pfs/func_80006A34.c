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

M2C_UNK osPfsAllocateFile(s32, u16, s32, void *, void *, s32, void *); /* extern */
extern s32 gControllerPakPfs;

/* Allocates a 0x300-byte save file on the controller pak, using the company, game and name codes from the request's file info. */ void func_80006A34(u8 *request) {
    u8 *fileInfo;

    fileInfo = M2C_FIELD(request, M2C_UNK **, 0x20);
    osPfsAllocateFile(gControllerPakPfs, M2C_FIELD(fileInfo, u16 *, 8), M2C_FIELD(fileInfo, s32 *, 4), fileInfo + 0xE, fileInfo + 0xA, 0x300, request + 0x10);
}

