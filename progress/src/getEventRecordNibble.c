extern u8 **eventRecordTable;

/* Returns the low 4 bits of the event record table entry at index. */ s32 getEventRecordNibble(s16 index) {
    return (*eventRecordTable)[index] & 0xF;
}
