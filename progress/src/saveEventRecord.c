typedef struct { s32 words[8]; } Group;
typedef struct { Group groups[4]; u8 pad[0x20]; s16 value; u8 end[6]; } Record;
extern void *gEventTimer;
extern Record gEventRecords[];

// Copies a record into the event record table, at the slot of the current event timer.
void saveEventRecord(void *record) {
    Record *input = (Record *)record;
    Record *dest = &gEventRecords[*(u16 *)((u8 *)gEventTimer + 0x22) - 1];
    dest->groups[0] = input->groups[0];
    dest->groups[1] = input->groups[1];
    dest->groups[2] = input->groups[2];
    dest->groups[3] = input->groups[3];
    dest->value = input->value;
}
