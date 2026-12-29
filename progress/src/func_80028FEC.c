u32 guRandom(void);
extern s32 D_800E8830;
extern s16 gEventType;
extern s16 gRaceLapCount;
extern u8 D_80162710[];

s32 func_80028FEC(s32 arg0) {
    s32 var_v1;

    if ((gEventType < 8) && (gEventType != 1)) {
        do {
            var_v1 = (guRandom() + (u32)D_800E8830) & 0xF;

        } while (!(var_v1 & 7));
        if (gRaceLapCount != 0x18) {
            *(D_80162710 + arg0) = var_v1 & 0xFF;
        }
    } else if (gEventType == 1) {
        do {
            var_v1 = (guRandom() + (u32)D_800E8830) & 0xF;
        } while (!(var_v1 & 7));
    } else {
        var_v1 = *(D_80162710 + arg0);
    }
    return var_v1;
}
