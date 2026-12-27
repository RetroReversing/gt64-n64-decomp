#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s32 words[8]; } Group;
typedef struct { Group groups[4]; u8 pad[0x20]; s16 value; u8 end[6]; } Record;
extern void *D_800DB5D0;
extern Record D_80164DA0[];

void func_8003542C(void *arg0) {
    Record *input = (Record *)arg0;
    Record *dest = &D_80164DA0[*(u16 *)((u8 *)D_800DB5D0 + 0x22) - 1];
    dest->groups[0] = input->groups[0];
    dest->groups[1] = input->groups[1];
    dest->groups[2] = input->groups[2];
    dest->groups[3] = input->groups[3];
    dest->value = input->value;
}

