#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void func_801CA558(void);
void func_801CA580(void);
void func_801CA5A8(void);
void func_801CA5D0(void);
void func_801CA5F8(void);
void func_801CA620(void);
void func_801CA648(void);
void func_801CA670(void);
void func_801CA698(void);

M2C_UNK queueDrawRecord(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

/* Queues nine HUD row draws, each 0x11 pixels below the last, from x 0x18 at y 0x3A, using the row draw callbacks. */ void func_801B5E10(void) {
    queueDrawRecord(&func_801CA558, 0x18, 0x3A, 7, 3);
    queueDrawRecord(&func_801CA580, 0x18, 0x4B, 7, 3);
    queueDrawRecord(&func_801CA5A8, 0x18, 0x5C, 7, 3);
    queueDrawRecord(&func_801CA5D0, 0x18, 0x6D, 7, 3);
    queueDrawRecord(&func_801CA5F8, 0x18, 0x7E, 7, 3);
    queueDrawRecord(&func_801CA620, 0x18, 0x8F, 7, 3);
    queueDrawRecord(&func_801CA648, 0x18, 0xA0, 7, 3);
    queueDrawRecord(&func_801CA670, 0x18, 0xB1, 7, 3);
    queueDrawRecord(&func_801CA698, 0x18, 0xC2, 7, 3);
}
