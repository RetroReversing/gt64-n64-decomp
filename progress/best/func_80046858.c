/* its saved C fitted to the target by autopilot */
void func_80046858(char *arg0) {
    u16 temp_v0;

    if (*(u16 *)(arg0 + 0xBC) != 0x7FFF) {
        temp_v0 = *(u16 *)(arg0 + 0xC2);
        if (temp_v0 != 0) {
            *(s32 *)(arg0 + 0x104) = *(s32 *)(arg0 + 0x10) + (temp_v0 << 8);
        }
 else {
            *(s32 *)(arg0 + 0x104) = *(s32 *)(arg0 + 0xC) - (*(u16 *)(arg0 + 0xC4) << 8);
        }
    }
 else {
        *(s32 *)(arg0 + 0x104) = 0x7FFFFFFF;
    }

    *(u8 *)(arg0 + 0xFA) = *(u8 *)(arg0 + 0xF6);
    *(u8 *)(arg0 + 0xFB) = *(u8 *)(arg0 + 0xF5);
}
