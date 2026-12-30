void dmaRomToRam(s32 rom, void *dest, s32 length);
extern s8 D_8011A598;

u8 *dmaRomChunk(s32 rom, u8 *dest, s32 length) {
    if (D_8011A598 <= 0) {
        dmaRomToRam(rom, dest, length);
        return dest + length;
    }
    return 0;
}
