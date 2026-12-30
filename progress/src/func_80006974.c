s32 initControllerPakSlot(s16, s32 *);
s32 osPfsFindFile(s32, u16, s32, void *, void *, void *);
s32 osPfsFreeBlocks(s32, void *);
s32 osPfsNumFiles(s32, void *, void *);
extern s32 gControllerPakPfs;

s32 func_80006974(u8 *arg0) {
    u8 *temp_t0;
    s32 temp_v0;

    temp_v0 = initControllerPakSlot(*(s16 *)(arg0 + 2), &gControllerPakPfs);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    temp_v0 = osPfsFreeBlocks(gControllerPakPfs, arg0 + 4);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    temp_t0 = *(u8 **)(arg0 + 0x20);
    temp_v0 = osPfsNumFiles(gControllerPakPfs, arg0 + 8, arg0 + 0xC);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    temp_v0 = osPfsFindFile(gControllerPakPfs, *(u16 *)(temp_t0 + 8), *(s32 *)(temp_t0 + 4), temp_t0 + 0xE, temp_t0 + 0xA, arg0 + 0x10);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    return 0;
}
