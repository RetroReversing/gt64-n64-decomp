typedef struct { void *a; s16 b; s16 c; } E;
extern E D_80093850[];
extern u16 D_80093790;
extern void func_8000CF80(s32, s32, s32, u16, s16);

void func_801BCB94(void) {
    func_8000CF80((s32)(D_80093850 + D_80093790)[252].a,
                  (D_80093850 + D_80093790)[252].b,
                  (D_80093850 + D_80093790)[252].c, 0, 0);
}
