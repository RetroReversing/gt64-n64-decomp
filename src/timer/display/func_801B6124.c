#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;

void queueDrawRecord(void (*glyph)(void), s32 x, s32 y, u16 layer, s16 color);
void func_801CA840(void);
void func_801CA864(void);
void func_801CA888(void);
void func_801CA8AC(void);
void func_801CA8D0(void);
void func_801CA8F4(void);
void func_801CA918(void);
void func_801CA93C(void);
void func_801CA960(void);

/* Queues the nine row draw callbacks, one every 17 pixels down from y = 0x3E,
   all at x = 0x20 on layer 7 with colour 3. */
void func_801B6124(void) {
    queueDrawRecord(func_801CA840, 0x20, 0x3E, 7, 3);
    queueDrawRecord(func_801CA864, 0x20, 0x4F, 7, 3);
    queueDrawRecord(func_801CA888, 0x20, 0x60, 7, 3);
    queueDrawRecord(func_801CA8AC, 0x20, 0x71, 7, 3);
    queueDrawRecord(func_801CA8D0, 0x20, 0x82, 7, 3);
    queueDrawRecord(func_801CA8F4, 0x20, 0x93, 7, 3);
    queueDrawRecord(func_801CA918, 0x20, 0xA4, 7, 3);
    queueDrawRecord(func_801CA93C, 0x20, 0xB5, 7, 3);
    queueDrawRecord(func_801CA960, 0x20, 0xC6, 7, 3);
}

