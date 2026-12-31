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

extern char gRspUcodeData[];
extern char gGfxTaskOutputBuf[];
extern char D_800D3230[];
extern char gGfxTaskDataBuffer[];
extern char gGfxTaskScratchBuf[];
extern s32 func_8005C9D0;

/* Fills in the default fields of a graphics task: its status, type, callback, buffer and size. */ void func_800087E8(void *task) {
    M2C_FIELD(task, s32 *, 0x28) = 1;
    M2C_FIELD(task, s32 *, 0x2C) = 6;
    M2C_FIELD(task, s32 **, 0x30) = &func_8005C9D0;
    M2C_FIELD(task, s32 *, 0x34) = (s32) (gRspUcodeData - (s32) &func_8005C9D0);
    M2C_FIELD(task, s32 **, 0x48) = gGfxTaskDataBuffer;
    M2C_FIELD(task, s32 *, 0x4C) = 0x10000;
    M2C_FIELD(task, s32 **, 0x50) = gGfxTaskOutputBuf;
    M2C_FIELD(task, s32 **, 0x54) = D_800D3230;
    M2C_FIELD(task, s32 **, 0x60) = gGfxTaskScratchBuf;
    M2C_FIELD(task, s32 *, 0x64) = 0xC00;
}

