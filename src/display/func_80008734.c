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

s32 osSendMesg();
s32 osWritebackDCacheAll();
extern char gGfxUcodeTable[];
extern char gGfxTaskMesgQueue[];
extern u8 gDrawFrameBufferIndex;
extern char D_803B5000[];

/* Fills in a graphics task at task: the two addresses come from the table entry for
   bufferIndex, the output area is the frame buffer for the current slot (gDrawFrameBufferIndex),
   then the cache is written back and the task is sent to the queue at gGfxTaskMesgQueue. */
void func_80008734(void *task, s32 x, s32 y, s32 bufferIndex, s32 flags) {
    void *temp_v0;

    (*(s32 *)((s8 *)task + 0x58)) = x;
    (*(s32 *)((s8 *)task + 0x5C)) = y;
    (*(s32 *)((s8 *)task + 0x2C)) = 6;
    temp_v0 = (bufferIndex * 8) + gGfxUcodeTable;
    (*(s32 *)((s8 *)task + 0x38)) = (s32) (*(s32 *)((s8 *)temp_v0 + 0));
    (*(s32 *)((s8 *)task + 0x3C)) = 0x1000;
    (*(s32 *)((s8 *)task + 0x40)) = (s32) (*(s32 *)((s8 *)temp_v0 + 4));
    (*(s32 *)((s8 *)task + 0x44)) = 0x800;
    (*(void **)((s8 *)task + 0x20)) = (void *) ((gDrawFrameBufferIndex * 0x25800) + D_803B5000);
    (*(s32 *)((s8 *)task + 0x1C)) = flags;
    osWritebackDCacheAll();
    osSendMesg(gGfxTaskMesgQueue, task, 1);
}
