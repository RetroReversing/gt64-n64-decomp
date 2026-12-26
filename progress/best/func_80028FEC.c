s32 guRandom();
extern s32 D_800E8830;
extern s16 D_800E884C;
extern s16 D_8015FC34;
extern char D_80162710[];

s32 func_80028FEC(s32 arg0) {
    s32 temp_t3;
    s32 temp_t7;
    s32 var_v1;

    if ((D_800E884C < 8) && (D_800E884C != 1)) {
        do {
            temp_t7 = (guRandom() + D_800E8830) & 0xF;
            var_v1 = temp_t7;
        } while (!(temp_t7 & 7));
        if (D_8015FC34 != 0x18) {
            *(D_80162710 + arg0) = temp_t7;
        }
    } else if (D_800E884C == 1) {
        do {
            temp_t3 = (guRandom() + D_800E8830) & 0xF;
            var_v1 = temp_t3;
        } while (!(temp_t3 & 7));
    } else {
        var_v1 = *(D_80162710 + arg0);
    }
    return var_v1;
}
