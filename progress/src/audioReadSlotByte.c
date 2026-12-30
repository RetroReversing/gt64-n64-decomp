typedef struct {
    u8 padding[0xC2];
    s16 cleared;
    s16 value;
} Slot;

/* Reads one byte from the audio command stream into the slot's value, clears the cleared flag, and returns the stream position after the byte. */ u8 *audioReadSlotByte(Slot *slot, u8 *read) {
    slot->value = *read++;
    slot->cleared = 0;
    return read;
}
