extern u16 menuPadPressed[];
void sfxStart(s32, s32, s32);

void stepMenuCursorHorizontal(s16 *a0, u8 n, u8 c) {
    u8 up;
    u8 down;
    s32 wrap;
    s32 hit;
    s32 max = n;

    if (n < 2) {
        up = n;
        down = 0;
        wrap = 0;
    } else {
        down = n;
        up = 0;
        wrap = 1;
    }
    hit = 0;
    if ((menuPadPressed[c] & 0x200) || (menuPadPressed[c] & 0x100)) {
        if (menuPadPressed[c] & 0x100) {
            hit = 1;
            (*a0)++;
            if (max < *a0) {
                *a0 = up;
                hit = wrap;
            }
        } else {
            hit = 1;
            (*a0)--;
            if (*a0 < 0) {
                *a0 = down;
                hit = wrap;
            }
        }
    }
    if (hit) {
        sfxStart(4, 2, 0x80);
    }
}
