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

extern DrawFrame D_800F5DD8[];
extern DrawEntry D_8012AF50[][0x40];
extern DrawOwner *gEventTimer;
extern u8 eventTimerBankIndex;

void func_8000BFFC(void) {
    DrawEntry *entry;
    DrawEntry *current;
    DrawEntry **link;
    DrawFrame *bucket;
    u16 key;

    entry = &D_8012AF50[eventTimerBankIndex][D_800F5DD8[eventTimerBankIndex].count];
    D_800F5DD8[eventTimerBankIndex].count++;
    entry->owner = gEventTimer;
    entry->sort_key = gEventTimer->sort_key;
    entry->first = gEventTimer->first;
    entry->second = gEventTimer->second;
    gEventTimer->flags &= ~2;

    bucket = &D_800F5DD8[eventTimerBankIndex];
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
