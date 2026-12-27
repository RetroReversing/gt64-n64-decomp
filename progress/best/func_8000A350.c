/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern f64 D_800AA628;
extern f64 D_800AA630;
extern f64 D_800AA638;
extern f64 D_800AA640;
extern void *D_8010FFCC;
extern s16 D_80114588;
extern u8 D_8011BA38[];
extern u8 *D_8011A638;
extern f32 D_80162268[];

s32 func_8000A280(s32);

void func_8000A350(s32 arg0) {
    s16 sp3A;
    f32 fv;
    f64 fs0;
    s16 n;
    s16 i;
    s32 count;
    s16 lim;



*(int *) ((char *) (*(int *) ((char *) &D_8011BA38 + 0x0)) + 0x10) = 0;
    fv = D_80162268[*(s16 *)((u8 *)D_8010FFCC + 0xFA)] - *(f32 *)((u8 *)D_8010FFCC + 0xF0);
    if (fv < 0.0f) {
        fv = (f32)((f64)fv + D_800AA628);
    }
    fs0 = (f64)fv;
    if (D_800AA630 < fs0) {
        fs0 = (f64)(f32)(fs0 - D_800AA630);
    }
    sp3A = *(s16 *)((u8 *)D_8010FFCC + 0xF8);
    func_8000A280(sp3A * 0x28 + arg0);
    if (D_800AA638 < fs0) {

    }
 else {
        lim = *(s16 *)((u8 *)D_8010FFCC + 0x100);
    }
    count = 0;
    if (lim > 0) {
        n = sp3A - 1;
        do {
            if (n < 0) {
                n = D_80114588;
            }
            func_8000A280((n * 40) + arg0);
            count++;

        } while (count != lim);
        count = 0;
    }
    if (fs0 <= D_800AA640) {
        lim = *(s16 *)((u8 *)D_8010FFCC + 0xFC);
    }
 else {
        lim = *(s16 *)((u8 *)D_8010FFCC + 0x100);
    }
    i = sp3A + 1;
    if (lim > 0) {
        do {
            if ((u16)D_80114588 < i) {
                i = 0;
            }
            func_8000A280(i * 0x28 + arg0);


        } while (count != lim);
    }
}
