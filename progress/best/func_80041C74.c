/* its saved C fitted to the target by autopilot */
#define FLD(type, base, off) (*(type *)((u8 *)(base) + (off)))

void func_80041C74(void *arg0, s32 arg1, f32 *arg2, f32 *arg3, f32 *arg4) {
    u8 *base;
    u8 *entry;

    base = FLD(u8 *, arg0, 4);
    entry = base + (arg1 & 0xF) * 0xC;
    *arg2 = FLD(f32, entry, 0);
    if (arg1 & 0x40000000) {
        *arg2 = 0.0f - *arg2;
    }
    *arg3 = FLD(f32, entry, 4);
    if (arg1 & 0x20000000) {
        *arg3 = 0.0f - *arg3;
*(float *) ((char *) arg4 + 0x0) = *(float *) ((char *) (base + ((arg1 & 15) * 12)) + 0x8);
    }

    if (arg1 & 0x10000000) {

        *arg4 = 0.0f - *arg4;
    }
}
