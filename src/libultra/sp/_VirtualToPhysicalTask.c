#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

s32 func_80056560(s32, s32 *, s32);
s32 osVirtualToPhysical(s32);
extern s32 gSpTaskCopy;

/* Copies the 64-byte OSTask at virtual address taskVaddr into gSpTaskCopy, converts its pointer fields to physical addresses, and returns the copy. */
s32 *_VirtualToPhysicalTask(s32 taskVaddr) {
    s32 *task;

    task = &gSpTaskCopy;
    func_80056560(taskVaddr, &gSpTaskCopy, 0x40);
    if (task[4] != 0) {
        task[4] = osVirtualToPhysical(task[4]);
    }
    if (task[6] != 0) {
        task[6] = osVirtualToPhysical(task[6]);
    }
    if (task[8] != 0) {
        task[8] = osVirtualToPhysical(task[8]);
    }
    if (task[10] != 0) {
        task[10] = osVirtualToPhysical(task[10]);
    }
    if (task[11] != 0) {
        task[11] = osVirtualToPhysical(task[11]);
    }
    if (task[12] != 0) {
        task[12] = osVirtualToPhysical(task[12]);
    }
    if (task[14] != 0) {
        task[14] = osVirtualToPhysical(task[14]);
    }
    return task;
}
