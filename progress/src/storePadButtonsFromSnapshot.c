extern char gPadSnapshot[];

/* Copies one controller's button word from the pad snapshot (6 bytes per port) into the state's buttons field at offset 0x10. */ void storePadButtonsFromSnapshot(void *state, s32 port) {
    s32 padOffset;
    padOffset = port * 6;
    *(u16 *) ((char *) state + 0x10) = *(u16 *) (gPadSnapshot + padOffset);
}
