extern char D_800AAAC0[];
extern void formatTimeMs(s32, s32);
extern s32 sprintf(char *, char *);

void formatRaceTime(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        sprintf((char *)arg1, D_800AAAC0);
        return;
    }
    formatTimeMs(arg0, arg1);
}
