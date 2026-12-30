extern u8 *gEventTimer;
void playRumbleSfx(f64);
/* Starts a rumble pulse at intensity for each rumble bit newly set in the event timer's state, and clears the flag bits that are no longer set. Returns the updated flags. */
f64 updateRumbleState(f64 intensity, u32 activeFlags) {
    u32 state = *(u32 *)(gEventTimer + 0x174);
    if (state & 0x100) {
        if (!(activeFlags & 0x100)) {
            playRumbleSfx(intensity);
            state = *(u32 *)(gEventTimer + 0x174);
        }
        activeFlags |= 0x100;
    } else activeFlags &= ~0x100u;
    if (state & 0x200) {
        if (!(activeFlags & 0x200)) {
            playRumbleSfx(intensity);
            state = *(u32 *)(gEventTimer + 0x174);
        }
        activeFlags |= 0x200;
    } else activeFlags &= ~0x200u;
    if (state & 0x800) {
        if (!(activeFlags & 0x800)) {
            playRumbleSfx(intensity);
            state = *(u32 *)(gEventTimer + 0x174);
        }
        activeFlags |= 0x800;
    } else activeFlags &= ~0x800u;
    if (state & 0x400) {
        if (!(activeFlags & 0x400)) playRumbleSfx(intensity);
        activeFlags |= 0x400;
    } else activeFlags &= ~0x400u;
    return (f64)activeFlags;
}
