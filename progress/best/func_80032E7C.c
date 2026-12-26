extern u16 D_800E8868;

void func_80032E7C(void *arg0) {
    s16 *p;
    s32 v;
    v = D_800E8868;
    p = arg0;
    p[0x3B2 / 2] = 0;
    p[0x3B0 / 2] = v - 1;
}
