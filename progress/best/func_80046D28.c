#define FLD(p, t, o) (*(t *)((char *)(p) + (o)))

void func_80046D28(void *arg0) {
    u8 *p;
    u8 b1;
    
    u8 b3;
    s32 cnt;

    if (FLD(arg0, u32, 8) < FLD(arg0, u32, 0)) {
        do {
            FLD(arg0, u32, 8) += 0x100;
            cnt = (FLD(arg0, u16, 0xCA) - 1) & 0xFFFF;
            FLD(arg0, u16, 0xCA) = cnt;
            if (cnt == 0) {
                p = FLD(arg0, u8 *, 0x68);
                b1 = p[0];
                p = p + 1;
                FLD(arg0, u8 *, 0x68) = p;
                if (b1 >= 0x80) {
                    FLD(arg0, u8, 0xF0) = b1 & 0x7F;
                    b1 = p[0];
                    p = p + 1;
                    FLD(arg0, u8 *, 0x68) = p;
                    if (b1 >= 0x80) {
                        cnt = ((b1 & 0x7F) << 8) & 0xFFFF;
                        FLD(arg0, u16, 0xCA) = cnt;
                        b3 = p[0];
                        p = p + 1;
                        FLD(arg0, u8 *, 0x68) = p;
                        FLD(arg0, u16, 0xCA) = cnt + b3 + 2;
                    } else {
                        FLD(arg0, u16, 0xCA) = b1 + 2;
                    }
                } else {
                    FLD(arg0, u8, 0xF0) = b1;
                    FLD(arg0, u16, 0xCA) = 1;
                }
            }
        } while (FLD(arg0, u32, 8) < FLD(arg0, u32, 0));
    }
}
