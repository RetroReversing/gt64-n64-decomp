extern char gEventTimer[];
extern char D_801C0EF4[];
extern unsigned short D_801C0DF0[];
extern char D_801AE16C[];
extern void loadEventTimerLabel(void *arg0);

void func_801AE0F0(void) {
    unsigned char *obj;
    int idx;

    loadEventTimerLabel(D_801C0EF4);
    obj = *(unsigned char **) gEventTimer;
    idx = *(short *) (*(unsigned char **) (obj + 0xC) + 0x74);
    *(unsigned short *) (obj + 0x76) = D_801C0DF0[idx];
    obj = *(unsigned char **) gEventTimer;
    *(unsigned char *) (obj + 0x118) = (unsigned char) (*(unsigned char *) (obj + 0x118) | 0x80);
    *(char **) *(unsigned char **) gEventTimer = D_801AE16C;
}
