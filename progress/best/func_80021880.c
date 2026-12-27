extern f64 D_800AADC0;
extern const char D_800AAAB0[];
int sprintf(char *, const char *, ...);

void func_80021880(u32 milliseconds, char *destination) {
    f64 elapsed = (f64)milliseconds;
    u32 remainder;
    u32 seconds;
    

    milliseconds = (u32)(elapsed / D_800AADC0);
    remainder = (u32)(elapsed - (f64)milliseconds * D_800AADC0);
    seconds = remainder / 1000u;
    remainder -= seconds * 1000u;
    sprintf(destination, D_800AAAB0, (s32)milliseconds, (s32)seconds, (s32)remainder);
}
