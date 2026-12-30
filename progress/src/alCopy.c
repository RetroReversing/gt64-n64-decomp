/* identical to alCopy in AeroGauge (local match library) (matched), with its names changed by decompdecomp */
/* Copies len bytes from src to dest, one byte at a time. */ void alCopy(void *src, void *dest, s32 len)
{
    s32  i;
    u8 *s = (u8 *)src;
    u8 *d = (u8 *)dest;

    for (i = 0; i < len; i++){
        *d++ = *s++;
    }
}
