#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 w;
    u8 text[3][0x18];
} E;

typedef struct Meta {
    u16 flags;
    u8 pad02[2];
    E *data;
} Meta;

typedef struct Details {
    u8 pad00[4];
    u16 value;
    u8 pad06[6];
    Meta *meta;
} Details;

typedef struct Child {
    u8 pad00[0x120];
    Details details;
} Child;

typedef struct State {
    void (*next)(void);
    u8 pad04[8];
    Child *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[0x65];
    u8 step;
} State;

extern State *D_800DB5D0;
extern Child *D_800DB5D4;
void func_801BF638(u16, E *);
void func_8000DEA8(u8);
void func_8000BFFC(void);
void func_801BF3EC(void);

void func_801BF33C(void) {
    Details *details;
    s32 value;

    D_800DB5D4 = D_800DB5D0->child;
    details = &D_800DB5D4->details;
    value = D_800DB5D0->step;
    value += 2;
    if (value >= 255) {
        D_800DB5D0->timer = 0x36B0;
        D_800DB5D0->next = func_801BF3EC;
        value = 255;
    }
    D_800DB5D0->step = value;
    if (details->meta->flags & 0x100) {
        details->value = value;
    }
    func_801BF638(details->value, details->meta->data);
    func_8000DEA8(1);
    func_8000BFFC();
}

