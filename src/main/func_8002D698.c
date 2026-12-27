#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Entry {
    u8 pad00;
    u8 active;
    u8 type;
    u8 pad03;
    u8 effect;
    u8 phase;
    s16 elapsed;
    s16 direction;
    s16 from;
    s16 to;
    u16 length;
    void *data;
    u8 pad14[0x94];
} Entry;

typedef struct EntryConfig {
    void *data;
    u8 pad04[0x10];
    u16 length;
} EntryConfig;

typedef struct Owner {
    void (*next)(void);
    u8 pad04[0x1E];
    u16 index;
    u8 pad24[0x40];
    f32 position;
    u8 pad68[0xB1];
    u8 flags;
} Owner;

typedef struct Group {
    u8 pad00[0x3B8];
    f64 position;
} Group;

extern Owner *D_800DB5D0;
extern EntryConfig *D_80162754;
extern Entry D_80162758[];

void func_80026DEC(Entry *, s32);
void *func_80031B90(s16);
void func_80032874(void *, s32);
void func_80035CD4(void *);
void func_8002D7B4(void);

void func_8002D698(void) {
    Entry *entry = &D_80162758[D_800DB5D0->index - 1];
    Group *group;

    entry->data = D_80162754->data;
    entry->length = D_80162754->length;
    entry->active = 0;
    entry->effect = 0;
    entry->to = 0;
    entry->from = 0;
    entry->phase = 0;
    entry->elapsed = 0;
    entry->direction = 1;
    entry->type = 1;

    func_80026DEC(entry, 0);
    group = func_80031B90((s16)D_800DB5D0->index);
    D_800DB5D0->flags &= 0xFFCF;
    D_800DB5D0->flags |= 0x80;
    func_80032874(group, 0x20000004);
    group->position = D_800DB5D0->position;
    func_80035CD4(group);
    D_800DB5D0->next = func_8002D7B4;
}

