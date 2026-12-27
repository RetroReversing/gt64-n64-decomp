/* its saved C fitted to the target by autopilot */
/* Partial candidate from function #339302416900 in project #79; rechecked locally. */
extern u16 D_800A93A4;

void emitSpriteRenderState(u32 **arg0) {
    u32 *dl;
    u32 *p;

    dl = *arg0;
    p = dl;
    dl += 2;
p[0] = 0xBB000000;
    p[1] = 0x80008000;

    p = dl;
    dl += 2;
    p[0] = 0xFCFFFFFF;
    p[1] = 0xFFFE793C;
    if (D_800A93A4 & 1) {
        p = dl;
        dl += 2;
        p[0] = 0xB900031D;
        p[1] = 0x0F0A4000;
    }
    if (D_800A93A4 & 2) {
        p = dl;
        dl += 2;
        p[0] = 0xB9000002;
        p[1] = 0;
    }
    p = dl;
    dl += 2;
    p[0] = 0xB8000000;
    p[1] = 0;
    *arg0 = dl;
}
