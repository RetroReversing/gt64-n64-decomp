#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

extern u8 eventTimerBankIndex;
extern u8 gEventTimerActiveBank;
void resetEventTextBank(s32 arg0);
extern M2C_UNK gEventTextGfxTasks;
extern M2C_UNK gDrawFrames;
extern M2C_UNK gEventTimerSavedCameraCursors;
extern M2C_UNK gCameraPoolCursors;
extern M2C_UNK eventTimerBanks;

/* Resets the current event timer bank: clears its text and timer state and copies the camera cursor into the bank's slot. */ void func_80008F10(void) {
    int bankIndex;
    int bankOffset;
    int cursorOffset;
    char *cursorSlot;
    bankIndex = eventTimerBankIndex;
    bankOffset = bankIndex * 120;
    *(short *) ((char *) ((bankIndex * 0x1E08) + (char *) (&eventTimerBanks)) + 0x0) = 0;
    *(short *) ((char *) (bankOffset + (char *) (&gDrawFrames)) + 0x74) = 0;
    *(int *) ((char *) (bankOffset + (char *) (&gDrawFrames)) + 0x70) = 0;
    cursorOffset = bankIndex * 4;
    cursorSlot = (char *) (&gCameraPoolCursors) + cursorOffset;
    *(int *)cursorSlot = *(int *)((char *)&gCameraPoolCursors + ((gEventTimerActiveBank & -129) * 4));
    *(int *)(cursorOffset + (char *)&gEventTimerSavedCameraCursors) = *(int *)cursorSlot;
    resetEventTextBank((s32)(bankOffset + (char *)&gEventTextGfxTasks));

}

