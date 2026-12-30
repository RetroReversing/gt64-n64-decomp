extern char gActorSlots[];

/* Returns the actor slot for a 1-based slot number from gActorSlots; out-of-range numbers fall back to slot 0. */ void *getActorSlot(s16 slotNumber) {
    slotNumber = (s16) (slotNumber - 1);
    if (slotNumber < 0) {
        slotNumber = 0;
    }
    if (slotNumber >= 8) {
        slotNumber = 0;
    }
    return gActorSlots + (slotNumber * 0x3F0);
}
