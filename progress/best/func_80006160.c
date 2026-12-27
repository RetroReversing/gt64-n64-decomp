/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_80005F30(void *, void *, s32, void *);

void func_80006160(u8 *arg0, u32 *arg1) {
    u32 *dst;
    u8 *src;
    s32 i;
    u8 *out8;

    dst = arg1;
    src = arg0;
    for (i = 0; i < 6; i++) {
        *dst++ = *(u32 *)(src + 4);
        src += 8;
    }
    src = arg0 + 0x30;
    for (i = 0; i < 6; i++) {
        *dst++ = *(u32 *)(src + 4);
        src += 8;
    }
    dst[0] = ((*(u32 *)(arg0 + 0x60) << 8) & 0xFFFFFF00) | ((*(u32 *)(arg0 + 0x64) >> 16) & 0xFF);
    dst[1] = ((*(u32 *)(arg0 + 0x64) << 16) & 0xFFFF0000) | ((*(u32 *)(arg0 + 0x68) >> 8) & 0xFFFF);
    dst[2] = ((*(u32 *)(arg0 + 0x68) << 24) & 0xFF000000) | (*(u32 *)(arg0 + 0x6C) & 0xFFFFFF);
    dst[3] = (((*(int *) ((char *) arg0 + 0x70)) * 0x100) & 0x-100) | ((((unsigned int) (*(int *) ((char *) arg0 + 0x74))) >> 16) & 255);
    dst[4] = (((*(int *) ((char *) arg0 + 0x74)) * 0x10000) & 0x-10000) | ((((unsigned int) (*(int *) ((char *) arg0 + 0x78))) >> 8) & 0xFFFF);
    dst[5] = ((*(u32 *)(arg0 + 0x78) << 24) & 0xFF000000) | (*(u32 *)(arg0 + 0x7C) & 0xFFFFFF);
    dst[6] = ((*(u32 *)(arg0 + 0x80) << 8) & 0xFFFFFF00) | ((*(u32 *)(arg0 + 0x84) >> 16) & 0xFF);
    dst[7] = ((*(u32 *)(arg0 + 0x84) << 16) & 0xFFFF0000) | ((*(u16 *)(arg0 + 0x88) << 8) & 0xFF00) | (*(u16 *)(arg0 + 0x8A) & 0xFF);

    for (i = 0; i < 6; i++) {
        out8[0] = arg0[0];
        out8[1] = arg0[1];
        out8[2] = arg0[2];
        out8 += 3;
        arg0 += 8;
    }
    out8[0] = arg0[0x30];

    func_80005F30(arg1, arg1, 0, arg0);
}
