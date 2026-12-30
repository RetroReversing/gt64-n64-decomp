/* its saved C fitted to the target by autopilot */
typedef struct { u16 h[9]; } S12;
typedef struct { u8 b[0x40]; } S64;
typedef struct { s32 w[17]; } S44;
typedef struct { u8 b[0x20]; } S32;

extern S12 D_800667DC;
extern S32 D_800667F0;
extern S44 D_80066810;
extern S64 D_80066854;
extern void **gEventTimer;
extern s16 gEventType;
extern u16 gEventSubtype;
extern s32 gEventRandomSalt;
extern u8 D_8015FD68[4];
extern u16 D_8015FD82;
extern u16 D_8015FD8A;
extern u16 D_8015FD94;
extern void armEventTimerBoot(void);
s32 guRandom(void);

/* Picks a random colour set for the event palette from the tables in the data section, copies it into D_8015FD68, and points the event update at armEventTimerBoot. */
void randomizeEventPalette(void) {
    S12 table12;
    S32 table32;
    S44 table44;
    S64 table64;
    s32 off;
    s32 mode;
    u8 *src;

    table12 = D_800667DC;
    table32 = D_800667F0;
    table44 = D_80066810;
    table64 = D_80066854;

    if (gEventType == 1) {
        if (gEventSubtype == 0) {
            off = (u32)guRandom() + (u32)gEventRandomSalt;
            if (D_8015FD82 == 3) {
                off = (s32)table64.b[off & 0x3F]; off *= 4;
                src = (u8 *)&table44 + off;



                D_8015FD68[0] = src[0];
                D_8015FD68[1] = src[1];
                D_8015FD68[2] = src[2];
                D_8015FD68[3] = src[3];
            }
else {
                off = (s32)table32.b[off & 0x1F]; off *= 2;
                src = (u8 *)&table12 + off;
                D_8015FD68[0] = src[0];
                D_8015FD68[3] = src[1];
            }
        }
    }
else if (gEventType == 4 || gEventType == 5) {
        if (gEventType == 4) {
            mode = D_8015FD8A;
        }
else {
            mode = D_8015FD94;
        }
        if (mode == 2) {
            off = table64.b[((u32)guRandom() + (u32)gEventRandomSalt) & 0x3F]; off *= 4;
        } else if (mode == 0) {
            off = 0;
        } else {
            off = 0x34;
        }
        src = (u8 *) &table44 + off;
        D_8015FD68[0] = src[0];
        D_8015FD68[1] = src[1];
        D_8015FD68[2] = src[2];
        D_8015FD68[3] = src[3];
    }
    *gEventTimer = armEventTimerBoot;
}
