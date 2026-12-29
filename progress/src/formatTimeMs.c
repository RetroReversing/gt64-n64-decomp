extern f64 gMillisPerMinute;
extern const char gTimeFormat[];
int sprintf(char *, const char *, ...);

void formatTimeMs(u32 milliseconds, char *destination) {
    f64 elapsed;
    f64 millisecondsPerMinute;
    u32 minutes;
    u32 seconds;

    elapsed = (f64)milliseconds;
    millisecondsPerMinute = gMillisPerMinute;
    

    minutes = (u32)(elapsed / millisecondsPerMinute);
    milliseconds = (u32)(elapsed - (f64)minutes * millisecondsPerMinute);
    seconds = milliseconds / 1000u;
    milliseconds -= seconds * 1000u;
    sprintf(destination, gTimeFormat, (s32)minutes, (s32)seconds, (s32)milliseconds);
}
