/* its saved C fitted to the target by autopilot */
void *func_80044D8C(u8 *arg0, u8 *arg1) {
    u8 temp_v1 = *(arg0 + 0xEC);
    u8 *temp_v0 = arg0 + temp_v1;
    u8 *temp_a2 = arg0 + temp_v1 * 4;
    *(temp_v0 + 0x10D) = *arg1;
    *(u8 **)(temp_a2 + 0x74) = arg1 + 1;
    *(s32 *)(temp_a2 + 0x88) = *(s32 *)(arg0 + 0x60);
    temp_a2 = arg0 + temp_v1 * 2;
    *(s32 *)(temp_a2 + 0x9C) = *(s32 *)(arg0 + 0x68);
*(signed char *) ((char *) (arg0 + (*(unsigned char *) ((char *) arg0 + 0xec))) + 0x112) = *(arg0 + 0xEF);
    *(temp_v0 + 0x117) = *(arg0 + 0xF0);
    *(u16 *)(temp_a2 + 0xCE) = *(u16 *)(arg0 + 0xC8);
    *(u16 *)(temp_a2 + 0xD8) = *(u16 *)(arg0 + 0xCA);
    *(arg0 + 0xEC) = *(arg0 + 0xEC) + 1;
    return arg1;
}
