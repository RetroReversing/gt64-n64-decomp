u8 *dmaRomChunk(s32 rom, u8 *destination, s32 length);
extern char D_337F40[];
extern u8 *D_800A7F14;
extern s16 fadeState;
extern u16 D_8015FC26;
extern s32 fadeStep;
extern s32 fadeAlpha;

void func_8000D58C(s32 arg0, s32 arg1) {
    if (fadeState == 0) {
        if ((arg1 != D_8015FC26) && (arg1 >= 0)) {
            u8 *dest = D_800A7F14;
            dmaRomChunk((s32)D_337F40 + (arg1 * 0x7500), dest, 0x7500);
            D_8015FC26 = (u16) arg1;
        }
        fadeAlpha = 0;
        fadeStep = arg0;
        fadeState = 1;
    }
}
