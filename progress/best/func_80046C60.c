/* its saved C fitted to the target by autopilot */
#define FLD(type, off) (*(type *)((u8 *)arg0 + (off)))

void func_80046C60(void *arg0) {
    u16 count;
    u8 *ptr;
    u8 *p1;
    u8 *p2;
    u8 b0;
    u8 b1;
    u16 tmp;

    if (FLD(u32, 4) < FLD(u32, 0)) {
        do {
            FLD(u32, 4) += 0x100;
            count = FLD(u16, 0xC8) - 1;
            FLD(u16, 0xC8) = count;
            if (count == 0) {
                ptr = FLD(u8 *, 0x60);
                b0 = *ptr;
                p1 = ptr + 1;
                FLD(u8 *, 0x60) = p1;
                if (b0 >= 0x80) {
                    FLD(u8, 0xEF) = b0 & 0x7F;
                    b1 = *p1;
                    p2 = p1 + 1;
                    FLD(u8 *, 0x60) = p2;
                    if (b1 >= 0x80) {
                        tmp = (b1 & 0x7F) << 8;
                        FLD(u16, 0xC8) = tmp;

                        FLD(u16, 0xC8) = tmp + *p2 + 2;
*(int *) ((char *) arg0 + 0x60) = (char *) ptr + 1;
                    }
 else {
                        FLD(u16, 0xC8) = b1 + 2;
                    }
                }
 else {
                    FLD(u8, 0xEF) = b0;
                    FLD(u16, 0xC8) = 1;
                }
            }
        } while (FLD(u32, 4) < FLD(u32, 0));
    }
}
