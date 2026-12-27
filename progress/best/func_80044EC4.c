typedef struct ByteState {
    u8 pad00[0xED];
    u8 cleared;
    u8 value;
} ByteState;

void *func_80044EC4(void *output, u8 *cursor) {
    u8 value = *cursor++;
    ((ByteState *)output)->cleared = 0;
    ((ByteState *)output)->value = value;
    return cursor;
}
