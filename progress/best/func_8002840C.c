typedef struct Entry {
    u8 pad0;
    s8 active;
    s8 type;
    u8 pad3[7];
    s16 count;
    s16 phase;
    u8 padE[0x9A];
} Entry;

typedef struct Owner {
    void (*update)(void);
    u8 pad4[0x1E];
    u16 index;
} Owner;

typedef struct Limits {
    u8 pad0[0x14];
    u16 count;
} Limits;

extern Owner *D_800DB5D0;
extern Limits *D_80162754;
extern Entry D_80162758[];
void *func_80031B90(s16);
void func_80026DEC(Entry *, s32);
void func_80032874(void *, s32);
void func_800284C0(void);

void func_8002840C(void) {
    u16 index = D_800DB5D0->index;
    Entry *entry;
    Entry *volatile saved_entry;
    void *group;

    saved_entry = (Entry *)((u32)D_80162758 + (u32)index * sizeof(*entry) - sizeof(*entry));
    group = func_80031B90((s16)index);
    entry = saved_entry;
    {
        s32 limit = D_80162754->count;
        entry->count = (s16)(limit - 1);
    }
    entry->phase = 0;
    entry->active = 0;
    entry->type = 1;
    func_80026DEC(entry, 0);
    func_80032874(group, 0x20000004);
    D_800DB5D0->update = func_800284C0;
}
