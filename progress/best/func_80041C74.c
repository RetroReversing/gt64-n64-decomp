void func_80041C74(void *arg0, u32 arg1, f32 *arg2, f32 *arg3, f32 *arg4) {
    u8 *b = (u8 *)&arg1;
    *arg2 = *(f32 *)(*(u8 **)((u8 *)arg0 + 4) + (b[0] & 15) * 12);
    if (arg1 & 0x40000000) *arg2 = 0.0f - *arg2;
    *arg3 = *(f32 *)(*(u8 **)((u8 *)arg0 + 4) + (b[0] & 15) * 12 + 4);
    if (arg1 & 0x20000000) *arg3 = 0.0f - *arg3;
    *arg4 = *(f32 *)(*(u8 **)((u8 *)arg0 + 4) + (b[0] & 15) * 12 + 8);
    if (arg1 & 0x10000000) *arg4 = 0.0f - *arg4;
}
