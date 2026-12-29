typedef struct Entry {
    struct Entry *next;
    s32 priority;
    u8 *field82;
    u8 *field83;
    u8 *field84;
    u8 *field90;
    u8 pad18[0x18];
    u8 *fieldA8;
    u8 pad34[4];
} Entry;

typedef struct {
    u8 pad00[0x80];
    u16 priority;
    u8 raw[0x27];
} State;

typedef struct {
    u8 pad00[0x70];
    Entry *head;
    u16 used;
} Queue;

extern Queue D_800F5D60;
extern Entry *D_800F5DD0;
extern Entry D_8012CF50[];
extern State *gEventTimer;

void func_8000BF0C(void) {
    Entry *entry;
    Entry *next;
    Entry **link;

    entry = &D_8012CF50[D_800F5D60.used++];
    entry->priority = gEventTimer->priority;
    entry->field82 = &gEventTimer->raw[0];
    link = &D_800F5DD0;
    entry->field83 = &gEventTimer->raw[1];
    entry->field84 = &gEventTimer->raw[2];
    entry->field90 = &gEventTimer->raw[0xE];
    entry->fieldA8 = &gEventTimer->raw[0x26];

    next = D_800F5D60.head;
    if (next != 0) {
        s32 priority = entry->priority;
        do {
            if (priority < next->priority) {
                break;
            }
            link = &next->next;
            next = next->next;
        } while (next != 0);
    }
    *link = entry;
    entry->next = next;
}
