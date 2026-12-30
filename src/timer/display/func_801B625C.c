#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void func_801CA984(void);
void func_801CA9A8(void);
void func_801CA9CC(void);
void func_801CA9F0(void);
void func_801CAA14(void);
void func_801CAA38(void);
void func_801CAA5C(void);
void func_801CAA80(void);
void func_801CAAA4(void);

M2C_UNK queueDrawRecord(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

/* Queues the nine event-menu item draw records, spaced 0x11 pixels apart from y=0x3A. */ void func_801B625C(void) {
    queueDrawRecord(&func_801CA984, 0x18, 0x3A, 7, 3);
    queueDrawRecord(&func_801CA9A8, 0x18, 0x4B, 7, 3);
    queueDrawRecord(&func_801CA9CC, 0x18, 0x5C, 7, 3);
    queueDrawRecord(&func_801CA9F0, 0x18, 0x6D, 7, 3);
    queueDrawRecord(&func_801CAA14, 0x18, 0x7E, 7, 3);
    queueDrawRecord(&func_801CAA38, 0x18, 0x8F, 7, 3);
    queueDrawRecord(&func_801CAA5C, 0x18, 0xA0, 7, 3);
    queueDrawRecord(&func_801CAA80, 0x18, 0xB1, 7, 3);
    queueDrawRecord(&func_801CAAA4, 0x18, 0xC2, 7, 3);
}
