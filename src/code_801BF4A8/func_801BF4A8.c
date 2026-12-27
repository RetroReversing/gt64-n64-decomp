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
    u16 kind;
    u8 pad02[2];
    u16 value;
    u16 limit;
    u8 pad08[4];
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
void func_801BF59C(void);
void func_8000172C(void);

void func_801BF4A8(void) {
    Details *details;
    s32 value;
    D_800DB5D4 = D_800DB5D0->child;
    details = &D_800DB5D4->details;
    if (details->kind == 6) value = details->limit;
    else value = D_800DB5D0->step - 5;
    if (value <= 0) {
        D_800DB5D0->timer = 0x2ee0;
        value = 0;
        if (details->kind == 6) D_800DB5D0->next = func_8000172C;
        else D_800DB5D0->next = func_801BF59C;
    }
    D_800DB5D0->step = value;
    if (details->meta->flags & 2) details->value = value;
    value = details->value;
    func_801BF638((u16)value, details->meta->data);
    func_8000DEA8(1);
    func_8000BFFC();
}

