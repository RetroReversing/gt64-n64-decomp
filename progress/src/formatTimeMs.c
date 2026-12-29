extern f64 gMillisPerMinute;
extern const char gTimeFormat[];
int sprintf(char *, const char *, ...);

// Formats a millisecond count as "minutes'seconds\"milliseconds" into text.
void formatTimeMs(u32 totalMs, char *text) {
    f64 totalMsFloat;
    f64 msPerMinute;
    u32 minutes;
    u32 seconds;

    totalMsFloat = (f64)totalMs;
    msPerMinute = gMillisPerMinute;

    minutes = (u32)(totalMsFloat / msPerMinute);
    totalMs = (u32)(totalMsFloat - (f64)minutes * msPerMinute);
    seconds = totalMs / 1000u;
    totalMs -= seconds * 1000u;
    sprintf(text, gTimeFormat, (s32)minutes, (s32)seconds, (s32)totalMs);
}
