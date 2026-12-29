typedef struct {
    u32 words[6];
} DrawWords;

typedef struct {
    u8 pad00[0x80];
    u16 sort_key;
    u8 flags;
    u8 pad83[0xD];
    DrawWords first;
    DrawWords second;
} DrawOwner;

typedef struct DrawEntry {
    struct DrawEntry *next;
    DrawOwner *owner;
    u16 sort_key;
    u8 pad0A[6];
    DrawWords first;
    DrawWords second;
} DrawEntry;

typedef struct {
    u8 pad00[0x70];
    DrawEntry *head;
    u16 count;
    u8 pad76[2];
} DrawFrame;

extern u8 D_800F5DD8[];
extern DrawEntry D_8012AF50[];
extern DrawOwner *gEventTimer;
extern u8 eventTimerBankIndex;

void func_8000BFFC(void) {
    u32 frame;
    u16 count;
    u16 key;
    DrawFrame *bucket;
    DrawOwner *owner;
    DrawEntry *entry;
    DrawEntry *current;
    DrawEntry **link;

    frame = eventTimerBankIndex;
    bucket = (DrawFrame *)((u32)D_800F5DD8 + frame * sizeof(DrawFrame));
    count = bucket->count;
    entry = (DrawEntry *)((u32)D_8012AF50 + ((frame << 12) + ((u32)count << 6)));
    owner = gEventTimer;
    bucket->count = (u16)(count + 1);
    entry->owner = owner;
    owner = gEventTimer;
    entry->sort_key = owner->sort_key;
    owner = gEventTimer;
    entry->first = owner->first;
    owner = gEventTimer;
    entry->second = owner->second;
    owner = gEventTimer;
    owner->flags &= 0xFFFD;

    bucket = (DrawFrame *)((u32)D_800F5DD8 + eventTimerBankIndex * sizeof(DrawFrame));
    current = bucket->head;
    link = &bucket->head;
    if (current != 0) {
        key = entry->sort_key;
        do {
            if (key < current->sort_key) {
                break;
            }
            link = &current->next;
            current = current->next;
        } while (current != 0);
    }
    *link = entry;
    entry->next = current;
}
