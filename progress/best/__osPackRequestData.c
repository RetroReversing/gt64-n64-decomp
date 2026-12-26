/* Partial candidate from function #51539610417 in project #12; rechecked locally. */
typedef struct {
    unsigned char b[8];
} Buf8;

extern unsigned int D_801A10B0[];
extern int D_801A10EC;
extern unsigned char D_801A10F1;

void __osPackRequestData(s32 arg0)
{
    Buf8 pattern;
    unsigned char * volatile slot;
    s32 temp;
    unsigned char *temp2;

    { volatile s32 i; i = 0;
    do {
        D_801A10B0[i] = 0;
        temp = i + 1;
        i = temp;
    } while (temp < 16);
    D_801A10EC = 1;
    temp2 = (unsigned char *)D_801A10B0;
    slot = temp2;
    do { pattern.b[0] = 0xFF; } while (0);
    do { pattern.b[1] = 1; } while (0);
    do { pattern.b[2] = 3; } while (0);
    pattern.b[3] = (arg0 & 0xFF);
    do { pattern.b[4] = 0xFF; } while (0);
    do { pattern.b[5] = 0xFF; } while (0);
    do { pattern.b[6] = 0xFF; } while (0);
    do { pattern.b[7] = 0xFF; } while (0);

    i = 0;
    if ((s32)D_801A10F1 > 0) {
        do {
            *(Buf8 *)slot = pattern;
            temp = i + 1;
            i = temp;
            slot += 8;
        } while (temp < (s32)D_801A10F1);
    }
    *slot = 0xFE;
} }
