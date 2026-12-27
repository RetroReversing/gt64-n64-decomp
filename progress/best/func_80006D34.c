/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
s32 func_8000CD84();
s32 func_8000CF80();
s32 sprintf();
extern u16 D_80093790;
extern u8 D_80093850[];
extern u8 *D_800DB5D0;
extern u8 D_800EABA8[];
extern s32 D_800EADA8[];
extern s32 D_800F1318;

void func_80006D34(s16 arg0) {
    char buf[0x18];
    u8 *tbl;
    u8 *row;
    u8 *p;
    u8 *q;
    char *dst;
    s32 sel;
    s32 i;
    s32 j;
    s32 n;
    s32 y;
    u8 c;

    tbl = D_80093850 + D_80093790 * 8;
    func_8000CF80(*(s32 *)(tbl + 0x900), *(s16 *)(tbl + 0x904), 0x18, 8, 3);
    tbl = D_80093850 + D_80093790 * 8;
    func_8000CF80(*(s32 *)(tbl + 0x918), *(s16 *)(tbl + 0x91C), 0x18, 8, 3);

    y = 0x22;
    for (i = 0; i < 16; i++) {
        if (arg0 >= 0) {
            sel = (arg0 == i) ? 6 : 0;
        }
 else {
            sel = 0;
            if ((D_800F1318 & 2) && (i + 1) == -arg0) {
                sel = 1;
            }
        }
        sprintf(buf, "%2d:", i + 1);
        func_8000CD84(buf, 0x38, y, 0, (s16)sel);

        dst = buf;
        if (D_800EADA8[i] == 0) {
            row = D_800EABA8 + i * 32;
            n = 0;
            p = row + 0xE;
            for (;;) {
                c = *p;
                n++;
                *dst = c;
                if (c != 0) {
                    break;
                }
                dst++;


            }
            if (row[0xA] != 0) {
                *dst++ = '<';
            }
            q = row;
            for (j = 0; ; ) {
                c = q[0xA];
                *dst++ = c;
                if (c == 0) {
                    break;
                }

                q++;
                if (j == 4) {
                    break;
                }
            }
            func_8000CD84(buf, 0x1, y, 2, (s16)sel);
            sprintf(buf, "%d", (u32)*(u32 *)row >> 8);
            func_8000CD84(buf, 0xF8, y, 0, (s16)sel);
        }
        y += 10;
    }

    if (D_80093790 == 0) {
        sprintf(buf, "REMAINING PAGES %3d", (u32)((s32)*(s32 *)(D_800DB5D0 + 0x124) >> 8));
sprintf();
        func_8000CD84(buf, 0x60, y, 0, 0);
        return;
    }
    if (D_80093790 == 1) {
        sprintf(buf, "PAGES RESTANTES %3d", (u32)((s32)*(s32 *)(D_800DB5D0 + 0x4) >> 8));
        func_8000CD84(buf, 0x60, y, 0, 0);
        return;
    }
    if (D_80093790 == 2) {
        sprintf(buf, "RESTLICHE SEITEN %3d", (u32)((s32)*(s32 *)(D_800DB5D0 + 0x4) >> 8));
        func_8000CD84(buf, 0x58, y, 0, 0);
    }
}
