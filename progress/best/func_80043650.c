/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_8003F408(s16);
s16 sfxStart(s16, s16, s16);
s32 func_80045AE4(s32, s32);
extern s32 D_8019A048;
extern s16 D_8019A088;
extern u8 D_8019A08C;
extern u8 D_8019A08D;
extern u8 D_8019A08E;
extern s16 D_8019A090;
extern s16 D_8019A092;

void func_80043650(s16 arg0, s16 arg1) {
    s32 temp_v0;

    if ((D_8019A088 == 0) && (arg0 < 2)) {
        D_8019A08E = D_8019A08E | (1 << arg0);
        temp_v0 = func_8003F408(arg1);
        if ((s32) D_8019A08C < temp_v0) {
            D_8019A08C = (u8) temp_v0;
        }
        if (D_8019A08D == D_8019A08E) {
            D_8019A090 = D_8019A08C * 0x32;
            if (D_8019A092 < D_8019A090) {
                D_8019A092 += 0xC;
                if (D_8019A090 < D_8019A092) {
                    goto block_10;
                }
            }
 else if (D_8019A090 < D_8019A092) {
                D_8019A092 -= 0xC;
                if (D_8019A092 < D_8019A090) {
block_10:
                    D_8019A092 = D_8019A090;
                }
            }
            if (D_8019A048 == 0) {
                sfxStart(arg0, 0x14, 0x80);
            }
            if (D_8019A048 != 0) {
                func_80045AE4(D_8019A048, (s16) D_8019A092 / 2);
            }
            D_8019A08C = 0;
            D_8019A08E = 0;
        }
    }
}
