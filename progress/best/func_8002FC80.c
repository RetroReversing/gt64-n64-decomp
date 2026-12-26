/* its saved C fitted to the target by autopilot */
extern f64 D_800AB590;
extern f64 D_800AB598;
extern f64 D_800AB5A0;
extern f64 D_800AB5A8;
extern f64 D_800AB5B0;

void func_8002FC80(u8 *arg0) {
    f64 temp_f2;
    f64 temp_f2_2;
    f32 temp;

    if (*(s16 *)(arg0 + 0x178) == 1) {
        if (*(s16 *)(arg0 + 0x200) != 0) {
            temp_f2 = *(f64 *)(arg0 + 0x160);
            temp = temp_f2 * D_800AB590 * D_800AB598;
            *(f64 *)(arg0 + 0x160) = temp_f2 + temp;
        }
 else {
            *(f64 *)(arg0 + 0x164) = *(f64 *)(arg0 + 0x160) - 160.0;
        }
        temp_f2_2 = *(f64 *)(arg0 + 0x160);
        if (D_800AB5A0 <= temp_f2_2) {
*(float *) ((char *) arg0 + 0x164) = temp_f2_2;
if (temp_f2_2 <= (*(float *) ((char *) arg0 + 0x164))) {
            *(f64 *)(arg0 + 0x160) = D_800AB5A0;
}
        }
 else if (temp_f2_2 < 0.0) {
            *(f64 *)(arg0 + 0x160) = 0.0;
        }
        *(f64 *)(arg0 + 0x168) = *(f64 *)(arg0 + 0x160);
*(float *) ((char *) arg0 + 0x16c) = *(float *) ((char *) arg0 + 0x164);
*(float *) ((char *) arg0 + 0x168) = *(float *) ((char *) arg0 + 0x160);
*(float *) ((char *) arg0 + 0x158) = *(float *) ((char *) arg0 + 0x108);
        *(f64 *)(arg0 + 0x15C) = *(f64 *)(arg0 + 0x108);
    }
 else {
        *(f64 *)(arg0 + 0x158) = *(f64 *)(arg0 + 0x108);
*(float *) ((char *) arg0 + 0x158) = *(float *) ((char *) arg0 + 0x108);
*(float *) ((char *) arg0 + 0x15c) = *(float *) ((char *) arg0 + 0x10c);
*(float *) ((char *) arg0 + 0x160) = *(float *) ((char *) arg0 + 0x100);
*(float *) ((char *) arg0 + 0x158) = *(float *) ((char *) arg0 + 0x104);
        *(f64 *)(arg0 + 0x160) = *(f64 *)(arg0 + 0x100);
    }
    *(f64 *)(arg0 + 0x170) = (f64) **(f32 **)(arg0 + 4) * (((*(f64 *)(arg0 + 0x120) * 4.0) / D_800AB5A8) / D_800AB5B0);
}
