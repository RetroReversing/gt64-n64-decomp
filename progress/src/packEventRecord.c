s32 eventRecordChecksum(void *);

void packEventRecord(u8 *arg0, u32 *arg1) {
    s32 i;
    u8 *base;
    u8 *src;
    u8 *src2;
    u32 *orig;
    u8 *out8;
    u32 val;
    u32 tmp;

    base = arg0;
    orig = arg1;
    for (i = 0; i < 6; i++) {
        *arg1++ = *(u32 *)(base + i * 8 + 4);
    }
    src2 = base + 0x30;
    src = src2;
    for (i = 0; i < 6; i++, src += 8, arg1++) {
        *arg1 = *(u32 *)(src + 4);
    }
    val = ((*(u32 *)(base + 0x60) << 8) & 0xFFFFFF00);
    tmp = *(u32 *)(base + 0x64);
    val |= (tmp >> 16) & 0xFF;
    *arg1++ = val;
    val = ((*(u32 *)(base + 0x64) << 16) & 0xFFFF0000);
    tmp = *(u32 *)(base + 0x68);
    val |= (tmp >> 8) & 0xFFFF;
    *arg1++ = val;
    val = ((*(u32 *)(base + 0x68) << 24) & 0xFF000000);
    tmp = (*(u32 *)(base + 0x6C)) & 0xFFFFFF;
    val |= tmp;
    *arg1++ = val;
    val = ((*(u32 *)(base + 0x70) << 8) & 0xFFFFFF00);
    tmp = *(u32 *)(base + 0x74);
    val |= (tmp >> 16) & 0xFF;
    *arg1++ = val;
    val = ((*(u32 *)(base + 0x74) << 16) & 0xFFFF0000);
    tmp = *(u32 *)(base + 0x78);
    val |= (tmp >> 8) & 0xFFFF;
    *arg1++ = val;
    val = ((*(u32 *)(base + 0x78) << 24) & 0xFF000000);
    tmp = (*(u32 *)(base + 0x7C)) & 0xFFFFFF;
    val |= tmp;
    *arg1++ = val;
    val = ((*(u32 *)(base + 0x80) << 8) & 0xFFFFFF00);
    tmp = *(u32 *)(base + 0x84);
    val |= (tmp >> 16) & 0xFF;
    *arg1++ = val;
    val = ((*(u32 *)(base + 0x84) << 16) & 0xFFFF0000);
    tmp = (*(u16 *)(base + 0x8A) & 0xFF) | ((*(u16 *)(base + 0x88) << 8) & 0xFF00);
    val |= tmp;
    *arg1++ = val;

    out8 = (u8 *)arg1;
    src = base;
    for (i = 0; i < 6; i++) {
        out8[0] = src[0];
        out8[1] = src[1];
        out8[2] = src[2];
        out8 += 3;
        src += 8;
    }
    src = src2;
    for (i = 0; i < 6; i++) {
        out8[0] = src[0];
        out8[1] = src[1];
        out8[2] = src[2];
        out8 += 3;
        src += 8;
    }

    *(s32 *)out8 = eventRecordChecksum(orig);
}
