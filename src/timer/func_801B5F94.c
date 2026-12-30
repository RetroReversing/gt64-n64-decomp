#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void func_801CA6C0(void);
void func_801CA6E4(void);
void func_801CA708(void);
void func_801CA72C(void);
void func_801CA750(void);
void func_801CA774(void);
void func_801CA798(void);
void func_801CA7BC(void);
void func_801CA7E0(void);
void func_801CA804(void);

M2C_UNK queueDrawRecord(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

/* Queues the ten event menu labels in one column, starting at x 0x18 and y 0x36 and spaced
 * 16 pixels apart. */
void func_801B5F94(void) {
    queueDrawRecord(&func_801CA6C0, 0x18, 0x36, 7, 3);
    queueDrawRecord(&func_801CA6E4, 0x18, 0x46, 7, 3);
    queueDrawRecord(&func_801CA708, 0x18, 0x56, 7, 3);
    queueDrawRecord(&func_801CA72C, 0x18, 0x66, 7, 3);
    queueDrawRecord(&func_801CA750, 0x18, 0x76, 7, 3);
    queueDrawRecord(&func_801CA774, 0x18, 0x86, 7, 3);
    queueDrawRecord(&func_801CA798, 0x18, 0x96, 7, 3);
    queueDrawRecord(&func_801CA7BC, 0x18, 0xA6, 7, 3);
    queueDrawRecord(&func_801CA7E0, 0x18, 0xB6, 7, 3);
    queueDrawRecord(&func_801CA804, 0x18, 0xC6, 7, 3);
}

