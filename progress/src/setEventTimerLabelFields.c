/* Stores the label index and delay in the event timer struct, loads the label entry, and marks it for redraw. */
void loadEventTimerLabel(void *);
extern void *gEventTimer;

void setEventTimerLabelFields(void *labelEntry, u16 labelIndex, u16 delay) {
    s16 *delayField;

    delayField = (s16 *) ((u8 *) gEventTimer + 0x120);
    *delayField = delay;
    loadEventTimerLabel(labelEntry);
    *(s8 *) ((u8 *) gEventTimer + 0x85) = 0x28;
    *(u16 *) ((u8 *) gEventTimer + 0x76) = labelIndex;
    *(u8 *) ((u8 *) gEventTimer + 0x118) |= 0x80;
}
