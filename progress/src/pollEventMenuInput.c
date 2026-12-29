extern u16 D_800F1410[];
void sfxStart(s32, s32, s32);

s32 pollEventMenuInput(s32 arg0) {
    if (D_800F1410[arg0] & 0x8000) {
        sfxStart(4, 1, 0x80);
        return 1;
    }
    if (D_800F1410[arg0] & 0x4000) {
        sfxStart(4, 0, 0x80);
        return -1;
    }
    return 0;
}
