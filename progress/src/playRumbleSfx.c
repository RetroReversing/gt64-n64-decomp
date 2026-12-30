s32 sfxStart(s32, s32, s32);

/* Plays a weak, medium or strong rumble sound, chosen by the absolute value of the magnitude. */ void playRumbleSfx(f64 magnitude) {
    if (magnitude < 0.0) {
        magnitude = -magnitude;
    }
    if (magnitude < 15.0) {
        sfxStart(4, 0x3A, 0x80);
        return;
    }
    if (magnitude < 50.0) {
        sfxStart(4, 0x3B, 0x80);
        return;
    }
    sfxStart(4, 0x3C, 0x80);
}
