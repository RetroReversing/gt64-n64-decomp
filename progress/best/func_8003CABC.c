/* its saved C fitted to the target by autopilot */
#define FIELD(p, t, off) (*(t *)((u8 *)(p) + (off)))

extern char D_800934A0[];
extern char D_80093508[];
extern char D_80093548[];
extern f64 D_800ABCA8;
extern f64 D_800ABCB0;

void func_8003CABC(void *arg0, u16 arg1) {
    s32 temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = arg1 & 0xFFFF;
    if (temp_v0 == 0) {
        FIELD(FIELD(arg0, void *, 0), s16, 0x14) = 0;
        temp_v0_2 = FIELD(arg0, void *, 0);
        FIELD(arg0, f64, 0xA0) = (f64) *(f32 *)(D_800934A0 + FIELD(temp_v0_2, u16, 6) * 4);
        FIELD(arg0, f64, 0xA8) = (f64) *(f32 *)(D_800934A0 + FIELD(temp_v0_2, u16, 6) * 4);
        FIELD(arg0, f64, 0x98) = (f64) *(f32 *)(D_80093508 + FIELD(temp_v0_2, u16, 6) * 12) * D_800ABCA8;
    }
 else if (temp_v0 == 1) {
        FIELD(FIELD(arg0, void *, 0), s16, 0x14) = 1;
        temp_v0_3 = FIELD(arg0, void *, 0);
        FIELD(arg0, f64, 0xA0) = (f64) *(f32 *)(D_800934A0 + FIELD(temp_v0_3, u16, 6) * 4 + 0x14);
        FIELD(arg0, f64, 0xA8) = (f64) *(f32 *)(D_800934A0 + FIELD(temp_v0_3, u16, 6) * 4 + 0x14);
        FIELD(arg0, f64, 0x98) = (f64) *(f32 *)(D_80093548 + FIELD(temp_v0_3, u16, 6) * 12) * D_800ABCB0;
    }




*(float *) ((char *) arg0 + 0x148) = *(float *) ((char *) arg0 + 0xa0);
*(float *) ((char *) arg0 + 0x14c) = *(float *) ((char *) arg0 + 0xa4);
*(float *) ((char *) arg0 + 0x150) = *(float *) ((char *) arg0 + 0xa8);
*(float *) ((char *) arg0 + 0x154) = *(float *) ((char *) arg0 + 0xac);
*(float *) ((char *) arg0 + 0x140) = *(float *) ((char *) arg0 + 0x98);
*(float *) ((char *) arg0 + 0x144) = *(float *) ((char *) arg0 + 0x9c);
}
