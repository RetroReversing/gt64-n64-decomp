#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 bytes[8];
} LabelPrefix;

typedef struct {
    LabelPrefix prefix;
    u8 suffix[2];
} ObjectLabel;

typedef struct Object {
    void (*update)(void);
    struct Object *next;
    struct Object *previous;
    struct Object *owner;
    u32 priority;
    u8 pad14[0x12];
    ObjectLabel label;
    u8 pad30[0x170];
} Object;

typedef char CheckObjectSize[(sizeof(Object) == 0x1A0) ? 1 : -1];
typedef char CheckLabelSize[(sizeof(ObjectLabel) == 10) ? 1 : -1];

extern Object D_800DB5D8[128];
extern Object *D_800E85D8[128];
extern Object **D_800E87D8;
extern Object **D_800E87DC;
extern const ObjectLabel D_800AA350[1], D_800AA35C[1];
extern u16 D_800E87E0, D_800E87E2, D_800E87E4;
void func_80001110(void);

void func_80001118(void)
{
    s32 i;
    Object *object;

    D_800E87DC = D_800E85D8;
    object = D_800DB5D8;
    for (i = 0; i < 128; i++) {
        *D_800E87DC++ = object++;
    }

    D_800DB5D8[0].next = &D_800DB5D8[1];
    D_800DB5D8[0].previous = (Object *)0xFFFFU;
    D_800DB5D8[0].priority = 0;
    D_800DB5D8[0].update = func_80001110;
    D_800DB5D8[0].label = D_800AA350[0];

    D_800DB5D8[1].next = (Object *)0xFFFFU;
    D_800DB5D8[1].priority = 0xFFFFU;
    D_800DB5D8[1].update = func_80001110;
    D_800DB5D8[1].label = D_800AA35C[0];

    D_800E87DC = D_800E85D8;
    D_800E87D8 = D_800E87DC + 2;
    D_800E87E2 = 0;
    D_800E87E4 = 0;
    D_800E87E0 = 2;
}

