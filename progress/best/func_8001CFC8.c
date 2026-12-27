/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define FLD(p, t, o) (*(t *)((u8 *)(p) + (o)))
#define GS D_800DB5D0
#define PS D_800DB5D4
#define SLOT(i) ((u8 *)((u8 *) D_8015FC30) + 0xA8 * ((i) - 1))
#define PA1 ((s32 *)D_8015FC48 + FLD(GS, u16, 0x22))

extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s32 D_800E8830;
extern s16 D_8015FC30;
extern s16 D_8015FC34;
extern s16 D_8015FC36;
extern s32 D_8015FC44[];
extern s32 D_8015FC48[];
extern s16 D_8015FC66[];
extern s16 D_8015FD1E;
extern s16 D_8015FD20;
extern u32 D_8015FD24;
extern s16 D_8016090E;
extern void *D_80162754;

s32 func_80014444();
s32 func_80014524();
s32 func_80015504();
void func_800157A8();
void func_800290CC();
void func_8001CE30();
s32 guRandom();
void func_8001D47C();

void func_8001CFC8(void) {
    s32 sp28;
    s32 n;
    s32 sp20;
    s32 q;

    PS = FLD(GS, void *, 0xC);
    FLD(GS, u16, 0x15A) = FLD(PS, u16, 0x16A);
    FLD(GS, s32, 0x134) += 0x14D;
    FLD(GS, s32, 0x130) += 0x14D;
    sp28 = 0;
    n = func_80014444();
    if (n >= 0) {
        n = n + FLD(GS, s16, 0x150) * 3;
    }
 else {
        n = func_80014524(0);
        if (n >= 0) {
            ((s32 *)FLD(GS, void *, 0x148))[n] = FLD(GS, s32, 0x130);
            if ((u32)(q = FLD(GS, s32, 0x130) / 10) < D_8015FD24) {
                D_8015FD1E = n;
                D_8015FD24 = q;
                D_8015FD20 = FLD(PS, s16, 0x74);
            }

            if (D_8015FC36 != 0) {
                sp28 = 1;
            }
            func_800290CC(n, SLOT(FLD(GS, u16, 0x22)), FLD(GS, void *, 0x148), n);
            D_8015FC44[FLD(GS, u16, 0x22)] = (FLD(GS, s32, 0x134) / 10) & 0xFFFFFF;
            PA1[-1] |= (D_8015FC34 - FLD(GS, s16, 0x150)) << 24;
            n = n * 3 + 2;
        }
    }
    if (FLD(GS, s16, 0x150) < D_8015FC34) {
func_800157A8((*(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x22)) - 1, *(unsigned short *) ((char *) (*(int *) ((char *) &D_800DB5D4 + 0x0)) + 0x16a), &D_8015FC30, n);

        if (FLD(GS, s16, 0x162) == 1) {
            D_8016090E = FLD(GS, s16, 0x150);
        }
        if (n >= 0) {
            func_8001CE30(n);
        }
        if (sp28 != 0) {
            *SLOT(FLD(PS, u16, 0x22)) |= 0x80;
            FLD(GS, void *, 0) = func_8001D47C;
        }
 else if (FLD(FLD(PS, void *, 0xC), u8, 0x122) != 0) {
            sp20 = ((u32)((s32 *)FLD(GS, void *, 0x148))[FLD(GS, s16, 0x150) - 1] / (u16)FLD(D_80162754, u16, 0x16))
                * ((u16)FLD(D_80162754, u16, 0x16) - FLD(PS, u16, 0x16) + 1);
            PA1[-1] = (FLD(GS, s32, 0x20) + (sp20 + ((D_800E8830 + guRandom(sp20)) % 10000))) / 10U;
            PA1[-1] |= ((D_8015FC34 - FLD(GS, s16, 0x150)) - 1) << 24;
            D_8015FC66[FLD(GS, u16, 0x22)] = -1;
            FLD(GS, void *, 0) = func_8001D47C;
        }
    }
 else {
        *SLOT(FLD(PS, u16, 0x22)) |= 0x80;
        FLD(FLD(PS, void *, 0xC), u8, 0x121) |= 1 >> (FLD(GS, u16, 0x22) + 0x1F);

        D_8015FC36 = -1;
        FLD(FLD(PS, void *, 0xC), u16, 0x124) += 1;
        D_8015FC66[FLD(GS, u16, 0x22)] = FLD(GS, s16, 0x162) - 1;

    }
    FLD(PS, s32, 0x108) = func_80015504();
}
