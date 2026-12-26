extern s32 D_8010FFD0;
extern s32 D_80110050;

void func_80008FBC(void) {
    s32 *p; p = &D_8010FFD0; loop: p += 8; p[-6] = -1; p[-5] = 0; p[-4] = -1; p[-3] = 0; p[-2] = -1; p[-1] = 0; p[-8] = -1; p[-7] = 0; if (p != &D_80110050) { goto loop; }
}
