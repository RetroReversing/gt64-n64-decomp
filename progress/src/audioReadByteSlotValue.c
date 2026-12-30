
typedef struct ByteState { u8 pad00[0xED]; u8 cleared; u8 value; } ByteState;
/* Reads one byte from the command stream into slot->value, clears slot->cleared, and returns the stream position after the byte. */ void *audioReadByteSlotValue(void *slot, u8 *stream) {
    ((ByteState *)slot)->value = *stream++;
    ((ByteState *)slot)->cleared = 0;
    return stream;
}
